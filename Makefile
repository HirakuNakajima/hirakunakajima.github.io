# Ubuntu 用。編集するのは .cpp 原稿で、_site は毎回作り直す。
# GitHub Actions も同じ build.sh を使用。日本語版には -DJAPAN が付く。
# 公開リポジトリなので、非表示の条件分岐にも個人情報を書き込まないこと。
.PHONY: all
all:
	sh build.sh
