_Part 5 of 7_ | [Previous part](pcode_4.md) | [Next part](pcode_6.md)

---

| 3832 | `0x80d99a` | **INDIRECT** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (const, 0x87b, 4)` | Indirect effect: value implicitly modified thro... |
| 3833 | `0x80d99a` | **MULTIEQUAL** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (ram, 0x8e27ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 3834 | `0x80d99a` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3835 | `0x80d99a` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3836 | `0x80d99a` | **COPY** | `(unique, 0x100002dc, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 3837 | `0x80d99a` | **COPY** | `(unique, 0x10000304, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3838 | `0x80d99c` | **INT_ADD** | `(unique, 0x100003d0, 4)` | `(unique, 0x100003cc, 4), (const, 0x2, 4)` | Integer addition |
| 3839 | `0x80d99c` | **INT_ADD** | `(unique, 0x100003d8, 4)` | `(unique, 0x100003d4, 4), (const, 0x2, 4)` | Integer addition |
| 3840 | `0x80d99c` | **LOAD** | `(unique, 0x100002d4, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3841 | `0x80d99c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003dc, 4), (unique, 0x13...` | Store value to memory address |
| 3842 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3843 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3844 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3845 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3846 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3847 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3848 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3849 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3850 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3851 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3852 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3853 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3854 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3855 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3856 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3857 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3858 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3859 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3860 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3861 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3862 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3863 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3864 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3865 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3866 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3867 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3868 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3869 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3870 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3871 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3872 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3873 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3874 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3875 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3876 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3877 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3878 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3879 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3880 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3881 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3882 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3883 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3884 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3885 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3886 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3887 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3888 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3889 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3890 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3891 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3892 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3893 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3894 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3895 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3896 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3897 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3898 | `0x80d99c` | **INDIRECT** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (const, 0x889, 4)` | Indirect effect: value implicitly modified thro... |
| 3899 | `0x80d99c` | **SUBPIECE** | `(unique, 0x13b00, 2)` | `(unique, 0x100002d4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3900 | `0x80d99c` | **CAST** | `(unique, 0x100003cc, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 3901 | `0x80d99c` | **CAST** | `(unique, 0x15e00, 4)` | `(unique, 0x100003d0, 4)` | Type cast without changing bit representation |
| 3902 | `0x80d99c` | **CAST** | `(unique, 0x100003d4, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 3903 | `0x80d99c` | **CAST** | `(unique, 0x13700, 4)` | `(unique, 0x100003d8, 4)` | Type cast without changing bit representation |
| 3904 | `0x80d99c` | **CAST** | `(unique, 0x100003dc, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3905 | `0x80d99e` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x13700, 4)` | Load value from memory address |
| 3906 | `0x80d99e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x15e00, 4), (unique, 0x12e00...` | Store value to memory address |
| 3907 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3908 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3909 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3910 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3911 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3912 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3913 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3914 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3915 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3916 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3917 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3918 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3919 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3920 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3921 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3922 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3923 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3924 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3925 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3926 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3927 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3928 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3929 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3930 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3931 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3932 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3933 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3934 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3935 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3936 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3937 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3938 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3939 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3940 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3941 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3942 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3943 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3944 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3945 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3946 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3947 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3948 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3949 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3950 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3951 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3952 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3953 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3954 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3955 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3956 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3957 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3958 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3959 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3960 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3961 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3962 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 3963 | `0x80d99e` | **INDIRECT** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3964 | `0x80d9a5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 3965 | `0x80d9a5` | **COPY** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4)` | Direct copy/assignment of a value |
| 3966 | `0x80d9a5` | **COPY** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4)` | Direct copy/assignment of a value |
| 3967 | `0x80d9a5` | **COPY** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4)` | Direct copy/assignment of a value |
| 3968 | `0x80d9a5` | **COPY** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4)` | Direct copy/assignment of a value |
| 3969 | `0x80d9a5` | **COPY** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2)` | Direct copy/assignment of a value |
| 3970 | `0x80d9a5` | **COPY** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1)` | Direct copy/assignment of a value |
| 3971 | `0x80d9a5` | **COPY** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4)` | Direct copy/assignment of a value |
| 3972 | `0x80d9a5` | **COPY** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4)` | Direct copy/assignment of a value |
| 3973 | `0x80d9a5` | **COPY** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1)` | Direct copy/assignment of a value |
| 3974 | `0x80d9a5` | **COPY** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4)` | Direct copy/assignment of a value |
| 3975 | `0x80d9a5` | **COPY** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2)` | Direct copy/assignment of a value |
| 3976 | `0x80d9a5` | **COPY** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1)` | Direct copy/assignment of a value |
| 3977 | `0x80d9a5` | **COPY** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4)` | Direct copy/assignment of a value |
| 3978 | `0x80d9a5` | **COPY** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2)` | Direct copy/assignment of a value |
| 3979 | `0x80d9a5` | **COPY** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1)` | Direct copy/assignment of a value |
| 3980 | `0x80d9a5` | **COPY** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4)` | Direct copy/assignment of a value |
| 3981 | `0x80d9a5` | **COPY** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4)` | Direct copy/assignment of a value |
| 3982 | `0x80d9a5` | **COPY** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2)` | Direct copy/assignment of a value |
| 3983 | `0x80d9a5` | **COPY** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4)` | Direct copy/assignment of a value |
| 3984 | `0x80d9a5` | **COPY** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4)` | Direct copy/assignment of a value |
| 3985 | `0x80d9a5` | **COPY** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2)` | Direct copy/assignment of a value |
| 3986 | `0x80d9a5` | **COPY** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1)` | Direct copy/assignment of a value |
| 3987 | `0x80d9a5` | **COPY** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4)` | Direct copy/assignment of a value |
| 3988 | `0x80d9a5` | **COPY** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4)` | Direct copy/assignment of a value |
| 3989 | `0x80d9a5` | **COPY** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4)` | Direct copy/assignment of a value |
| 3990 | `0x80d9a5` | **COPY** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4)` | Direct copy/assignment of a value |
| 3991 | `0x80d9a5` | **COPY** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4)` | Direct copy/assignment of a value |
| 3992 | `0x80d9a5` | **COPY** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4)` | Direct copy/assignment of a value |
| 3993 | `0x80d9a5` | **COPY** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4)` | Direct copy/assignment of a value |
| 3994 | `0x80d9a5` | **COPY** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4)` | Direct copy/assignment of a value |
| 3995 | `0x80d9a5` | **COPY** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2)` | Direct copy/assignment of a value |
| 3996 | `0x80d9a5` | **COPY** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4)` | Direct copy/assignment of a value |
| 3997 | `0x80d9a5` | **COPY** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4)` | Direct copy/assignment of a value |
| 3998 | `0x80d9a5` | **COPY** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4)` | Direct copy/assignment of a value |
| 3999 | `0x80d9a5` | **COPY** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2)` | Direct copy/assignment of a value |
| 4000 | `0x80d9a5` | **COPY** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4)` | Direct copy/assignment of a value |
| 4001 | `0x80d9a5` | **COPY** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4)` | Direct copy/assignment of a value |
| 4002 | `0x80d9a5` | **COPY** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4)` | Direct copy/assignment of a value |
| 4003 | `0x80d9a5` | **COPY** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4)` | Direct copy/assignment of a value |
| 4004 | `0x80d9a5` | **COPY** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1)` | Direct copy/assignment of a value |
| 4005 | `0x80d9a5` | **COPY** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4)` | Direct copy/assignment of a value |
| 4006 | `0x80d9a5` | **COPY** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4)` | Direct copy/assignment of a value |
| 4007 | `0x80d9a5` | **COPY** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4)` | Direct copy/assignment of a value |
| 4008 | `0x80d9a5` | **COPY** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4)` | Direct copy/assignment of a value |
| 4009 | `0x80d9a5` | **COPY** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2)` | Direct copy/assignment of a value |
| 4010 | `0x80d9a5` | **COPY** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4)` | Direct copy/assignment of a value |
| 4011 | `0x80d9a5` | **COPY** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4)` | Direct copy/assignment of a value |
| 4012 | `0x80d9a5` | **COPY** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4)` | Direct copy/assignment of a value |
| 4013 | `0x80d9a5` | **COPY** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4)` | Direct copy/assignment of a value |
| 4014 | `0x80d9a5` | **COPY** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2)` | Direct copy/assignment of a value |
| 4015 | `0x80d9a5` | **COPY** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4)` | Direct copy/assignment of a value |
| 4016 | `0x80d9a5` | **COPY** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4)` | Direct copy/assignment of a value |
| 4017 | `0x80d9a5` | **COPY** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4)` | Direct copy/assignment of a value |
| 4018 | `0x80d9a5` | **COPY** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2)` | Direct copy/assignment of a value |
| 4019 | `0x80d9a5` | **COPY** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4)` | Direct copy/assignment of a value |
| 4020 | `0x80d9a5` | **COPY** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4)` | Direct copy/assignment of a value |
| 4021 | `0x80d9a5` | **COPY** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 4022 | `0x80d9ac` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (ram, 0x8e274c, 4)` | Store value to memory address |
| 4023 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4024 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4025 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4026 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4027 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4028 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4029 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4030 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4031 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4032 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4033 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4034 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4035 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4036 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4037 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4038 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4039 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4040 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4041 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4042 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4043 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4044 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4045 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4046 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4047 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4048 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4049 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4050 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4051 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4052 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4053 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4054 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4055 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4056 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4057 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4058 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4059 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4060 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4061 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4062 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4063 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4064 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4065 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4066 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4067 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4068 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4069 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4070 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4071 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4072 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4073 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4074 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4075 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4076 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4077 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4078 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 4079 | `0x80d9ac` | **INDIRECT** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4080 | `0x80d9b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x8e2750, 4)` | Store value to memory address |
| 4081 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4082 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4083 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4084 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4085 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4086 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4087 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4088 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4089 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4090 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4091 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4092 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4093 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4094 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4095 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4096 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4097 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4098 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4099 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4100 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4101 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4102 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4103 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4104 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4105 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4106 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4107 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4108 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4109 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4110 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4111 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4112 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4113 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4114 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4115 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4116 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4117 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4118 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4119 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4120 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4121 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4122 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4123 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4124 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4125 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4126 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4127 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4128 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4129 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4130 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4131 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4132 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4133 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4134 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4135 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4136 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4137 | `0x80d9b4` | **INDIRECT** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 4138 | `0x80d9b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4139 | `0x80d9bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x8e2754, 4)` | Store value to memory address |
| 4140 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4141 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4142 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4143 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4144 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4145 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4146 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4147 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4148 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4149 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4150 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4151 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4152 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4153 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4154 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4155 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4156 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4157 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4158 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4159 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4160 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4161 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4162 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4163 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4164 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4165 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4166 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4167 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4168 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4169 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4170 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4171 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4172 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4173 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4174 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4175 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4176 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4177 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4178 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4179 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4180 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4181 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4182 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4183 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4184 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4185 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4186 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4187 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4188 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4189 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4190 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4191 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4192 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4193 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4194 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4195 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4196 | `0x80d9bd` | **INDIRECT** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 4197 | `0x80d9bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4198 | `0x80d9c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x8e2758, 4)` | Store value to memory address |
| 4199 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4200 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4201 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4202 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4203 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4204 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4205 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4206 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4207 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4208 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4209 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4210 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4211 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4212 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4213 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4214 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4215 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4216 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4217 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4218 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4219 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4220 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4221 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4222 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4223 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4224 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4225 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4226 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4227 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4228 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4229 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4230 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4231 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4232 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4233 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4234 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4235 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4236 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4237 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4238 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4239 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4240 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4241 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4242 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4243 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4244 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4245 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4246 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4247 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4248 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4249 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4250 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4251 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4252 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4253 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4254 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4255 | `0x80d9c6` | **INDIRECT** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 4256 | `0x80d9c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4257 | `0x80d9cf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 4258 | `0x80d9cf` | **COPY** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4)` | Direct copy/assignment of a value |
| 4259 | `0x80d9cf` | **COPY** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4)` | Direct copy/assignment of a value |
| 4260 | `0x80d9cf` | **COPY** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4)` | Direct copy/assignment of a value |
| 4261 | `0x80d9cf` | **COPY** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4)` | Direct copy/assignment of a value |
| 4262 | `0x80d9cf` | **COPY** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2)` | Direct copy/assignment of a value |
| 4263 | `0x80d9cf` | **COPY** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1)` | Direct copy/assignment of a value |
| 4264 | `0x80d9cf` | **COPY** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4)` | Direct copy/assignment of a value |
| 4265 | `0x80d9cf` | **COPY** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4)` | Direct copy/assignment of a value |
| 4266 | `0x80d9cf` | **COPY** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1)` | Direct copy/assignment of a value |
| 4267 | `0x80d9cf` | **COPY** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4)` | Direct copy/assignment of a value |
| 4268 | `0x80d9cf` | **COPY** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2)` | Direct copy/assignment of a value |
| 4269 | `0x80d9cf` | **COPY** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1)` | Direct copy/assignment of a value |
| 4270 | `0x80d9cf` | **COPY** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4)` | Direct copy/assignment of a value |
| 4271 | `0x80d9cf` | **COPY** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2)` | Direct copy/assignment of a value |
| 4272 | `0x80d9cf` | **COPY** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1)` | Direct copy/assignment of a value |
| 4273 | `0x80d9cf` | **COPY** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4)` | Direct copy/assignment of a value |
| 4274 | `0x80d9cf` | **COPY** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4)` | Direct copy/assignment of a value |
| 4275 | `0x80d9cf` | **COPY** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2)` | Direct copy/assignment of a value |
| 4276 | `0x80d9cf` | **COPY** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4)` | Direct copy/assignment of a value |
| 4277 | `0x80d9cf` | **COPY** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4)` | Direct copy/assignment of a value |
| 4278 | `0x80d9cf` | **COPY** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2)` | Direct copy/assignment of a value |
| 4279 | `0x80d9cf` | **COPY** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1)` | Direct copy/assignment of a value |
| 4280 | `0x80d9cf` | **COPY** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4)` | Direct copy/assignment of a value |
| 4281 | `0x80d9cf` | **COPY** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4)` | Direct copy/assignment of a value |
| 4282 | `0x80d9cf` | **COPY** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4)` | Direct copy/assignment of a value |
| 4283 | `0x80d9cf` | **COPY** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4)` | Direct copy/assignment of a value |
| 4284 | `0x80d9cf` | **COPY** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4)` | Direct copy/assignment of a value |
| 4285 | `0x80d9cf` | **COPY** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4)` | Direct copy/assignment of a value |
| 4286 | `0x80d9cf` | **COPY** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4)` | Direct copy/assignment of a value |
| 4287 | `0x80d9cf` | **COPY** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4)` | Direct copy/assignment of a value |
| 4288 | `0x80d9cf` | **COPY** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2)` | Direct copy/assignment of a value |
| 4289 | `0x80d9cf` | **COPY** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4)` | Direct copy/assignment of a value |
| 4290 | `0x80d9cf` | **COPY** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4)` | Direct copy/assignment of a value |
| 4291 | `0x80d9cf` | **COPY** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4)` | Direct copy/assignment of a value |
| 4292 | `0x80d9cf` | **COPY** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2)` | Direct copy/assignment of a value |
| 4293 | `0x80d9cf` | **COPY** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4)` | Direct copy/assignment of a value |
| 4294 | `0x80d9cf` | **COPY** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4)` | Direct copy/assignment of a value |
| 4295 | `0x80d9cf` | **COPY** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4)` | Direct copy/assignment of a value |
| 4296 | `0x80d9cf` | **COPY** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4)` | Direct copy/assignment of a value |
| 4297 | `0x80d9cf` | **COPY** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1)` | Direct copy/assignment of a value |
| 4298 | `0x80d9cf` | **COPY** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4)` | Direct copy/assignment of a value |
| 4299 | `0x80d9cf` | **COPY** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4)` | Direct copy/assignment of a value |
| 4300 | `0x80d9cf` | **COPY** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4)` | Direct copy/assignment of a value |
| 4301 | `0x80d9cf` | **COPY** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4)` | Direct copy/assignment of a value |
| 4302 | `0x80d9cf` | **COPY** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2)` | Direct copy/assignment of a value |
| 4303 | `0x80d9cf` | **COPY** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4)` | Direct copy/assignment of a value |
| 4304 | `0x80d9cf` | **COPY** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4)` | Direct copy/assignment of a value |
| 4305 | `0x80d9cf` | **COPY** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4)` | Direct copy/assignment of a value |
| 4306 | `0x80d9cf` | **COPY** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4)` | Direct copy/assignment of a value |
| 4307 | `0x80d9cf` | **COPY** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2)` | Direct copy/assignment of a value |
| 4308 | `0x80d9cf` | **COPY** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4)` | Direct copy/assignment of a value |
| 4309 | `0x80d9cf` | **COPY** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4)` | Direct copy/assignment of a value |
| 4310 | `0x80d9cf` | **COPY** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4)` | Direct copy/assignment of a value |
| 4311 | `0x80d9cf` | **COPY** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2)` | Direct copy/assignment of a value |
| 4312 | `0x80d9cf` | **COPY** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4)` | Direct copy/assignment of a value |
| 4313 | `0x80d9cf` | **COPY** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4)` | Direct copy/assignment of a value |
| 4314 | `0x80d9cf` | **COPY** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 4315 | `0x80d9d0` | **COPY** | `(register, 0x4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4316 | `0x80d9d5` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x8e273c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4317 | `0x80d9dc` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4318 | `0x80d9dc` | **COPY** | `(unique, 0x100002e8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 4319 | `0x80d9dc` | **COPY** | `(unique, 0x10000310, 4)` | `(unique, 0x1000037c, 4)` | Direct copy/assignment of a value |
| 4320 | `0x80d9dc` | **CAST** | `(unique, 0x1000037c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4321 | `0x80d9de` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4322 | `0x80d9de` | **CBRANCH** | `` | `(ram, 0x80d9e0, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 4323 | `0x80d9de` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 4324 | `0x80d9de` | **LOAD** | `(unique, 0x16f00, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 4325 | `0x80d9de` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 4326 | `0x80d9de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x14800, 4), (unique, 0x16f00, 4)` | Integer equality comparison (==) |
| 4327 | `0x80d9de` | **CBRANCH** | `` | `(ram, 0x80d9de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4328 | `0x80d9de` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4329 | `0x80d9de` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002e8, 4), (unique, 0x100002ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 4330 | `0x80d9de` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000310, 4), (unique, 0x10000314, 4)` | SSA phi-node: merge values from multiple contro... |
| 4331 | `0x80d9de` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 4332 | `0x80d9de` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4333 | `0x80d9de` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4334 | `0x80d9de` | **COPY** | `(unique, 0x100002ec, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 4335 | `0x80d9de` | **COPY** | `(unique, 0x10000314, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4336 | `0x80d9e0` | **CBRANCH** | `` | `(ram, 0x80d9f8, 1), (unique, 0x10000137, 1)` | Conditional branch based on boolean condition |
| 4337 | `0x80d9e0` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 4338 | `0x80d9e0` | **BOOL_NEGATE** | `(unique, 0x10000137, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 4339 | `0x80d9e2` | **COPY** | `(register, 0x4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4340 | `0x80d9e7` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x8e272c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4341 | `0x80d9ee` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4342 | `0x80d9ee` | **COPY** | `(unique, 0x100002e0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 4343 | `0x80d9ee` | **COPY** | `(unique, 0x10000308, 4)` | `(unique, 0x10000380, 4)` | Direct copy/assignment of a value |
| 4344 | `0x80d9ee` | **CAST** | `(unique, 0x10000380, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4345 | `0x80d9f0` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4346 | `0x80d9f0` | **CBRANCH** | `` | `(ram, 0x80d9f2, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 4347 | `0x80d9f0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 4348 | `0x80d9f0` | **LOAD** | `(unique, 0x16f00, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 4349 | `0x80d9f0` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 4350 | `0x80d9f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x14800, 4), (unique, 0x16f00, 4)` | Integer equality comparison (==) |
| 4351 | `0x80d9f0` | **CBRANCH** | `` | `(ram, 0x80d9f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4352 | `0x80d9f0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4353 | `0x80d9f0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002e0, 4), (unique, 0x100002e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4354 | `0x80d9f0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000308, 4), (unique, 0x1000030c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4355 | `0x80d9f0` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 4356 | `0x80d9f0` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4357 | `0x80d9f0` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4358 | `0x80d9f0` | **COPY** | `(unique, 0x100002e4, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 4359 | `0x80d9f0` | **COPY** | `(unique, 0x1000030c, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4360 | `0x80d9f2` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 4361 | `0x80d9f2` | **CBRANCH** | `` | `(ram, 0x80db5c, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| 4362 | `0x80d9f2` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4363 | `0x80d9fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4364 | `0x80d9fe` | **CBRANCH** | `` | `(ram, 0x80db4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4365 | `0x80da04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4366 | `0x80da05` | **CBRANCH** | `` | `(ram, 0x80da9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4367 | `0x80da0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4368 | `0x80da0c` | **CBRANCH** | `` | `(ram, 0x80db5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4369 | `0x80da1b` | **BRANCHIND** | `` | `(stack, 0xfffffffffffffff8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 4370 | `0x80da28` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (ram, 0x8e2720, 4)` | Store value to memory address |
| 4371 | `0x80da28` | **INDIRECT** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4372 | `0x80da28` | **INDIRECT** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4373 | `0x80da28` | **INDIRECT** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4374 | `0x80da28` | **INDIRECT** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4375 | `0x80da28` | **INDIRECT** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4376 | `0x80da28` | **INDIRECT** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4377 | `0x80da28` | **INDIRECT** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4378 | `0x80da28` | **INDIRECT** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4379 | `0x80da28` | **INDIRECT** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4380 | `0x80da28` | **INDIRECT** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4381 | `0x80da28` | **INDIRECT** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4382 | `0x80da28` | **INDIRECT** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4383 | `0x80da28` | **INDIRECT** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4384 | `0x80da28` | **INDIRECT** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4385 | `0x80da28` | **INDIRECT** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4386 | `0x80da28` | **INDIRECT** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4387 | `0x80da28` | **INDIRECT** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4388 | `0x80da28` | **INDIRECT** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4389 | `0x80da28` | **INDIRECT** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4390 | `0x80da28` | **INDIRECT** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4391 | `0x80da28` | **INDIRECT** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4392 | `0x80da28` | **INDIRECT** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4393 | `0x80da28` | **INDIRECT** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4394 | `0x80da28` | **INDIRECT** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4395 | `0x80da28` | **INDIRECT** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4396 | `0x80da28` | **INDIRECT** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4397 | `0x80da28` | **INDIRECT** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4398 | `0x80da28` | **INDIRECT** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4399 | `0x80da28` | **INDIRECT** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4400 | `0x80da28` | **INDIRECT** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4401 | `0x80da28` | **INDIRECT** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4402 | `0x80da28` | **INDIRECT** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4403 | `0x80da28` | **INDIRECT** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4404 | `0x80da28` | **INDIRECT** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4405 | `0x80da28` | **INDIRECT** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4406 | `0x80da28` | **INDIRECT** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4407 | `0x80da28` | **INDIRECT** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4408 | `0x80da28` | **INDIRECT** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4409 | `0x80da28` | **INDIRECT** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4410 | `0x80da28` | **INDIRECT** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4411 | `0x80da28` | **INDIRECT** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4412 | `0x80da28` | **INDIRECT** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4413 | `0x80da28` | **INDIRECT** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4414 | `0x80da28` | **INDIRECT** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4415 | `0x80da28` | **INDIRECT** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4416 | `0x80da28` | **INDIRECT** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4417 | `0x80da28` | **INDIRECT** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4418 | `0x80da28` | **INDIRECT** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4419 | `0x80da28` | **INDIRECT** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4420 | `0x80da28` | **INDIRECT** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4421 | `0x80da28` | **INDIRECT** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4422 | `0x80da28` | **INDIRECT** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4423 | `0x80da28` | **INDIRECT** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4424 | `0x80da28` | **INDIRECT** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4425 | `0x80da28` | **INDIRECT** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4426 | `0x80da28` | **INDIRECT** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 4427 | `0x80da28` | **INDIRECT** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4428 | `0x80da30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x8e2724, 4)` | Store value to memory address |
| 4429 | `0x80da30` | **INDIRECT** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4430 | `0x80da30` | **INDIRECT** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4431 | `0x80da30` | **INDIRECT** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4432 | `0x80da30` | **INDIRECT** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4433 | `0x80da30` | **INDIRECT** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4434 | `0x80da30` | **INDIRECT** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4435 | `0x80da30` | **INDIRECT** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4436 | `0x80da30` | **INDIRECT** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4437 | `0x80da30` | **INDIRECT** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4438 | `0x80da30` | **INDIRECT** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4439 | `0x80da30` | **INDIRECT** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4440 | `0x80da30` | **INDIRECT** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4441 | `0x80da30` | **INDIRECT** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4442 | `0x80da30` | **INDIRECT** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4443 | `0x80da30` | **INDIRECT** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4444 | `0x80da30` | **INDIRECT** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4445 | `0x80da30` | **INDIRECT** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4446 | `0x80da30` | **INDIRECT** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4447 | `0x80da30` | **INDIRECT** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4448 | `0x80da30` | **INDIRECT** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4449 | `0x80da30` | **INDIRECT** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4450 | `0x80da30` | **INDIRECT** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4451 | `0x80da30` | **INDIRECT** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4452 | `0x80da30` | **INDIRECT** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4453 | `0x80da30` | **INDIRECT** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4454 | `0x80da30` | **INDIRECT** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4455 | `0x80da30` | **INDIRECT** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4456 | `0x80da30` | **INDIRECT** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4457 | `0x80da30` | **INDIRECT** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4458 | `0x80da30` | **INDIRECT** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4459 | `0x80da30` | **INDIRECT** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4460 | `0x80da30` | **INDIRECT** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4461 | `0x80da30` | **INDIRECT** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4462 | `0x80da30` | **INDIRECT** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4463 | `0x80da30` | **INDIRECT** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4464 | `0x80da30` | **INDIRECT** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4465 | `0x80da30` | **INDIRECT** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4466 | `0x80da30` | **INDIRECT** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4467 | `0x80da30` | **INDIRECT** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4468 | `0x80da30` | **INDIRECT** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4469 | `0x80da30` | **INDIRECT** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4470 | `0x80da30` | **INDIRECT** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4471 | `0x80da30` | **INDIRECT** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4472 | `0x80da30` | **INDIRECT** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4473 | `0x80da30` | **INDIRECT** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4474 | `0x80da30` | **INDIRECT** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4475 | `0x80da30` | **INDIRECT** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4476 | `0x80da30` | **INDIRECT** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4477 | `0x80da30` | **INDIRECT** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4478 | `0x80da30` | **INDIRECT** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4479 | `0x80da30` | **INDIRECT** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4480 | `0x80da30` | **INDIRECT** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4481 | `0x80da30` | **INDIRECT** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4482 | `0x80da30` | **INDIRECT** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4483 | `0x80da30` | **INDIRECT** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4484 | `0x80da30` | **INDIRECT** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4485 | `0x80da30` | **INDIRECT** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified thro... |
| 4486 | `0x80da30` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4487 | `0x80da3a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003bc, 4), (ram, 0x8e272...` | Store value to memory address |
| 4488 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4489 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4490 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4491 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4492 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4493 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4494 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4495 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4496 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4497 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4498 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4499 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4500 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4501 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4502 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4503 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4504 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4505 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4506 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4507 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4508 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4509 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4510 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4511 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4512 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4513 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4514 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4515 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4516 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4517 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4518 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4519 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4520 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4521 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4522 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4523 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4524 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4525 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4526 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4527 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4528 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4529 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4530 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4531 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4532 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4533 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4534 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4535 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4536 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4537 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4538 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4539 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4540 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4541 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4542 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4543 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4544 | `0x80da3a` | **INDIRECT** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 4545 | `0x80da3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4546 | `0x80da3a` | **CAST** | `(unique, 0x100003bc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4547 | `0x80da44` | **INT_ADD** | `(unique, 0x100003c4, 4)` | `(unique, 0x100003c0, 4), (const, 0xa, 4)` | Integer addition |
| 4548 | `0x80da44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x8e272a, 1)` | Store value to memory address |
| 4549 | `0x80da44` | **INDIRECT** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4550 | `0x80da44` | **INDIRECT** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4551 | `0x80da44` | **INDIRECT** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4552 | `0x80da44` | **INDIRECT** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4553 | `0x80da44` | **INDIRECT** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4554 | `0x80da44` | **INDIRECT** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4555 | `0x80da44` | **INDIRECT** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4556 | `0x80da44` | **INDIRECT** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4557 | `0x80da44` | **INDIRECT** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4558 | `0x80da44` | **INDIRECT** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4559 | `0x80da44` | **INDIRECT** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4560 | `0x80da44` | **INDIRECT** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4561 | `0x80da44` | **INDIRECT** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4562 | `0x80da44` | **INDIRECT** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4563 | `0x80da44` | **INDIRECT** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4564 | `0x80da44` | **INDIRECT** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4565 | `0x80da44` | **INDIRECT** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4566 | `0x80da44` | **INDIRECT** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4567 | `0x80da44` | **INDIRECT** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4568 | `0x80da44` | **INDIRECT** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4569 | `0x80da44` | **INDIRECT** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4570 | `0x80da44` | **INDIRECT** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4571 | `0x80da44` | **INDIRECT** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4572 | `0x80da44` | **INDIRECT** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4573 | `0x80da44` | **INDIRECT** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4574 | `0x80da44` | **INDIRECT** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4575 | `0x80da44` | **INDIRECT** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4576 | `0x80da44` | **INDIRECT** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4577 | `0x80da44` | **INDIRECT** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4578 | `0x80da44` | **INDIRECT** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4579 | `0x80da44` | **INDIRECT** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4580 | `0x80da44` | **INDIRECT** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4581 | `0x80da44` | **INDIRECT** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4582 | `0x80da44` | **INDIRECT** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4583 | `0x80da44` | **INDIRECT** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4584 | `0x80da44` | **INDIRECT** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4585 | `0x80da44` | **INDIRECT** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4586 | `0x80da44` | **INDIRECT** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4587 | `0x80da44` | **INDIRECT** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4588 | `0x80da44` | **INDIRECT** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4589 | `0x80da44` | **INDIRECT** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4590 | `0x80da44` | **INDIRECT** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4591 | `0x80da44` | **INDIRECT** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4592 | `0x80da44` | **INDIRECT** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4593 | `0x80da44` | **INDIRECT** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4594 | `0x80da44` | **INDIRECT** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4595 | `0x80da44` | **INDIRECT** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4596 | `0x80da44` | **INDIRECT** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4597 | `0x80da44` | **INDIRECT** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4598 | `0x80da44` | **INDIRECT** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4599 | `0x80da44` | **INDIRECT** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4600 | `0x80da44` | **INDIRECT** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4601 | `0x80da44` | **INDIRECT** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4602 | `0x80da44` | **INDIRECT** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4603 | `0x80da44` | **INDIRECT** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4604 | `0x80da44` | **INDIRECT** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4605 | `0x80da44` | **INDIRECT** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 4606 | `0x80da44` | **CAST** | `(unique, 0x100003c0, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 4607 | `0x80da44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4608 | `0x80da4d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 4609 | `0x80da4d` | **COPY** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4)` | Direct copy/assignment of a value |
| 4610 | `0x80da4d` | **COPY** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4)` | Direct copy/assignment of a value |
| 4611 | `0x80da4d` | **COPY** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4)` | Direct copy/assignment of a value |
| 4612 | `0x80da4d` | **COPY** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4)` | Direct copy/assignment of a value |
| 4613 | `0x80da4d` | **COPY** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2)` | Direct copy/assignment of a value |
| 4614 | `0x80da4d` | **COPY** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1)` | Direct copy/assignment of a value |
| 4615 | `0x80da4d` | **COPY** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4)` | Direct copy/assignment of a value |
| 4616 | `0x80da4d` | **COPY** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4)` | Direct copy/assignment of a value |
| 4617 | `0x80da4d` | **COPY** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1)` | Direct copy/assignment of a value |
| 4618 | `0x80da4d` | **COPY** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4)` | Direct copy/assignment of a value |
| 4619 | `0x80da4d` | **COPY** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2)` | Direct copy/assignment of a value |
| 4620 | `0x80da4d` | **COPY** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1)` | Direct copy/assignment of a value |
| 4621 | `0x80da4d` | **COPY** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4)` | Direct copy/assignment of a value |
| 4622 | `0x80da4d` | **COPY** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2)` | Direct copy/assignment of a value |
| 4623 | `0x80da4d` | **COPY** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1)` | Direct copy/assignment of a value |
| 4624 | `0x80da4d` | **COPY** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4)` | Direct copy/assignment of a value |
| 4625 | `0x80da4d` | **COPY** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4)` | Direct copy/assignment of a value |
| 4626 | `0x80da4d` | **COPY** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2)` | Direct copy/assignment of a value |
| 4627 | `0x80da4d` | **COPY** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4)` | Direct copy/assignment of a value |
| 4628 | `0x80da4d` | **COPY** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4)` | Direct copy/assignment of a value |
| 4629 | `0x80da4d` | **COPY** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2)` | Direct copy/assignment of a value |
| 4630 | `0x80da4d` | **COPY** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1)` | Direct copy/assignment of a value |
| 4631 | `0x80da4d` | **COPY** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4)` | Direct copy/assignment of a value |
| 4632 | `0x80da4d` | **COPY** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4)` | Direct copy/assignment of a value |
| 4633 | `0x80da4d` | **COPY** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4)` | Direct copy/assignment of a value |
| 4634 | `0x80da4d` | **COPY** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4)` | Direct copy/assignment of a value |
| 4635 | `0x80da4d` | **COPY** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4)` | Direct copy/assignment of a value |
| 4636 | `0x80da4d` | **COPY** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4)` | Direct copy/assignment of a value |
| 4637 | `0x80da4d` | **COPY** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4)` | Direct copy/assignment of a value |
| 4638 | `0x80da4d` | **COPY** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4)` | Direct copy/assignment of a value |
| 4639 | `0x80da4d` | **COPY** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2)` | Direct copy/assignment of a value |
| 4640 | `0x80da4d` | **COPY** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4)` | Direct copy/assignment of a value |
| 4641 | `0x80da4d` | **COPY** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4)` | Direct copy/assignment of a value |
| 4642 | `0x80da4d` | **COPY** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4)` | Direct copy/assignment of a value |
| 4643 | `0x80da4d` | **COPY** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2)` | Direct copy/assignment of a value |
| 4644 | `0x80da4d` | **COPY** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4)` | Direct copy/assignment of a value |
| 4645 | `0x80da4d` | **COPY** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4)` | Direct copy/assignment of a value |
| 4646 | `0x80da4d` | **COPY** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4)` | Direct copy/assignment of a value |
| 4647 | `0x80da4d` | **COPY** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4)` | Direct copy/assignment of a value |
| 4648 | `0x80da4d` | **COPY** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1)` | Direct copy/assignment of a value |
| 4649 | `0x80da4d` | **COPY** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4)` | Direct copy/assignment of a value |
| 4650 | `0x80da4d` | **COPY** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4)` | Direct copy/assignment of a value |
| 4651 | `0x80da4d` | **COPY** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4)` | Direct copy/assignment of a value |
| 4652 | `0x80da4d` | **COPY** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4)` | Direct copy/assignment of a value |
| 4653 | `0x80da4d` | **COPY** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2)` | Direct copy/assignment of a value |
| 4654 | `0x80da4d` | **COPY** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4)` | Direct copy/assignment of a value |
| 4655 | `0x80da4d` | **COPY** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4)` | Direct copy/assignment of a value |
| 4656 | `0x80da4d` | **COPY** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4)` | Direct copy/assignment of a value |
| 4657 | `0x80da4d` | **COPY** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4)` | Direct copy/assignment of a value |
| 4658 | `0x80da4d` | **COPY** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2)` | Direct copy/assignment of a value |
| 4659 | `0x80da4d` | **COPY** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4)` | Direct copy/assignment of a value |
| 4660 | `0x80da4d` | **COPY** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4)` | Direct copy/assignment of a value |
| 4661 | `0x80da4d` | **COPY** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4)` | Direct copy/assignment of a value |
| 4662 | `0x80da4d` | **COPY** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2)` | Direct copy/assignment of a value |
| 4663 | `0x80da4d` | **COPY** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4)` | Direct copy/assignment of a value |
| 4664 | `0x80da4d` | **COPY** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4)` | Direct copy/assignment of a value |
| 4665 | `0x80da4d` | **COPY** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 4666 | `0x80da54` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (ram, 0x8e2714, 4)` | Store value to memory address |
| 4667 | `0x80da54` | **INDIRECT** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4668 | `0x80da54` | **INDIRECT** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4669 | `0x80da54` | **INDIRECT** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4670 | `0x80da54` | **INDIRECT** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4671 | `0x80da54` | **INDIRECT** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4672 | `0x80da54` | **INDIRECT** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4673 | `0x80da54` | **INDIRECT** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4674 | `0x80da54` | **INDIRECT** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4675 | `0x80da54` | **INDIRECT** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4676 | `0x80da54` | **INDIRECT** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4677 | `0x80da54` | **INDIRECT** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4678 | `0x80da54` | **INDIRECT** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4679 | `0x80da54` | **INDIRECT** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4680 | `0x80da54` | **INDIRECT** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4681 | `0x80da54` | **INDIRECT** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4682 | `0x80da54` | **INDIRECT** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4683 | `0x80da54` | **INDIRECT** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4684 | `0x80da54` | **INDIRECT** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4685 | `0x80da54` | **INDIRECT** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4686 | `0x80da54` | **INDIRECT** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4687 | `0x80da54` | **INDIRECT** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4688 | `0x80da54` | **INDIRECT** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4689 | `0x80da54` | **INDIRECT** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4690 | `0x80da54` | **INDIRECT** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4691 | `0x80da54` | **INDIRECT** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4692 | `0x80da54` | **INDIRECT** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4693 | `0x80da54` | **INDIRECT** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4694 | `0x80da54` | **INDIRECT** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4695 | `0x80da54` | **INDIRECT** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4696 | `0x80da54` | **INDIRECT** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4697 | `0x80da54` | **INDIRECT** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4698 | `0x80da54` | **INDIRECT** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4699 | `0x80da54` | **INDIRECT** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4700 | `0x80da54` | **INDIRECT** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4701 | `0x80da54` | **INDIRECT** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4702 | `0x80da54` | **INDIRECT** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4703 | `0x80da54` | **INDIRECT** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4704 | `0x80da54` | **INDIRECT** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4705 | `0x80da54` | **INDIRECT** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4706 | `0x80da54` | **INDIRECT** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4707 | `0x80da54` | **INDIRECT** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4708 | `0x80da54` | **INDIRECT** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4709 | `0x80da54` | **INDIRECT** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4710 | `0x80da54` | **INDIRECT** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4711 | `0x80da54` | **INDIRECT** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4712 | `0x80da54` | **INDIRECT** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4713 | `0x80da54` | **INDIRECT** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4714 | `0x80da54` | **INDIRECT** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4715 | `0x80da54` | **INDIRECT** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4716 | `0x80da54` | **INDIRECT** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4717 | `0x80da54` | **INDIRECT** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4718 | `0x80da54` | **INDIRECT** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4719 | `0x80da54` | **INDIRECT** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4720 | `0x80da54` | **INDIRECT** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4721 | `0x80da54` | **INDIRECT** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4722 | `0x80da54` | **INDIRECT** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 4723 | `0x80da54` | **INDIRECT** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4724 | `0x80da5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x8e2718, 4)` | Store value to memory address |
| 4725 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4726 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4727 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4728 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4729 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4730 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4731 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4732 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4733 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4734 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4735 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4736 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4737 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4738 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4739 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4740 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e2714, 4)` | `(ram, 0x8e2714, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4741 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e2718, 4)` | `(ram, 0x8e2718, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4742 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e271c, 2)` | `(ram, 0x8e271c, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4743 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e2720, 4)` | `(ram, 0x8e2720, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4744 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e2724, 4)` | `(ram, 0x8e2724, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4745 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e2728, 2)` | `(ram, 0x8e2728, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4746 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e272a, 1)` | `(ram, 0x8e272a, 1), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4747 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e274c, 4)` | `(ram, 0x8e274c, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4748 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e2750, 4)` | `(ram, 0x8e2750, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4749 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e2754, 4)` | `(ram, 0x8e2754, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4750 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e2758, 4)` | `(ram, 0x8e2758, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4751 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e2774, 4)` | `(ram, 0x8e2774, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4752 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e2778, 4)` | `(ram, 0x8e2778, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4753 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e277c, 4)` | `(ram, 0x8e277c, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4754 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e2780, 4)` | `(ram, 0x8e2780, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4755 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e2784, 2)` | `(ram, 0x8e2784, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4756 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e2788, 4)` | `(ram, 0x8e2788, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4757 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e278c, 4)` | `(ram, 0x8e278c, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4758 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e2790, 4)` | `(ram, 0x8e2790, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4759 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e2794, 2)` | `(ram, 0x8e2794, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4760 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e2798, 4)` | `(ram, 0x8e2798, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4761 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e279c, 4)` | `(ram, 0x8e279c, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4762 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e27a0, 4)` | `(ram, 0x8e27a0, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4763 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e27a4, 4)` | `(ram, 0x8e27a4, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4764 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e27a8, 1)` | `(ram, 0x8e27a8, 1), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4765 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e27ac, 4)` | `(ram, 0x8e27ac, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4766 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e27b0, 4)` | `(ram, 0x8e27b0, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4767 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e27b4, 4)` | `(ram, 0x8e27b4, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4768 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e27b8, 4)` | `(ram, 0x8e27b8, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4769 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e27bc, 2)` | `(ram, 0x8e27bc, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4770 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e27c0, 4)` | `(ram, 0x8e27c0, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4771 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e27c4, 4)` | `(ram, 0x8e27c4, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4772 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e27c8, 4)` | `(ram, 0x8e27c8, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4773 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e27cc, 4)` | `(ram, 0x8e27cc, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4774 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e27d0, 2)` | `(ram, 0x8e27d0, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4775 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e27d4, 4)` | `(ram, 0x8e27d4, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4776 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e27d8, 4)` | `(ram, 0x8e27d8, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4777 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e27dc, 4)` | `(ram, 0x8e27dc, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4778 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e27e0, 2)` | `(ram, 0x8e27e0, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4779 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e27e4, 4)` | `(ram, 0x8e27e4, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4780 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e27e8, 4)` | `(ram, 0x8e27e8, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4781 | `0x80da5c` | **INDIRECT** | `(ram, 0x8e27ec, 2)` | `(ram, 0x8e27ec, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 4782 | `0x80da5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4783 | `0x80da66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003b8, 4), (ram, 0x8e271...` | Store value to memory address |
| 4784 | `0x80da66` | **INDIRECT** | `(ram, 0x8e26e4, 4)` | `(ram, 0x8e26e4, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 4785 | `0x80da66` | **INDIRECT** | `(ram, 0x8e26e8, 4)` | `(ram, 0x8e26e8, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 4786 | `0x80da66` | **INDIRECT** | `(ram, 0x8e26ec, 4)` | `(ram, 0x8e26ec, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 4787 | `0x80da66` | **INDIRECT** | `(ram, 0x8e26f0, 4)` | `(ram, 0x8e26f0, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 4788 | `0x80da66` | **INDIRECT** | `(ram, 0x8e26f4, 2)` | `(ram, 0x8e26f4, 2), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 4789 | `0x80da66` | **INDIRECT** | `(ram, 0x8e26f6, 1)` | `(ram, 0x8e26f6, 1), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 4790 | `0x80da66` | **INDIRECT** | `(ram, 0x8e26f8, 4)` | `(ram, 0x8e26f8, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 4791 | `0x80da66` | **INDIRECT** | `(ram, 0x8e26fc, 4)` | `(ram, 0x8e26fc, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 4792 | `0x80da66` | **INDIRECT** | `(ram, 0x8e2700, 1)` | `(ram, 0x8e2700, 1), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 4793 | `0x80da66` | **INDIRECT** | `(ram, 0x8e2704, 4)` | `(ram, 0x8e2704, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 4794 | `0x80da66` | **INDIRECT** | `(ram, 0x8e2708, 2)` | `(ram, 0x8e2708, 2), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 4795 | `0x80da66` | **INDIRECT** | `(ram, 0x8e270a, 1)` | `(ram, 0x8e270a, 1), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 4796 | `0x80da66` | **INDIRECT** | `(ram, 0x8e270c, 4)` | `(ram, 0x8e270c, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 4797 | `0x80da66` | **INDIRECT** | `(ram, 0x8e2710, 2)` | `(ram, 0x8e2710, 2), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 4798 | `0x80da66` | **INDIRECT** | `(ram, 0x8e2712, 1)` | `(ram, 0x8e2712, 1), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_6.md)