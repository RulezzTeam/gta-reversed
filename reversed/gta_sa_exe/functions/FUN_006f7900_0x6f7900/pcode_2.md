_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 767 | `0x6f7d29` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x6f7d29` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x6f7d29` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x6f7d29` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100001b2, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x6f7d29` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x6f7d29` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x6f7d29` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 774 | `0x6f7d2c` | **PTRADD** | `(unique, 0x1000081c, 4)` | `(unique, 0x10000634, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 775 | `0x6f7d2c` | **PTRSUB** | `(unique, 0x10000634, 4)` | `(const, 0x0, 4), (const, 0x8d44f8, 4)` | Pointer subtraction or struct field offset access |
| 776 | `0x6f7d2c` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000081c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 777 | `0x6f7d34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 778 | `0x6f7d36` | **INT_NOTEQUAL** | `(unique, 0x10000704, 1)` | `(unique, 0x10000700, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 779 | `0x6f7d38` | **CBRANCH** | `` | `(ram, 0x6f7d5b, 1), (unique, 0x10000704, 1)` | Conditional branch based on boolean condition |
| 780 | `0x6f7d38` | **MULTIEQUAL** | `(unique, 0x100006fc, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x6f7d38` | **MULTIEQUAL** | `(unique, 0x10000700, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x6f7d38` | **MULTIEQUAL** | `(unique, 0x10000705, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x6f7d38` | **MULTIEQUAL** | `(unique, 0x10000709, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x6f7d38` | **MULTIEQUAL** | `(unique, 0x1000070d, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x6f7d38` | **MULTIEQUAL** | `(unique, 0x10000711, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x6f7d38` | **MULTIEQUAL** | `(unique, 0x10000715, 4)` | `(ram, 0xc37ffc, 4), (ram, 0xc37ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x6f7d38` | **MULTIEQUAL** | `(unique, 0x10000719, 4)` | `(ram, 0xc38000, 4), (ram, 0xc38000, 4)` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x6f7d38` | **MULTIEQUAL** | `(unique, 0x1000071d, 1)` | `(ram, 0xc38004, 1), (ram, 0xc38004, 1)` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x6f7d38` | **MULTIEQUAL** | `(unique, 0x1000071e, 4)` | `(ram, 0xc38008, 4), (ram, 0xc38008, 4)` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x6f7d38` | **MULTIEQUAL** | `(unique, 0x10000722, 4)` | `(ram, 0xc3800c, 4), (ram, 0xc3800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x6f7d38` | **MULTIEQUAL** | `(unique, 0x10000726, 1)` | `(ram, 0xc38010, 1), (ram, 0xc38010, 1)` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x6f7d38` | **MULTIEQUAL** | `(unique, 0x10000727, 4)` | `(ram, 0xc38014, 4), (ram, 0xc38014, 4)` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x6f7d38` | **MULTIEQUAL** | `(unique, 0x1000072b, 4)` | `(ram, 0xc38018, 4), (ram, 0xc38018, 4)` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x6f7d38` | **MULTIEQUAL** | `(unique, 0x1000072f, 4)` | `(ram, 0xc38024, 4), (ram, 0xc38024, 4)` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x6f7d38` | **MULTIEQUAL** | `(unique, 0x10000733, 4)` | `(ram, 0xc38028, 4), (ram, 0xc38028, 4)` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x6f7d38` | **MULTIEQUAL** | `(unique, 0x10000737, 4)` | `(ram, 0xc38064, 4), (ram, 0xc38064, 4)` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x6f7d38` | **MULTIEQUAL** | `(unique, 0x1000073b, 1)` | `(ram, 0xc38068, 1), (ram, 0xc38068, 1)` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x6f7d38` | **MULTIEQUAL** | `(unique, 0x1000073c, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x6f7d38` | **MULTIEQUAL** | `(unique, 0x1000073e, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x6f7d38` | **MULTIEQUAL** | `(unique, 0x10000742, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x6f7d38` | **MULTIEQUAL** | `(unique, 0x10000746, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x6f7d38` | **MULTIEQUAL** | `(unique, 0x1000074a, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x6f7d38` | **MULTIEQUAL** | `(unique, 0x1000074e, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x6f7d38` | **MULTIEQUAL** | `(unique, 0x10000752, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 805 | `0x6f7d41` | **CALL** | `` | `(ram, 0x409c10, 8), (unique, 0x10000700, 4)` | Direct function call |
| 806 | `0x6f7d41` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(unique, 0x10000705, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x6f7d41` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(unique, 0x10000709, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x6f7d41` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(unique, 0x1000070d, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x6f7d41` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(unique, 0x10000711, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x6f7d41` | **INDIRECT** | `(ram, 0xc37ffc, 4)` | `(unique, 0x10000715, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x6f7d41` | **INDIRECT** | `(ram, 0xc38000, 4)` | `(unique, 0x10000719, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x6f7d41` | **INDIRECT** | `(ram, 0xc38004, 1)` | `(unique, 0x1000071d, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x6f7d41` | **INDIRECT** | `(ram, 0xc38008, 4)` | `(unique, 0x1000071e, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x6f7d41` | **INDIRECT** | `(ram, 0xc3800c, 4)` | `(unique, 0x10000722, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x6f7d41` | **INDIRECT** | `(ram, 0xc38010, 1)` | `(unique, 0x10000726, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x6f7d41` | **INDIRECT** | `(ram, 0xc38014, 4)` | `(unique, 0x10000727, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x6f7d41` | **INDIRECT** | `(ram, 0xc38018, 4)` | `(unique, 0x1000072b, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x6f7d41` | **INDIRECT** | `(ram, 0xc38024, 4)` | `(unique, 0x1000072f, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x6f7d41` | **INDIRECT** | `(ram, 0xc38028, 4)` | `(unique, 0x10000733, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x6f7d41` | **INDIRECT** | `(ram, 0xc38064, 4)` | `(unique, 0x10000737, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x6f7d41` | **INDIRECT** | `(ram, 0xc38068, 1)` | `(unique, 0x1000073b, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x6f7d41` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(unique, 0x1000073c, 2), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x6f7d41` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000073e, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x6f7d41` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000742, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x6f7d41` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000746, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x6f7d41` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000074a, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x6f7d41` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000074e, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x6f7d41` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000752, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 829 | `0x6f7d46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006fc, 4)` | Load value from memory address |
| | | | | | |
| 830 | `0x6f7d49` | **CALL** | `` | `(ram, 0x409c70, 8), (unique, 0x17200, 4)` | Direct function call |
| 831 | `0x6f7d49` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x6f7d49` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x6f7d49` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x6f7d49` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x6f7d49` | **INDIRECT** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x6f7d49` | **INDIRECT** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x6f7d49` | **INDIRECT** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1), (const, 0x671, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x6f7d49` | **INDIRECT** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x6f7d49` | **INDIRECT** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x6f7d49` | **INDIRECT** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (const, 0x671, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x6f7d49` | **INDIRECT** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x6f7d49` | **INDIRECT** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x6f7d49` | **INDIRECT** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x6f7d49` | **INDIRECT** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x6f7d49` | **INDIRECT** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x6f7d49` | **INDIRECT** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1), (const, 0x671, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x6f7d49` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x671, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x6f7d49` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x6f7d49` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x6f7d49` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x6f7d49` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x6f7d49` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x6f7d49` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 854 | `0x6f7d4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 855 | `0x6f7d4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006fc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 856 | `0x6f7d51` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100006fc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 857 | `0x6f7d5b` | **COPY** | `(ram, 0xc3800c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 858 | `0x6f7d5b` | **COPY** | `(ram, 0xb6f03c, 4)` | `(unique, 0x10000705, 4)` | Direct copy/assignment of a value |
| 859 | `0x6f7d5b` | **COPY** | `(ram, 0xb74494, 4)` | `(unique, 0x10000709, 4)` | Direct copy/assignment of a value |
| 860 | `0x6f7d5b` | **COPY** | `(ram, 0xb7cb78, 4)` | `(unique, 0x1000070d, 4)` | Direct copy/assignment of a value |
| 861 | `0x6f7d5b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(unique, 0x10000711, 4)` | Direct copy/assignment of a value |
| 862 | `0x6f7d5b` | **COPY** | `(ram, 0xc37ffc, 4)` | `(unique, 0x10000715, 4)` | Direct copy/assignment of a value |
| 863 | `0x6f7d5b` | **COPY** | `(ram, 0xc38000, 4)` | `(unique, 0x10000719, 4)` | Direct copy/assignment of a value |
| 864 | `0x6f7d5b` | **COPY** | `(ram, 0xc38004, 1)` | `(unique, 0x1000071d, 1)` | Direct copy/assignment of a value |
| 865 | `0x6f7d5b` | **COPY** | `(ram, 0xc38008, 4)` | `(unique, 0x1000071e, 4)` | Direct copy/assignment of a value |
| 866 | `0x6f7d5b` | **COPY** | `(ram, 0xc38010, 1)` | `(unique, 0x10000726, 1)` | Direct copy/assignment of a value |
| 867 | `0x6f7d5b` | **COPY** | `(ram, 0xc38014, 4)` | `(unique, 0x10000727, 4)` | Direct copy/assignment of a value |
| 868 | `0x6f7d5b` | **COPY** | `(ram, 0xc38018, 4)` | `(unique, 0x1000072b, 4)` | Direct copy/assignment of a value |
| 869 | `0x6f7d5b` | **COPY** | `(ram, 0xc38024, 4)` | `(unique, 0x1000072f, 4)` | Direct copy/assignment of a value |
| 870 | `0x6f7d5b` | **COPY** | `(ram, 0xc38028, 4)` | `(unique, 0x10000733, 4)` | Direct copy/assignment of a value |
| 871 | `0x6f7d5b` | **COPY** | `(ram, 0xc38064, 4)` | `(unique, 0x10000737, 4)` | Direct copy/assignment of a value |
| 872 | `0x6f7d5b` | **COPY** | `(ram, 0xc38068, 1)` | `(unique, 0x1000073b, 1)` | Direct copy/assignment of a value |
| 873 | `0x6f7d5b` | **COPY** | `(ram, 0xc81314, 2)` | `(unique, 0x1000073c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 874 | `0x6f7d6c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 875 | `0x6f7d6c` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 876 | `0x6f7d6c` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 877 | `0x6f7d6c` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 878 | `0x6f7d6c` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 879 | `0x6f7d6c` | **COPY** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4)` | Direct copy/assignment of a value |
| 880 | `0x6f7d6c` | **COPY** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4)` | Direct copy/assignment of a value |
| 881 | `0x6f7d6c` | **COPY** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1)` | Direct copy/assignment of a value |
| 882 | `0x6f7d6c` | **COPY** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4)` | Direct copy/assignment of a value |
| 883 | `0x6f7d6c` | **COPY** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4)` | Direct copy/assignment of a value |
| 884 | `0x6f7d6c` | **COPY** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1)` | Direct copy/assignment of a value |
| 885 | `0x6f7d6c` | **COPY** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4)` | Direct copy/assignment of a value |
| 886 | `0x6f7d6c` | **COPY** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4)` | Direct copy/assignment of a value |
| 887 | `0x6f7d6c` | **COPY** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4)` | Direct copy/assignment of a value |
| 888 | `0x6f7d6c` | **COPY** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4)` | Direct copy/assignment of a value |
| 889 | `0x6f7d6c` | **COPY** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4)` | Direct copy/assignment of a value |
| 890 | `0x6f7d6c` | **COPY** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1)` | Direct copy/assignment of a value |
| 891 | `0x6f7d6c` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 892 | `0x6f7d73` | **CBRANCH** | `` | `(ram, 0x6f8160, 1), (unique, 0x1000062b, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 893 | `0x6f7d7e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 894 | `0x6f7d80` | **CBRANCH** | `` | `(ram, 0x6f7d87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 895 | `0x6f7d82` | **INT_ADD** | `(unique, 0x10000824, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 896 | `0x6f7d82` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000824, 4)` | Type cast without changing bit representation |
| | | | | | |
| 897 | `0x6f7d85` | **BRANCH** | `` | `(ram, 0x6f7d8c, 1)` | Unconditional jump to target address |
| | | | | | |
| 898 | `0x6f7d87` | **PTRSUB** | `(unique, 0x10000820, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 899 | `0x6f7d87` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000820, 4)` | Type cast without changing bit representation |
| | | | | | |
| 900 | `0x6f7d8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 901 | `0x6f7d8c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 902 | `0x6f7d8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 903 | `0x6f7d8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 904 | `0x6f7d91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 905 | `0x6f7d91` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 906 | `0x6f7da2` | **COPY** | `(ram, 0xc37ffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 907 | `0x6f7dae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 908 | `0x6f7dae` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x6f7dae` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x6f7dae` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x6f7dae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x6f7dae` | **INDIRECT** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x6f7dae` | **INDIRECT** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x6f7dae` | **INDIRECT** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x6f7dae` | **INDIRECT** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x6f7dae` | **INDIRECT** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x6f7dae` | **INDIRECT** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x6f7dae` | **INDIRECT** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x6f7dae` | **INDIRECT** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x6f7dae` | **INDIRECT** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x6f7dae` | **INDIRECT** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x6f7dae` | **INDIRECT** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x6f7dae` | **INDIRECT** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x6f7dae` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x6f7dae` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x6f7dae` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x6f7dae` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x6f7dae` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x6f7dae` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x6f7dae` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x6f7dae` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 932 | `0x6f7db4` | **INT_SREM** | `(unique, 0x10000828, 4)` | `(register, 0x0, 4), (ram, 0xc38014, 4)` | Signed integer remainder / modulo |
| 933 | `0x6f7db4` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000828, 4)` | Type cast without changing bit representation |
| | | | | | |
| 934 | `0x6f7dc9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000082c, 4), (const, 0xa, 4)` | Integer multiplication |
| 935 | `0x6f7dc9` | **INT_ADD** | `(unique, 0x10000830, 4)` | `(ram, 0xc38024, 4), (unique, 0x6a00, 4)` | Integer addition |
| 936 | `0x6f7dc9` | **CAST** | `(unique, 0x1000082c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 937 | `0x6f7dc9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000830, 4)` | Type cast without changing bit representation |
| | | | | | |
| 938 | `0x6f7dcc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 939 | `0x6f7dcc` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 940 | `0x6f7dcf` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 941 | `0x6f7dcf` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 942 | `0x6f7dcf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 943 | `0x6f7dd3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 944 | `0x6f7dd3` | **INT_SEXT** | `(unique, 0x10000834, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 945 | `0x6f7dd3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 946 | `0x6f7dd3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000834, 4)` | Type cast without changing bit representation |
| | | | | | |
| 947 | `0x6f7ddb` | **INT2FLOAT** | `(unique, 0x10000312, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 948 | `0x6f7de3` | **FLOAT_MULT** | `(unique, 0x1000030e, 4)` | `(unique, 0x10000312, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 949 | `0x6f7ded` | **INT2FLOAT** | `(unique, 0x1000031e, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 950 | `0x6f7df5` | **FLOAT_MULT** | `(unique, 0x1000031a, 4)` | `(unique, 0x1000031e, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 951 | `0x6f7dff` | **INT2FLOAT** | `(unique, 0x1000032a, 4)` | `(unique, 0x10000838, 4)` | P-code operation |
| 952 | `0x6f7dff` | **CAST** | `(unique, 0x10000838, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 953 | `0x6f7e03` | **FLOAT_MULT** | `(unique, 0x10000326, 4)` | `(unique, 0x1000032a, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 954 | `0x6f7e11` | **FLOAT_SUB** | `(unique, 0x10000332, 4)` | `(unique, 0x1000030e, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point subtraction |
| | | | | | |
| 955 | `0x6f7e19` | **FLOAT_SUB** | `(unique, 0x1000037e, 4)` | `(unique, 0x1000031a, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point subtraction |
| | | | | | |
| 956 | `0x6f7e1f` | **FLOAT_MULT** | `(unique, 0x10000342, 4)` | `(unique, 0x10000332, 4), (unique, 0x10000332, 4)` | Floating-point multiplication |
| | | | | | |
| 957 | `0x6f7e23` | **FLOAT_MULT** | `(unique, 0x1000036a, 4)` | `(unique, 0x1000037e, 4), (unique, 0x1000037e, 4)` | Floating-point multiplication |
| | | | | | |
| 958 | `0x6f7e25` | **FLOAT_ADD** | `(unique, 0x1000034e, 4)` | `(unique, 0x1000036a, 4), (unique, 0x10000342, 4)` | Floating-point addition |
| | | | | | |
| 959 | `0x6f7e29` | **FLOAT_SQRT** | `(unique, 0x1000035a, 4)` | `(unique, 0x1000034e, 4)` | Floating-point square root |
| | | | | | |
| 960 | `0x6f7e31` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x1000035a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 961 | `0x6f7e3a` | **CBRANCH** | `` | `(ram, 0x6f7fcd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 962 | `0x6f7e40` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 963 | `0x6f7e47` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 964 | `0x6f7e47` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x6f7e47` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x6f7e47` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x6f7e47` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x6f7e47` | **INDIRECT** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x6f7e47` | **INDIRECT** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x6f7e47` | **INDIRECT** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x6f7e47` | **INDIRECT** | `(ram, 0xc38008, 4)` | `(register, 0x8, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x6f7e47` | **INDIRECT** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x6f7e47` | **INDIRECT** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x6f7e47` | **INDIRECT** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x6f7e47` | **INDIRECT** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x6f7e47` | **INDIRECT** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x6f7e47` | **INDIRECT** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x6f7e47` | **INDIRECT** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x6f7e47` | **INDIRECT** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x6f7e47` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x6f7e47` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x6f7e47` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x6f7e47` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x6f7e47` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x6f7e47` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x6f7e47` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000030e, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x6f7e47` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000031a, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x6f7e47` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000326, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 989 | `0x6f7e50` | **FLOAT_ADD** | `(unique, 0x100003a6, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| | | | | | |
| 990 | `0x6f7e59` | **INT_ADD** | `(unique, 0x1000083c, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 991 | `0x6f7e59` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 992 | `0x6f7e59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000083c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 993 | `0x6f7e5e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003a6, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 994 | `0x6f7e61` | **CBRANCH** | `` | `(ram, 0x6f7ebb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 995 | `0x6f7e63` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 996 | `0x6f7e6a` | **CALL** | `(unique, 0x10000840, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 997 | `0x6f7e6a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x6f7e6a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x6f7e6a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x6f7e6a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x6f7e6a` | **INDIRECT** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x6f7e6a` | **INDIRECT** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x6f7e6a` | **INDIRECT** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x6f7e6a` | **INDIRECT** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x6f7e6a` | **INDIRECT** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x6f7e6a` | **INDIRECT** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x6f7e6a` | **INDIRECT** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x6f7e6a` | **INDIRECT** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x6f7e6a` | **INDIRECT** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x6f7e6a` | **INDIRECT** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x6f7e6a` | **INDIRECT** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x6f7e6a` | **INDIRECT** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x6f7e6a` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x6f7e6a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x6f7e6a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x6f7e6a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x6f7e6a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x6f7e6a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x6f7e6a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x6f7e6a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x6f7e6a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x6f7e6a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000840, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1023 | `0x6f7e6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1024 | `0x6f7e76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1025 | `0x6f7e76` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1026 | `0x6f7e79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1027 | `0x6f7e79` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1028 | `0x6f7e82` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72d9f0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1029 | `0x6f7e82` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x6f7e82` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x6f7e82` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x6f7e82` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x6f7e82` | **INDIRECT** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x6f7e82` | **INDIRECT** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x6f7e82` | **INDIRECT** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x6f7e82` | **INDIRECT** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x6f7e82` | **INDIRECT** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x6f7e82` | **INDIRECT** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x6f7e82` | **INDIRECT** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x6f7e82` | **INDIRECT** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x6f7e82` | **INDIRECT** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x6f7e82` | **INDIRECT** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x6f7e82` | **INDIRECT** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x6f7e82` | **INDIRECT** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x6f7e82` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x6f7e82` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x6f7e82` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x6f7e82` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x6f7e82` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x6f7e82` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x6f7e82` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x6f7e82` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x6f7e82` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1054 | `0x6f7e8a` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0x880, 4)` | Bitwise AND |
| 1055 | `0x6f7e8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1056 | `0x6f7e8f` | **CBRANCH** | `` | `(ram, 0x6f7ebb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1057 | `0x6f7eaa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72d9f0, 8), (stack, 0xffffffffffffffdc, 4), (stac...` | Direct function call |
| 1058 | `0x6f7eaa` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x6f7eaa` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x6f7eaa` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x6f7eaa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x6f7eaa` | **INDIRECT** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x6f7eaa` | **INDIRECT** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x6f7eaa` | **INDIRECT** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x6f7eaa` | **INDIRECT** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x6f7eaa` | **INDIRECT** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x6f7eaa` | **INDIRECT** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x6f7eaa` | **INDIRECT** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x6f7eaa` | **INDIRECT** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x6f7eaa` | **INDIRECT** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x6f7eaa` | **INDIRECT** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x6f7eaa` | **INDIRECT** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x6f7eaa` | **INDIRECT** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x6f7eaa` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x6f7eaa` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x6f7eaa` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x6f7eaa` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x6f7eaa` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x6f7eaa` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x6f7eaa` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x6f7eaa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x6f7eaa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1083 | `0x6f7eb2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003d2, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1084 | `0x6f7eb2` | **INT_AND** | `(unique, 0x100003d2, 4)` | `(register, 0x0, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 1085 | `0x6f7eb5` | **CBRANCH** | `` | `(ram, 0x6f7fcd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1086 | `0x6f7ebb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1087 | `0x6f7ebb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x6f7ebb` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1089 | `0x6f7ebb` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x6f7ebb` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 1091 | `0x6f7ebb` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x6f7ebb` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1093 | `0x6f7ebb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x6f7ebb` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1095 | `0x6f7ebb` | **INDIRECT** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x6f7ebb` | **MULTIEQUAL** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4), (ram, 0xc37ffc, 4), (ram, 0xc37ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1097 | `0x6f7ebb` | **INDIRECT** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x6f7ebb` | **MULTIEQUAL** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4), (ram, 0xc38000, 4), (ram, 0xc38000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1099 | `0x6f7ebb` | **INDIRECT** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x6f7ebb` | **MULTIEQUAL** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1), (ram, 0xc38004, 1), (ram, 0xc38004, 1)` | SSA phi-node: merge values from multiple contro... |
| 1101 | `0x6f7ebb` | **INDIRECT** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x6f7ebb` | **MULTIEQUAL** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4), (ram, 0xc38008, 4), (ram, 0xc38008, 4)` | SSA phi-node: merge values from multiple contro... |
| 1103 | `0x6f7ebb` | **INDIRECT** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x6f7ebb` | **MULTIEQUAL** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (ram, 0xc3800c, 4), (ram, 0xc3800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1105 | `0x6f7ebb` | **INDIRECT** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x6f7ebb` | **MULTIEQUAL** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (ram, 0xc38010, 1), (ram, 0xc38010, 1)` | SSA phi-node: merge values from multiple contro... |
| 1107 | `0x6f7ebb` | **INDIRECT** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x6f7ebb` | **MULTIEQUAL** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4), (ram, 0xc38014, 4), (ram, 0xc38014, 4)` | SSA phi-node: merge values from multiple contro... |
| 1109 | `0x6f7ebb` | **INDIRECT** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x6f7ebb` | **MULTIEQUAL** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4), (ram, 0xc38018, 4), (ram, 0xc38018, 4)` | SSA phi-node: merge values from multiple contro... |
| 1111 | `0x6f7ebb` | **INDIRECT** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x6f7ebb` | **MULTIEQUAL** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (ram, 0xc38024, 4), (ram, 0xc38024, 4)` | SSA phi-node: merge values from multiple contro... |
| 1113 | `0x6f7ebb` | **INDIRECT** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x6f7ebb` | **MULTIEQUAL** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (ram, 0xc38028, 4), (ram, 0xc38028, 4)` | SSA phi-node: merge values from multiple contro... |
| 1115 | `0x6f7ebb` | **INDIRECT** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x6f7ebb` | **MULTIEQUAL** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4), (ram, 0xc38064, 4), (ram, 0xc38064, 4)` | SSA phi-node: merge values from multiple contro... |
| 1117 | `0x6f7ebb` | **INDIRECT** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x6f7ebb` | **MULTIEQUAL** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1), (ram, 0xc38068, 1), (ram, 0xc38068, 1)` | SSA phi-node: merge values from multiple contro... |
| 1119 | `0x6f7ebb` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x6f7ebb` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| 1121 | `0x6f7ebb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x6f7ebb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1123 | `0x6f7ebb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x6f7ebb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1125 | `0x6f7ebb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x6f7ebb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1127 | `0x6f7ebb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x6f7ebb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1129 | `0x6f7ebb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x6f7ebb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1131 | `0x6f7ebb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x6f7ebb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1133 | `0x6f7ebb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x6f7ebb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1135 | `0x6f7ebb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x6f7ebb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1137 | `0x6f7ec4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000035a, 4), (const, 0x432a0000, 4)` | Floating-point less-than |
| | | | | | |
| 1138 | `0x6f7ecc` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| 1139 | `0x6f7ecc` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1140 | `0x6f7ecc` | **INT_AND** | `(unique, 0x10000603, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1141 | `0x6f7ecf` | **COPY** | `(ram, 0xc38004, 1)` | `(register, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1142 | `0x6f7eda` | **CBRANCH** | `` | `(ram, 0x6f7f7d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1143 | `0x6f7ee6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1144 | `0x6f7ee6` | **PTRSUB** | `(unique, 0x10000654, 4)` | `(const, 0x0, 4), (const, 0xc38024, 4)` | Pointer subtraction or struct field offset access |
| 1145 | `0x6f7ee6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000654, 4), (ram, 0xc37ffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1146 | `0x6f7eed` | **COPY** | `(unique, 0x10000778, 4)` | `(ram, 0xc38008, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1147 | `0x6f7ef3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000603, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1148 | `0x6f7ef3` | **MULTIEQUAL** | `(unique, 0x10000780, 4)` | `(unique, 0x10000778, 4), (unique, 0x1000077c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1149 | `0x6f7ef3` | **COPY** | `(register, 0x8, 4)` | `(unique, 0x10000780, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1150 | `0x6f7ef7` | **CBRANCH** | `` | `(ram, 0x6f7f0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1151 | `0x6f7ef9` | **INT_ADD** | `(unique, 0x100008a4, 4)` | `(unique, 0x100008a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1152 | `0x6f7ef9` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100008a8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1153 | `0x6f7ef9` | **CAST** | `(unique, 0x100008a0, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 1154 | `0x6f7ef9` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100008a4, 4)` | Type cast without changing bit representation |
| 1155 | `0x6f7ef9` | **CAST** | `(unique, 0x100008a8, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1156 | `0x6f7f00` | **CBRANCH** | `` | `(ram, 0x6f7f1c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1157 | `0x6f7f02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1158 | `0x6f7f02` | **INT_ADD** | `(unique, 0x100008b0, 4)` | `(unique, 0x100008ac, 4), (unique, 0x17200, 4)` | Integer addition |
| 1159 | `0x6f7f02` | **PTRSUB** | `(unique, 0x1000063c, 4)` | `(const, 0x0, 4), (const, 0xc38014, 4)` | Pointer subtraction or struct field offset access |
| 1160 | `0x6f7f02` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000063c, 4), (ram, 0xc37ffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1161 | `0x6f7f02` | **CAST** | `(unique, 0x100008ac, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 1162 | `0x6f7f02` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100008b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1163 | `0x6f7f09` | **BRANCH** | `` | `(ram, 0x6f7f16, 1)` | Unconditional jump to target address |
| | | | | | |
| 1164 | `0x6f7f0b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000898, 4), (const, 0x1, 4)` | Integer addition |
| 1165 | `0x6f7f0b` | **CAST** | `(unique, 0x10000898, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1166 | `0x6f7f0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1167 | `0x6f7f0f` | **INT_SREM** | `(unique, 0x1000089c, 4)` | `(unique, 0x6600, 4), (unique, 0x17200, 4)` | Signed integer remainder / modulo |
| 1168 | `0x6f7f0f` | **PTRSUB** | `(unique, 0x10000640, 4)` | `(const, 0x0, 4), (const, 0xc38014, 4)` | Pointer subtraction or struct field offset access |
| 1169 | `0x6f7f0f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000640, 4), (ram, 0xc37ffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1170 | `0x6f7f0f` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000089c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1171 | `0x6f7f1c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1172 | `0x6f7f1f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100008b4, 4), (const, 0xa, 4)` | Integer multiplication |
| 1173 | `0x6f7f1f` | **INT_ADD** | `(unique, 0x100008b8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1174 | `0x6f7f1f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1175 | `0x6f7f1f` | **INT_SEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1176 | `0x6f7f1f` | **CAST** | `(unique, 0x100008b4, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 1177 | `0x6f7f1f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1178 | `0x6f7f23` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100008bc, 4), (const, 0xa, 4)` | Integer multiplication |
| 1179 | `0x6f7f23` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1180 | `0x6f7f23` | **CAST** | `(unique, 0x100008bc, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1181 | `0x6f7f26` | **INT_ADD** | `(unique, 0x100008c0, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer addition |
| 1182 | `0x6f7f26` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1183 | `0x6f7f26` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1184 | `0x6f7f26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1185 | `0x6f7f2e` | **INT2FLOAT** | `(unique, 0x1000040a, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 1186 | `0x6f7f36` | **FLOAT_MULT** | `(unique, 0x100003f6, 4)` | `(unique, 0x1000040a, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1187 | `0x6f7f3c` | **INT2FLOAT** | `(unique, 0x10000466, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1188 | `0x6f7f40` | **FLOAT_MULT** | `(unique, 0x10000412, 4)` | `(unique, 0x10000466, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1189 | `0x6f7f48` | **FLOAT_SUB** | `(unique, 0x10000402, 4)` | `(unique, 0x100003f6, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point subtraction |
| | | | | | |
| 1190 | `0x6f7f50` | **FLOAT_SUB** | `(unique, 0x10000422, 4)` | `(unique, 0x10000412, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point subtraction |
| | | | | | |
| 1191 | `0x6f7f58` | **FLOAT_MULT** | `(unique, 0x10000452, 4)` | `(unique, 0x10000402, 4), (unique, 0x10000402, 4)` | Floating-point multiplication |
| | | | | | |
| 1192 | `0x6f7f5e` | **FLOAT_MULT** | `(unique, 0x10000432, 4)` | `(unique, 0x10000422, 4), (unique, 0x10000422, 4)` | Floating-point multiplication |
| | | | | | |
| 1193 | `0x6f7f60` | **FLOAT_ADD** | `(unique, 0x10000436, 4)` | `(unique, 0x10000432, 4), (unique, 0x10000452, 4)` | Floating-point addition |
| | | | | | |
| 1194 | `0x6f7f62` | **FLOAT_SQRT** | `(unique, 0x1000043e, 4)` | `(unique, 0x10000436, 4)` | Floating-point square root |
| | | | | | |
| 1195 | `0x6f7f6a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000043e, 4), (const, 0x432a0000, 4)` | Floating-point less-than |
| | | | | | |
| 1196 | `0x6f7f75` | **CBRANCH** | `` | `(ram, 0x6f7ef3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 1197 | `0x6f7f75` | **COPY** | `(unique, 0x1000077c, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1198 | `0x6f7f81` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1199 | `0x6f7f81` | **MULTIEQUAL** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1200 | `0x6f7f81` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000035a, 4), (unique, 0x1000043e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1201 | `0x6f7f87` | **INT_ADD** | `(unique, 0x6600, 4)` | `(ram, 0xc38064, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1202 | `0x6f7f8a` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (const, 0x80000007, 4)` | Bitwise AND |
| 1203 | `0x6f7f8a` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100008c4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1204 | `0x6f7f8a` | **CAST** | `(unique, 0x100008c4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1205 | `0x6f7f8f` | **COPY** | `(ram, 0xc3800c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1206 | `0x6f7f99` | **CBRANCH** | `` | `(ram, 0x6f7fa0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1207 | `0x6f7f9b` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 1208 | `0x6f7f9c` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffff8, 4)` | Bitwise OR |
| | | | | | |
| 1209 | `0x6f7f9f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1210 | `0x6f7fa0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1211 | `0x6f7fa4` | **COPY** | `(ram, 0xc38064, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1212 | `0x6f7faf` | **COPY** | `(ram, 0xc38000, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1213 | `0x6f7fb6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x435c0000, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point less-than |
| | | | | | |
| 1214 | `0x6f7fb9` | **CBRANCH** | `` | `(ram, 0x6f8160, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1215 | `0x6f7fb9` | **COPY** | `(unique, 0x10000790, 4)` | `(ram, 0xc38064, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1216 | `0x6f7fbf` | **COPY** | `(ram, 0xc38008, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1217 | `0x6f7fcc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1218 | `0x6f7fcc` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 1219 | `0x6f7fcc` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1220 | `0x6f7fcc` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 1221 | `0x6f7fcc` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1222 | `0x6f7fcc` | **COPY** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4)` | Direct copy/assignment of a value |
| 1223 | `0x6f7fcc` | **COPY** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4)` | Direct copy/assignment of a value |
| 1224 | `0x6f7fcc` | **COPY** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1)` | Direct copy/assignment of a value |
| 1225 | `0x6f7fcc` | **COPY** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4)` | Direct copy/assignment of a value |
| 1226 | `0x6f7fcc` | **COPY** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4)` | Direct copy/assignment of a value |
| 1227 | `0x6f7fcc` | **COPY** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1)` | Direct copy/assignment of a value |
| 1228 | `0x6f7fcc` | **COPY** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4)` | Direct copy/assignment of a value |
| 1229 | `0x6f7fcc` | **COPY** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4)` | Direct copy/assignment of a value |
| 1230 | `0x6f7fcc` | **COPY** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4)` | Direct copy/assignment of a value |
| 1231 | `0x6f7fcc` | **COPY** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4)` | Direct copy/assignment of a value |
| 1232 | `0x6f7fcc` | **COPY** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4)` | Direct copy/assignment of a value |
| 1233 | `0x6f7fcc` | **COPY** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1)` | Direct copy/assignment of a value |
| 1234 | `0x6f7fcc` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1235 | `0x6f7fcd` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1236 | `0x6f7fcd` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 1237 | `0x6f7fcd` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1238 | `0x6f7fcd` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1239 | `0x6f7fcd` | **MULTIEQUAL** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4), (ram, 0xc37ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1240 | `0x6f7fcd` | **MULTIEQUAL** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4), (ram, 0xc38000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1241 | `0x6f7fcd` | **MULTIEQUAL** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1), (ram, 0xc38004, 1)` | SSA phi-node: merge values from multiple contro... |
| 1242 | `0x6f7fcd` | **MULTIEQUAL** | `(ram, 0xc38008, 4)` | `(register, 0x8, 4), (ram, 0xc38008, 4)` | SSA phi-node: merge values from multiple contro... |
| 1243 | `0x6f7fcd` | **MULTIEQUAL** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (ram, 0xc3800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1244 | `0x6f7fcd` | **MULTIEQUAL** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (ram, 0xc38010, 1)` | SSA phi-node: merge values from multiple contro... |
| 1245 | `0x6f7fcd` | **MULTIEQUAL** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4), (ram, 0xc38014, 4)` | SSA phi-node: merge values from multiple contro... |
| 1246 | `0x6f7fcd` | **MULTIEQUAL** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4), (ram, 0xc38018, 4)` | SSA phi-node: merge values from multiple contro... |
| 1247 | `0x6f7fcd` | **MULTIEQUAL** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (ram, 0xc38024, 4)` | SSA phi-node: merge values from multiple contro... |
| 1248 | `0x6f7fcd` | **MULTIEQUAL** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (ram, 0xc38028, 4)` | SSA phi-node: merge values from multiple contro... |
| 1249 | `0x6f7fcd` | **MULTIEQUAL** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4), (ram, 0xc38064, 4)` | SSA phi-node: merge values from multiple contro... |
| 1250 | `0x6f7fcd` | **MULTIEQUAL** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1), (ram, 0xc38068, 1)` | SSA phi-node: merge values from multiple contro... |
| 1251 | `0x6f7fcd` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| 1252 | `0x6f7fcd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1253 | `0x6f7fcd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1254 | `0x6f7fcd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1255 | `0x6f7fcd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1256 | `0x6f7fcd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1257 | `0x6f7fcd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000030e, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1258 | `0x6f7fcd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000031a, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1259 | `0x6f7fcd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000326, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1260 | `0x6f7fd2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc3800c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1261 | `0x6f7fd4` | **CBRANCH** | `` | `(ram, 0x6f8160, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1262 | `0x6f7fda` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc81314, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1263 | `0x6f7fe2` | **CBRANCH** | `` | `(ram, 0x6f8160, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1264 | `0x6f7fed` | **COPY** | `(ram, 0xc37ffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1265 | `0x6f7ff9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1266 | `0x6f7ff9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xab2, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x6f7ff9` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xab2, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x6f7ff9` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xab2, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x6f7ff9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xab2, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x6f7ff9` | **INDIRECT** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4), (const, 0xab2, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x6f7ff9` | **INDIRECT** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4), (const, 0xab2, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x6f7ff9` | **INDIRECT** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1), (const, 0xab2, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x6f7ff9` | **INDIRECT** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4), (const, 0xab2, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x6f7ff9` | **INDIRECT** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (const, 0xab2, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x6f7ff9` | **INDIRECT** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (const, 0xab2, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x6f7ff9` | **INDIRECT** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4), (const, 0xab2, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x6f7ff9` | **INDIRECT** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4), (const, 0xab2, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x6f7ff9` | **INDIRECT** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (const, 0xab2, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x6f7ff9` | **INDIRECT** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (const, 0xab2, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x6f7ff9` | **INDIRECT** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4), (const, 0xab2, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x6f7ff9` | **INDIRECT** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1), (const, 0xab2, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x6f7ff9` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0xab2, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x6f7ff9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xab2, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x6f7ff9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xab2, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x6f7ff9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xab2, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x6f7ff9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xab2, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x6f7ff9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xab2, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x6f7ff9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xab2, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x6f7ff9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xab2, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x6f7ff9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xab2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1291 | `0x6f7fff` | **INT_SREM** | `(unique, 0x10000844, 4)` | `(register, 0x0, 4), (ram, 0xc38018, 4)` | Signed integer remainder / modulo |
| 1292 | `0x6f7fff` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000844, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1293 | `0x6f8014` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000848, 4), (const, 0xa, 4)` | Integer multiplication |
| 1294 | `0x6f8014` | **INT_ADD** | `(unique, 0x1000084c, 4)` | `(ram, 0xc38028, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1295 | `0x6f8014` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1296 | `0x6f8014` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1297 | `0x6f8014` | **CAST** | `(unique, 0x10000848, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 1298 | `0x6f8014` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000084c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1299 | `0x6f8018` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000850, 4), (const, 0xa, 4)` | Integer multiplication |
| 1300 | `0x6f8018` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc38028, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1301 | `0x6f8018` | **CAST** | `(unique, 0x10000850, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1302 | `0x6f801b` | **INT_ADD** | `(unique, 0x10000854, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer addition |
| 1303 | `0x6f801b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1304 | `0x6f801b` | **INT_SEXT** | `(unique, 0x10000858, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1305 | `0x6f801b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000854, 4)` | Type cast without changing bit representation |
| 1306 | `0x6f801b` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000858, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1307 | `0x6f8023` | **INT2FLOAT** | `(unique, 0x100004a4, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 1308 | `0x6f802b` | **FLOAT_MULT** | `(unique, 0x10000490, 4)` | `(unique, 0x100004a4, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1309 | `0x6f8031` | **INT2FLOAT** | `(unique, 0x10000500, 4)` | `(unique, 0x1000085c, 4)` | P-code operation |
| 1310 | `0x6f8031` | **CAST** | `(unique, 0x1000085c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1311 | `0x6f8035` | **FLOAT_MULT** | `(unique, 0x100004ac, 4)` | `(unique, 0x10000500, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1312 | `0x6f803d` | **FLOAT_SUB** | `(unique, 0x1000049c, 4)` | `(unique, 0x10000490, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point subtraction |
| | | | | | |
| 1313 | `0x6f8045` | **FLOAT_SUB** | `(unique, 0x100004bc, 4)` | `(unique, 0x100004ac, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point subtraction |
| | | | | | |
| 1314 | `0x6f804d` | **FLOAT_MULT** | `(unique, 0x100004ec, 4)` | `(unique, 0x1000049c, 4), (unique, 0x1000049c, 4)` | Floating-point multiplication |
| | | | | | |
| 1315 | `0x6f8053` | **FLOAT_MULT** | `(unique, 0x100004cc, 4)` | `(unique, 0x100004bc, 4), (unique, 0x100004bc, 4)` | Floating-point multiplication |
| | | | | | |
| 1316 | `0x6f8055` | **FLOAT_ADD** | `(unique, 0x100004d0, 4)` | `(unique, 0x100004cc, 4), (unique, 0x100004ec, 4)` | Floating-point addition |
| | | | | | |
| 1317 | `0x6f8057` | **FLOAT_SQRT** | `(unique, 0x100004d8, 4)` | `(unique, 0x100004d0, 4)` | Floating-point square root |
| | | | | | |
| 1318 | `0x6f805f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100004d8, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point less-than |
| | | | | | |
| 1319 | `0x6f8068` | **CBRANCH** | `` | `(ram, 0x6f8160, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1320 | `0x6f806e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1321 | `0x6f806e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb70, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x6f806e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xb70, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x6f806e` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xb70, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x6f806e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb70, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x6f806e` | **INDIRECT** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4), (const, 0xb70, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x6f806e` | **INDIRECT** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4), (const, 0xb70, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x6f806e` | **INDIRECT** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1), (const, 0xb70, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x6f806e` | **INDIRECT** | `(ram, 0xc38008, 4)` | `(register, 0x8, 4), (const, 0xb70, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x6f806e` | **INDIRECT** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (const, 0xb70, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x6f806e` | **INDIRECT** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (const, 0xb70, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x6f806e` | **INDIRECT** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4), (const, 0xb70, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x6f806e` | **INDIRECT** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4), (const, 0xb70, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x6f806e` | **INDIRECT** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (const, 0xb70, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x6f806e` | **INDIRECT** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (const, 0xb70, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x6f806e` | **INDIRECT** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4), (const, 0xb70, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x6f806e` | **INDIRECT** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1), (const, 0xb70, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x6f806e` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0xb70, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x6f806e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb70, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x6f806e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x8, 4), (const, 0xb70, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x6f806e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb70, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x6f806e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb70, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x6f806e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb70, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x6f806e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000049c, 4), (const, 0xb70, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x6f806e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb70, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x6f806e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1346 | `0x6f8077` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100004d8, 4), (const, 0x432a0000, 4)` | Floating-point less-than |
| | | | | | |
| 1347 | `0x6f807f` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Bitwise AND |
| 1348 | `0x6f807f` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1349 | `0x6f807f` | **INT_AND** | `(unique, 0x10000607, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1350 | `0x6f808d` | **CBRANCH** | `` | `(ram, 0x6f812c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1351 | `0x6f8099` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1352 | `0x6f8099` | **PTRSUB** | `(unique, 0x10000658, 4)` | `(const, 0x0, 4), (const, 0xc38024, 4)` | Pointer subtraction or struct field offset access |
| 1353 | `0x6f8099` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000658, 4), (ram, 0xc37ffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1354 | `0x6f80a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000607, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1355 | `0x6f80a6` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(ram, 0xc38008, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1356 | `0x6f80a8` | **CBRANCH** | `` | `(ram, 0x6f80bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1357 | `0x6f80aa` | **INT_ADD** | `(unique, 0x1000086c, 4)` | `(unique, 0x10000868, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1358 | `0x6f80aa` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000870, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1359 | `0x6f80aa` | **CAST** | `(unique, 0x10000868, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 1360 | `0x6f80aa` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000086c, 4)` | Type cast without changing bit representation |
| 1361 | `0x6f80aa` | **CAST** | `(unique, 0x10000870, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1362 | `0x6f80b1` | **CBRANCH** | `` | `(ram, 0x6f80cd, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1363 | `0x6f80b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1364 | `0x6f80b3` | **INT_ADD** | `(unique, 0x10000878, 4)` | `(unique, 0x10000874, 4), (unique, 0x17200, 4)` | Integer addition |
| 1365 | `0x6f80b3` | **PTRSUB** | `(unique, 0x10000644, 4)` | `(const, 0x0, 4), (const, 0xc38014, 4)` | Pointer subtraction or struct field offset access |
| 1366 | `0x6f80b3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000644, 4), (ram, 0xc37ffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1367 | `0x6f80b3` | **CAST** | `(unique, 0x10000874, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 1368 | `0x6f80b3` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000878, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1369 | `0x6f80ba` | **BRANCH** | `` | `(ram, 0x6f80c7, 1)` | Unconditional jump to target address |
| | | | | | |
| 1370 | `0x6f80bc` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000860, 4), (const, 0x1, 4)` | Integer addition |
| 1371 | `0x6f80bc` | **CAST** | `(unique, 0x10000860, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1372 | `0x6f80c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1373 | `0x6f80c0` | **INT_SREM** | `(unique, 0x10000864, 4)` | `(unique, 0x6600, 4), (unique, 0x17200, 4)` | Signed integer remainder / modulo |
| 1374 | `0x6f80c0` | **PTRSUB** | `(unique, 0x10000648, 4)` | `(const, 0x0, 4), (const, 0xc38014, 4)` | Pointer subtraction or struct field offset access |
| 1375 | `0x6f80c0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000648, 4), (ram, 0xc37ffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1376 | `0x6f80c0` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000864, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1377 | `0x6f80cd` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1378 | `0x6f80d0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000087c, 4), (const, 0xa, 4)` | Integer multiplication |
| 1379 | `0x6f80d0` | **INT_ADD** | `(unique, 0x10000880, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1380 | `0x6f80d0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1381 | `0x6f80d0` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1382 | `0x6f80d0` | **CAST** | `(unique, 0x1000087c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 1383 | `0x6f80d0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000880, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1384 | `0x6f80d4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000884, 4), (const, 0xa, 4)` | Integer multiplication |
| 1385 | `0x6f80d4` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1386 | `0x6f80d4` | **CAST** | `(unique, 0x10000884, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1387 | `0x6f80d7` | **INT_ADD** | `(unique, 0x10000888, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer addition |
| 1388 | `0x6f80d7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1389 | `0x6f80d7` | **INT_SEXT** | `(unique, 0x1000088c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1390 | `0x6f80d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000888, 4)` | Type cast without changing bit representation |
| 1391 | `0x6f80d7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000088c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1392 | `0x6f80df` | **INT2FLOAT** | `(unique, 0x10000538, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 1393 | `0x6f80e7` | **FLOAT_MULT** | `(unique, 0x10000524, 4)` | `(unique, 0x10000538, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1394 | `0x6f80ed` | **INT2FLOAT** | `(unique, 0x10000594, 4)` | `(unique, 0x10000890, 4)` | P-code operation |
| 1395 | `0x6f80ed` | **CAST** | `(unique, 0x10000890, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1396 | `0x6f80f1` | **FLOAT_MULT** | `(unique, 0x10000540, 4)` | `(unique, 0x10000594, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1397 | `0x6f80f9` | **FLOAT_SUB** | `(unique, 0x10000530, 4)` | `(unique, 0x10000524, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point subtraction |
| | | | | | |
| 1398 | `0x6f8101` | **FLOAT_SUB** | `(unique, 0x10000550, 4)` | `(unique, 0x10000540, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point subtraction |
| | | | | | |
| 1399 | `0x6f8109` | **FLOAT_MULT** | `(unique, 0x10000580, 4)` | `(unique, 0x10000530, 4), (unique, 0x10000530, 4)` | Floating-point multiplication |
| | | | | | |
| 1400 | `0x6f810f` | **FLOAT_MULT** | `(unique, 0x10000560, 4)` | `(unique, 0x10000550, 4), (unique, 0x10000550, 4)` | Floating-point multiplication |
| | | | | | |
| 1401 | `0x6f8111` | **FLOAT_ADD** | `(unique, 0x10000564, 4)` | `(unique, 0x10000560, 4), (unique, 0x10000580, 4)` | Floating-point addition |
| | | | | | |
| 1402 | `0x6f8113` | **FLOAT_SQRT** | `(unique, 0x1000056c, 4)` | `(unique, 0x10000564, 4)` | Floating-point square root |
| | | | | | |
| 1403 | `0x6f811b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000056c, 4), (const, 0x432a0000, 4)` | Floating-point less-than |
| | | | | | |
| 1404 | `0x6f8126` | **CBRANCH** | `` | `(ram, 0x6f80a6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1405 | `0x6f812c` | **MULTIEQUAL** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1406 | `0x6f812c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100004d8, 4), (unique, 0x1000056c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1407 | `0x6f812c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1408 | `0x6f812c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x10000530, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1409 | `0x6f8130` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x435c0000, 4)` | Floating-point less-than |
| | | | | | |
| 1410 | `0x6f813b` | **CBRANCH** | `` | `(ram, 0x6f8160, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1411 | `0x6f813d` | **COPY** | `(ram, 0xc3800c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1412 | `0x6f8147` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1413 | `0x6f8147` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xcbb, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x6f8147` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xcbb, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x6f8147` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xcbb, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x6f8147` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcbb, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x6f8147` | **INDIRECT** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4), (const, 0xcbb, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x6f8147` | **INDIRECT** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4), (const, 0xcbb, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x6f8147` | **INDIRECT** | `(ram, 0xc38004, 1)` | `(register, 0xc, 1), (const, 0xcbb, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x6f8147` | **INDIRECT** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4), (const, 0xcbb, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x6f8147` | **INDIRECT** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (const, 0xcbb, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x6f8147` | **INDIRECT** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (const, 0xcbb, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x6f8147` | **INDIRECT** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4), (const, 0xcbb, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x6f8147` | **INDIRECT** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4), (const, 0xcbb, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x6f8147` | **INDIRECT** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (const, 0xcbb, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x6f8147` | **INDIRECT** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (const, 0xcbb, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x6f8147` | **INDIRECT** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4), (const, 0xcbb, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x6f8147` | **INDIRECT** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1), (const, 0xcbb, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x6f8147` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0xcbb, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x6f8147` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xcbb, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x6f8147` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xcbb, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x6f8147` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xcbb, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x6f8147` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xcbb, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x6f8147` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcbb, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x6f8147` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcbb, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x6f8147` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xcbb, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x6f8147` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xcbb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1438 | `0x6f814c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80000001, 4)` | Bitwise AND |
| 1439 | `0x6f814c` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000894, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1440 | `0x6f814c` | **CAST** | `(unique, 0x10000894, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1441 | `0x6f8151` | **CBRANCH** | `` | `(ram, 0x6f8158, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1442 | `0x6f8153` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 1443 | `0x6f8154` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4)` | Bitwise OR |
| | | | | | |
| 1444 | `0x6f8157` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1445 | `0x6f8158` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 1446 | `0x6f8158` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1447 | `0x6f8160` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1448 | `0x6f8160` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 1449 | `0x6f8160` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 1450 | `0x6f8160` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1451 | `0x6f8160` | **MULTIEQUAL** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4), (ram, 0xc37ffc, 4), (ram, 0xc37ffc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1452 | `0x6f8160` | **MULTIEQUAL** | `(ram, 0xc38000, 4)` | `(register, 0x0, 4), (ram, 0xc38000, 4), (ram, 0xc38000, 4...` | SSA phi-node: merge values from multiple contro... |
| 1453 | `0x6f8160` | **MULTIEQUAL** | `(ram, 0xc38004, 1)` | `(register, 0x4, 1), (ram, 0xc38004, 1), (ram, 0xc38004, 1...` | SSA phi-node: merge values from multiple contro... |
| 1454 | `0x6f8160` | **MULTIEQUAL** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4), (ram, 0xc38008, 4), (ram, 0xc38008, 4...` | SSA phi-node: merge values from multiple contro... |
| 1455 | `0x6f8160` | **MULTIEQUAL** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4), (ram, 0xc3800c, 4), (ram, 0xc3800c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1456 | `0x6f8160` | **MULTIEQUAL** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1), (ram, 0xc38010, 1), (ram, 0xc38010, 1...` | SSA phi-node: merge values from multiple contro... |
| 1457 | `0x6f8160` | **MULTIEQUAL** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4), (ram, 0xc38014, 4), (ram, 0xc38014, 4...` | SSA phi-node: merge values from multiple contro... |
| 1458 | `0x6f8160` | **MULTIEQUAL** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4), (ram, 0xc38018, 4), (ram, 0xc38018, 4...` | SSA phi-node: merge values from multiple contro... |
| 1459 | `0x6f8160` | **MULTIEQUAL** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4), (ram, 0xc38024, 4), (ram, 0xc38024, 4...` | SSA phi-node: merge values from multiple contro... |
| 1460 | `0x6f8160` | **MULTIEQUAL** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4), (ram, 0xc38028, 4), (ram, 0xc38028, 4...` | SSA phi-node: merge values from multiple contro... |
| 1461 | `0x6f8160` | **MULTIEQUAL** | `(ram, 0xc38064, 4)` | `(unique, 0x10000790, 4), (ram, 0xc38064, 4), (ram, 0xc380...` | SSA phi-node: merge values from multiple contro... |
| 1462 | `0x6f8160` | **MULTIEQUAL** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1), (ram, 0xc38068, 1), (ram, 0xc38068, 1...` | SSA phi-node: merge values from multiple contro... |
| 1463 | `0x6f8160` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2), (ram, 0xc81314, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1464 | `0x6f8167` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1465 | `0x6f8167` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 1466 | `0x6f8167` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1467 | `0x6f8167` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 1468 | `0x6f8167` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1469 | `0x6f8167` | **COPY** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4)` | Direct copy/assignment of a value |
| 1470 | `0x6f8167` | **COPY** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4)` | Direct copy/assignment of a value |
| 1471 | `0x6f8167` | **COPY** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1)` | Direct copy/assignment of a value |
| 1472 | `0x6f8167` | **COPY** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4)` | Direct copy/assignment of a value |
| 1473 | `0x6f8167` | **COPY** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4)` | Direct copy/assignment of a value |
| 1474 | `0x6f8167` | **COPY** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1)` | Direct copy/assignment of a value |
| 1475 | `0x6f8167` | **COPY** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4)` | Direct copy/assignment of a value |
| 1476 | `0x6f8167` | **COPY** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4)` | Direct copy/assignment of a value |
| 1477 | `0x6f8167` | **COPY** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4)` | Direct copy/assignment of a value |
| 1478 | `0x6f8167` | **COPY** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4)` | Direct copy/assignment of a value |
| 1479 | `0x6f8167` | **COPY** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4)` | Direct copy/assignment of a value |
| 1480 | `0x6f8167` | **COPY** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1)` | Direct copy/assignment of a value |
| 1481 | `0x6f8167` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |
| 1482 | `0x6f8167` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 1483 | `0x6f8167` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1484 | `0x6f8167` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 1485 | `0x6f8167` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1486 | `0x6f8167` | **COPY** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4)` | Direct copy/assignment of a value |
| 1487 | `0x6f8167` | **COPY** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4)` | Direct copy/assignment of a value |
| 1488 | `0x6f8167` | **COPY** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1)` | Direct copy/assignment of a value |
| 1489 | `0x6f8167` | **COPY** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4)` | Direct copy/assignment of a value |
| 1490 | `0x6f8167` | **COPY** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4)` | Direct copy/assignment of a value |
| 1491 | `0x6f8167` | **COPY** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1)` | Direct copy/assignment of a value |
| 1492 | `0x6f8167` | **COPY** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4)` | Direct copy/assignment of a value |
| 1493 | `0x6f8167` | **COPY** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4)` | Direct copy/assignment of a value |
| 1494 | `0x6f8167` | **COPY** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4)` | Direct copy/assignment of a value |
| 1495 | `0x6f8167` | **COPY** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4)` | Direct copy/assignment of a value |
| 1496 | `0x6f8167` | **COPY** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4)` | Direct copy/assignment of a value |
| 1497 | `0x6f8167` | **COPY** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1)` | Direct copy/assignment of a value |
| 1498 | `0x6f8167` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |
| 1499 | `0x6f8167` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1500 | `0x6f8167` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 1501 | `0x6f8167` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1502 | `0x6f8167` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 1503 | `0x6f8167` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1504 | `0x6f8167` | **COPY** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4)` | Direct copy/assignment of a value |
| 1505 | `0x6f8167` | **COPY** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4)` | Direct copy/assignment of a value |
| 1506 | `0x6f8167` | **COPY** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1)` | Direct copy/assignment of a value |
| 1507 | `0x6f8167` | **COPY** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4)` | Direct copy/assignment of a value |
| 1508 | `0x6f8167` | **COPY** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4)` | Direct copy/assignment of a value |
| 1509 | `0x6f8167` | **COPY** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1)` | Direct copy/assignment of a value |
| 1510 | `0x6f8167` | **COPY** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4)` | Direct copy/assignment of a value |
| 1511 | `0x6f8167` | **COPY** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4)` | Direct copy/assignment of a value |
| 1512 | `0x6f8167` | **COPY** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4)` | Direct copy/assignment of a value |
| 1513 | `0x6f8167` | **COPY** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4)` | Direct copy/assignment of a value |
| 1514 | `0x6f8167` | **COPY** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4)` | Direct copy/assignment of a value |
| 1515 | `0x6f8167` | **COPY** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1)` | Direct copy/assignment of a value |
| 1516 | `0x6f8167` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |
| 1517 | `0x6f8167` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1518 | `0x6f8167` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 1519 | `0x6f8167` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1520 | `0x6f8167` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 1521 | `0x6f8167` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1522 | `0x6f8167` | **COPY** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4)` | Direct copy/assignment of a value |
| 1523 | `0x6f8167` | **COPY** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4)` | Direct copy/assignment of a value |
| 1524 | `0x6f8167` | **COPY** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1)` | Direct copy/assignment of a value |
| 1525 | `0x6f8167` | **COPY** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4)` | Direct copy/assignment of a value |
| 1526 | `0x6f8167` | **COPY** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4)` | Direct copy/assignment of a value |
| 1527 | `0x6f8167` | **COPY** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1)` | Direct copy/assignment of a value |
| 1528 | `0x6f8167` | **COPY** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4)` | Direct copy/assignment of a value |
| 1529 | `0x6f8167` | **COPY** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4)` | Direct copy/assignment of a value |
| 1530 | `0x6f8167` | **COPY** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4)` | Direct copy/assignment of a value |
| 1531 | `0x6f8167` | **COPY** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4)` | Direct copy/assignment of a value |
| 1532 | `0x6f8167` | **COPY** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4)` | Direct copy/assignment of a value |
| 1533 | `0x6f8167` | **COPY** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1)` | Direct copy/assignment of a value |
| 1534 | `0x6f8167` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |
| 1535 | `0x6f8167` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1536 | `0x6f8167` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 1537 | `0x6f8167` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1538 | `0x6f8167` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 1539 | `0x6f8167` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1540 | `0x6f8167` | **COPY** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4)` | Direct copy/assignment of a value |
| 1541 | `0x6f8167` | **COPY** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4)` | Direct copy/assignment of a value |
| 1542 | `0x6f8167` | **COPY** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1)` | Direct copy/assignment of a value |
| 1543 | `0x6f8167` | **COPY** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4)` | Direct copy/assignment of a value |
| 1544 | `0x6f8167` | **COPY** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4)` | Direct copy/assignment of a value |
| 1545 | `0x6f8167` | **COPY** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1)` | Direct copy/assignment of a value |
| 1546 | `0x6f8167` | **COPY** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4)` | Direct copy/assignment of a value |
| 1547 | `0x6f8167` | **COPY** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4)` | Direct copy/assignment of a value |
| 1548 | `0x6f8167` | **COPY** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4)` | Direct copy/assignment of a value |
| 1549 | `0x6f8167` | **COPY** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4)` | Direct copy/assignment of a value |
| 1550 | `0x6f8167` | **COPY** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4)` | Direct copy/assignment of a value |
| 1551 | `0x6f8167` | **COPY** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1)` | Direct copy/assignment of a value |
| 1552 | `0x6f8167` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |
| 1553 | `0x6f8167` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1554 | `0x6f8167` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 1555 | `0x6f8167` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1556 | `0x6f8167` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 1557 | `0x6f8167` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1558 | `0x6f8167` | **COPY** | `(ram, 0xc37ffc, 4)` | `(ram, 0xc37ffc, 4)` | Direct copy/assignment of a value |
| 1559 | `0x6f8167` | **COPY** | `(ram, 0xc38000, 4)` | `(ram, 0xc38000, 4)` | Direct copy/assignment of a value |
| 1560 | `0x6f8167` | **COPY** | `(ram, 0xc38004, 1)` | `(ram, 0xc38004, 1)` | Direct copy/assignment of a value |
| 1561 | `0x6f8167` | **COPY** | `(ram, 0xc38008, 4)` | `(ram, 0xc38008, 4)` | Direct copy/assignment of a value |
| 1562 | `0x6f8167` | **COPY** | `(ram, 0xc3800c, 4)` | `(ram, 0xc3800c, 4)` | Direct copy/assignment of a value |
| 1563 | `0x6f8167` | **COPY** | `(ram, 0xc38010, 1)` | `(ram, 0xc38010, 1)` | Direct copy/assignment of a value |
| 1564 | `0x6f8167` | **COPY** | `(ram, 0xc38014, 4)` | `(ram, 0xc38014, 4)` | Direct copy/assignment of a value |
| 1565 | `0x6f8167` | **COPY** | `(ram, 0xc38018, 4)` | `(ram, 0xc38018, 4)` | Direct copy/assignment of a value |
| 1566 | `0x6f8167` | **COPY** | `(ram, 0xc38024, 4)` | `(ram, 0xc38024, 4)` | Direct copy/assignment of a value |
| 1567 | `0x6f8167` | **COPY** | `(ram, 0xc38028, 4)` | `(ram, 0xc38028, 4)` | Direct copy/assignment of a value |
| 1568 | `0x6f8167` | **COPY** | `(ram, 0xc38064, 4)` | `(ram, 0xc38064, 4)` | Direct copy/assignment of a value |
| 1569 | `0x6f8167` | **COPY** | `(ram, 0xc38068, 1)` | `(ram, 0xc38068, 1)` | Direct copy/assignment of a value |
| 1570 | `0x6f8167` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |
| 1571 | `0x6f8167` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_DIV** | Unsigned integer division |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |

---

[Next part →](pcode_3.md)