_Part 2 of 5_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| | | | | | |
| 779 | `0x565feb` | **BRANCH** | `` | `(ram, 0x565fb0, 1)` | Unconditional jump to target address |
| | | | | | |
| 780 | `0x565fed` | **INT_RIGHT** | `(unique, 0x10000574, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 781 | `0x565ff2` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x10000574, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 782 | `0x565ff5` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 783 | `0x565ff8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 784 | `0x565ff8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000087e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 785 | `0x565ff8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d1e, 4)` | Load value from memory address |
| 786 | `0x565ff8` | **PTRSUB** | `(unique, 0x1000087e, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 787 | `0x565ff8` | **CAST** | `(unique, 0x10000d1e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 788 | `0x565fff` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 789 | `0x566002` | **INT_ADD** | `(unique, 0x10000d22, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4)` | Integer addition |
| 790 | `0x566002` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 791 | `0x566002` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 792 | `0x566002` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d22, 4)` | Type cast without changing bit representation |
| | | | | | |
| 793 | `0x566006` | **INT_ADD** | `(unique, 0x10000d26, 4)` | `(unique, 0x6c00, 4), (const, 0xa, 4)` | Integer addition |
| 794 | `0x566006` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 795 | `0x566006` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 796 | `0x566006` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d26, 4)` | Type cast without changing bit representation |
| | | | | | |
| 797 | `0x56600a` | **INT_ADD** | `(unique, 0x10000d2a, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer addition |
| 798 | `0x56600a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 799 | `0x56600a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 800 | `0x56600a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d2a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 801 | `0x566017` | **INT2FLOAT** | `(unique, 0x100002fe, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 802 | `0x56601f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 803 | `0x566021` | **FLOAT_MULT** | `(unique, 0x100002e2, 4)` | `(unique, 0x100002fe, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 804 | `0x566027` | **INT2FLOAT** | `(unique, 0x10000312, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 805 | `0x566031` | **FLOAT_MULT** | `(unique, 0x10000306, 4)` | `(unique, 0x10000312, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 806 | `0x566037` | **INT2FLOAT** | `(unique, 0x1000031e, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 807 | `0x56603b` | **FLOAT_MULT** | `(unique, 0x1000031a, 4)` | `(unique, 0x1000031e, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 808 | `0x566053` | **FLOAT_ADD** | `(unique, 0x10000d2e, 4)` | `(unique, 0x100002e2, 4), (const, 0x40400000, 4)` | Floating-point addition |
| 809 | `0x566053` | **CAST** | `(unique, 0x100002f6, 4)` | `(unique, 0x10000d2e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 810 | `0x566069` | **INT_ADD** | `(unique, 0x10000d32, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 811 | `0x566069` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 812 | `0x566069` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x1000031a, 4), (unique, 0...` | Indirect (virtual/computed) function call |
| 813 | `0x566069` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x566069` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x566069` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x566069` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x566069` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x566069` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x566069` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x566069` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x566069` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x566069` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x566069` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x566069` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x566069` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x566069` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x566069` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x566069` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x566069` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x566069` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x566069` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x566069` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x566069` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000031a, 4), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x566069` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000306, 4), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x566069` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100002f6, 4), (const, 0xd1c, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x566069` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d32, 4)` | Type cast without changing bit representation |
| | | | | | |
| 837 | `0x56606c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x56606c` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x56606c` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x56606c` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x56606c` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x56606c` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x56606c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x56606c` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x56606c` | **MULTIEQUAL** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (ram, 0xb7cd6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x56606c` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x56606c` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x56606c` | **MULTIEQUAL** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (ram, 0xb9acc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x56606c` | **MULTIEQUAL** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (ram, 0xb9accc, 4)` | SSA phi-node: merge values from multiple contro... |
| 850 | `0x56606c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x56606c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 852 | `0x56606c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x56606c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x56606c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x56606c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x56606c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 857 | `0x56606c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 858 | `0x56606c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x56606c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 860 | `0x566078` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 861 | `0x566087` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 862 | `0x566087` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x566087` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x566087` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x566087` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x566087` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x566087` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x566087` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x566087` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x566087` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x566087` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x566087` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x566087` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x566087` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0xc66, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 875 | `0x566095` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 876 | `0x566095` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x566095` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x566095` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x566095` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x566095` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x566095` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x566095` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x566095` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x566095` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x566095` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x566095` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x566095` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x566095` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x566095` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 890 | `0x566098` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 891 | `0x566098` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x566098` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x566098` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x566098` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x566098` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x566098` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x566098` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x566098` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x566098` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x566098` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x566098` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x566098` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x566098` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x566098` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 905 | `0x56609b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 906 | `0x56609b` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 907 | `0x56609b` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 908 | `0x56609b` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1...` | SSA phi-node: merge values from multiple contro... |
| 909 | `0x56609b` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 910 | `0x56609b` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 911 | `0x56609b` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 912 | `0x56609b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 913 | `0x56609b` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1...` | SSA phi-node: merge values from multiple contro... |
| 914 | `0x56609b` | **MULTIEQUAL** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (ram, 0xb7cd6d, 1), (ram, 0xb7cd6d, 1...` | SSA phi-node: merge values from multiple contro... |
| 915 | `0x56609b` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1...` | SSA phi-node: merge values from multiple contro... |
| 916 | `0x56609b` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1...` | SSA phi-node: merge values from multiple contro... |
| 917 | `0x56609b` | **MULTIEQUAL** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (ram, 0xb9acc8, 4), (ram, 0xb9acc8, 4...` | SSA phi-node: merge values from multiple contro... |
| 918 | `0x56609b` | **MULTIEQUAL** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (ram, 0xb9accc, 4), (ram, 0xb9accc, 4...` | SSA phi-node: merge values from multiple contro... |
| 919 | `0x56609b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 920 | `0x56609b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 921 | `0x56609b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 922 | `0x56609b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 923 | `0x56609b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 924 | `0x56609b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 925 | `0x56609b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 926 | `0x56609b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 927 | `0x56609b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 928 | `0x56609b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 929 | `0x56609d` | **CBRANCH** | `` | `(ram, 0x565ea0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 930 | `0x5660a3` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 931 | `0x5660a3` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 932 | `0x5660a3` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 933 | `0x5660a3` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 934 | `0x5660a3` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 935 | `0x5660a3` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 936 | `0x5660a3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 937 | `0x5660a3` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 938 | `0x5660a3` | **MULTIEQUAL** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (ram, 0xb7cd6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 939 | `0x5660a3` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 940 | `0x5660a3` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 941 | `0x5660a3` | **MULTIEQUAL** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (ram, 0xb9acc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 942 | `0x5660a3` | **MULTIEQUAL** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (ram, 0xb9accc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 943 | `0x5660aa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 944 | `0x5660aa` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 945 | `0x5660aa` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 946 | `0x5660aa` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 947 | `0x5660aa` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 948 | `0x5660aa` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 949 | `0x5660aa` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 950 | `0x5660aa` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 951 | `0x5660aa` | **COPY** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1)` | Direct copy/assignment of a value |
| 952 | `0x5660aa` | **COPY** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1)` | Direct copy/assignment of a value |
| 953 | `0x5660aa` | **COPY** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1)` | Direct copy/assignment of a value |
| 954 | `0x5660aa` | **COPY** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1)` | Direct copy/assignment of a value |
| 955 | `0x5660aa` | **COPY** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4)` | Direct copy/assignment of a value |
| 956 | `0x5660aa` | **COPY** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 957 | `0x5684a7` | **INT_NOTEQUAL** | `(unique, 0x100009e2, 1)` | `(unique, 0x100009e3, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 958 | `0x5684aa` | **CBRANCH** | `` | `(ram, 0x5684d1, 1), (unique, 0x100009e2, 1)` | Conditional branch based on boolean condition |
| 959 | `0x5684aa` | **MULTIEQUAL** | `(unique, 0x100009e3, 4)` | `(unique, 0x10000b88, 4), (unique, 0x17200, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| 960 | `0x5684aa` | **MULTIEQUAL** | `(unique, 0x100009e7, 4)` | `(ram, 0xb9acc8, 4), (unique, 0x100009e7, 4), (ram, 0xb9ac...` | SSA phi-node: merge values from multiple contro... |
| 961 | `0x5684aa` | **MULTIEQUAL** | `(unique, 0x100009eb, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x100009eb, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 962 | `0x5684aa` | **MULTIEQUAL** | `(unique, 0x100009ef, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x100009ef, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 963 | `0x5684aa` | **MULTIEQUAL** | `(unique, 0x100009f3, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x100009f3, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 964 | `0x5684aa` | **MULTIEQUAL** | `(unique, 0x100009f7, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x100009f7, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 965 | `0x5684aa` | **MULTIEQUAL** | `(unique, 0x100009fb, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x100009fb, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 966 | `0x5684aa` | **MULTIEQUAL** | `(unique, 0x100009ff, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x100009ff, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 967 | `0x5684aa` | **MULTIEQUAL** | `(unique, 0x10000a03, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x10000a03, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 968 | `0x5684aa` | **MULTIEQUAL** | `(unique, 0x10000a07, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x10000a07, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 969 | `0x5684aa` | **MULTIEQUAL** | `(unique, 0x10000a0b, 4)` | `(ram, 0xb9accc, 4), (unique, 0x10000a0b, 4), (ram, 0xb9ac...` | SSA phi-node: merge values from multiple contro... |
| 970 | `0x5684aa` | **MULTIEQUAL** | `(unique, 0x10000a0f, 1)` | `(ram, 0xb7cd72, 1), (unique, 0x10000a0f, 1), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| 971 | `0x5684aa` | **MULTIEQUAL** | `(unique, 0x10000a10, 1)` | `(ram, 0xb7cd6e, 1), (unique, 0x10000a10, 1), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| 972 | `0x5684aa` | **MULTIEQUAL** | `(unique, 0x10000a11, 1)` | `(ram, 0xb7cd6d, 1), (unique, 0x10000a11, 1), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| 973 | `0x5684aa` | **MULTIEQUAL** | `(unique, 0x10000a12, 1)` | `(ram, 0xb7cd6c, 1), (unique, 0x10000a12, 1), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| 974 | `0x5684aa` | **MULTIEQUAL** | `(unique, 0x10000a13, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0x10000a13, 4), (ram, 0xb7cb...` | SSA phi-node: merge values from multiple contro... |
| 975 | `0x5684aa` | **MULTIEQUAL** | `(unique, 0x10000a17, 4)` | `(ram, 0xb7cb4c, 4), (unique, 0x10000a17, 4), (ram, 0xb7cb...` | SSA phi-node: merge values from multiple contro... |
| 976 | `0x5684aa` | **MULTIEQUAL** | `(unique, 0x10000a1b, 4)` | `(ram, 0xb74494, 4), (unique, 0x10000a1b, 4), (ram, 0xb744...` | SSA phi-node: merge values from multiple contro... |
| 977 | `0x5684aa` | **MULTIEQUAL** | `(unique, 0x10000a1f, 4)` | `(ram, 0xb74490, 4), (unique, 0x10000a1f, 4), (ram, 0xb744...` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x5684aa` | **MULTIEQUAL** | `(unique, 0x10000a23, 1)` | `(ram, 0xb5f851, 1), (unique, 0x10000a23, 1), (ram, 0xb5f8...` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x5684aa` | **MULTIEQUAL** | `(unique, 0x10000a24, 1)` | `(ram, 0xa43088, 1), (unique, 0x10000a24, 1), (ram, 0xa430...` | SSA phi-node: merge values from multiple contro... |
| 980 | `0x5684aa` | **MULTIEQUAL** | `(unique, 0x10000a25, 4)` | `(ram, 0x858ca0, 4), (unique, 0x10000a25, 4), (ram, 0x858c...` | SSA phi-node: merge values from multiple contro... |
| 981 | `0x5684aa` | **COPY** | `(unique, 0x10000b88, 4)` | `(ram, 0xb9acc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 982 | `0x5684b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009e3, 4)` | Load value from memory address |
| | | | | | |
| 983 | `0x5684b2` | **INT_ADD** | `(unique, 0x10000ba0, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 984 | `0x5684b2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 985 | `0x5684b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ba0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 986 | `0x5684b5` | **LOAD** | `(unique, 0x10000ba4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 987 | `0x5684b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100009e3, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 988 | `0x5684b5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000ba4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 989 | `0x5684b8` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 990 | `0x5684bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 991 | `0x5684be` | **CBRANCH** | `` | `(ram, 0x5684cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 992 | `0x5684c1` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x5684c6, 4)` | Direct copy/assignment of a value |
| 993 | `0x5684c1` | **CALL** | `` | `(ram, 0x4aba50, 8)` | Direct function call |
| 994 | `0x5684c1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(unique, 0x10000a25, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x5684c1` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(unique, 0x10000a24, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x5684c1` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(unique, 0x10000a23, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x5684c1` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(unique, 0x10000a1f, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x5684c1` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(unique, 0x10000a1b, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x5684c1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(unique, 0x10000a17, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x5684c1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(unique, 0x10000a13, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x5684c1` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(unique, 0x10000a12, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x5684c1` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(unique, 0x10000a11, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x5684c1` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(unique, 0x10000a10, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x5684c1` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(unique, 0x10000a0f, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x5684c1` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(unique, 0x100009e7, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x5684c1` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(unique, 0x10000a0b, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x5684c1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000a07, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x5684c1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000a03, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x5684c1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100009ff, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x5684c1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100009fb, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x5684c1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100009f7, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x5684c1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100009f3, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x5684c1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100009ef, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x5684c1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1015 | `0x5684c8` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x5684cd, 4)` | Direct copy/assignment of a value |
| 1016 | `0x5684c8` | **CALL** | `` | `(ram, 0x4ab9c0, 8)` | Direct function call |
| 1017 | `0x5684c8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x5684c8` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x5684c8` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x5684c8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x5684c8` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x5684c8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x5684c8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x5684c8` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x5684c8` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x5684c8` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x5684c8` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x5684c8` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x5684c8` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x5684c8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x5684c8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x5684c8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x5684c8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x5684c8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x5684c8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x5684c8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x5684c8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1038 | `0x5684d1` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1039 | `0x5684d3` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc09920, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1040 | `0x5684d8` | **BRANCH** | `` | `(ram, 0x5684e0, 1)` | Unconditional jump to target address |
| | | | | | |
| 1041 | `0x5684e0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000882, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1042 | `0x5684e0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1043 | `0x5684e0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1044 | `0x5684e0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1045 | `0x5684e0` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(unique, 0x10000a25, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1046 | `0x5684e0` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(unique, 0x10000a24, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 1047 | `0x5684e0` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(unique, 0x10000a23, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 1048 | `0x5684e0` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(unique, 0x10000a1f, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 1049 | `0x5684e0` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(unique, 0x10000a1b, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 1050 | `0x5684e0` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(unique, 0x10000a17, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1051 | `0x5684e0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(unique, 0x10000a13, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1052 | `0x5684e0` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(unique, 0x10000a12, 1), (ram, 0xb7cd6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1053 | `0x5684e0` | **MULTIEQUAL** | `(ram, 0xb7cd6d, 1)` | `(unique, 0x10000a11, 1), (ram, 0xb7cd6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1054 | `0x5684e0` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(unique, 0x10000a10, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1055 | `0x5684e0` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(unique, 0x10000a0f, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 1056 | `0x5684e0` | **MULTIEQUAL** | `(ram, 0xb9acc8, 4)` | `(unique, 0x100009e7, 4), (ram, 0xb9acc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1057 | `0x5684e0` | **MULTIEQUAL** | `(ram, 0xb9accc, 4)` | `(unique, 0x10000a0b, 4), (ram, 0xb9accc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1058 | `0x5684e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000a07, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1059 | `0x5684e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000a03, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1060 | `0x5684e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100009ff, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1061 | `0x5684e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100009fb, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1062 | `0x5684e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100009f7, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1063 | `0x5684e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100009f3, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1064 | `0x5684e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100009ef, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1065 | `0x5684e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100009eb, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1066 | `0x5684e0` | **PTRSUB** | `(unique, 0x10000882, 4)` | `(const, 0x0, 4), (const, 0xc098e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1067 | `0x5684e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1068 | `0x5684e8` | **CBRANCH** | `` | `(ram, 0x5684f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1069 | `0x5684eb` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x5684f0, 4)` | Direct copy/assignment of a value |
| 1070 | `0x5684eb` | **CALL** | `` | `(ram, 0x4aba50, 8)` | Direct function call |
| 1071 | `0x5684eb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x5684eb` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x5684eb` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x5684eb` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x5684eb` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x5684eb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x5684eb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x5684eb` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x5684eb` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x5684eb` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x5684eb` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x5684eb` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x5684eb` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x5684eb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x5684eb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x5684eb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x5684eb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x5684eb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x5684eb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x5684eb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x5684eb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1092 | `0x5684f2` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x5684f7, 4)` | Direct copy/assignment of a value |
| 1093 | `0x5684f2` | **CALL** | `` | `(ram, 0x4ab8a0, 8)` | Direct function call |
| 1094 | `0x5684f2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x5684f2` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x5684f2` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x5684f2` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x5684f2` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x5684f2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x5684f2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x5684f2` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x5684f2` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x5684f2` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x5684f2` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x5684f2` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x5684f2` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x5684f2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x5684f2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x5684f2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x5684f2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x5684f2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x5684f2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x5684f2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x5684f2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1115 | `0x5684f7` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2d4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1116 | `0x5684f7` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1117 | `0x5684f7` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 1118 | `0x5684f7` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 1119 | `0x5684f7` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 1120 | `0x5684f7` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 1121 | `0x5684f7` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1122 | `0x5684f7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1123 | `0x5684f7` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1124 | `0x5684f7` | **MULTIEQUAL** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (ram, 0xb7cd6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1125 | `0x5684f7` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1126 | `0x5684f7` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 1127 | `0x5684f7` | **MULTIEQUAL** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (ram, 0xb9acc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1128 | `0x5684f7` | **MULTIEQUAL** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (ram, 0xb9accc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1129 | `0x5684f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1130 | `0x5684f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1131 | `0x5684f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1132 | `0x5684f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1133 | `0x5684f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1134 | `0x5684f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1135 | `0x5684f7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1136 | `0x5684f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1137 | `0x5684fd` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1138 | `0x568504` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000ba8, 4), (const, 0xc0afc0, 4)` | Signed integer less-than (<) |
| 1139 | `0x568504` | **CBRANCH** | `` | `(ram, 0x5684e0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1140 | `0x568504` | **CAST** | `(unique, 0x10000ba8, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1141 | `0x568506` | **CALL** | `` | `(ram, 0x4ac2e0, 8)` | Direct function call |
| 1142 | `0x568506` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x568506` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x568506` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x568506` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x568506` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x568506` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x568506` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x568506` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x568506` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x568506` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x568506` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x568506` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x568506` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x568506` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x568506` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x568506` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x568506` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x568506` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x568506` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x568506` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x568506` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1163 | `0x56850b` | **CALL** | `` | `(ram, 0x4b2ae0, 8)` | Direct function call |
| 1164 | `0x56850b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x56850b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x56850b` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x56850b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x56850b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x56850b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x56850b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x56850b` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x56850b` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x56850b` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x56850b` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x56850b` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x56850b` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x56850b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x56850b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x56850b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x56850b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x56850b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x56850b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x56850b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x56850b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1185 | `0x568512` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x568517, 4)` | Direct copy/assignment of a value |
| 1186 | `0x568512` | **CALL** | `` | `(ram, 0x4aba50, 8)` | Direct function call |
| 1187 | `0x568512` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x568512` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x568512` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x568512` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x568512` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x568512` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x568512` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x568512` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x568512` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x568512` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x568512` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x568512` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x568512` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x568512` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x568512` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x568512` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x568512` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x568512` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x568512` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x568512` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x568512` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1208 | `0x568519` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x56851e, 4)` | Direct copy/assignment of a value |
| 1209 | `0x568519` | **CALL** | `` | `(ram, 0x4ab370, 8)` | Direct function call |
| 1210 | `0x568519` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x568519` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x568519` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x568519` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x568519` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x568519` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x568519` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x568519` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x568519` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x568519` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x568519` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x568519` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x568519` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x568519` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x568519` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x568519` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x568519` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x568519` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x568519` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x568519` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x568519` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1231 | `0x56851e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000530, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1232 | `0x56851e` | **INT_AND** | `(unique, 0x10000530, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1233 | `0x568525` | **CBRANCH** | `` | `(ram, 0x56852c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1234 | `0x568527` | **CALL** | `` | `(ram, 0x571cc0, 8)` | Direct function call |
| 1235 | `0x568527` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x568527` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x568527` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x568527` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x568527` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x568527` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x568527` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x568527` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x568527` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x568527` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x568527` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x568527` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x568527` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x568527` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x568527` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x568527` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x568527` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x568527` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x568527` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x568527` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x568527` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1256 | `0x56852c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1257 | `0x56852c` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 1258 | `0x56852c` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 1259 | `0x56852c` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 1260 | `0x56852c` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 1261 | `0x56852c` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1262 | `0x56852c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1263 | `0x56852c` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1264 | `0x56852c` | **MULTIEQUAL** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (ram, 0xb7cd6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1265 | `0x56852c` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1266 | `0x56852c` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 1267 | `0x56852c` | **MULTIEQUAL** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (ram, 0xb9acc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1268 | `0x56852c` | **MULTIEQUAL** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (ram, 0xb9accc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1269 | `0x56852c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1270 | `0x56852c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1271 | `0x56852c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1272 | `0x56852c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1273 | `0x56852c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1274 | `0x56852c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1275 | `0x56852c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1276 | `0x56852c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1277 | `0x568531` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cd6d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1278 | `0x568533` | **CBRANCH** | `` | `(ram, 0x5685a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1279 | `0x568533` | **COPY** | `(unique, 0x10000b64, 4)` | `(ram, 0xb9acc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1280 | `0x56853a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb5f851, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1281 | `0x56853c` | **CBRANCH** | `` | `(ram, 0x5685a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1282 | `0x56853e` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xbc3f18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1283 | `0x568543` | **LOAD** | `(unique, 0x10000d8a, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1284 | `0x568543` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1285 | `0x568543` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1286 | `0x568543` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 1287 | `0x568543` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 1288 | `0x568543` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 1289 | `0x568543` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 1290 | `0x568543` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1291 | `0x568543` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1292 | `0x568543` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1293 | `0x568543` | **MULTIEQUAL** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (ram, 0xb7cd6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1294 | `0x568543` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1295 | `0x568543` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 1296 | `0x568543` | **MULTIEQUAL** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (ram, 0xb9acc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1297 | `0x568543` | **MULTIEQUAL** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (ram, 0xb9accc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1298 | `0x568543` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1299 | `0x568543` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000d8a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1300 | `0x568545` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1301 | `0x568547` | **CBRANCH** | `` | `(ram, 0x568593, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1302 | `0x568549` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1303 | `0x568549` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1304 | `0x56854f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1305 | `0x568551` | **CBRANCH** | `` | `(ram, 0x568593, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1306 | `0x568555` | **CALL** | `` | `(ram, 0x535f00, 8)` | Direct function call |
| 1307 | `0x568555` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x568555` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x568555` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x568555` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x568555` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x568555` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x568555` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x568555` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x568555` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x568555` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x568555` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x568555` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x568555` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x568555` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1321 | `0x56855a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1322 | `0x56855e` | **INT_ADD** | `(unique, 0x10000d8e, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 1323 | `0x56855e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1324 | `0x56855e` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 1325 | `0x56855e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x56855e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x56855e` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x56855e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x56855e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x56855e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x56855e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x56855e` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x56855e` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x56855e` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x56855e` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x56855e` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x56855e` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x56855e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x56855e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d8e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1340 | `0x568561` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1341 | `0x568565` | **INT_ADD** | `(unique, 0x10000d92, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 1342 | `0x568565` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1343 | `0x568565` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 1344 | `0x568565` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x568565` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x568565` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x568565` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x568565` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x568565` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x568565` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x568565` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x568565` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x568565` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x568565` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x568565` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x568565` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x568565` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x568565` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d92, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1359 | `0x568568` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1360 | `0x568568` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1361 | `0x56856b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1362 | `0x56856d` | **CBRANCH** | `` | `(ram, 0x56858c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1363 | `0x568572` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1364 | `0x568572` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1365 | `0x568578` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1366 | `0x56857b` | **CBRANCH** | `` | `(ram, 0x568584, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1367 | `0x56857d` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x568582, 4)` | Direct copy/assignment of a value |
| 1368 | `0x56857d` | **CALL** | `` | `(ram, 0x59ad70, 8)` | Direct function call |
| 1369 | `0x56857d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x56857d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x56857d` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x56857d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x56857d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x56857d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x56857d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x56857d` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x56857d` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x56857d` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x56857d` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x56857d` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x56857d` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x56857d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1383 | `0x568582` | **BRANCH** | `` | `(ram, 0x56858c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1384 | `0x568587` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x56858c, 4)` | Direct copy/assignment of a value |
| 1385 | `0x568587` | **CALL** | `` | `(ram, 0x54ef40, 8)` | Direct function call |
| 1386 | `0x568587` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x568587` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x568587` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x568587` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x568587` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x568587` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x568587` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x568587` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x568587` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x568587` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x568587` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x568587` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x568587` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x568587` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1400 | `0x56858c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1401 | `0x56858c` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 1402 | `0x56858c` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 1403 | `0x56858c` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 1404 | `0x56858c` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 1405 | `0x56858c` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1406 | `0x56858c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1407 | `0x56858c` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1408 | `0x56858c` | **MULTIEQUAL** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (ram, 0xb7cd6d, 1), (ram, 0xb7cd6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1409 | `0x56858c` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1410 | `0x56858c` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 1411 | `0x56858c` | **MULTIEQUAL** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (ram, 0xb9acc8, 4), (ram, 0xb9acc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1412 | `0x56858c` | **MULTIEQUAL** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (ram, 0xb9accc, 4), (ram, 0xb9accc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1413 | `0x56858c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1414 | `0x56858e` | **CALL** | `` | `(ram, 0x532b00, 8)` | Direct function call |
| 1415 | `0x56858e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x56858e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x56858e` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x56858e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x56858e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x56858e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x56858e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x56858e` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x56858e` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x56858e` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x56858e` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x56858e` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x56858e` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x56858e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1429 | `0x568593` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1430 | `0x568593` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 1431 | `0x568593` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 1432 | `0x568593` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 1433 | `0x568593` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 1434 | `0x568593` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1435 | `0x568593` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1436 | `0x568593` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1437 | `0x568593` | **MULTIEQUAL** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (ram, 0xb7cd6d, 1), (ram, 0xb7cd6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1438 | `0x568593` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1439 | `0x568593` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 1440 | `0x568593` | **MULTIEQUAL** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (ram, 0xb9acc8, 4), (ram, 0xb9acc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1441 | `0x568593` | **MULTIEQUAL** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (ram, 0xb9accc, 4), (ram, 0xb9accc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1442 | `0x568593` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1443 | `0x568593` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1444 | `0x56859c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000d96, 4), (const, 0xbc3fe0, 4)` | Signed integer less-than (<) |
| 1445 | `0x56859c` | **CBRANCH** | `` | `(ram, 0x568543, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1446 | `0x56859c` | **CAST** | `(unique, 0x10000d96, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1447 | `0x56859e` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1448 | `0x56859e` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 1449 | `0x56859e` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 1450 | `0x56859e` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 1451 | `0x56859e` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1452 | `0x56859e` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 1453 | `0x56859e` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1454 | `0x56859e` | **COPY** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1)` | Direct copy/assignment of a value |
| 1455 | `0x56859e` | **COPY** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1)` | Direct copy/assignment of a value |
| 1456 | `0x56859e` | **COPY** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1)` | Direct copy/assignment of a value |
| 1457 | `0x56859e` | **COPY** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1)` | Direct copy/assignment of a value |
| 1458 | `0x56859e` | **COPY** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4)` | Direct copy/assignment of a value |
| 1459 | `0x56859e` | **COPY** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1460 | `0x5685a0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1461 | `0x5685a0` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1462 | `0x5685a0` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 1463 | `0x5685a0` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 1464 | `0x5685a0` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 1465 | `0x5685a0` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1466 | `0x5685a0` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 1467 | `0x5685a0` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1468 | `0x5685a0` | **COPY** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1)` | Direct copy/assignment of a value |
| 1469 | `0x5685a0` | **COPY** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1)` | Direct copy/assignment of a value |
| 1470 | `0x5685a0` | **COPY** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1)` | Direct copy/assignment of a value |
| 1471 | `0x5685a0` | **COPY** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1)` | Direct copy/assignment of a value |
| 1472 | `0x5685a0` | **COPY** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4)` | Direct copy/assignment of a value |
| 1473 | `0x5685a0` | **COPY** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4)` | Direct copy/assignment of a value |
| 1474 | `0x5685a0` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1475 | `0x5685a0` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 1476 | `0x5685a0` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 1477 | `0x5685a0` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 1478 | `0x5685a0` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1479 | `0x5685a0` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 1480 | `0x5685a0` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1481 | `0x5685a0` | **COPY** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1)` | Direct copy/assignment of a value |
| 1482 | `0x5685a0` | **COPY** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1)` | Direct copy/assignment of a value |
| 1483 | `0x5685a0` | **COPY** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1)` | Direct copy/assignment of a value |
| 1484 | `0x5685a0` | **COPY** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1)` | Direct copy/assignment of a value |
| 1485 | `0x5685a0` | **COPY** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4)` | Direct copy/assignment of a value |
| 1486 | `0x5685a0` | **COPY** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4)` | Direct copy/assignment of a value |
| 1487 | `0x5685a0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 1488 | `0x5685a7` | **INT_NOTEQUAL** | `(unique, 0x10000578, 1)` | `(unique, 0x10000593, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1489 | `0x5685af` | **CBRANCH** | `` | `(ram, 0x5685c4, 1), (unique, 0x10000578, 1)` | Conditional branch based on boolean condition |
| 1490 | `0x5685af` | **MULTIEQUAL** | `(unique, 0x10000579, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (unique, 0x100005...` | SSA phi-node: merge values from multiple contro... |
| 1491 | `0x5685af` | **MULTIEQUAL** | `(unique, 0x1000057d, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (unique, 0x100005...` | SSA phi-node: merge values from multiple contro... |
| 1492 | `0x5685af` | **MULTIEQUAL** | `(unique, 0x1000057e, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (unique, 0x100005...` | SSA phi-node: merge values from multiple contro... |
| 1493 | `0x5685af` | **MULTIEQUAL** | `(unique, 0x1000057f, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (unique, 0x100005...` | SSA phi-node: merge values from multiple contro... |
| 1494 | `0x5685af` | **MULTIEQUAL** | `(unique, 0x10000583, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (unique, 0x100005...` | SSA phi-node: merge values from multiple contro... |
| 1495 | `0x5685af` | **MULTIEQUAL** | `(unique, 0x10000587, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (unique, 0x100005...` | SSA phi-node: merge values from multiple contro... |
| 1496 | `0x5685af` | **MULTIEQUAL** | `(unique, 0x1000058b, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (unique, 0x100005...` | SSA phi-node: merge values from multiple contro... |
| 1497 | `0x5685af` | **MULTIEQUAL** | `(unique, 0x1000058f, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1), (unique, 0x100005...` | SSA phi-node: merge values from multiple contro... |
| 1498 | `0x5685af` | **MULTIEQUAL** | `(unique, 0x10000590, 1)` | `(ram, 0xb7cd6d, 1), (ram, 0xb7cd6d, 1), (unique, 0x100005...` | SSA phi-node: merge values from multiple contro... |
| 1499 | `0x5685af` | **MULTIEQUAL** | `(unique, 0x10000591, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1), (unique, 0x100005...` | SSA phi-node: merge values from multiple contro... |
| 1500 | `0x5685af` | **MULTIEQUAL** | `(unique, 0x10000592, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1), (unique, 0x100005...` | SSA phi-node: merge values from multiple contro... |
| 1501 | `0x5685af` | **MULTIEQUAL** | `(unique, 0x10000593, 4)` | `(unique, 0x10000b64, 4), (unique, 0x10000b64, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1502 | `0x5685af` | **MULTIEQUAL** | `(unique, 0x10000597, 4)` | `(ram, 0xb9acc8, 4), (ram, 0xb9acc8, 4), (unique, 0x100005...` | SSA phi-node: merge values from multiple contro... |
| 1503 | `0x5685af` | **MULTIEQUAL** | `(unique, 0x1000059b, 4)` | `(ram, 0xb9accc, 4), (ram, 0xb9accc, 4), (unique, 0x100005...` | SSA phi-node: merge values from multiple contro... |
| 1504 | `0x5685af` | **MULTIEQUAL** | `(unique, 0x100005c7, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1505 | `0x5685af` | **MULTIEQUAL** | `(unique, 0x100005cb, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1506 | `0x5685af` | **MULTIEQUAL** | `(unique, 0x100005cf, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1507 | `0x5685af` | **MULTIEQUAL** | `(unique, 0x100005d3, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1508 | `0x5685af` | **MULTIEQUAL** | `(unique, 0x100005d7, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1509 | `0x5685af` | **MULTIEQUAL** | `(unique, 0x100005db, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1510 | `0x5685af` | **MULTIEQUAL** | `(unique, 0x100005df, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1511 | `0x5685af` | **COPY** | `(unique, 0x10000b78, 4)` | `(unique, 0x10000597, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1512 | `0x5685b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000593, 4)` | Load value from memory address |
| | | | | | |
| 1513 | `0x5685b3` | **INT_ADD** | `(unique, 0x10000bac, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1514 | `0x5685b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1515 | `0x5685b3` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| 1516 | `0x5685b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1517 | `0x5685b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1518 | `0x5685b6` | **LOAD** | `(unique, 0x10000bb0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1519 | `0x5685b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000593, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1520 | `0x5685b6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000bb0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1521 | `0x5685b9` | **CBRANCH** | `` | `(ram, 0x5685c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1522 | `0x5685bb` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x5685c0, 4)` | Direct copy/assignment of a value |
| 1523 | `0x5685bb` | **CALL** | `` | `(ram, 0x535f00, 8)` | Direct function call |
| 1524 | `0x5685bb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(unique, 0x10000579, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x5685bb` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(unique, 0x1000057d, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x5685bb` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(unique, 0x1000057e, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x5685bb` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(unique, 0x1000057f, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x5685bb` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(unique, 0x10000583, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x5685bb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(unique, 0x10000587, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x5685bb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(unique, 0x1000058b, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x5685bb` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(unique, 0x1000058f, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x5685bb` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(unique, 0x10000590, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x5685bb` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(unique, 0x10000591, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x5685bb` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(unique, 0x10000592, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x5685bb` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(unique, 0x10000597, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x5685bb` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(unique, 0x1000059b, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x5685bb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100005c7, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x5685bb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100005cb, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x5685bb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100005cf, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x5685bb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100005d3, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x5685bb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100005d7, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x5685bb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100005db, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x5685bb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100005df, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x5685bb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1545 | `0x5685ca` | **INT_NOTEQUAL** | `(unique, 0x100005e3, 1)` | `(unique, 0x10000865, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1546 | `0x5685cc` | **CBRANCH** | `` | `(ram, 0x56865f, 1), (unique, 0x100005e3, 1)` | Conditional branch based on boolean condition |
| 1547 | `0x5685cc` | **MULTIEQUAL** | `(unique, 0x100005e4, 4)` | `(unique, 0x10000579, 4), (ram, 0x858ca0, 4), (ram, 0x858c...` | SSA phi-node: merge values from multiple contro... |
| 1548 | `0x5685cc` | **MULTIEQUAL** | `(unique, 0x100005e8, 1)` | `(unique, 0x1000057d, 1), (ram, 0xa43088, 1), (ram, 0xa430...` | SSA phi-node: merge values from multiple contro... |
| 1549 | `0x5685cc` | **MULTIEQUAL** | `(unique, 0x100005e9, 1)` | `(unique, 0x1000057e, 1), (ram, 0xb5f851, 1), (ram, 0xb5f8...` | SSA phi-node: merge values from multiple contro... |
| 1550 | `0x5685cc` | **MULTIEQUAL** | `(unique, 0x100005ea, 4)` | `(unique, 0x1000057f, 4), (ram, 0xb74490, 4), (ram, 0xb744...` | SSA phi-node: merge values from multiple contro... |
| 1551 | `0x5685cc` | **MULTIEQUAL** | `(unique, 0x100005ee, 4)` | `(unique, 0x10000583, 4), (ram, 0xb74494, 4), (ram, 0xb744...` | SSA phi-node: merge values from multiple contro... |
| 1552 | `0x5685cc` | **MULTIEQUAL** | `(unique, 0x100005f2, 4)` | `(unique, 0x10000587, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb...` | SSA phi-node: merge values from multiple contro... |
| 1553 | `0x5685cc` | **MULTIEQUAL** | `(unique, 0x100005f6, 4)` | `(unique, 0x1000058b, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb...` | SSA phi-node: merge values from multiple contro... |
| 1554 | `0x5685cc` | **MULTIEQUAL** | `(unique, 0x100005fa, 1)` | `(unique, 0x1000058f, 1), (ram, 0xb7cd6c, 1), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| 1555 | `0x5685cc` | **MULTIEQUAL** | `(unique, 0x100005fb, 1)` | `(unique, 0x10000590, 1), (ram, 0xb7cd6d, 1), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| 1556 | `0x5685cc` | **MULTIEQUAL** | `(unique, 0x100005fc, 1)` | `(unique, 0x10000591, 1), (ram, 0xb7cd6e, 1), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| 1557 | `0x5685cc` | **MULTIEQUAL** | `(unique, 0x100005fd, 1)` | `(unique, 0x10000592, 1), (ram, 0xb7cd72, 1), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| 1558 | `0x5685cc` | **MULTIEQUAL** | `(unique, 0x10000602, 4)` | `(unique, 0x10000597, 4), (ram, 0xb9acc8, 4), (ram, 0xb9ac...` | SSA phi-node: merge values from multiple contro... |
| 1559 | `0x5685cc` | **MULTIEQUAL** | `(unique, 0x10000606, 4)` | `(unique, 0x1000059b, 4), (ram, 0xb9accc, 4), (ram, 0xb9ac...` | SSA phi-node: merge values from multiple contro... |
| 1560 | `0x5685cc` | **MULTIEQUAL** | `(unique, 0x10000632, 4)` | `(unique, 0x100005c7, 4), (stack, 0xffffffffffffffd4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1561 | `0x5685cc` | **MULTIEQUAL** | `(unique, 0x10000636, 4)` | `(unique, 0x100005cb, 4), (stack, 0xffffffffffffffd8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1562 | `0x5685cc` | **MULTIEQUAL** | `(unique, 0x1000063a, 4)` | `(unique, 0x100005cf, 4), (stack, 0xffffffffffffffdc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1563 | `0x5685cc` | **MULTIEQUAL** | `(unique, 0x1000063e, 4)` | `(unique, 0x100005d3, 4), (stack, 0xffffffffffffffe0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1564 | `0x5685cc` | **MULTIEQUAL** | `(unique, 0x10000642, 4)` | `(unique, 0x100005d7, 4), (stack, 0xffffffffffffffe4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1565 | `0x5685cc` | **MULTIEQUAL** | `(unique, 0x10000646, 4)` | `(unique, 0x100005db, 4), (stack, 0xffffffffffffffe8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1566 | `0x5685cc` | **MULTIEQUAL** | `(unique, 0x1000064a, 4)` | `(unique, 0x100005df, 4), (stack, 0xffffffffffffffec, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1567 | `0x5685cc` | **MULTIEQUAL** | `(unique, 0x10000865, 4)` | `(unique, 0x10000b78, 4), (unique, 0x17200, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1568 | `0x5685d2` | **LOAD** | `(unique, 0x10000bb4, 4)` | `(const, 0x1a1, 4), (unique, 0x10000865, 4)` | Load value from memory address |
| 1569 | `0x5685d2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000bb4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1570 | `0x5685d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1571 | `0x5685d4` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| 1572 | `0x5685d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1573 | `0x5685d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1574 | `0x5685d7` | **LOAD** | `(unique, 0x10000bb8, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1575 | `0x5685d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000865, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1576 | `0x5685d7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000bb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1577 | `0x5685da` | **CBRANCH** | `` | `(ram, 0x56863b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1578 | `0x5685dc` | **INT_ADD** | `(unique, 0x10000bc4, 4)` | `(unique, 0x10000bc0, 4), (const, 0x36, 4)` | Integer addition |
| 1579 | `0x5685dc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1580 | `0x5685dc` | **CAST** | `(unique, 0x10000bc0, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 1581 | `0x5685dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bc4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1582 | `0x5685df` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 1583 | `0x5685e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1584 | `0x5685e5` | **CBRANCH** | `` | `(ram, 0x56860c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1585 | `0x5685e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1586 | `0x5685eb` | **INT_ADD** | `(unique, 0x10000bd8, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 1587 | `0x5685eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1588 | `0x5685eb` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x5685ee, 4)` | Direct copy/assignment of a value |
| 1589 | `0x5685eb` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 1590 | `0x5685eb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(unique, 0x100005e4, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x5685eb` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(unique, 0x100005e8, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x5685eb` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(unique, 0x100005e9, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x5685eb` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(unique, 0x100005ea, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x5685eb` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(unique, 0x100005ee, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x5685eb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(unique, 0x100005f2, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x5685eb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(unique, 0x100005f6, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x5685eb` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(unique, 0x100005fa, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x5685eb` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(unique, 0x100005fb, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x5685eb` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(unique, 0x100005fc, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x5685eb` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(unique, 0x100005fd, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x5685eb` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(unique, 0x10000602, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x5685eb` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(unique, 0x10000606, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x5685eb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000632, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x5685eb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000636, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x5685eb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000063a, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x5685eb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000063e, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x5685eb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000642, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x5685eb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000646, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x5685eb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000064a, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x5685eb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x5685eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1612 | `0x5685ee` | **INT_ADD** | `(unique, 0x10000be0, 4)` | `(unique, 0x10000bdc, 4), (const, 0x36, 4)` | Integer addition |
| 1613 | `0x5685ee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1614 | `0x5685ee` | **CAST** | `(unique, 0x10000bdc, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 1615 | `0x5685ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000be0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1616 | `0x5685f1` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 1617 | `0x5685f5` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 1618 | `0x5685f5` | **CBRANCH** | `` | `(ram, 0x568602, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1619 | `0x5685f7` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x5, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 1620 | `0x5685f9` | **CBRANCH** | `` | `(ram, 0x568602, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1621 | `0x5685fd` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x568602, 4)` | Direct copy/assignment of a value |
| 1622 | `0x5685fd` | **CALL** | `` | `(ram, 0x542860, 8)` | Direct function call |
| 1623 | `0x5685fd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x5685fd` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x5685fd` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x5685fd` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x5685fd` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x5685fd` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x5685fd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x5685fd` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x5685fd` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x5685fd` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x5685fd` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x5685fd` | **INDIRECT** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x5685fd` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x5685fd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x5685fd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x5685fd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x5685fd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1640 | `0x5685fd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x5685fd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x5685fd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x5685fd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1644 | `0x568602` | **LOAD** | `(unique, 0x10000be4, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 1645 | `0x568602` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1646 | `0x568602` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 1647 | `0x568602` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 1648 | `0x568602` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 1649 | `0x568602` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 1650 | `0x568602` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1651 | `0x568602` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1652 | `0x568602` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1653 | `0x568602` | **MULTIEQUAL** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (ram, 0xb7cd6d, 1), (ram, 0xb7cd6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1654 | `0x568602` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1655 | `0x568602` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 1656 | `0x568602` | **MULTIEQUAL** | `(ram, 0xb9acc8, 4)` | `(ram, 0xb9acc8, 4), (ram, 0xb9acc8, 4), (ram, 0xb9acc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1657 | `0x568602` | **MULTIEQUAL** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (ram, 0xb9accc, 4), (ram, 0xb9accc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1658 | `0x568602` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1659 | `0x568602` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1660 | `0x568602` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1661 | `0x568602` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1662 | `0x568602` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1663 | `0x568602` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1664 | `0x568602` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000be4, 4)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_3.md)