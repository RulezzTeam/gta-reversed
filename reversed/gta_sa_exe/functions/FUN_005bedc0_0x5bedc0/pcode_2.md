_Part 2 of 2_ | [Previous part](pcode.md)

---

| 806 | `0x5bf190` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 807 | `0x5bf198` | **BRANCH** | `` | `(ram, 0x5bf1c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 808 | `0x5bf19a` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 809 | `0x5bf1a2` | **BRANCH** | `` | `(ram, 0x5bf1c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 810 | `0x5bf1a4` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 811 | `0x5bf1ac` | **BRANCH** | `` | `(ram, 0x5bf1c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 812 | `0x5bf1ae` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 813 | `0x5bf1b6` | **BRANCH** | `` | `(ram, 0x5bf1c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 814 | `0x5bf1b8` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 815 | `0x5bf1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 816 | `0x5bf1c8` | **FLOAT_MULT** | `(unique, 0x10000225, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| | | | | | |
| 817 | `0x5bf1d6` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | Integer addition |
| | | | | | |
| 818 | `0x5bf1dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 819 | `0x5bf1dc` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x5bf1dc` | **INDIRECT** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x5bf1dc` | **INDIRECT** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x5bf1dc` | **INDIRECT** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x5bf1dc` | **INDIRECT** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x5bf1dc` | **INDIRECT** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x5bf1dc` | **INDIRECT** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x5bf1dc` | **INDIRECT** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x5bf1dc` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x5bf1dc` | **INDIRECT** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x5bf1dc` | **INDIRECT** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x5bf1dc` | **INDIRECT** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x5bf1dc` | **INDIRECT** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x5bf1dc` | **INDIRECT** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x5bf1dc` | **INDIRECT** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x5bf1dc` | **INDIRECT** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x5bf1dc` | **INDIRECT** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x5bf1dc` | **INDIRECT** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x5bf1dc` | **INDIRECT** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x5bf1dc` | **INDIRECT** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x5bf1dc` | **INDIRECT** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x5bf1dc` | **INDIRECT** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x5bf1dc` | **PTRSUB** | `(unique, 0x10000316, 4)` | `(const, 0x0, 4), (const, 0xc170d8, 4)` | Pointer subtraction or struct field offset access |
| 842 | `0x5bf1dc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000316, 4), (unique, 0x6c00, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 843 | `0x5bf1e2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 844 | `0x5bf1eb` | **FLOAT_MULT** | `(unique, 0x10000231, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| | | | | | |
| 845 | `0x5bf1f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 846 | `0x5bf1f1` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x5bf1f1` | **INDIRECT** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x5bf1f1` | **INDIRECT** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x5bf1f1` | **INDIRECT** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x5bf1f1` | **INDIRECT** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x5bf1f1` | **INDIRECT** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x5bf1f1` | **INDIRECT** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x5bf1f1` | **INDIRECT** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x5bf1f1` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x5bf1f1` | **INDIRECT** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x5bf1f1` | **INDIRECT** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x5bf1f1` | **INDIRECT** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x5bf1f1` | **INDIRECT** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x5bf1f1` | **INDIRECT** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x5bf1f1` | **INDIRECT** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x5bf1f1` | **INDIRECT** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x5bf1f1` | **INDIRECT** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x5bf1f1` | **INDIRECT** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x5bf1f1` | **INDIRECT** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x5bf1f1` | **INDIRECT** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x5bf1f1` | **INDIRECT** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x5bf1f1` | **INDIRECT** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x5bf1f1` | **PTRSUB** | `(unique, 0x1000031e, 4)` | `(const, 0x0, 4), (const, 0xc17100, 4)` | Pointer subtraction or struct field offset access |
| 869 | `0x5bf1f1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000031e, 4), (unique, 0x6c00, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 870 | `0x5bf1f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 871 | `0x5bf1f7` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x5bf1f7` | **INDIRECT** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x5bf1f7` | **INDIRECT** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x5bf1f7` | **INDIRECT** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x5bf1f7` | **INDIRECT** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x5bf1f7` | **INDIRECT** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x5bf1f7` | **INDIRECT** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x5bf1f7` | **INDIRECT** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x5bf1f7` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x5bf1f7` | **INDIRECT** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x5bf1f7` | **INDIRECT** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x5bf1f7` | **INDIRECT** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x5bf1f7` | **INDIRECT** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x5bf1f7` | **INDIRECT** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x5bf1f7` | **INDIRECT** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x5bf1f7` | **INDIRECT** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x5bf1f7` | **INDIRECT** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x5bf1f7` | **INDIRECT** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x5bf1f7` | **INDIRECT** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x5bf1f7` | **INDIRECT** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x5bf1f7` | **INDIRECT** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x5bf1f7` | **INDIRECT** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x5bf1f7` | **PTRSUB** | `(unique, 0x1000031a, 4)` | `(const, 0x0, 4), (const, 0xc170ec, 4)` | Pointer subtraction or struct field offset access |
| 894 | `0x5bf1f7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000031a, 4), (unique, 0x6c00, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 895 | `0x5bf1fd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5bd360, 8), (unique, 0x7600, 4)` | Direct function call |
| 896 | `0x5bf1fd` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x5bf1fd` | **INDIRECT** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x5bf1fd` | **INDIRECT** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x5bf1fd` | **INDIRECT** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x5bf1fd` | **INDIRECT** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x5bf1fd` | **INDIRECT** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x5bf1fd` | **INDIRECT** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x5bf1fd` | **INDIRECT** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x5bf1fd` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x5bf1fd` | **INDIRECT** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x5bf1fd` | **INDIRECT** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x5bf1fd` | **INDIRECT** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x5bf1fd` | **INDIRECT** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x5bf1fd` | **INDIRECT** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x5bf1fd` | **INDIRECT** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x5bf1fd` | **INDIRECT** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x5bf1fd` | **INDIRECT** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x5bf1fd` | **INDIRECT** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x5bf1fd` | **INDIRECT** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x5bf1fd` | **INDIRECT** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x5bf1fd` | **INDIRECT** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x5bf1fd` | **INDIRECT** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x5bf1fd` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x5bf1fd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x5bf1fd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x5bf1fd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x5bf1fd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x5bf1fd` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x5bf1fd` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x5bf1fd` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x5bf1fd` | **INDIRECT** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x5bf1fd` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x5bf1fd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x5bf1fd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x5bf1fd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 931 | `0x5bf206` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000032e, 4), (unique, 0x100003f6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 932 | `0x5bf206` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 1)` | Store value to memory address |
| 933 | `0x5bf206` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x5bf206` | **INDIRECT** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x5bf206` | **INDIRECT** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x5bf206` | **INDIRECT** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x5bf206` | **INDIRECT** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x5bf206` | **INDIRECT** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x5bf206` | **INDIRECT** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x5bf206` | **INDIRECT** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x5bf206` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x5bf206` | **INDIRECT** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x5bf206` | **INDIRECT** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x5bf206` | **INDIRECT** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x5bf206` | **INDIRECT** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x5bf206` | **INDIRECT** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x5bf206` | **INDIRECT** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x5bf206` | **INDIRECT** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x5bf206` | **INDIRECT** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x5bf206` | **INDIRECT** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x5bf206` | **INDIRECT** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x5bf206` | **INDIRECT** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x5bf206` | **INDIRECT** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x5bf206` | **INDIRECT** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x5bf206` | **PTRSUB** | `(unique, 0x1000032e, 4)` | `(const, 0x0, 4), (const, 0xc17120, 4)` | Pointer subtraction or struct field offset access |
| 956 | `0x5bf206` | **INT_ADD** | `(unique, 0x100003f6, 4)` | `(register, 0x14, 4), (stack, 0xffffffffffffff84, 4)` | Integer addition |
| | | | | | |
| 957 | `0x5bf212` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000332, 4), (unique, 0x100003fa, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 958 | `0x5bf212` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 959 | `0x5bf212` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x5bf212` | **INDIRECT** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x5bf212` | **INDIRECT** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x5bf212` | **INDIRECT** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x5bf212` | **INDIRECT** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x5bf212` | **INDIRECT** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x5bf212` | **INDIRECT** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x5bf212` | **INDIRECT** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x5bf212` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x5bf212` | **INDIRECT** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x5bf212` | **INDIRECT** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x5bf212` | **INDIRECT** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x5bf212` | **INDIRECT** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x5bf212` | **INDIRECT** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x5bf212` | **INDIRECT** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x5bf212` | **INDIRECT** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x5bf212` | **INDIRECT** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x5bf212` | **INDIRECT** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x5bf212` | **INDIRECT** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x5bf212` | **INDIRECT** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x5bf212` | **INDIRECT** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x5bf212` | **INDIRECT** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x5bf212` | **PTRSUB** | `(unique, 0x10000332, 4)` | `(const, 0x0, 4), (const, 0xc17125, 4)` | Pointer subtraction or struct field offset access |
| 982 | `0x5bf212` | **INT_ADD** | `(unique, 0x100003fa, 4)` | `(register, 0x14, 4), (stack, 0xffffffffffffff84, 4)` | Integer addition |
| | | | | | |
| 983 | `0x5bf219` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x5bd3b0, 8), (stack, 0xffffffffffffffa4, 4)` | Direct function call |
| 984 | `0x5bf219` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x5bf219` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x5bf219` | **INDIRECT** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x5bf219` | **INDIRECT** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x5bf219` | **INDIRECT** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x5bf219` | **INDIRECT** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x5bf219` | **INDIRECT** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x5bf219` | **INDIRECT** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x5bf219` | **INDIRECT** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x5bf219` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x5bf219` | **INDIRECT** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x5bf219` | **INDIRECT** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x5bf219` | **INDIRECT** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x5bf219` | **INDIRECT** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x5bf219` | **INDIRECT** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x5bf219` | **INDIRECT** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x5bf219` | **INDIRECT** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x5bf219` | **INDIRECT** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x5bf219` | **INDIRECT** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x5bf219` | **INDIRECT** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x5bf219` | **INDIRECT** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x5bf219` | **INDIRECT** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x5bf219` | **INDIRECT** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x5bf219` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x5bf219` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x5bf219` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x5bf219` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x5bf219` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x5bf219` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x5bf219` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x5bf219` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x5bf219` | **INDIRECT** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x5bf219` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x5bf219` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x5bf219` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x5bf219` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1020 | `0x5bf21e` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1021 | `0x5bf226` | **INT_ADD** | `(unique, 0x10000476, 4)` | `(unique, 0x10000472, 4), (register, 0x4, 4)` | Integer addition |
| 1022 | `0x5bf226` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 1023 | `0x5bf226` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x5bf226` | **INDIRECT** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x5bf226` | **INDIRECT** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x5bf226` | **INDIRECT** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x5bf226` | **INDIRECT** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x5bf226` | **INDIRECT** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x5bf226` | **INDIRECT** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x5bf226` | **INDIRECT** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x5bf226` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x5bf226` | **INDIRECT** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x5bf226` | **INDIRECT** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x5bf226` | **INDIRECT** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x5bf226` | **INDIRECT** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x5bf226` | **INDIRECT** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x5bf226` | **INDIRECT** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x5bf226` | **INDIRECT** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x5bf226` | **INDIRECT** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x5bf226` | **INDIRECT** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x5bf226` | **INDIRECT** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x5bf226` | **INDIRECT** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x5bf226` | **INDIRECT** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x5bf226` | **INDIRECT** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x5bf226` | **PTRSUB** | `(unique, 0x10000336, 4)` | `(const, 0x0, 4), (const, 0xc1712c, 4)` | Pointer subtraction or struct field offset access |
| 1046 | `0x5bf226` | **CAST** | `(unique, 0x10000472, 4)` | `(unique, 0x10000336, 4)` | Type cast without changing bit representation |
| 1047 | `0x5bf226` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000476, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1048 | `0x5bf22c` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x5bd3b0, 8), (stack, 0xffffffffffffffa8, 4)` | Direct function call |
| 1049 | `0x5bf22c` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x5bf22c` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x5bf22c` | **INDIRECT** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x5bf22c` | **INDIRECT** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x5bf22c` | **INDIRECT** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x5bf22c` | **INDIRECT** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x5bf22c` | **INDIRECT** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x5bf22c` | **INDIRECT** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x5bf22c` | **INDIRECT** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x5bf22c` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x5bf22c` | **INDIRECT** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x5bf22c` | **INDIRECT** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x5bf22c` | **INDIRECT** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x5bf22c` | **INDIRECT** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x5bf22c` | **INDIRECT** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x5bf22c` | **INDIRECT** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x5bf22c` | **INDIRECT** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x5bf22c` | **INDIRECT** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x5bf22c` | **INDIRECT** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x5bf22c` | **INDIRECT** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x5bf22c` | **INDIRECT** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x5bf22c` | **INDIRECT** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x5bf22c` | **INDIRECT** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x5bf22c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x5bf22c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x5bf22c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x5bf22c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x5bf22c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x5bf22c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x5bf22c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x5bf22c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x5bf22c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x5bf22c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x5bf22c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x5bf22c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x5bf22c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1085 | `0x5bf231` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1086 | `0x5bf241` | **INT_ADD** | `(unique, 0x1000047e, 4)` | `(unique, 0x1000047a, 4), (register, 0x4, 4)` | Integer addition |
| 1087 | `0x5bf241` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 1088 | `0x5bf241` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x5bf241` | **INDIRECT** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x5bf241` | **INDIRECT** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x5bf241` | **INDIRECT** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x5bf241` | **INDIRECT** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x5bf241` | **INDIRECT** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x5bf241` | **INDIRECT** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x5bf241` | **INDIRECT** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x5bf241` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x5bf241` | **INDIRECT** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x5bf241` | **INDIRECT** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x5bf241` | **INDIRECT** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x5bf241` | **INDIRECT** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x5bf241` | **INDIRECT** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x5bf241` | **INDIRECT** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x5bf241` | **INDIRECT** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x5bf241` | **INDIRECT** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x5bf241` | **INDIRECT** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x5bf241` | **INDIRECT** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x5bf241` | **INDIRECT** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x5bf241` | **INDIRECT** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x5bf241` | **INDIRECT** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x5bf241` | **PTRSUB** | `(unique, 0x1000033a, 4)` | `(const, 0x0, 4), (const, 0xc17140, 4)` | Pointer subtraction or struct field offset access |
| 1111 | `0x5bf241` | **CAST** | `(unique, 0x1000047a, 4)` | `(unique, 0x1000033a, 4)` | Type cast without changing bit representation |
| 1112 | `0x5bf241` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000047e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1113 | `0x5bf249` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point less-than |
| | | | | | |
| 1114 | `0x5bf24c` | **CBRANCH** | `` | `(ram, 0x5bf2c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1115 | `0x5bf252` | **FLOAT_MULT** | `(unique, 0x10000261, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| | | | | | |
| 1116 | `0x5bf258` | **INT_ADD** | `(unique, 0x10000486, 4)` | `(unique, 0x10000482, 4), (register, 0x14, 4)` | Integer addition |
| 1117 | `0x5bf258` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 1118 | `0x5bf258` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x5bf258` | **INDIRECT** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x5bf258` | **INDIRECT** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x5bf258` | **INDIRECT** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x5bf258` | **INDIRECT** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x5bf258` | **INDIRECT** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x5bf258` | **INDIRECT** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x5bf258` | **INDIRECT** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x5bf258` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x5bf258` | **INDIRECT** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x5bf258` | **INDIRECT** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x5bf258` | **INDIRECT** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x5bf258` | **INDIRECT** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x5bf258` | **INDIRECT** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x5bf258` | **INDIRECT** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x5bf258` | **INDIRECT** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x5bf258` | **INDIRECT** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x5bf258` | **INDIRECT** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x5bf258` | **INDIRECT** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x5bf258` | **INDIRECT** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x5bf258` | **INDIRECT** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x5bf258` | **INDIRECT** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x5bf258` | **PTRSUB** | `(unique, 0x10000322, 4)` | `(const, 0x0, 4), (const, 0xc17114, 4)` | Pointer subtraction or struct field offset access |
| 1141 | `0x5bf258` | **CAST** | `(unique, 0x10000482, 4)` | `(unique, 0x10000322, 4)` | Type cast without changing bit representation |
| 1142 | `0x5bf258` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000486, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1143 | `0x5bf25e` | **BRANCH** | `` | `(ram, 0x5bf2c3, 1)` | Unconditional jump to target address |
| | | | | | |
| 1144 | `0x5bf260` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1145 | `0x5bf265` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1146 | `0x5bf26a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1147 | `0x5bf275` | **CALL** | `` | `(ram, 0x8220ad, 8), (register, 0x18, 4), (unique, 0x10000...` | Direct function call |
| 1148 | `0x5bf275` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x5bf275` | **INDIRECT** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x5bf275` | **INDIRECT** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x5bf275` | **INDIRECT** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x5bf275` | **INDIRECT** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x5bf275` | **INDIRECT** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x5bf275` | **INDIRECT** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x5bf275` | **INDIRECT** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x5bf275` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x5bf275` | **INDIRECT** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x5bf275` | **INDIRECT** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x5bf275` | **INDIRECT** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x5bf275` | **INDIRECT** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x5bf275` | **INDIRECT** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x5bf275` | **INDIRECT** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x5bf275` | **INDIRECT** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x5bf275` | **INDIRECT** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x5bf275` | **INDIRECT** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x5bf275` | **INDIRECT** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x5bf275` | **INDIRECT** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x5bf275` | **INDIRECT** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x5bf275` | **INDIRECT** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x5bf275` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x5bf275` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x5bf275` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x5bf275` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x5bf275` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x5bf275` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x5bf275` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x5bf275` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x5bf275` | **INDIRECT** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x5bf275` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x5bf275` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x5bf275` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x5bf275` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x5bf275` | **COPY** | `(unique, 0x100002ea, 4)` | `(const, 0x86aa40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1184 | `0x5bf27e` | **FLOAT_MULT** | `(unique, 0x10000285, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| | | | | | |
| 1185 | `0x5bf287` | **INT_ADD** | `(unique, 0x10000466, 4)` | `(unique, 0x10000462, 4), (register, 0x14, 4)` | Integer addition |
| 1186 | `0x5bf287` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 1187 | `0x5bf287` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x5bf287` | **INDIRECT** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x5bf287` | **INDIRECT** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x5bf287` | **INDIRECT** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x5bf287` | **INDIRECT** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x5bf287` | **INDIRECT** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x5bf287` | **INDIRECT** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x5bf287` | **INDIRECT** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x5bf287` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x5bf287` | **INDIRECT** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x5bf287` | **INDIRECT** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x5bf287` | **INDIRECT** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x5bf287` | **INDIRECT** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x5bf287` | **INDIRECT** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x5bf287` | **INDIRECT** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x5bf287` | **INDIRECT** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x5bf287` | **INDIRECT** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x5bf287` | **INDIRECT** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x5bf287` | **INDIRECT** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x5bf287` | **INDIRECT** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x5bf287` | **INDIRECT** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x5bf287` | **INDIRECT** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x5bf287` | **PTRSUB** | `(unique, 0x10000326, 4)` | `(const, 0x0, 4), (const, 0xc17118, 4)` | Pointer subtraction or struct field offset access |
| 1210 | `0x5bf287` | **CAST** | `(unique, 0x10000462, 4)` | `(unique, 0x10000326, 4)` | Type cast without changing bit representation |
| 1211 | `0x5bf287` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000466, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1212 | `0x5bf291` | **FLOAT_MULT** | `(unique, 0x10000291, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| | | | | | |
| 1213 | `0x5bf297` | **INT_ADD** | `(unique, 0x1000046e, 4)` | `(unique, 0x1000046a, 4), (register, 0x14, 4)` | Integer addition |
| 1214 | `0x5bf297` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 1215 | `0x5bf297` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x5bf297` | **INDIRECT** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x5bf297` | **INDIRECT** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x5bf297` | **INDIRECT** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x5bf297` | **INDIRECT** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x5bf297` | **INDIRECT** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x5bf297` | **INDIRECT** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x5bf297` | **INDIRECT** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x5bf297` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x5bf297` | **INDIRECT** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x5bf297` | **INDIRECT** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x5bf297` | **INDIRECT** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x5bf297` | **INDIRECT** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x5bf297` | **INDIRECT** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x5bf297` | **INDIRECT** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x5bf297` | **INDIRECT** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x5bf297` | **INDIRECT** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x5bf297` | **INDIRECT** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x5bf297` | **INDIRECT** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x5bf297` | **INDIRECT** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x5bf297` | **INDIRECT** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x5bf297` | **INDIRECT** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x5bf297` | **PTRSUB** | `(unique, 0x1000032a, 4)` | `(const, 0x0, 4), (const, 0xc1711c, 4)` | Pointer subtraction or struct field offset access |
| 1238 | `0x5bf297` | **CAST** | `(unique, 0x1000046a, 4)` | `(unique, 0x1000032a, 4)` | Type cast without changing bit representation |
| 1239 | `0x5bf297` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000046e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1240 | `0x5bf29d` | **BRANCH** | `` | `(ram, 0x5bf2c3, 1)` | Unconditional jump to target address |
| | | | | | |
| 1241 | `0x5bf29f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1242 | `0x5bf2a4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1243 | `0x5bf2af` | **CALL** | `` | `(ram, 0x8220ad, 8), (register, 0x18, 4), (unique, 0x10000...` | Direct function call |
| 1244 | `0x5bf2af` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x5bf2af` | **INDIRECT** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x5bf2af` | **INDIRECT** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x5bf2af` | **INDIRECT** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x5bf2af` | **INDIRECT** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x5bf2af` | **INDIRECT** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x5bf2af` | **INDIRECT** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x5bf2af` | **INDIRECT** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x5bf2af` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x5bf2af` | **INDIRECT** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x5bf2af` | **INDIRECT** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x5bf2af` | **INDIRECT** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x5bf2af` | **INDIRECT** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x5bf2af` | **INDIRECT** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x5bf2af` | **INDIRECT** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x5bf2af` | **INDIRECT** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x5bf2af` | **INDIRECT** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x5bf2af` | **INDIRECT** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x5bf2af` | **INDIRECT** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x5bf2af` | **INDIRECT** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x5bf2af` | **INDIRECT** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x5bf2af` | **INDIRECT** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x5bf2af` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x5bf2af` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x5bf2af` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x5bf2af` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x5bf2af` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x5bf2af` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x5bf2af` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x5bf2af` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x5bf2af` | **INDIRECT** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x5bf2af` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x5bf2af` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x5bf2af` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x5bf2af` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x5bf2af` | **COPY** | `(unique, 0x100002e6, 4)` | `(const, 0x86aa38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1280 | `0x5bf2b9` | **INT_ADD** | `(unique, 0x1000045e, 4)` | `(unique, 0x1000045a, 4), (register, 0x14, 4)` | Integer addition |
| 1281 | `0x5bf2b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1282 | `0x5bf2b9` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x5bf2b9` | **INDIRECT** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x5bf2b9` | **INDIRECT** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x5bf2b9` | **INDIRECT** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x5bf2b9` | **INDIRECT** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x5bf2b9` | **INDIRECT** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x5bf2b9` | **INDIRECT** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x5bf2b9` | **INDIRECT** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x5bf2b9` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x5bf2b9` | **INDIRECT** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x5bf2b9` | **INDIRECT** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x5bf2b9` | **INDIRECT** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x5bf2b9` | **INDIRECT** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x5bf2b9` | **INDIRECT** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x5bf2b9` | **INDIRECT** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x5bf2b9` | **INDIRECT** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x5bf2b9` | **INDIRECT** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x5bf2b9` | **INDIRECT** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x5bf2b9` | **INDIRECT** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x5bf2b9` | **INDIRECT** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x5bf2b9` | **INDIRECT** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x5bf2b9` | **INDIRECT** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x5bf2b9` | **PTRSUB** | `(unique, 0x1000033e, 4)` | `(const, 0x0, 4), (const, 0xc17154, 4)` | Pointer subtraction or struct field offset access |
| 1305 | `0x5bf2b9` | **CAST** | `(unique, 0x1000045a, 4)` | `(unique, 0x1000033e, 4)` | Type cast without changing bit representation |
| 1306 | `0x5bf2b9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000045e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1307 | `0x5bf2c3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000041a, 4), (unique, 0x1000041a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1308 | `0x5bf2c3` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 1309 | `0x5bf2c3` | **MULTIEQUAL** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (ram, 0xb4ea28, 4), (ram, 0xb4ea28, 4...` | SSA phi-node: merge values from multiple contro... |
| 1310 | `0x5bf2c3` | **MULTIEQUAL** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (ram, 0xc177d0, 4), (ram, 0xc177d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1311 | `0x5bf2c3` | **MULTIEQUAL** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (ram, 0xc177d4, 4), (ram, 0xc177d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1312 | `0x5bf2c3` | **MULTIEQUAL** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (ram, 0xc177d8, 4), (ram, 0xc177d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1313 | `0x5bf2c3` | **MULTIEQUAL** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (ram, 0xc177dc, 4), (ram, 0xc177dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1314 | `0x5bf2c3` | **MULTIEQUAL** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (ram, 0xc177e0, 4), (ram, 0xc177e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1315 | `0x5bf2c3` | **MULTIEQUAL** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (ram, 0xc177e4, 4), (ram, 0xc177e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1316 | `0x5bf2c3` | **MULTIEQUAL** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (ram, 0xc177e8, 4), (ram, 0xc177e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1317 | `0x5bf2c3` | **MULTIEQUAL** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (ram, 0xc177ec, 4), (ram, 0xc177ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 1318 | `0x5bf2c3` | **MULTIEQUAL** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (ram, 0xc177f0, 4), (ram, 0xc177f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1319 | `0x5bf2c3` | **MULTIEQUAL** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (ram, 0xc177f4, 4), (ram, 0xc177f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1320 | `0x5bf2c3` | **MULTIEQUAL** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (ram, 0xc177f8, 4), (ram, 0xc177f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1321 | `0x5bf2c3` | **MULTIEQUAL** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (ram, 0xc177fc, 4), (ram, 0xc177fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1322 | `0x5bf2c3` | **MULTIEQUAL** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (ram, 0xc17800, 4), (ram, 0xc17800, 4...` | SSA phi-node: merge values from multiple contro... |
| 1323 | `0x5bf2c3` | **MULTIEQUAL** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (ram, 0xc17804, 4), (ram, 0xc17804, 4...` | SSA phi-node: merge values from multiple contro... |
| 1324 | `0x5bf2c3` | **MULTIEQUAL** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (ram, 0xc17808, 4), (ram, 0xc17808, 4...` | SSA phi-node: merge values from multiple contro... |
| 1325 | `0x5bf2c3` | **MULTIEQUAL** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (ram, 0xc1780c, 4), (ram, 0xc1780c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1326 | `0x5bf2c3` | **MULTIEQUAL** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (ram, 0xc17810, 4), (ram, 0xc17810, 4...` | SSA phi-node: merge values from multiple contro... |
| 1327 | `0x5bf2c3` | **MULTIEQUAL** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (ram, 0xc17814, 4), (ram, 0xc17814, 4...` | SSA phi-node: merge values from multiple contro... |
| 1328 | `0x5bf2c3` | **MULTIEQUAL** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (ram, 0xc17818, 4), (ram, 0xc17818, 4...` | SSA phi-node: merge values from multiple contro... |
| 1329 | `0x5bf2c3` | **MULTIEQUAL** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (ram, 0xc1781c, 4), (ram, 0xc1781c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1330 | `0x5bf2c3` | **MULTIEQUAL** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (ram, 0xc17820, 4), (ram, 0xc17820, 4...` | SSA phi-node: merge values from multiple contro... |
| 1331 | `0x5bf2c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1332 | `0x5bf2c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1333 | `0x5bf2c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1334 | `0x5bf2c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1335 | `0x5bf2c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1336 | `0x5bf2c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1337 | `0x5bf2c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1338 | `0x5bf2c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1339 | `0x5bf2c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1340 | `0x5bf2c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1341 | `0x5bf2c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1342 | `0x5bf2c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1343 | `0x5bf2c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1344 | `0x5bf2c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1345 | `0x5bf2c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1346 | `0x5bf2c3` | **MULTIEQUAL** | `(unique, 0x100002d4, 1)` | `(unique, 0x100002d2, 1), (unique, 0x100002d2, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1347 | `0x5bf2c3` | **MULTIEQUAL** | `(unique, 0x100002da, 1)` | `(unique, 0x100002d8, 1), (unique, 0x100002d8, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1348 | `0x5bf2c3` | **COPY** | `(unique, 0x10000416, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1349 | `0x5bf2c8` | **CALL** | `(unique, 0x1000049e, 4)` | `(ram, 0x536f80, 8), (stack, 0xffffffffffffffb0, 4)` | Direct function call |
| 1350 | `0x5bf2c8` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x5bf2c8` | **INDIRECT** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x5bf2c8` | **INDIRECT** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x5bf2c8` | **INDIRECT** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x5bf2c8` | **INDIRECT** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x5bf2c8` | **INDIRECT** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x5bf2c8` | **INDIRECT** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x5bf2c8` | **INDIRECT** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x5bf2c8` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x5bf2c8` | **INDIRECT** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x5bf2c8` | **INDIRECT** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x5bf2c8` | **INDIRECT** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x5bf2c8` | **INDIRECT** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x5bf2c8` | **INDIRECT** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x5bf2c8` | **INDIRECT** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x5bf2c8` | **INDIRECT** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x5bf2c8` | **INDIRECT** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x5bf2c8` | **INDIRECT** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x5bf2c8` | **INDIRECT** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x5bf2c8` | **INDIRECT** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x5bf2c8` | **INDIRECT** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x5bf2c8` | **INDIRECT** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x5bf2c8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x5bf2c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x5bf2c8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x5bf2c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x5bf2c8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x5bf2c8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x5bf2c8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x5bf2c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x5bf2c8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x5bf2c8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x5bf2c8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x5bf2c8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x5bf2c8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x5bf2c8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000049e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1386 | `0x5bf2d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1387 | `0x5bf2d4` | **CBRANCH** | `` | `(ram, 0x5bef80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1388 | `0x5bf2d4` | **COPY** | `(unique, 0x10000432, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1389 | `0x5bf2da` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4), (unique, 0x10000...` | SSA phi-node: merge values from multiple contro... |
| 1390 | `0x5bf2da` | **MULTIEQUAL** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (ram, 0xb4ea28, 4), (ram, 0xb4ea28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1391 | `0x5bf2da` | **MULTIEQUAL** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (ram, 0xc177d0, 4), (ram, 0xc177d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1392 | `0x5bf2da` | **MULTIEQUAL** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (ram, 0xc177d4, 4), (ram, 0xc177d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1393 | `0x5bf2da` | **MULTIEQUAL** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (ram, 0xc177d8, 4), (ram, 0xc177d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1394 | `0x5bf2da` | **MULTIEQUAL** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (ram, 0xc177dc, 4), (ram, 0xc177dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1395 | `0x5bf2da` | **MULTIEQUAL** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (ram, 0xc177e0, 4), (ram, 0xc177e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1396 | `0x5bf2da` | **MULTIEQUAL** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (ram, 0xc177e4, 4), (ram, 0xc177e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1397 | `0x5bf2da` | **MULTIEQUAL** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (ram, 0xc177e8, 4), (ram, 0xc177e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1398 | `0x5bf2da` | **MULTIEQUAL** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (ram, 0xc177ec, 4), (ram, 0xc177ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1399 | `0x5bf2da` | **MULTIEQUAL** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (ram, 0xc177f0, 4), (ram, 0xc177f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1400 | `0x5bf2da` | **MULTIEQUAL** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (ram, 0xc177f4, 4), (ram, 0xc177f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1401 | `0x5bf2da` | **MULTIEQUAL** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (ram, 0xc177f8, 4), (ram, 0xc177f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1402 | `0x5bf2da` | **MULTIEQUAL** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (ram, 0xc177fc, 4), (ram, 0xc177fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1403 | `0x5bf2da` | **MULTIEQUAL** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (ram, 0xc17800, 4), (ram, 0xc17800, 4)` | SSA phi-node: merge values from multiple contro... |
| 1404 | `0x5bf2da` | **MULTIEQUAL** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (ram, 0xc17804, 4), (ram, 0xc17804, 4)` | SSA phi-node: merge values from multiple contro... |
| 1405 | `0x5bf2da` | **MULTIEQUAL** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (ram, 0xc17808, 4), (ram, 0xc17808, 4)` | SSA phi-node: merge values from multiple contro... |
| 1406 | `0x5bf2da` | **MULTIEQUAL** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (ram, 0xc1780c, 4), (ram, 0xc1780c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1407 | `0x5bf2da` | **MULTIEQUAL** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (ram, 0xc17810, 4), (ram, 0xc17810, 4)` | SSA phi-node: merge values from multiple contro... |
| 1408 | `0x5bf2da` | **MULTIEQUAL** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (ram, 0xc17814, 4), (ram, 0xc17814, 4)` | SSA phi-node: merge values from multiple contro... |
| 1409 | `0x5bf2da` | **MULTIEQUAL** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (ram, 0xc17818, 4), (ram, 0xc17818, 4)` | SSA phi-node: merge values from multiple contro... |
| 1410 | `0x5bf2da` | **MULTIEQUAL** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (ram, 0xc1781c, 4), (ram, 0xc1781c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1411 | `0x5bf2da` | **MULTIEQUAL** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (ram, 0xc17820, 4), (ram, 0xc17820, 4)` | SSA phi-node: merge values from multiple contro... |
| 1412 | `0x5bf2da` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1413 | `0x5bf2da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1414 | `0x5bf2da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1415 | `0x5bf2da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1416 | `0x5bf2da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1417 | `0x5bf2db` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x1c, 4)` | Direct function call |
| 1418 | `0x5bf2db` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x5bf2db` | **INDIRECT** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x5bf2db` | **INDIRECT** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x5bf2db` | **INDIRECT** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x5bf2db` | **INDIRECT** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x5bf2db` | **INDIRECT** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x5bf2db` | **INDIRECT** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x5bf2db` | **INDIRECT** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x5bf2db` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x5bf2db` | **INDIRECT** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x5bf2db` | **INDIRECT** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x5bf2db` | **INDIRECT** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x5bf2db` | **INDIRECT** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x5bf2db` | **INDIRECT** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x5bf2db` | **INDIRECT** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x5bf2db` | **INDIRECT** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x5bf2db` | **INDIRECT** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x5bf2db` | **INDIRECT** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x5bf2db` | **INDIRECT** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x5bf2db` | **INDIRECT** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x5bf2db` | **INDIRECT** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x5bf2db` | **INDIRECT** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x5bf2db` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x5bf2db` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x5bf2db` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x5bf2db` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x5bf2db` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1445 | `0x5bf2e8` | **CALL** | `` | `(ram, 0x40204b, 8)` | Direct function call |
| 1446 | `0x5bf2e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1447 | `0x5bf2e8` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x5bf2e8` | **COPY** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4)` | Direct copy/assignment of a value |
| 1449 | `0x5bf2e8` | **INDIRECT** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x5bf2e8` | **COPY** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4)` | Direct copy/assignment of a value |
| 1451 | `0x5bf2e8` | **INDIRECT** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x5bf2e8` | **COPY** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4)` | Direct copy/assignment of a value |
| 1453 | `0x5bf2e8` | **INDIRECT** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x5bf2e8` | **COPY** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4)` | Direct copy/assignment of a value |
| 1455 | `0x5bf2e8` | **INDIRECT** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x5bf2e8` | **COPY** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4)` | Direct copy/assignment of a value |
| 1457 | `0x5bf2e8` | **INDIRECT** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x5bf2e8` | **COPY** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4)` | Direct copy/assignment of a value |
| 1459 | `0x5bf2e8` | **INDIRECT** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x5bf2e8` | **COPY** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4)` | Direct copy/assignment of a value |
| 1461 | `0x5bf2e8` | **INDIRECT** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x5bf2e8` | **COPY** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4)` | Direct copy/assignment of a value |
| 1463 | `0x5bf2e8` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x5bf2e8` | **COPY** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4)` | Direct copy/assignment of a value |
| 1465 | `0x5bf2e8` | **INDIRECT** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x5bf2e8` | **COPY** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4)` | Direct copy/assignment of a value |
| 1467 | `0x5bf2e8` | **INDIRECT** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x5bf2e8` | **COPY** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4)` | Direct copy/assignment of a value |
| 1469 | `0x5bf2e8` | **INDIRECT** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x5bf2e8` | **COPY** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4)` | Direct copy/assignment of a value |
| 1471 | `0x5bf2e8` | **INDIRECT** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x5bf2e8` | **COPY** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4)` | Direct copy/assignment of a value |
| 1473 | `0x5bf2e8` | **INDIRECT** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x5bf2e8` | **COPY** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4)` | Direct copy/assignment of a value |
| 1475 | `0x5bf2e8` | **INDIRECT** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x5bf2e8` | **COPY** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4)` | Direct copy/assignment of a value |
| 1477 | `0x5bf2e8` | **INDIRECT** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x5bf2e8` | **COPY** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4)` | Direct copy/assignment of a value |
| 1479 | `0x5bf2e8` | **INDIRECT** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x5bf2e8` | **COPY** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4)` | Direct copy/assignment of a value |
| 1481 | `0x5bf2e8` | **INDIRECT** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x5bf2e8` | **COPY** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4)` | Direct copy/assignment of a value |
| 1483 | `0x5bf2e8` | **INDIRECT** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x5bf2e8` | **COPY** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4)` | Direct copy/assignment of a value |
| 1485 | `0x5bf2e8` | **INDIRECT** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x5bf2e8` | **COPY** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4)` | Direct copy/assignment of a value |
| 1487 | `0x5bf2e8` | **INDIRECT** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x5bf2e8` | **COPY** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4)` | Direct copy/assignment of a value |
| 1489 | `0x5bf2e8` | **INDIRECT** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x5bf2e8` | **COPY** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4)` | Direct copy/assignment of a value |
| 1491 | `0x5bf2e8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x5bf2e8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x5bf2e8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x5bf2e8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x5bf2e8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |