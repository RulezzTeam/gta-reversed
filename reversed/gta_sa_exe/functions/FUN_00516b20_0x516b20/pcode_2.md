_Part 2 of 2_ | [Previous part](pcode.md)

---

| 751 | `0x516faf` | **FLOAT_ADD** | `(unique, 0x10000456, 4)` | `(unique, 0x10000476, 4), (unique, 0x1000045a, 4)` | Floating-point addition |
| | | | | | |
| 752 | `0x516fb1` | **FLOAT_SUB** | `(unique, 0x1000044e, 4)` | `(unique, 0x10000456, 4), (unique, 0x1000089b, 4)` | Floating-point subtraction |
| 753 | `0x516fb1` | **CAST** | `(unique, 0x1000089b, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 754 | `0x516fb5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 755 | `0x516fb5` | **FLOAT_SUB** | `(unique, 0x10000446, 4)` | `(unique, 0x1000044e, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 756 | `0x516fb5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 757 | `0x516fbc` | **CBRANCH** | `` | `(ram, 0x516fcd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 758 | `0x516fc4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 759 | `0x516fc4` | **FLOAT_MULT** | `(unique, 0x1000043a, 4)` | `(ram, 0x8cccd8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 760 | `0x516fc4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 761 | `0x516fc7` | **FLOAT_SUB** | `(unique, 0x10000436, 4)` | `(unique, 0x10000446, 4), (unique, 0x1000043a, 4)` | Floating-point subtraction |
| | | | | | |
| 762 | `0x516fcd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000432, 4), (unique, 0x1000037e, 4)` | Floating-point less-than |
| 763 | `0x516fcd` | **MULTIEQUAL** | `(unique, 0x10000432, 4)` | `(unique, 0x10000446, 4), (unique, 0x10000436, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 764 | `0x516fd4` | **CBRANCH** | `` | `(ram, 0x516fdc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 765 | `0x516fd4` | **COPY** | `(unique, 0x100007a9, 4)` | `(unique, 0x1000037e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 766 | `0x516fd8` | **COPY** | `(unique, 0x100007ad, 4)` | `(unique, 0x10000432, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 767 | `0x516fdc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 768 | `0x516fdc` | **MULTIEQUAL** | `(unique, 0x10000382, 4)` | `(unique, 0x100007a9, 4), (unique, 0x100007ad, 4)` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x516fdc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 770 | `0x516fdf` | **INT_ADD** | `(unique, 0x100008a3, 4)` | `(unique, 0x1000089f, 4), (const, 0x49, 4)` | Integer addition |
| 771 | `0x516fdf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 772 | `0x516fdf` | **CAST** | `(unique, 0x1000089f, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 773 | `0x516fdf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 774 | `0x516fe2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| | | | | | |
| 775 | `0x516fe4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 776 | `0x516fe4` | **FLOAT_MULT** | `(unique, 0x1000040a, 4)` | `(unique, 0xa900, 4), (unique, 0x100008a7, 4)` | Floating-point multiplication |
| 777 | `0x516fe4` | **PTRSUB** | `(unique, 0x10000600, 4)` | `(const, 0x0, 4), (const, 0xb6f334, 4)` | Pointer subtraction or struct field offset access |
| 778 | `0x516fe4` | **INT_MULT** | `(unique, 0x10000710, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 779 | `0x516fe4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000600, 4), (unique, 0x10000710, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 780 | `0x516fe4` | **CAST** | `(unique, 0x100008a7, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 781 | `0x516fea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 782 | `0x516fea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 783 | `0x516fed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 784 | `0x516fed` | **FLOAT_MULT** | `(unique, 0x10000416, 4)` | `(unique, 0xa900, 4), (unique, 0x100008ab, 4)` | Floating-point multiplication |
| 785 | `0x516fed` | **PTRSUB** | `(unique, 0x100005c8, 4)` | `(const, 0x0, 4), (const, 0xb6f32c, 4)` | Pointer subtraction or struct field offset access |
| 786 | `0x516fed` | **INT_MULT** | `(unique, 0x1000071c, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 787 | `0x516fed` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005c8, 4), (unique, 0x1000071c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 788 | `0x516fed` | **CAST** | `(unique, 0x100008ab, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 789 | `0x516ff3` | **FLOAT_ADD** | `(unique, 0x10000406, 4)` | `(unique, 0x10000416, 4), (unique, 0x1000040a, 4)` | Floating-point addition |
| | | | | | |
| 790 | `0x516ff5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 791 | `0x516ff5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 792 | `0x516ff8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 793 | `0x516ff8` | **FLOAT_MULT** | `(unique, 0x10000422, 4)` | `(unique, 0xa900, 4), (unique, 0x100008af, 4)` | Floating-point multiplication |
| 794 | `0x516ff8` | **PTRSUB** | `(unique, 0x100005e4, 4)` | `(const, 0x0, 4), (const, 0xb6f330, 4)` | Pointer subtraction or struct field offset access |
| 795 | `0x516ff8` | **INT_MULT** | `(unique, 0x10000728, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 796 | `0x516ff8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005e4, 4), (unique, 0x10000728, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 797 | `0x516ff8` | **CAST** | `(unique, 0x100008af, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 798 | `0x516ffe` | **FLOAT_ADD** | `(unique, 0x10000402, 4)` | `(unique, 0x10000422, 4), (unique, 0x10000406, 4)` | Floating-point addition |
| | | | | | |
| 799 | `0x517000` | **FLOAT_SUB** | `(unique, 0x100003fa, 4)` | `(unique, 0x10000402, 4), (unique, 0x100008b3, 4)` | Floating-point subtraction |
| 800 | `0x517000` | **CAST** | `(unique, 0x100008b3, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 801 | `0x517004` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 802 | `0x517004` | **FLOAT_SUB** | `(unique, 0x100003f2, 4)` | `(unique, 0x100003fa, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 803 | `0x517004` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 804 | `0x51700b` | **CBRANCH** | `` | `(ram, 0x51701c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 805 | `0x517013` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 806 | `0x517013` | **FLOAT_MULT** | `(unique, 0x100003e6, 4)` | `(ram, 0x8cccd8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 807 | `0x517013` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 808 | `0x517016` | **FLOAT_SUB** | `(unique, 0x100003e2, 4)` | `(unique, 0x100003f2, 4), (unique, 0x100003e6, 4)` | Floating-point subtraction |
| | | | | | |
| 809 | `0x51701c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003de, 4), (unique, 0x10000382, 4)` | Floating-point less-than |
| 810 | `0x51701c` | **MULTIEQUAL** | `(unique, 0x100003de, 4)` | `(unique, 0x100003f2, 4), (unique, 0x100003e2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 811 | `0x517023` | **CBRANCH** | `` | `(ram, 0x51702b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 812 | `0x517023` | **COPY** | `(unique, 0x100007b1, 4)` | `(unique, 0x10000382, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 813 | `0x517027` | **COPY** | `(unique, 0x100007b5, 4)` | `(unique, 0x100003de, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 814 | `0x51702b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 815 | `0x51702b` | **MULTIEQUAL** | `(unique, 0x10000386, 4)` | `(unique, 0x100007b1, 4), (unique, 0x100007b5, 4)` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x51702b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 817 | `0x51702e` | **INT_ADD** | `(unique, 0x100008bb, 4)` | `(unique, 0x100008b7, 4), (const, 0x5d, 4)` | Integer addition |
| 818 | `0x51702e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 819 | `0x51702e` | **CAST** | `(unique, 0x100008b7, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 820 | `0x51702e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 821 | `0x517031` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| | | | | | |
| 822 | `0x517033` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 823 | `0x517033` | **FLOAT_MULT** | `(unique, 0x100003b6, 4)` | `(unique, 0xa900, 4), (unique, 0x100008bf, 4)` | Floating-point multiplication |
| 824 | `0x517033` | **PTRSUB** | `(unique, 0x10000604, 4)` | `(const, 0x0, 4), (const, 0xb6f334, 4)` | Pointer subtraction or struct field offset access |
| 825 | `0x517033` | **INT_MULT** | `(unique, 0x1000073c, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 826 | `0x517033` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000604, 4), (unique, 0x1000073c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 827 | `0x517033` | **CAST** | `(unique, 0x100008bf, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 828 | `0x517039` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 829 | `0x517039` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 830 | `0x51703c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 831 | `0x51703c` | **FLOAT_MULT** | `(unique, 0x100003c2, 4)` | `(unique, 0xa900, 4), (unique, 0x100008c3, 4)` | Floating-point multiplication |
| 832 | `0x51703c` | **PTRSUB** | `(unique, 0x100005cc, 4)` | `(const, 0x0, 4), (const, 0xb6f32c, 4)` | Pointer subtraction or struct field offset access |
| 833 | `0x51703c` | **INT_MULT** | `(unique, 0x10000748, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 834 | `0x51703c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005cc, 4), (unique, 0x10000748, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 835 | `0x51703c` | **CAST** | `(unique, 0x100008c3, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 836 | `0x517042` | **FLOAT_ADD** | `(unique, 0x100003b2, 4)` | `(unique, 0x100003c2, 4), (unique, 0x100003b6, 4)` | Floating-point addition |
| | | | | | |
| 837 | `0x517044` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 838 | `0x517044` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 839 | `0x517047` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 840 | `0x517047` | **FLOAT_MULT** | `(unique, 0x100003ce, 4)` | `(unique, 0xa900, 4), (unique, 0x100008c7, 4)` | Floating-point multiplication |
| 841 | `0x517047` | **PTRSUB** | `(unique, 0x100005e8, 4)` | `(const, 0x0, 4), (const, 0xb6f330, 4)` | Pointer subtraction or struct field offset access |
| 842 | `0x517047` | **INT_MULT** | `(unique, 0x10000754, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 843 | `0x517047` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005e8, 4), (unique, 0x10000754, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 844 | `0x517047` | **CAST** | `(unique, 0x100008c7, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 845 | `0x51704d` | **FLOAT_ADD** | `(unique, 0x100003ae, 4)` | `(unique, 0x100003ce, 4), (unique, 0x100003b2, 4)` | Floating-point addition |
| | | | | | |
| 846 | `0x51704f` | **FLOAT_SUB** | `(unique, 0x100003a6, 4)` | `(unique, 0x100003ae, 4), (unique, 0x100008cb, 4)` | Floating-point subtraction |
| 847 | `0x51704f` | **CAST** | `(unique, 0x100008cb, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 848 | `0x517053` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 849 | `0x517053` | **FLOAT_SUB** | `(unique, 0x100008cf, 4)` | `(unique, 0x100003a6, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 850 | `0x517053` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 851 | `0x517053` | **CAST** | `(unique, 0x1000039e, 4)` | `(unique, 0x100008cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 852 | `0x51705a` | **CBRANCH** | `` | `(ram, 0x51706b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 853 | `0x517062` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 854 | `0x517062` | **FLOAT_MULT** | `(unique, 0x10000392, 4)` | `(ram, 0x8cccd8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 855 | `0x517062` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 856 | `0x517065` | **FLOAT_SUB** | `(unique, 0x100008d7, 4)` | `(unique, 0x100008d3, 4), (unique, 0x10000392, 4)` | Floating-point subtraction |
| 857 | `0x517065` | **CAST** | `(unique, 0x100008d3, 4)` | `(unique, 0x1000039e, 4)` | Type cast without changing bit representation |
| 858 | `0x517065` | **CAST** | `(unique, 0x1000038e, 4)` | `(unique, 0x100008d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 859 | `0x51706b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100008db, 4), (unique, 0x10000386, 4)` | Floating-point less-than |
| 860 | `0x51706b` | **MULTIEQUAL** | `(unique, 0x1000038a, 4)` | `(unique, 0x1000039e, 4), (unique, 0x1000038e, 4)` | SSA phi-node: merge values from multiple contro... |
| 861 | `0x51706b` | **CAST** | `(unique, 0x100008db, 4)` | `(unique, 0x1000038a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 862 | `0x517072` | **CBRANCH** | `` | `(ram, 0x51707a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 863 | `0x517072` | **COPY** | `(unique, 0x100007b9, 4)` | `(unique, 0x10000386, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 864 | `0x517076` | **COPY** | `(unique, 0x100007bd, 4)` | `(unique, 0x100008df, 4)` | Direct copy/assignment of a value |
| 865 | `0x517076` | **CAST** | `(unique, 0x100008df, 4)` | `(unique, 0x1000038a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 866 | `0x51707a` | **MULTIEQUAL** | `(unique, 0x1000057e, 4)` | `(unique, 0x100007b9, 4), (unique, 0x100007bd, 4)` | SSA phi-node: merge values from multiple contro... |
| 867 | `0x51707a` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 868 | `0x51707d` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 869 | `0x517080` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 870 | `0x517080` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 871 | `0x517081` | **CBRANCH** | `` | `(ram, 0x516ea2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 872 | `0x5170ca` | **CALL** | `(unique, 0x100008e3, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 873 | `0x5170ca` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x5170ca` | **INDIRECT** | `(ram, 0x8cccd0, 4)` | `(ram, 0x8cccd0, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x5170ca` | **INDIRECT** | `(ram, 0x8cccd4, 4)` | `(ram, 0x8cccd4, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x5170ca` | **INDIRECT** | `(ram, 0x8cccd8, 4)` | `(ram, 0x8cccd8, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x5170ca` | **INDIRECT** | `(ram, 0x8cccdc, 4)` | `(ram, 0x8cccdc, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x5170ca` | **INDIRECT** | `(ram, 0x8ccce0, 4)` | `(ram, 0x8ccce0, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x5170ca` | **INDIRECT** | `(ram, 0x8ccce4, 4)` | `(ram, 0x8ccce4, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x5170ca` | **INDIRECT** | `(ram, 0x8ccce8, 4)` | `(ram, 0x8ccce8, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x5170ca` | **INDIRECT** | `(ram, 0x8cccec, 4)` | `(ram, 0x8cccec, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x5170ca` | **INDIRECT** | `(ram, 0x8cccf0, 4)` | `(ram, 0x8cccf0, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x5170ca` | **INDIRECT** | `(ram, 0x8cccf4, 4)` | `(ram, 0x8cccf4, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x5170ca` | **INDIRECT** | `(ram, 0x8cccf8, 4)` | `(ram, 0x8cccf8, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x5170ca` | **INDIRECT** | `(ram, 0x8cccfc, 4)` | `(ram, 0x8cccfc, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x5170ca` | **INDIRECT** | `(ram, 0x8ccd00, 4)` | `(ram, 0x8ccd00, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x5170ca` | **INDIRECT** | `(ram, 0x8ccd04, 4)` | `(ram, 0x8ccd04, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x5170ca` | **INDIRECT** | `(ram, 0x8ccd08, 4)` | `(ram, 0x8ccd08, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x5170ca` | **INDIRECT** | `(ram, 0xb6ec6c, 4)` | `(ram, 0xb6ec6c, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x5170ca` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x5170ca` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x5170ca` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x5170ca` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x1000038a, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x5170ca` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0x100001a8, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x5170ca` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100008e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 896 | `0x5170d3` | **INT2FLOAT** | `(unique, 0x100001ee, 4)` | `(unique, 0x100008e7, 4)` | P-code operation |
| 897 | `0x5170d3` | **CAST** | `(unique, 0x100008e7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 898 | `0x5170d8` | **FLOAT_MULT** | `(unique, 0x100001ea, 4)` | `(unique, 0x100001ee, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 899 | `0x5170e8` | **CALL** | `` | `(ram, 0x7ee1d0, 8), (ram, 0xc1703c, 4), (stack, 0xfffffff...` | Direct function call |
| 900 | `0x5170e8` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x5170e8` | **MULTIEQUAL** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (ram, 0x8ccb84, 4), (ram, 0x8ccb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 902 | `0x5170e8` | **INDIRECT** | `(ram, 0x8cccd0, 4)` | `(ram, 0x8cccd0, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x5170e8` | **MULTIEQUAL** | `(ram, 0x8cccd0, 4)` | `(ram, 0x8cccd0, 4), (ram, 0x8cccd0, 4), (ram, 0x8cccd0, 4...` | SSA phi-node: merge values from multiple contro... |
| 904 | `0x5170e8` | **INDIRECT** | `(ram, 0x8cccd4, 4)` | `(ram, 0x8cccd4, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x5170e8` | **MULTIEQUAL** | `(ram, 0x8cccd4, 4)` | `(ram, 0x8cccd4, 4), (ram, 0x8cccd4, 4), (ram, 0x8cccd4, 4...` | SSA phi-node: merge values from multiple contro... |
| 906 | `0x5170e8` | **INDIRECT** | `(ram, 0x8cccd8, 4)` | `(ram, 0x8cccd8, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x5170e8` | **MULTIEQUAL** | `(ram, 0x8cccd8, 4)` | `(ram, 0x8cccd8, 4), (ram, 0x8cccd8, 4), (ram, 0x8cccd8, 4...` | SSA phi-node: merge values from multiple contro... |
| 908 | `0x5170e8` | **INDIRECT** | `(ram, 0x8cccdc, 4)` | `(ram, 0x8cccdc, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x5170e8` | **MULTIEQUAL** | `(ram, 0x8cccdc, 4)` | `(ram, 0x8cccdc, 4), (ram, 0x8cccdc, 4), (ram, 0x8cccdc, 4...` | SSA phi-node: merge values from multiple contro... |
| 910 | `0x5170e8` | **INDIRECT** | `(ram, 0x8ccce0, 4)` | `(ram, 0x8ccce0, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x5170e8` | **MULTIEQUAL** | `(ram, 0x8ccce0, 4)` | `(ram, 0x8ccce0, 4), (ram, 0x8ccce0, 4), (ram, 0x8ccce0, 4...` | SSA phi-node: merge values from multiple contro... |
| 912 | `0x5170e8` | **INDIRECT** | `(ram, 0x8ccce4, 4)` | `(ram, 0x8ccce4, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x5170e8` | **MULTIEQUAL** | `(ram, 0x8ccce4, 4)` | `(ram, 0x8ccce4, 4), (ram, 0x8ccce4, 4), (ram, 0x8ccce4, 4...` | SSA phi-node: merge values from multiple contro... |
| 914 | `0x5170e8` | **INDIRECT** | `(ram, 0x8ccce8, 4)` | `(ram, 0x8ccce8, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x5170e8` | **MULTIEQUAL** | `(ram, 0x8ccce8, 4)` | `(ram, 0x8ccce8, 4), (ram, 0x8ccce8, 4), (ram, 0x8ccce8, 4...` | SSA phi-node: merge values from multiple contro... |
| 916 | `0x5170e8` | **INDIRECT** | `(ram, 0x8cccec, 4)` | `(ram, 0x8cccec, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x5170e8` | **MULTIEQUAL** | `(ram, 0x8cccec, 4)` | `(ram, 0x8cccec, 4), (ram, 0x8cccec, 4), (ram, 0x8cccec, 4...` | SSA phi-node: merge values from multiple contro... |
| 918 | `0x5170e8` | **INDIRECT** | `(ram, 0x8cccf0, 4)` | `(ram, 0x8cccf0, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x5170e8` | **MULTIEQUAL** | `(ram, 0x8cccf0, 4)` | `(ram, 0x8cccf0, 4), (ram, 0x8cccf0, 4), (ram, 0x8cccf0, 4...` | SSA phi-node: merge values from multiple contro... |
| 920 | `0x5170e8` | **INDIRECT** | `(ram, 0x8cccf4, 4)` | `(ram, 0x8cccf4, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x5170e8` | **MULTIEQUAL** | `(ram, 0x8cccf4, 4)` | `(ram, 0x8cccf4, 4), (ram, 0x8cccf4, 4), (ram, 0x8cccf4, 4...` | SSA phi-node: merge values from multiple contro... |
| 922 | `0x5170e8` | **INDIRECT** | `(ram, 0x8cccf8, 4)` | `(ram, 0x8cccf8, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x5170e8` | **MULTIEQUAL** | `(ram, 0x8cccf8, 4)` | `(ram, 0x8cccf8, 4), (ram, 0x8cccf8, 4), (ram, 0x8cccf8, 4...` | SSA phi-node: merge values from multiple contro... |
| 924 | `0x5170e8` | **INDIRECT** | `(ram, 0x8cccfc, 4)` | `(ram, 0x8cccfc, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x5170e8` | **MULTIEQUAL** | `(ram, 0x8cccfc, 4)` | `(ram, 0x8cccfc, 4), (ram, 0x8cccfc, 4), (ram, 0x8cccfc, 4...` | SSA phi-node: merge values from multiple contro... |
| 926 | `0x5170e8` | **INDIRECT** | `(ram, 0x8ccd00, 4)` | `(ram, 0x8ccd00, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x5170e8` | **MULTIEQUAL** | `(ram, 0x8ccd00, 4)` | `(ram, 0x8ccd00, 4), (ram, 0x8ccd00, 4), (ram, 0x8ccd00, 4...` | SSA phi-node: merge values from multiple contro... |
| 928 | `0x5170e8` | **INDIRECT** | `(ram, 0x8ccd04, 4)` | `(ram, 0x8ccd04, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x5170e8` | **MULTIEQUAL** | `(ram, 0x8ccd04, 4)` | `(ram, 0x8ccd04, 4), (ram, 0x8ccd04, 4), (ram, 0x8ccd04, 4...` | SSA phi-node: merge values from multiple contro... |
| 930 | `0x5170e8` | **INDIRECT** | `(ram, 0x8ccd08, 4)` | `(ram, 0x8ccd08, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x5170e8` | **MULTIEQUAL** | `(ram, 0x8ccd08, 4)` | `(ram, 0x8ccd08, 4), (ram, 0x8ccd08, 4), (ram, 0x8ccd08, 4...` | SSA phi-node: merge values from multiple contro... |
| 932 | `0x5170e8` | **INDIRECT** | `(ram, 0xb6ec6c, 4)` | `(ram, 0xb6ec6c, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x5170e8` | **MULTIEQUAL** | `(ram, 0xb6ec6c, 4)` | `(ram, 0xb6ec6c, 4), (ram, 0xb6ec6c, 4), (ram, 0xb6ec6c, 4...` | SSA phi-node: merge values from multiple contro... |
| 934 | `0x5170e8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x5170e8` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 936 | `0x5170e8` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x5170e8` | **MULTIEQUAL** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (ram, 0xb6f0f0, 4), (ram, 0xb6f0f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 938 | `0x5170e8` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x5170e8` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4...` | SSA phi-node: merge values from multiple contro... |
| 940 | `0x5170e8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x5170e8` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (register, 0x0, 4), (stack, 0xc, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 942 | `0x5170e8` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x5170e8` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 944 | `0x5170e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000789, 4), (unique, 0x100001ea, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 945 | `0x5170f5` | **INT_ADD** | `(unique, 0x1000091d, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 946 | `0x5170f5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 947 | `0x5170f5` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 948 | `0x5170f5` | **MULTIEQUAL** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (ram, 0x8ccb84, 4), (ram, 0x8ccb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 949 | `0x5170f5` | **MULTIEQUAL** | `(ram, 0x8cccd0, 4)` | `(ram, 0x8cccd0, 4), (ram, 0x8cccd0, 4), (ram, 0x8cccd0, 4...` | SSA phi-node: merge values from multiple contro... |
| 950 | `0x5170f5` | **MULTIEQUAL** | `(ram, 0x8cccd4, 4)` | `(ram, 0x8cccd4, 4), (ram, 0x8cccd4, 4), (ram, 0x8cccd4, 4...` | SSA phi-node: merge values from multiple contro... |
| 951 | `0x5170f5` | **MULTIEQUAL** | `(ram, 0x8cccd8, 4)` | `(ram, 0x8cccd8, 4), (ram, 0x8cccd8, 4), (ram, 0x8cccd8, 4...` | SSA phi-node: merge values from multiple contro... |
| 952 | `0x5170f5` | **MULTIEQUAL** | `(ram, 0x8cccdc, 4)` | `(ram, 0x8cccdc, 4), (ram, 0x8cccdc, 4), (ram, 0x8cccdc, 4...` | SSA phi-node: merge values from multiple contro... |
| 953 | `0x5170f5` | **MULTIEQUAL** | `(ram, 0x8ccce0, 4)` | `(ram, 0x8ccce0, 4), (ram, 0x8ccce0, 4), (ram, 0x8ccce0, 4...` | SSA phi-node: merge values from multiple contro... |
| 954 | `0x5170f5` | **MULTIEQUAL** | `(ram, 0x8ccce4, 4)` | `(ram, 0x8ccce4, 4), (ram, 0x8ccce4, 4), (ram, 0x8ccce4, 4...` | SSA phi-node: merge values from multiple contro... |
| 955 | `0x5170f5` | **MULTIEQUAL** | `(ram, 0x8ccce8, 4)` | `(ram, 0x8ccce8, 4), (ram, 0x8ccce8, 4), (ram, 0x8ccce8, 4...` | SSA phi-node: merge values from multiple contro... |
| 956 | `0x5170f5` | **MULTIEQUAL** | `(ram, 0x8cccec, 4)` | `(ram, 0x8cccec, 4), (ram, 0x8cccec, 4), (ram, 0x8cccec, 4...` | SSA phi-node: merge values from multiple contro... |
| 957 | `0x5170f5` | **MULTIEQUAL** | `(ram, 0x8cccf0, 4)` | `(ram, 0x8cccf0, 4), (ram, 0x8cccf0, 4), (ram, 0x8cccf0, 4...` | SSA phi-node: merge values from multiple contro... |
| 958 | `0x5170f5` | **MULTIEQUAL** | `(ram, 0x8cccf4, 4)` | `(ram, 0x8cccf4, 4), (ram, 0x8cccf4, 4), (ram, 0x8cccf4, 4...` | SSA phi-node: merge values from multiple contro... |
| 959 | `0x5170f5` | **MULTIEQUAL** | `(ram, 0x8cccf8, 4)` | `(ram, 0x8cccf8, 4), (ram, 0x8cccf8, 4), (ram, 0x8cccf8, 4...` | SSA phi-node: merge values from multiple contro... |
| 960 | `0x5170f5` | **MULTIEQUAL** | `(ram, 0x8cccfc, 4)` | `(ram, 0x8cccfc, 4), (ram, 0x8cccfc, 4), (ram, 0x8cccfc, 4...` | SSA phi-node: merge values from multiple contro... |
| 961 | `0x5170f5` | **MULTIEQUAL** | `(ram, 0x8ccd00, 4)` | `(ram, 0x8ccd00, 4), (ram, 0x8ccd00, 4), (ram, 0x8ccd00, 4...` | SSA phi-node: merge values from multiple contro... |
| 962 | `0x5170f5` | **MULTIEQUAL** | `(ram, 0x8ccd04, 4)` | `(ram, 0x8ccd04, 4), (ram, 0x8ccd04, 4), (ram, 0x8ccd04, 4...` | SSA phi-node: merge values from multiple contro... |
| 963 | `0x5170f5` | **MULTIEQUAL** | `(ram, 0x8ccd08, 4)` | `(ram, 0x8ccd08, 4), (ram, 0x8ccd08, 4), (ram, 0x8ccd08, 4...` | SSA phi-node: merge values from multiple contro... |
| 964 | `0x5170f5` | **MULTIEQUAL** | `(ram, 0xb6ec6c, 4)` | `(ram, 0xb6ec6c, 4), (ram, 0xb6ec6c, 4), (ram, 0xb6ec6c, 4...` | SSA phi-node: merge values from multiple contro... |
| 965 | `0x5170f5` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 966 | `0x5170f5` | **MULTIEQUAL** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (ram, 0xb6f0f0, 4), (ram, 0xb6f0f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 967 | `0x5170f5` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4...` | SSA phi-node: merge values from multiple contro... |
| 968 | `0x5170f5` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 969 | `0x5170f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000091d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 970 | `0x5170f9` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 971 | `0x5170ff` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 972 | `0x517104` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x304, 4)` | Integer addition |
| 973 | `0x517104` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 974 | `0x51710d` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x497423f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 975 | `0x517115` | **CALL** | `` | `(ram, 0x4154a0, 8), (unique, 0x10000775, 4), (unique, 0x7...` | Direct function call |
| 976 | `0x517115` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x517115` | **INDIRECT** | `(ram, 0x8cccd0, 4)` | `(ram, 0x8cccd0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x517115` | **INDIRECT** | `(ram, 0x8cccd4, 4)` | `(ram, 0x8cccd4, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x517115` | **INDIRECT** | `(ram, 0x8cccd8, 4)` | `(ram, 0x8cccd8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x517115` | **INDIRECT** | `(ram, 0x8cccdc, 4)` | `(ram, 0x8cccdc, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x517115` | **INDIRECT** | `(ram, 0x8ccce0, 4)` | `(ram, 0x8ccce0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x517115` | **INDIRECT** | `(ram, 0x8ccce4, 4)` | `(ram, 0x8ccce4, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x517115` | **INDIRECT** | `(ram, 0x8ccce8, 4)` | `(ram, 0x8ccce8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x517115` | **INDIRECT** | `(ram, 0x8cccec, 4)` | `(ram, 0x8cccec, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x517115` | **INDIRECT** | `(ram, 0x8cccf0, 4)` | `(ram, 0x8cccf0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x517115` | **INDIRECT** | `(ram, 0x8cccf4, 4)` | `(ram, 0x8cccf4, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x517115` | **INDIRECT** | `(ram, 0x8cccf8, 4)` | `(ram, 0x8cccf8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x517115` | **INDIRECT** | `(ram, 0x8cccfc, 4)` | `(ram, 0x8cccfc, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x517115` | **INDIRECT** | `(ram, 0x8ccd00, 4)` | `(ram, 0x8ccd00, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x517115` | **INDIRECT** | `(ram, 0x8ccd04, 4)` | `(ram, 0x8ccd04, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x517115` | **INDIRECT** | `(ram, 0x8ccd08, 4)` | `(ram, 0x8ccd08, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x517115` | **INDIRECT** | `(ram, 0xb6ec6c, 4)` | `(ram, 0xb6ec6c, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x517115` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x517115` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x517115` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x517115` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x517115` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 998 | `0x517123` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 999 | `0x517123` | **COPY** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4)` | Direct copy/assignment of a value |
| 1000 | `0x517123` | **COPY** | `(ram, 0x8cccd0, 4)` | `(ram, 0x8cccd0, 4)` | Direct copy/assignment of a value |
| 1001 | `0x517123` | **COPY** | `(ram, 0x8cccd4, 4)` | `(ram, 0x8cccd4, 4)` | Direct copy/assignment of a value |
| 1002 | `0x517123` | **COPY** | `(ram, 0x8cccd8, 4)` | `(ram, 0x8cccd8, 4)` | Direct copy/assignment of a value |
| 1003 | `0x517123` | **COPY** | `(ram, 0x8cccdc, 4)` | `(ram, 0x8cccdc, 4)` | Direct copy/assignment of a value |
| 1004 | `0x517123` | **COPY** | `(ram, 0x8ccce0, 4)` | `(ram, 0x8ccce0, 4)` | Direct copy/assignment of a value |
| 1005 | `0x517123` | **COPY** | `(ram, 0x8ccce4, 4)` | `(ram, 0x8ccce4, 4)` | Direct copy/assignment of a value |
| 1006 | `0x517123` | **COPY** | `(ram, 0x8ccce8, 4)` | `(ram, 0x8ccce8, 4)` | Direct copy/assignment of a value |
| 1007 | `0x517123` | **COPY** | `(ram, 0x8cccec, 4)` | `(ram, 0x8cccec, 4)` | Direct copy/assignment of a value |
| 1008 | `0x517123` | **COPY** | `(ram, 0x8cccf0, 4)` | `(ram, 0x8cccf0, 4)` | Direct copy/assignment of a value |
| 1009 | `0x517123` | **COPY** | `(ram, 0x8cccf4, 4)` | `(ram, 0x8cccf4, 4)` | Direct copy/assignment of a value |
| 1010 | `0x517123` | **COPY** | `(ram, 0x8cccf8, 4)` | `(ram, 0x8cccf8, 4)` | Direct copy/assignment of a value |
| 1011 | `0x517123` | **COPY** | `(ram, 0x8cccfc, 4)` | `(ram, 0x8cccfc, 4)` | Direct copy/assignment of a value |
| 1012 | `0x517123` | **COPY** | `(ram, 0x8ccd00, 4)` | `(ram, 0x8ccd00, 4)` | Direct copy/assignment of a value |
| 1013 | `0x517123` | **COPY** | `(ram, 0x8ccd04, 4)` | `(ram, 0x8ccd04, 4)` | Direct copy/assignment of a value |
| 1014 | `0x517123` | **COPY** | `(ram, 0x8ccd08, 4)` | `(ram, 0x8ccd08, 4)` | Direct copy/assignment of a value |
| 1015 | `0x517123` | **COPY** | `(ram, 0xb6ec6c, 4)` | `(ram, 0xb6ec6c, 4)` | Direct copy/assignment of a value |
| 1016 | `0x517123` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 1017 | `0x517123` | **COPY** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4)` | Direct copy/assignment of a value |
| 1018 | `0x517123` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **FLOAT2FLOAT** | P-code operation |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_ABS** | Floating-point absolute value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |