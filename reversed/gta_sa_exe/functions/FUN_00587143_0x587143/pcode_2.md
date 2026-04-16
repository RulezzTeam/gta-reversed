_Part 2 of 2_ | [Previous part](pcode.md)

---

| 797 | `0x5878a1` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x5878a1` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x5878a1` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x5878a1` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x5878a1` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x5878a1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x5878a1` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x5878a1` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x5878a1` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x5878a1` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x5878a1` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x5878a1` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x5878a1` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x5878a1` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x5878a1` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x5878a1` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x5878a1` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x5878a1` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 815 | `0x5878a9` | **BRANCH** | `` | `(ram, 0x587b84, 1)` | Unconditional jump to target address |
| | | | | | |
| 816 | `0x5878ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 817 | `0x5878b0` | **CBRANCH** | `` | `(ram, 0x587b02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 818 | `0x5878b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67a1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 819 | `0x5878b8` | **CBRANCH** | `` | `(ram, 0x587959, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 820 | `0x5878c2` | **FLOAT_MULT** | `(unique, 0x10000301, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | Floating-point multiplication |
| | | | | | |
| 821 | `0x5878ca` | **FLOAT_MULT** | `(unique, 0x10000319, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | Floating-point multiplication |
| | | | | | |
| 822 | `0x5878ce` | **FLOAT_ADD** | `(unique, 0x10000309, 4)` | `(unique, 0x10000319, 4), (unique, 0x10000301, 4)` | Floating-point addition |
| | | | | | |
| 823 | `0x5878d0` | **FLOAT_SQRT** | `(unique, 0x10000311, 4)` | `(unique, 0x10000309, 4)` | Floating-point square root |
| | | | | | |
| 824 | `0x5878d2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000311, 4), (const, 0x3f666666, 4)` | Floating-point less-than |
| | | | | | |
| 825 | `0x5878dd` | **CBRANCH** | `` | `(ram, 0x587959, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 826 | `0x5878e3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x18, 4), (const, 0x43fa0000, 4)` | Floating-point less-than |
| | | | | | |
| 827 | `0x5878ee` | **CBRANCH** | `` | `(ram, 0x587959, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 828 | `0x587908` | **CALL** | `(unique, 0x1000065b, 4)` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 829 | `0x587908` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x587908` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x587908` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x587908` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x587908` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x587908` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x587908` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x587908` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x587908` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x587908` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x587908` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x587908` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x587908` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x587908` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x587908` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x587908` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x587908` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x587908` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x587908` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x587908` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x587908` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x587908` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x587908` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x587908` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000065b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 853 | `0x587913` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 854 | `0x587922` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (unique, 0x17200, 4)` | Direct function call |
| 855 | `0x587922` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x587922` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x587922` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x587922` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x587922` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x587922` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x587922` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x587922` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x587922` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x587922` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x587922` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x587922` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x587922` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x587922` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x587922` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x587922` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x587922` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x587922` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x587922` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x587922` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x587922` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x587922` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x587922` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x996, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 878 | `0x58793a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 879 | `0x58793a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x58793a` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x58793a` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x58793a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x58793a` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x58793a` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x58793a` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x58793a` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x58793a` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x58793a` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x58793a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x58793a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x58793a` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x58793a` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x58793a` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x58793a` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x58793a` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x58793a` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x58793a` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x58793a` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x58793a` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x58793a` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x58793a` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 902 | `0x587951` | **CALL** | `` | `(ram, 0x584850, 8), (unique, 0x100005d8, 4), (stack, 0x34...` | Direct function call |
| 903 | `0x587951` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x587951` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x587951` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x587951` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x587951` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x587951` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x587951` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x587951` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x587951` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x587951` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x587951` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x587951` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x587951` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x587951` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x587951` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x587951` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x587951` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x587951` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x587951` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x587951` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x587951` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x587951` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x587951` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x587951` | **PTRSUB** | `(unique, 0x100005d8, 4)` | `(const, 0x0, 4), (const, 0xbaa330, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 927 | `0x587959` | **INT_ADD** | `(unique, 0x10000663, 4)` | `(unique, 0x1000065f, 4), (register, 0x1c, 4)` | Integer addition |
| 928 | `0x587959` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 929 | `0x587959` | **MULTIEQUAL** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (ram, 0xa444a2, 1), (ram, 0xa444a2, 1...` | SSA phi-node: merge values from multiple contro... |
| 930 | `0x587959` | **MULTIEQUAL** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (ram, 0xa444a3, 1), (ram, 0xa444a3, 1...` | SSA phi-node: merge values from multiple contro... |
| 931 | `0x587959` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 932 | `0x587959` | **MULTIEQUAL** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (ram, 0xba678f, 1), (ram, 0xba678f, 1...` | SSA phi-node: merge values from multiple contro... |
| 933 | `0x587959` | **MULTIEQUAL** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (ram, 0xba67a1, 1), (ram, 0xba67a1, 1...` | SSA phi-node: merge values from multiple contro... |
| 934 | `0x587959` | **MULTIEQUAL** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (ram, 0xba8300, 1), (ram, 0xba8300, 1...` | SSA phi-node: merge values from multiple contro... |
| 935 | `0x587959` | **MULTIEQUAL** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (ram, 0xba8310, 4), (ram, 0xba8310, 4...` | SSA phi-node: merge values from multiple contro... |
| 936 | `0x587959` | **MULTIEQUAL** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (ram, 0xba8314, 4), (ram, 0xba8314, 4...` | SSA phi-node: merge values from multiple contro... |
| 937 | `0x587959` | **MULTIEQUAL** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (ram, 0xbaa370, 1), (ram, 0xbaa370, 1...` | SSA phi-node: merge values from multiple contro... |
| 938 | `0x587959` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 939 | `0x587959` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 940 | `0x587959` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 941 | `0x587959` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 942 | `0x587959` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 943 | `0x587959` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 944 | `0x587959` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 945 | `0x587959` | **MULTIEQUAL** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (stack, 0x54, 1), (stack, 0x54, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 946 | `0x587959` | **PTRSUB** | `(unique, 0x10000598, 4)` | `(const, 0x0, 4), (const, 0xba86f8, 4)` | Pointer subtraction or struct field offset access |
| 947 | `0x587959` | **CAST** | `(unique, 0x1000065f, 4)` | `(unique, 0x10000598, 4)` | Type cast without changing bit representation |
| 948 | `0x587959` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000663, 4)` | Type cast without changing bit representation |
| | | | | | |
| 949 | `0x58795f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 950 | `0x587961` | **INT_ADD** | `(unique, 0x1000066b, 4)` | `(unique, 0x10000667, 4), (register, 0x1c, 4)` | Integer addition |
| 951 | `0x587961` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 952 | `0x587961` | **PTRSUB** | `(unique, 0x1000059c, 4)` | `(const, 0x0, 4), (const, 0xba86fc, 4)` | Pointer subtraction or struct field offset access |
| 953 | `0x587961` | **CAST** | `(unique, 0x10000667, 4)` | `(unique, 0x1000059c, 4)` | Type cast without changing bit representation |
| 954 | `0x587961` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 955 | `0x587964` | **INT_ADD** | `(unique, 0x10000673, 4)` | `(unique, 0x1000066f, 4), (register, 0x1c, 4)` | Integer addition |
| 956 | `0x587964` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 957 | `0x587964` | **PTRSUB** | `(unique, 0x100005a0, 4)` | `(const, 0x0, 4), (const, 0xba8700, 4)` | Pointer subtraction or struct field offset access |
| 958 | `0x587964` | **CAST** | `(unique, 0x1000066f, 4)` | `(unique, 0x100005a0, 4)` | Type cast without changing bit representation |
| 959 | `0x587964` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000673, 4)` | Type cast without changing bit representation |
| | | | | | |
| 960 | `0x587973` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 961 | `0x587977` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 962 | `0x587985` | **CALL** | `` | `(ram, 0x583530, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 963 | `0x587985` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x587985` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x587985` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x587985` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x587985` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x587985` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x587985` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x587985` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x587985` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x587985` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x587985` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x587985` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0x17200, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x587985` | **INDIRECT** | `(stack, 0x24, 4)` | `(unique, 0x17200, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x587985` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x587985` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x587985` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x587985` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x587985` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x587985` | **INDIRECT** | `(stack, 0x40, 4)` | `(unique, 0x10000637, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x587985` | **INDIRECT** | `(stack, 0x44, 4)` | `(unique, 0x1000063b, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x587985` | **INDIRECT** | `(stack, 0x48, 4)` | `(unique, 0x17200, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x587985` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x587985` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x587985` | **COPY** | `(unique, 0x10000637, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 987 | `0x587985` | **COPY** | `(unique, 0x1000063b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 988 | `0x58798a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 989 | `0x58798f` | **CALL** | `` | `(ram, 0x5832f0, 8), (unique, 0x7600, 4)` | Direct function call |
| 990 | `0x58798f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x58798f` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x58798f` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x58798f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x58798f` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x58798f` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x58798f` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x58798f` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x58798f` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x58798f` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x58798f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x58798f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x58798f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x58798f` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x58798f` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x58798f` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x58798f` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x58798f` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x58798f` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x58798f` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x58798f` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x58798f` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x58798f` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1013 | `0x587996` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1014 | `0x58799a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1015 | `0x5879a0` | **CALL** | `` | `(ram, 0x583480, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 1016 | `0x5879a0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x5879a0` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x5879a0` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x5879a0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x5879a0` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x5879a0` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x5879a0` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x5879a0` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x5879a0` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x5879a0` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x5879a0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x5879a0` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x5879a0` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x5879a0` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x5879a0` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x5879a0` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x5879a0` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x5879a0` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x5879a0` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x5879a0` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x5879a0` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x5879a0` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x5879a0` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1039 | `0x5879ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67a1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1040 | `0x5879af` | **CBRANCH** | `` | `(ram, 0x587a5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1041 | `0x5879ba` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xba8300, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1042 | `0x5879bd` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 1043 | `0x5879c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba8300, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1044 | `0x5879c2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000058c, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1045 | `0x5879c2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000067f, 4)` | Load value from memory address |
| 1046 | `0x5879c2` | **PTRSUB** | `(unique, 0x1000058c, 4)` | `(const, 0x0, 4), (const, 0x8d06e8, 4)` | Pointer subtraction or struct field offset access |
| 1047 | `0x5879c2` | **CAST** | `(unique, 0x1000067f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1048 | `0x5879cc` | **CBRANCH** | `` | `(ram, 0x5879dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1049 | `0x5879d2` | **FLOAT_SUB** | `(unique, 0x10000396, 4)` | `(unique, 0xa900, 4), (const, 0x42b40000, 4)` | Floating-point subtraction |
| | | | | | |
| 1050 | `0x5879dc` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(unique, 0xa900, 4), (unique, 0x10000396, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1051 | `0x5879f4` | **CALL** | `(unique, 0x10000683, 4)` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 1052 | `0x5879f4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x5879f4` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x5879f4` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x5879f4` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x5879f4` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x5879f4` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x5879f4` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x5879f4` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x5879f4` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x5879f4` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x5879f4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x5879f4` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x5879f4` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x5879f4` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x5879f4` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x5879f4` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x5879f4` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x5879f4` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x5879f4` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x5879f4` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x5879f4` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x5879f4` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x5879f4` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x5879f4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000683, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1076 | `0x5879ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1077 | `0x587a0e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (unique, 0x17200, 4)` | Direct function call |
| 1078 | `0x587a0e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x587a0e` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x587a0e` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x587a0e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x587a0e` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x587a0e` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x587a0e` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x587a0e` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x587a0e` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x587a0e` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x587a0e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x587a0e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x587a0e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x587a0e` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x587a0e` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x587a0e` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x587a0e` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x587a0e` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x587a0e` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x587a0e` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x587a0e` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x587a0e` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x587a0e` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1101 | `0x587a26` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 1102 | `0x587a26` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x587a26` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x587a26` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x587a26` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x587a26` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x587a26` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x587a26` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x587a26` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x587a26` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x587a26` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x587a26` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x587a26` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x587a26` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x587a26` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x587a26` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x587a26` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x587a26` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x587a26` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x587a26` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x587a26` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x587a26` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x587a26` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x587a26` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1125 | `0x587a2f` | **FLOAT_MULT** | `(unique, 0x100003c6, 4)` | `(stack, 0x14, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| | | | | | |
| 1126 | `0x587a49` | **CALL** | `` | `(ram, 0x584850, 8), (unique, 0x100005dc, 4), (stack, 0x34...` | Direct function call |
| 1127 | `0x587a49` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x587a49` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x587a49` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x587a49` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x587a49` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x587a49` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x587a49` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x587a49` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x587a49` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x587a49` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x587a49` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x587a49` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x587a49` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x587a49` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x587a49` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x587a49` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x587a49` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x587a49` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x587a49` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x587a49` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x587a49` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x587a49` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x587a49` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x587a49` | **PTRSUB** | `(unique, 0x100005dc, 4)` | `(const, 0x0, 4), (const, 0xbaa334, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1151 | `0x587a52` | **CALL** | `` | `(ram, 0x5859f0, 8), (const, 0x0, 4), (const, 0x39, 4)` | Direct function call |
| 1152 | `0x587a52` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x587a52` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x587a52` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x587a52` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x587a52` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x587a52` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x587a52` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x587a52` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x587a52` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x587a52` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x587a52` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x587a52` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x587a52` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x587a52` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x587a52` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x587a52` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x587a52` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x587a52` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x587a52` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x587a52` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x587a52` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x587a52` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x587a52` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1175 | `0x587a5a` | **BRANCH** | `` | `(ram, 0x587b84, 1)` | Unconditional jump to target address |
| | | | | | |
| 1176 | `0x587a64` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa370, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1177 | `0x587a66` | **CBRANCH** | `` | `(ram, 0x587be1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1178 | `0x587a84` | **CALL** | `(unique, 0x10000677, 4)` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 1179 | `0x587a84` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x587a84` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x587a84` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x587a84` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x587a84` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x587a84` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x587a84` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x587a84` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x587a84` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x587a84` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x587a84` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x587a84` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x587a84` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x587a84` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x587a84` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x587a84` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x587a84` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x587a84` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x587a84` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x587a84` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x587a84` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x587a84` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x587a84` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x587a84` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000677, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1203 | `0x587a8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1204 | `0x587a9e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (unique, 0x17200, 4)` | Direct function call |
| 1205 | `0x587a9e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x587a9e` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x587a9e` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x587a9e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x587a9e` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x587a9e` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x587a9e` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x587a9e` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x587a9e` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x587a9e` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x587a9e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x587a9e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x587a9e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x587a9e` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x587a9e` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x587a9e` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x587a9e` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x587a9e` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x587a9e` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x587a9e` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x587a9e` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x587a9e` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x587a9e` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0xb46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1228 | `0x587ab6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 1229 | `0x587ab6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x587ab6` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x587ab6` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x587ab6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x587ab6` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x587ab6` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x587ab6` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x587ab6` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x587ab6` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x587ab6` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x587ab6` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x587ab6` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x587ab6` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x587ab6` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x587ab6` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x587ab6` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x587ab6` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x587ab6` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x587ab6` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x587ab6` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x587ab6` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x587ab6` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x587ab6` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0xb5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1252 | `0x587ac5` | **FLOAT_NEG** | `(unique, 0x10000552, 4)` | `(ram, 0xba8310, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1253 | `0x587ac8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xba8300, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1254 | `0x587acf` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 1255 | `0x587ad7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000590, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1256 | `0x587ad7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000067b, 4)` | Load value from memory address |
| 1257 | `0x587ad7` | **PTRSUB** | `(unique, 0x10000590, 4)` | `(const, 0x0, 4), (const, 0x8d06e8, 4)` | Pointer subtraction or struct field offset access |
| 1258 | `0x587ad7` | **CAST** | `(unique, 0x1000067b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1259 | `0x587add` | **FLOAT_SUB** | `(unique, 0x10000562, 4)` | `(unique, 0xa900, 4), (const, 0x42b40000, 4)` | Floating-point subtraction |
| | | | | | |
| 1260 | `0x587ae3` | **FLOAT_MULT** | `(unique, 0x1000055a, 4)` | `(unique, 0x10000562, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| | | | | | |
| 1261 | `0x587ae9` | **FLOAT_SUB** | `(unique, 0x10000556, 4)` | `(unique, 0x10000552, 4), (unique, 0x1000055a, 4)` | Floating-point subtraction |
| | | | | | |
| 1262 | `0x587af5` | **CALL** | `` | `(ram, 0x584850, 8), (unique, 0x100005e0, 4), (stack, 0x34...` | Direct function call |
| 1263 | `0x587af5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x587af5` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x587af5` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x587af5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x587af5` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x587af5` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x587af5` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x587af5` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x587af5` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x587af5` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x587af5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x587af5` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x587af5` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x587af5` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x587af5` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x587af5` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x587af5` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x587af5` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x587af5` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x587af5` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x587af5` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x587af5` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x587af5` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x587af5` | **PTRSUB** | `(unique, 0x100005e0, 4)` | `(const, 0x0, 4), (const, 0xbaa334, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1287 | `0x587afd` | **BRANCH** | `` | `(ram, 0x587b84, 1)` | Unconditional jump to target address |
| | | | | | |
| 1288 | `0x587b06` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1289 | `0x587b11` | **CALL** | `` | `(ram, 0x56e400, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 1290 | `0x587b11` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x587b11` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x587b11` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x587b11` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x587b11` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x587b11` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x587b11` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x587b11` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x587b11` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x587b11` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x587b11` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x587b11` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x587b11` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x587b11` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x587b11` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x587b11` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x587b11` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x587b11` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x587b11` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x587b11` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x587b11` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x587b11` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x587b11` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1313 | `0x587b1a` | **FLOAT_SUB** | `(unique, 0x10000572, 4)` | `(unique, 0x10000633, 4), (ram, 0x858ca0, 4)` | Floating-point subtraction |
| | | | | | |
| 1314 | `0x587b29` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000572, 4), (stack, 0x30, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1315 | `0x587b2c` | **CBRANCH** | `` | `(ram, 0x587b35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1316 | `0x587b2e` | **COPY** | `(stack, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1317 | `0x587b33` | **BRANCH** | `` | `(ram, 0x587b54, 1)` | Unconditional jump to target address |
| | | | | | |
| 1318 | `0x587b39` | **COPY** | `(stack, 0x14, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1319 | `0x587b3e` | **FLOAT_ADD** | `(unique, 0x10000442, 4)` | `(unique, 0x10000633, 4), (const, 0x40800000, 4)` | Floating-point addition |
| | | | | | |
| 1320 | `0x587b44` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x30, 4), (unique, 0x10000442, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1321 | `0x587b4d` | **CBRANCH** | `` | `(ram, 0x587b54, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1322 | `0x587b4f` | **COPY** | `(stack, 0x14, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1323 | `0x587b54` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1324 | `0x587b59` | **INT_ADD** | `(unique, 0x10000657, 4)` | `(unique, 0x10000653, 4), (register, 0x1c, 4)` | Integer addition |
| 1325 | `0x587b59` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1326 | `0x587b59` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1327 | `0x587b59` | **PTRSUB** | `(unique, 0x100005ac, 4)` | `(const, 0x0, 4), (const, 0xba870c, 4)` | Pointer subtraction or struct field offset access |
| 1328 | `0x587b59` | **CAST** | `(unique, 0x10000653, 4)` | `(unique, 0x100005ac, 4)` | Type cast without changing bit representation |
| 1329 | `0x587b59` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000657, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1330 | `0x587b63` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1331 | `0x587b6d` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1332 | `0x587b75` | **INT_RIGHT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1333 | `0x587b7c` | **CALL** | `` | `(ram, 0x584070, 8), (stack, 0x34, 4), (stack, 0x38, 4), (...` | Direct function call |
| 1334 | `0x587b7c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x587b7c` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x587b7c` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x587b7c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x587b7c` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x587b7c` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x587b7c` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x587b7c` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x587b7c` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x587b7c` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x587b7c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x587b7c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x587b7c` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x587b7c` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x587b7c` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x587b7c` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x587b7c` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x587b7c` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x587b7c` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x587b7c` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x587b7c` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x587b7c` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x587b7c` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1357 | `0x587b84` | **CALL** | `` | `(ram, 0x401418, 8)` | Direct function call |
| 1358 | `0x587b84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1359 | `0x587b84` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x587b84` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1361 | `0x587b84` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1362 | `0x587b84` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x587b84` | **COPY** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1)` | Direct copy/assignment of a value |
| 1364 | `0x587b84` | **MULTIEQUAL** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (ram, 0xa444a2, 1), (ram, 0xa444a2, 1...` | SSA phi-node: merge values from multiple contro... |
| 1365 | `0x587b84` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x587b84` | **COPY** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1)` | Direct copy/assignment of a value |
| 1367 | `0x587b84` | **MULTIEQUAL** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (ram, 0xa444a3, 1), (ram, 0xa444a3, 1...` | SSA phi-node: merge values from multiple contro... |
| 1368 | `0x587b84` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x587b84` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 1370 | `0x587b84` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 1371 | `0x587b84` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x587b84` | **COPY** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1)` | Direct copy/assignment of a value |
| 1373 | `0x587b84` | **MULTIEQUAL** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (ram, 0xba678f, 1), (ram, 0xba678f, 1...` | SSA phi-node: merge values from multiple contro... |
| 1374 | `0x587b84` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x587b84` | **COPY** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1)` | Direct copy/assignment of a value |
| 1376 | `0x587b84` | **MULTIEQUAL** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (ram, 0xba67a1, 1), (ram, 0xba67a1, 1...` | SSA phi-node: merge values from multiple contro... |
| 1377 | `0x587b84` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x587b84` | **COPY** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1)` | Direct copy/assignment of a value |
| 1379 | `0x587b84` | **MULTIEQUAL** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (ram, 0xba8300, 1), (ram, 0xba8300, 1...` | SSA phi-node: merge values from multiple contro... |
| 1380 | `0x587b84` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x587b84` | **COPY** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4)` | Direct copy/assignment of a value |
| 1382 | `0x587b84` | **MULTIEQUAL** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (ram, 0xba8310, 4), (ram, 0xba8310, 4...` | SSA phi-node: merge values from multiple contro... |
| 1383 | `0x587b84` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x587b84` | **COPY** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4)` | Direct copy/assignment of a value |
| 1385 | `0x587b84` | **MULTIEQUAL** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (ram, 0xba8314, 4), (ram, 0xba8314, 4...` | SSA phi-node: merge values from multiple contro... |
| 1386 | `0x587b84` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x587b84` | **COPY** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1)` | Direct copy/assignment of a value |
| 1388 | `0x587b84` | **MULTIEQUAL** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (ram, 0xbaa370, 1), (ram, 0xbaa370, 1...` | SSA phi-node: merge values from multiple contro... |
| 1389 | `0x587b84` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x587b84` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 1391 | `0x587b84` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 1392 | `0x587b84` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x587b84` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1394 | `0x587b84` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x587b84` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1396 | `0x587b84` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x587b84` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1398 | `0x587b84` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x587b84` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1400 | `0x587b84` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x587b84` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1402 | `0x587b84` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x587b84` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1404 | `0x587b84` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x587b84` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1406 | `0x587b84` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x587b84` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1408 | `0x587b84` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x587b84` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1410 | `0x587b84` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x587b84` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1412 | `0x587b84` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x587b84` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1414 | `0x587b84` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x587b84` | **MULTIEQUAL** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (stack, 0x54, 1), (stack, 0x54, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1416 | `0x587b8d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1417 | `0x587b8f` | **CBRANCH** | `` | `(ram, 0x587be1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1418 | `0x587b91` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1419 | `0x587b93` | **CBRANCH** | `` | `(ram, 0x587be1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1420 | `0x587b9c` | **CALL** | `` | `(ram, 0x5859f0, 8), (const, 0x1, 4), (stack, 0x50, 4)` | Direct function call |
| 1421 | `0x587b9c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x587b9c` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x587b9c` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x587b9c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x587b9c` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x587b9c` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x587b9c` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x587b9c` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x587b9c` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x587b9c` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x587b9c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x587b9c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x587b9c` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x587b9c` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x587b9c` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x587b9c` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x587b9c` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x587b9c` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x587b9c` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x587b9c` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x587b9c` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x587b9c` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x587b9c` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1444 | `0x587bab` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1445 | `0x587bab` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1446 | `0x587bab` | **COPY** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1)` | Direct copy/assignment of a value |
| 1447 | `0x587bab` | **COPY** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1)` | Direct copy/assignment of a value |
| 1448 | `0x587bab` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 1449 | `0x587bab` | **COPY** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1)` | Direct copy/assignment of a value |
| 1450 | `0x587bab` | **COPY** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1)` | Direct copy/assignment of a value |
| 1451 | `0x587bab` | **COPY** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1)` | Direct copy/assignment of a value |
| 1452 | `0x587bab` | **COPY** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4)` | Direct copy/assignment of a value |
| 1453 | `0x587bab` | **COPY** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4)` | Direct copy/assignment of a value |
| 1454 | `0x587bab` | **COPY** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1)` | Direct copy/assignment of a value |
| 1455 | `0x587bab` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1456 | `0x587bac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1457 | `0x587bae` | **CBRANCH** | `` | `(ram, 0x587be1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1458 | `0x587bb5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x583af0, 8), (stack, 0x50, 4)` | Direct function call |
| 1459 | `0x587bb5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x587bb5` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0xd24, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x587bb5` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0xd24, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x587bb5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xd24, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x587bb5` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0xd24, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x587bb5` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0xd24, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x587bb5` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0xd24, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x587bb5` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x587bb5` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x587bb5` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0xd24, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x587bb5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x587bb5` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x587bb5` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x587bb5` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x587bb5` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x587bb5` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x587bb5` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x587bb5` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x587bb5` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x587bb5` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x587bb5` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x587bb5` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x587bb5` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0xd24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1482 | `0x587bbd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1483 | `0x587bbf` | **CBRANCH** | `` | `(ram, 0x587be1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1484 | `0x587bc1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005b8, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1485 | `0x587bc1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1486 | `0x587bc1` | **INT_SEXT** | `(register, 0x0, 2)` | `(unique, 0x10000652, 1)` | Sign-extend integer to a larger bit-width |
| 1487 | `0x587bc1` | **PTRSUB** | `(unique, 0x100005b8, 4)` | `(const, 0x0, 4), (const, 0xba8714, 4)` | Pointer subtraction or struct field offset access |
| 1488 | `0x587bc1` | **CAST** | `(unique, 0x10000652, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 1489 | `0x587bd9` | **CALL** | `` | `(ram, 0x585ff0, 8), (register, 0x0, 2), (stack, 0x34, 4),...` | Direct function call |
| 1490 | `0x587bd9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x587bd9` | **INDIRECT** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x587bd9` | **INDIRECT** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x587bd9` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x587bd9` | **INDIRECT** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x587bd9` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x587bd9` | **INDIRECT** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x587bd9` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x587bd9` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x587bd9` | **INDIRECT** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x587bd9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x587bd9` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x587bd9` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x587bd9` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x587bd9` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x587bd9` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x587bd9` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x587bd9` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x587bd9` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x587bd9` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x587bd9` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x587bd9` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x587bd9` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0xd4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1513 | `0x587be1` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1514 | `0x587be1` | **MULTIEQUAL** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1), (ram, 0xa444a2, 1), (ram, 0xa444a2, 1...` | SSA phi-node: merge values from multiple contro... |
| 1515 | `0x587be1` | **MULTIEQUAL** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1), (ram, 0xa444a3, 1), (ram, 0xa444a3, 1...` | SSA phi-node: merge values from multiple contro... |
| 1516 | `0x587be1` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 1517 | `0x587be1` | **MULTIEQUAL** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1), (ram, 0xba678f, 1), (ram, 0xba678f, 1...` | SSA phi-node: merge values from multiple contro... |
| 1518 | `0x587be1` | **MULTIEQUAL** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (ram, 0xba67a1, 1), (ram, 0xba67a1, 1...` | SSA phi-node: merge values from multiple contro... |
| 1519 | `0x587be1` | **MULTIEQUAL** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1), (ram, 0xba8300, 1), (ram, 0xba8300, 1...` | SSA phi-node: merge values from multiple contro... |
| 1520 | `0x587be1` | **MULTIEQUAL** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (ram, 0xba8310, 4), (ram, 0xba8310, 4...` | SSA phi-node: merge values from multiple contro... |
| 1521 | `0x587be1` | **MULTIEQUAL** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (ram, 0xba8314, 4), (ram, 0xba8314, 4...` | SSA phi-node: merge values from multiple contro... |
| 1522 | `0x587be1` | **MULTIEQUAL** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1), (ram, 0xbaa370, 1), (ram, 0xbaa370, 1...` | SSA phi-node: merge values from multiple contro... |
| 1523 | `0x587be1` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1524 | `0x587be8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1525 | `0x587be8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1526 | `0x587be8` | **COPY** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1)` | Direct copy/assignment of a value |
| 1527 | `0x587be8` | **COPY** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1)` | Direct copy/assignment of a value |
| 1528 | `0x587be8` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 1529 | `0x587be8` | **COPY** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1)` | Direct copy/assignment of a value |
| 1530 | `0x587be8` | **COPY** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1)` | Direct copy/assignment of a value |
| 1531 | `0x587be8` | **COPY** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1)` | Direct copy/assignment of a value |
| 1532 | `0x587be8` | **COPY** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4)` | Direct copy/assignment of a value |
| 1533 | `0x587be8` | **COPY** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4)` | Direct copy/assignment of a value |
| 1534 | `0x587be8` | **COPY** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1)` | Direct copy/assignment of a value |
| 1535 | `0x587be8` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 1536 | `0x587be8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1537 | `0x587be8` | **COPY** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1)` | Direct copy/assignment of a value |
| 1538 | `0x587be8` | **COPY** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1)` | Direct copy/assignment of a value |
| 1539 | `0x587be8` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 1540 | `0x587be8` | **COPY** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1)` | Direct copy/assignment of a value |
| 1541 | `0x587be8` | **COPY** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1)` | Direct copy/assignment of a value |
| 1542 | `0x587be8` | **COPY** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1)` | Direct copy/assignment of a value |
| 1543 | `0x587be8` | **COPY** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4)` | Direct copy/assignment of a value |
| 1544 | `0x587be8` | **COPY** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4)` | Direct copy/assignment of a value |
| 1545 | `0x587be8` | **COPY** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1)` | Direct copy/assignment of a value |
| 1546 | `0x587be8` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 1547 | `0x587be8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1548 | `0x587be8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1549 | `0x587be8` | **COPY** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1)` | Direct copy/assignment of a value |
| 1550 | `0x587be8` | **COPY** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1)` | Direct copy/assignment of a value |
| 1551 | `0x587be8` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 1552 | `0x587be8` | **COPY** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1)` | Direct copy/assignment of a value |
| 1553 | `0x587be8` | **COPY** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1)` | Direct copy/assignment of a value |
| 1554 | `0x587be8` | **COPY** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1)` | Direct copy/assignment of a value |
| 1555 | `0x587be8` | **COPY** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4)` | Direct copy/assignment of a value |
| 1556 | `0x587be8` | **COPY** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4)` | Direct copy/assignment of a value |
| 1557 | `0x587be8` | **COPY** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1)` | Direct copy/assignment of a value |
| 1558 | `0x587be8` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 1559 | `0x587be8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1560 | `0x587be8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1561 | `0x587be8` | **COPY** | `(ram, 0xa444a2, 1)` | `(ram, 0xa444a2, 1)` | Direct copy/assignment of a value |
| 1562 | `0x587be8` | **COPY** | `(ram, 0xa444a3, 1)` | `(ram, 0xa444a3, 1)` | Direct copy/assignment of a value |
| 1563 | `0x587be8` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 1564 | `0x587be8` | **COPY** | `(ram, 0xba678f, 1)` | `(ram, 0xba678f, 1)` | Direct copy/assignment of a value |
| 1565 | `0x587be8` | **COPY** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1)` | Direct copy/assignment of a value |
| 1566 | `0x587be8` | **COPY** | `(ram, 0xba8300, 1)` | `(ram, 0xba8300, 1)` | Direct copy/assignment of a value |
| 1567 | `0x587be8` | **COPY** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4)` | Direct copy/assignment of a value |
| 1568 | `0x587be8` | **COPY** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4)` | Direct copy/assignment of a value |
| 1569 | `0x587be8` | **COPY** | `(ram, 0xbaa370, 1)` | `(ram, 0xbaa370, 1)` | Direct copy/assignment of a value |
| 1570 | `0x587be8` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 1571 | `0x587be8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_NEG** | Floating-point negation (unary minus) |