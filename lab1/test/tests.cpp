#include "remove_vowels.h"
#include <gtest/gtest.h>

TEST(RemoveVowelsTest, BasicSentence) {
    EXPECT_EQ(remove_vowels("This website is for losers LOL!"),
              "Ths wbst s fr lsrs LL!");
}

TEST(RemoveVowelsTest, OnlyVowels) {
    EXPECT_EQ(remove_vowels("eEyYuUiIoOaA"), "");
}

TEST(RemoveVowelsTest, EmptyString) {
    EXPECT_EQ(remove_vowels(""), "");
}

TEST(RemoveVowelsTest, NoVowels) {
    EXPECT_EQ(remove_vowels("1 zxc"), "1 zxc");
}
