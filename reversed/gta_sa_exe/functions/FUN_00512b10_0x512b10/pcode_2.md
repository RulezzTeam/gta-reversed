_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 833 | `0x512d7e` | **CBRANCH** | `` | `(ram, 0x512e4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 834 | `0x512d8a` | **FLOAT_MULT** | `(unique, 0x100001f0, 4)` | `(ram, 0xb7c510, 4), (ram, 0xb7c510, 4)` | Floating-point multiplication |
| | | | | | |
| 835 | `0x512d96` | **FLOAT_MULT** | `(unique, 0x10000210, 4)` | `(ram, 0xb7c50c, 4), (ram, 0xb7c50c, 4)` | Floating-point multiplication |
| | | | | | |
| 836 | `0x512d9c` | **FLOAT_ADD** | `(unique, 0x100001f4, 4)` | `(unique, 0x10000210, 4), (unique, 0x100001f0, 4)` | Floating-point addition |
| | | | | | |
| 837 | `0x512da4` | **FLOAT_MULT** | `(unique, 0x10000204, 4)` | `(ram, 0xb7c508, 4), (ram, 0xb7c508, 4)` | Floating-point multiplication |
| | | | | | |
| 838 | `0x512daa` | **FLOAT_ADD** | `(unique, 0x100001f8, 4)` | `(unique, 0x10000204, 4), (unique, 0x100001f4, 4)` | Floating-point addition |
| | | | | | |
| 839 | `0x512dac` | **FLOAT_SQRT** | `(unique, 0x100001fc, 4)` | `(unique, 0x100001f8, 4)` | Floating-point square root |
| | | | | | |
| 840 | `0x512db6` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001fc, 4), (ram, 0x8cc7a8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 841 | `0x512db9` | **CBRANCH** | `` | `(ram, 0x512e02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 842 | `0x512dc9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 843 | `0x512dc9` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x512dc9` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x512dc9` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x512dc9` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x512dc9` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x512dc9` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x512dc9` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x512dc9` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x512dc9` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x512dc9` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x512dc9` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x512dc9` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x512dc9` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x512dc9` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x512dc9` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x512dc9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x512dc9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x512dc9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x512dc9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x512dc9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x512dc9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x512dc9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x512dc9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x512dc9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x512dc9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x512dc9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 869 | `0x512ddb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 870 | `0x512ddb` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x512ddb` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x512ddb` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x512ddb` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x512ddb` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x512ddb` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(register, 0x0, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x512ddb` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x512ddb` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x512ddb` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x512ddb` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x512ddb` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x512ddb` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x512ddb` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x512ddb` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x512ddb` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x512ddb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x512ddb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x512ddb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x512ddb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x512ddb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x512ddb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x512ddb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x512ddb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x512ddb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x512ddb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x512ddb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 896 | `0x512ded` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 897 | `0x512ded` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x512ded` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x512ded` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x512ded` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x512ded` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(register, 0x0, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x512ded` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x512ded` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x512ded` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x512ded` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x512ded` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x512ded` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x512ded` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x512ded` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x512ded` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x512ded` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x512ded` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x512ded` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x512ded` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x512ded` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x512ded` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x512ded` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x512ded` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x512ded` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x512ded` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x512ded` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x512ded` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 923 | `0x512e00` | **BRANCH** | `` | `(ram, 0x512e3b, 1)` | Unconditional jump to target address |
| | | | | | |
| 924 | `0x512e0a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 925 | `0x512e0a` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x512e0a` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x512e0a` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x512e0a` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x512e0a` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x512e0a` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x512e0a` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x512e0a` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x512e0a` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x512e0a` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x512e0a` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x512e0a` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x512e0a` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x512e0a` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x512e0a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x512e0a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x512e0a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x512e0a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x512e0a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x512e0a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x512e0a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x512e0a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x512e0a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x512e0a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x512e0a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x512e0a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 951 | `0x512e1a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 952 | `0x512e1a` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x512e1a` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x512e1a` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x512e1a` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x512e1a` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x512e1a` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(register, 0x0, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x512e1a` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x512e1a` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x512e1a` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x512e1a` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x512e1a` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x512e1a` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x512e1a` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x512e1a` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x512e1a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x512e1a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x512e1a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x512e1a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x512e1a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x512e1a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x512e1a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x512e1a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x512e1a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x512e1a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x512e1a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x512e1a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 978 | `0x512e2a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 979 | `0x512e2a` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x512e2a` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x512e2a` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x512e2a` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x512e2a` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(register, 0x0, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x512e2a` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x512e2a` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x512e2a` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x512e2a` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x512e2a` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x512e2a` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x512e2a` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x512e2a` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x512e2a` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x512e2a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x512e2a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x512e2a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x512e2a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x512e2a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x512e2a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x512e2a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x512e2a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x512e2a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x512e2a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x512e2a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x512e2a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1005 | `0x512e3b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1006 | `0x512e3b` | **MULTIEQUAL** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (ram, 0x8cc7a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1007 | `0x512e3b` | **MULTIEQUAL** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (ram, 0x8cc7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1008 | `0x512e3b` | **MULTIEQUAL** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (ram, 0xb6f054, 1)` | SSA phi-node: merge values from multiple contro... |
| 1009 | `0x512e3b` | **MULTIEQUAL** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (ram, 0xb6f0b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1010 | `0x512e3b` | **MULTIEQUAL** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (ram, 0xb6f0b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1011 | `0x512e3b` | **MULTIEQUAL** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (ram, 0xb6f978, 4)` | SSA phi-node: merge values from multiple contro... |
| 1012 | `0x512e3b` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 1013 | `0x512e3b` | **MULTIEQUAL** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (ram, 0xb6f984, 4)` | SSA phi-node: merge values from multiple contro... |
| 1014 | `0x512e3b` | **MULTIEQUAL** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (ram, 0xb7c508, 4)` | SSA phi-node: merge values from multiple contro... |
| 1015 | `0x512e3b` | **MULTIEQUAL** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (ram, 0xb7c50c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1016 | `0x512e3b` | **MULTIEQUAL** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (ram, 0xb7c510, 4)` | SSA phi-node: merge values from multiple contro... |
| 1017 | `0x512e3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1018 | `0x512e3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1019 | `0x512e3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1020 | `0x512e3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1021 | `0x512e3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1022 | `0x512e3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1023 | `0x512e3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1024 | `0x512e40` | **COPY** | `(ram, 0xb6f0b8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1025 | `0x512e40` | **COPY** | `(unique, 0x1000027c, 4)` | `(ram, 0x8cc7a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1026 | `0x512e4a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffcc, 4)` | P-code operation |
| 1027 | `0x512e4a` | **MULTIEQUAL** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (ram, 0x8cc7a4, 4), (ram, 0x8cc7a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1028 | `0x512e4a` | **MULTIEQUAL** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (ram, 0x8cc7a8, 4), (ram, 0x8cc7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1029 | `0x512e4a` | **MULTIEQUAL** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (ram, 0xb6f054, 1), (ram, 0xb6f054, 1)` | SSA phi-node: merge values from multiple contro... |
| 1030 | `0x512e4a` | **MULTIEQUAL** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (ram, 0xb6f0ac, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1031 | `0x512e4a` | **MULTIEQUAL** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (ram, 0xb6f0b0, 4), (ram, 0xb6f0b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1032 | `0x512e4a` | **MULTIEQUAL** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (ram, 0xb6f0b4, 4), (ram, 0xb6f0b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1033 | `0x512e4a` | **MULTIEQUAL** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (ram, 0xb6f0b8, 4), (ram, 0xb6f0b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1034 | `0x512e4a` | **MULTIEQUAL** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (ram, 0xb6f0c8, 4), (unique, 0x100002...` | SSA phi-node: merge values from multiple contro... |
| 1035 | `0x512e4a` | **MULTIEQUAL** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (ram, 0xb6f978, 4), (ram, 0xb6f978, 4)` | SSA phi-node: merge values from multiple contro... |
| 1036 | `0x512e4a` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 1037 | `0x512e4a` | **MULTIEQUAL** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (ram, 0xb6f984, 4), (ram, 0xb6f984, 4)` | SSA phi-node: merge values from multiple contro... |
| 1038 | `0x512e4a` | **MULTIEQUAL** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (ram, 0xb7c508, 4), (ram, 0xb7c508, 4)` | SSA phi-node: merge values from multiple contro... |
| 1039 | `0x512e4a` | **MULTIEQUAL** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (ram, 0xb7c50c, 4), (ram, 0xb7c50c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1040 | `0x512e4a` | **MULTIEQUAL** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (ram, 0xb7c510, 4), (ram, 0xb7c510, 4)` | SSA phi-node: merge values from multiple contro... |
| 1041 | `0x512e4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1042 | `0x512e4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1043 | `0x512e4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1044 | `0x512e4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1045 | `0x512e4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1046 | `0x512e4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1047 | `0x512e4a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1048 | `0x512e4e` | **INT_ADD** | `(unique, 0x10000338, 4)` | `(register, 0x4, 4), (const, 0x1b4, 4)` | Integer addition |
| 1049 | `0x512e4e` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000338, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1050 | `0x512e54` | **CALLOTHER** | `(unique, 0x1000033c, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1051 | `0x512e54` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000033c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1052 | `0x512e58` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffdc, 4)` | P-code operation |
| | | | | | |
| 1053 | `0x512e5c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1054 | `0x512e5e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffe0, 4)` | P-code operation |
| | | | | | |
| 1055 | `0x512e62` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1056 | `0x512e64` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1057 | `0x512e68` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffe4, 4)` | P-code operation |
| | | | | | |
| 1058 | `0x512e6c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1059 | `0x512e6e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1060 | `0x512e72` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffcc, 4)` | P-code operation |
| | | | | | |
| 1061 | `0x512e76` | **CALLOTHER** | `(unique, 0x10000346, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1062 | `0x512e76` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000346, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1063 | `0x512e78` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffd0, 4)` | P-code operation |
| | | | | | |
| 1064 | `0x512e7c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1065 | `0x512e7e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1066 | `0x512e82` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffd4, 4)` | P-code operation |
| | | | | | |
| 1067 | `0x512e86` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1068 | `0x512e88` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1069 | `0x512e8c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffd8, 4)` | P-code operation |
| | | | | | |
| 1070 | `0x512e90` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1071 | `0x512e92` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1072 | `0x512e98` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 1073 | `0x512e9c` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 1074 | `0x512e9e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1075 | `0x512ea6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1076 | `0x512ea6` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x512ea6` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x512ea6` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x512ea6` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x512ea6` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x512ea6` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x512ea6` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x512ea6` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x512ea6` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x512ea6` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x512ea6` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x512ea6` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x512ea6` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x512ea6` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1090 | `0x512eb0` | **FLOAT_ADD** | `(unique, 0x100001b2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 1091 | `0x512ec0` | **FLOAT_ADD** | `(unique, 0x100001be, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 1092 | `0x512ec4` | **INT_ADD** | `(unique, 0x10000350, 4)` | `(register, 0x4, 4), (const, 0x1b8, 4)` | Integer addition |
| 1093 | `0x512ec4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 1094 | `0x512ec4` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x512ec4` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x512ec4` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x512ec4` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x512ec4` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x512ec4` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x512ec4` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x512ec4` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x512ec4` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x512ec4` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x512ec4` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x512ec4` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x512ec4` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x512ec4` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x512ec4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000350, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1109 | `0x512ecf` | **INT_ADD** | `(unique, 0x10000354, 4)` | `(register, 0x4, 4), (const, 0x1bc, 4)` | Integer addition |
| 1110 | `0x512ecf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 1111 | `0x512ecf` | **INDIRECT** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x512ecf` | **INDIRECT** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x512ecf` | **INDIRECT** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x512ecf` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x512ecf` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x512ecf` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x512ecf` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x512ecf` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x512ecf` | **INDIRECT** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x512ecf` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x512ecf` | **INDIRECT** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x512ecf` | **INDIRECT** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x512ecf` | **INDIRECT** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x512ecf` | **INDIRECT** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x512ecf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000354, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1126 | `0x512ed2` | **COPY** | `(ram, 0xb7cd68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1127 | `0x512ee0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1128 | `0x512ee0` | **COPY** | `(ram, 0x8cc7a4, 4)` | `(ram, 0x8cc7a4, 4)` | Direct copy/assignment of a value |
| 1129 | `0x512ee0` | **COPY** | `(ram, 0x8cc7a8, 4)` | `(ram, 0x8cc7a8, 4)` | Direct copy/assignment of a value |
| 1130 | `0x512ee0` | **COPY** | `(ram, 0xb6f054, 1)` | `(ram, 0xb6f054, 1)` | Direct copy/assignment of a value |
| 1131 | `0x512ee0` | **COPY** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4)` | Direct copy/assignment of a value |
| 1132 | `0x512ee0` | **COPY** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4)` | Direct copy/assignment of a value |
| 1133 | `0x512ee0` | **COPY** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4)` | Direct copy/assignment of a value |
| 1134 | `0x512ee0` | **COPY** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4)` | Direct copy/assignment of a value |
| 1135 | `0x512ee0` | **COPY** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4)` | Direct copy/assignment of a value |
| 1136 | `0x512ee0` | **COPY** | `(ram, 0xb6f978, 4)` | `(ram, 0xb6f978, 4)` | Direct copy/assignment of a value |
| 1137 | `0x512ee0` | **COPY** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4)` | Direct copy/assignment of a value |
| 1138 | `0x512ee0` | **COPY** | `(ram, 0xb6f984, 4)` | `(ram, 0xb6f984, 4)` | Direct copy/assignment of a value |
| 1139 | `0x512ee0` | **COPY** | `(ram, 0xb7c508, 4)` | `(ram, 0xb7c508, 4)` | Direct copy/assignment of a value |
| 1140 | `0x512ee0` | **COPY** | `(ram, 0xb7c50c, 4)` | `(ram, 0xb7c50c, 4)` | Direct copy/assignment of a value |
| 1141 | `0x512ee0` | **COPY** | `(ram, 0xb7c510, 4)` | `(ram, 0xb7c510, 4)` | Direct copy/assignment of a value |
| 1142 | `0x512ee0` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |