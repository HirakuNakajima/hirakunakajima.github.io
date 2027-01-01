#!/usr/bin/perl

# original 
# http://www.saturn.dti.ne.jp/~hsakai/tools/easy_pp.pl
#
# easy_pp.pl -DHOGEHOGE -DHOGERORO filename.cpp
# のように使うように改良した。
# 
# ##ifdef HOGEHOGE
# ##else
# ##endif
# のような部分を解釈して，cpp のように処理する簡易スクリプト
# cat sample.html | easy_pp.pl HOGEHOGE HOGERORO > sample2.html
# のようにして使用する．
# 
# 使用できるのは，以下の４つ．
# ##ifdef HOGEHOGE
# ##else
# ##endif
# ##ifndef HOGERORO
# 
# ネストも適切に処理する．
# 

$filename = @ARGV[$#ARGV];
# for debug
# print "$file\n";
pop @ARGV;
# for debug
# print "@ARGV\n";
$defs = " " . join(" ", @ARGV) . " ";
$defs =~ tr/-D//d;
@nest = ();
$line = 0;
$no_output = 0;
$current = 0;

open my $fh, "<", $filename or die "$!:$filename";
#while(<STDIN>) {
while(<$fh>) {
	$line++;
	if (/^#ifn*def/) {
		$no_out = 0;
		if (/^#ifndef/) { $no_out = 1; }
		($def) = /^#ifn*def\s+(\S+)/;
		if ($def eq "") { die "line $line: no keyword\n"; }
		$def = " " . $def . " ";
		unless ($defs =~ /$def/) { # no defined な場合
			$no_out = 1 - $no_out;
		}
		push(@nest, $current);
		$current = $no_out;
		$no_output += $current;
	} elsif (/^#else/) {
		if (@nest < 1) { die "line $line: invalid else\n"; }
		$no_output -= $current;
		$current = 1 - $current;
		$no_output += $current;
	} elsif (/^#endif/) {
		if (@nest < 1) { die "line $line: invalid else\n"; }
		$no_output -= $current;
		$current = pop(@nest);
	} else {
		if ($no_output == 0) { print $_; }
	}
}
close($filename);








