_Part 2 of 4_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 766 | `0x444c88` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x444c88` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x444c88` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x444c88` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x444c88` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x444c88` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x444c88` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x444c88` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x444c88` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x444c88` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x444c88` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x444c88` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x444c88` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 779 | `0x444c94` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96ab91, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 780 | `0x444c96` | **CBRANCH** | `` | `(ram, 0x444c9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 781 | `0x444c98` | **COPY** | `(register, 0x4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 782 | `0x444c9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 783 | `0x444c9d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 784 | `0x444ca0` | **CBRANCH** | `` | `(ram, 0x444ca9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 785 | `0x444ca2` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 786 | `0x444ca7` | **BRANCH** | `` | `(ram, 0x444cb1, 1)` | Unconditional jump to target address |
| | | | | | |
| 787 | `0x444cab` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 788 | `0x444cab` | **CBRANCH** | `` | `(ram, 0x444f9d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 789 | `0x444cb1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 790 | `0x444cba` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 791 | `0x444cbe` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4)` | Integer multiplication |
| | | | | | |
| 792 | `0x444cd0` | **INT2FLOAT** | `(unique, 0x100003c3, 4)` | `(stack, 0xffffffffffffff78, 4)` | P-code operation |
| 793 | `0x444cd0` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x444cd0` | **MULTIEQUAL** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x444cd0` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x444cd0` | **MULTIEQUAL** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (ram, 0x96ab28, 4)` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x444cd0` | **MULTIEQUAL** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (ram, 0x96ab50, 4)` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x444cd0` | **MULTIEQUAL** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (ram, 0x96ab80, 4)` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x444cd0` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4)` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x444cd0` | **MULTIEQUAL** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (ram, 0x96ab91, 1)` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x444cd0` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x444cd0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x444cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x444cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x444cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x444cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x444cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x444cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x444cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x444cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x444cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x444cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x444cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x444cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x444cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x444cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x444cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x444cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x444cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x444cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x444cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x444cd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 823 | `0x444cd0` | **MULTIEQUAL** | `(unique, 0x100007f4, 1)` | `(unique, 0x100007f5, 1), (unique, 0x100007f2, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 824 | `0x444cd8` | **FLOAT_MULT** | `(unique, 0x10000367, 4)` | `(unique, 0x100003c3, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 825 | `0x444cde` | **FLOAT_MULT** | `(unique, 0x100003ab, 4)` | `(unique, 0x10000343, 4), (unique, 0x100003c3, 4)` | Floating-point multiplication |
| | | | | | |
| 826 | `0x444ce8` | **FLOAT_MULT** | `(unique, 0x100003b7, 4)` | `(unique, 0x10000337, 4), (unique, 0x100003c3, 4)` | Floating-point multiplication |
| | | | | | |
| 827 | `0x444cf5` | **FLOAT_ADD** | `(unique, 0x1000037f, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x10000367, 4)` | Floating-point addition |
| | | | | | |
| 828 | `0x444d03` | **FLOAT_ADD** | `(unique, 0x100003cb, 4)` | `(unique, 0x100003ab, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point addition |
| | | | | | |
| 829 | `0x444d15` | **FLOAT_ADD** | `(unique, 0x100003d7, 4)` | `(unique, 0x100003b7, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point addition |
| | | | | | |
| 830 | `0x444d27` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 831 | `0x444d27` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x444d27` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x444d27` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x444d27` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x444d27` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x444d27` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x444d27` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x444d27` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x444d27` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x444d27` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x444d27` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x444d27` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x444d27` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x444d27` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x444d27` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x444d27` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x444d27` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x444d27` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x444d27` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x444d27` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100003d7, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x444d27` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x444d27` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000887, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x444d27` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x444d27` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x444d27` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x444d27` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x444d27` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100003cb, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x444d27` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x444d27` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x444d27` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x444d27` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100003b7, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x444d27` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x444d27` | **COPY** | `(unique, 0x10000887, 4)` | `(unique, 0x1000037f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 864 | `0x444d30` | **INT2FLOAT** | `(unique, 0x10000403, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 865 | `0x444d34` | **FLOAT_MULT** | `(unique, 0x100003e7, 4)` | `(unique, 0x10000403, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 866 | `0x444d3a` | **FLOAT_MULT** | `(unique, 0x100003eb, 4)` | `(unique, 0x100003e7, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 867 | `0x444d40` | **FLOAT_ADD** | `(unique, 0x100003ef, 4)` | `(unique, 0x100003eb, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point addition |
| | | | | | |
| 868 | `0x444d47` | **FLOAT_SUB** | `(unique, 0x100003f3, 4)` | `(unique, 0x100003ef, 4), (const, 0x3fc00000, 4)` | Floating-point subtraction |
| | | | | | |
| 869 | `0x444d54` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 870 | `0x444d54` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x444d54` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x444d54` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x444d54` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x444d54` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x444d54` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x444d54` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x444d54` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x444d54` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x444d54` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x444d54` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x444d54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x444d54` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x444d54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x444d54` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x444d54` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x444d54` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x444d54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x444d54` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x444d54` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100003f3, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x444d54` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x444d54` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x444d54` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x444d54` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x444d54` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x444d54` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x444d54` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x444d54` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x444d54` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x444d54` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x444d54` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x444d54` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 902 | `0x444d5d` | **INT2FLOAT** | `(unique, 0x10000433, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 903 | `0x444d61` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 904 | `0x444d6a` | **FLOAT_MULT** | `(unique, 0x10000417, 4)` | `(unique, 0x10000433, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 905 | `0x444d70` | **FLOAT_MULT** | `(unique, 0x1000041b, 4)` | `(unique, 0x10000417, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 906 | `0x444d76` | **FLOAT_ADD** | `(unique, 0x1000041f, 4)` | `(unique, 0x1000041b, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point addition |
| | | | | | |
| 907 | `0x444d7d` | **FLOAT_SUB** | `(unique, 0x10000423, 4)` | `(unique, 0x1000041f, 4), (const, 0x3fc00000, 4)` | Floating-point subtraction |
| | | | | | |
| 908 | `0x444d8a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x443a20, 8), (stack, 0xffffffffffffff74, 4), (uniq...` | Direct function call |
| 909 | `0x444d8a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x444d8a` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x444d8a` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x444d8a` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x444d8a` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x444d8a` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x444d8a` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x444d8a` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x444d8a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x444d8a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x444d8a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x444d8a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x444d8a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x444d8a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x444d8a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x444d8a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x444d8a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x444d8a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x444d8a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x444d8a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x444d8a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000423, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x444d8a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x444d8a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x444d8a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x444d8a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x444d8a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x444d8a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x444d8a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x444d8a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x444d8a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x444d8a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x444d8a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 941 | `0x444d92` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 942 | `0x444d94` | **CBRANCH** | `` | `(ram, 0x444f84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 943 | `0x444da5` | **FLOAT_ADD** | `(unique, 0x10000715, 4)` | `(unique, 0x1000037f, 4), (ram, 0x858ca0, 4)` | Floating-point addition |
| | | | | | |
| 944 | `0x444dbc` | **CALL** | `(unique, 0x10000899, 10)` | `(ram, 0x5696c0, 8), (stack, 0xffffffffffffffac, 4), (stac...` | Direct function call |
| 945 | `0x444dbc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x444dbc` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x444dbc` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x444dbc` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x444dbc` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x444dbc` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x444dbc` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x444dbc` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x444dbc` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x444dbc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x444dbc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x444dbc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x444dbc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x444dbc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x444dbc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x444dbc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x444dbc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x444dbc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x444dbc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x444dbc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x444dbc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x444dbc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x444dbc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x444dbc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x444dbc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x444dbc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x444dbc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x444dbc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x444dbc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x444dbc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x444dbc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x444dbc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x444dbc` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000899, 10)` | Type cast without changing bit representation |
| | | | | | |
| 978 | `0x444dc1` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3fa66666, 4)` | P-code operation |
| 979 | `0x444dc1` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 980 | `0x444dcc` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 981 | `0x444dd3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e4720, 8), (const, 0x79c, 4)` | Direct function call |
| 982 | `0x444dd3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x444dd3` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x444dd3` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x444dd3` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x444dd3` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x444dd3` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x444dd3` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x444dd3` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x444dd3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x444dd3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x444dd3` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x444dd3` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x444dd3` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x444dd3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x444dd3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x444dd3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x444dd3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x444dd3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x444dd3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x444dd3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x444dd3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x444dd3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0xa900, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x444dd3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x444dd3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x444dd3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x444dd3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x444dd3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x444dd3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x444dd3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x444dd3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x444dd3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x444dd3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1014 | `0x444ddf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1015 | `0x444dec` | **CBRANCH** | `` | `(ram, 0x444e0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1016 | `0x444dfc` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0x96ab84, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 1017 | `0x444e02` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5ddb70, 8), (register, 0x8, 4), (stack, 0xfffffff...` | Direct function call |
| 1018 | `0x444e02` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x444e02` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x444e02` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x444e02` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x444e02` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x444e02` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x444e02` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x444e02` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x444e02` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x444e02` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x444e02` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x444e02` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x444e02` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x444e02` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x444e02` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x444e02` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x444e02` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x444e02` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x444e02` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x444e02` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x444e02` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x444e02` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x444e02` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x444e02` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x444e02` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x444e02` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x444e02` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x444e02` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x444e02` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x444e02` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x444e02` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x444e02` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1050 | `0x444e09` | **BRANCH** | `` | `(ram, 0x444e0d, 1)` | Unconditional jump to target address |
| | | | | | |
| 1051 | `0x444e0b` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1052 | `0x444e0d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1053 | `0x444e0d` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1054 | `0x444e0d` | **MULTIEQUAL** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 1055 | `0x444e0d` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 1056 | `0x444e0d` | **MULTIEQUAL** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (ram, 0x96ab28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1057 | `0x444e0d` | **MULTIEQUAL** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (ram, 0x96ab50, 4)` | SSA phi-node: merge values from multiple contro... |
| 1058 | `0x444e0d` | **MULTIEQUAL** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (ram, 0x96ab80, 4)` | SSA phi-node: merge values from multiple contro... |
| 1059 | `0x444e0d` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1060 | `0x444e0d` | **MULTIEQUAL** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (ram, 0x96ab91, 1)` | SSA phi-node: merge values from multiple contro... |
| 1061 | `0x444e0d` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1062 | `0x444e0d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1063 | `0x444e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1064 | `0x444e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1065 | `0x444e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1066 | `0x444e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1067 | `0x444e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1068 | `0x444e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1069 | `0x444e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1070 | `0x444e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1071 | `0x444e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1072 | `0x444e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1073 | `0x444e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1074 | `0x444e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1075 | `0x444e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1076 | `0x444e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1077 | `0x444e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1078 | `0x444e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1079 | `0x444e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1080 | `0x444e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1081 | `0x444e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1082 | `0x444e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1083 | `0x444e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1084 | `0x444e0d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1085 | `0x444e0d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1086 | `0x444e1e` | **CALL** | `` | `(ram, 0x4241c0, 8), (unique, 0x7f00, 4)` | Direct function call |
| 1087 | `0x444e1e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x444e1e` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x444e1e` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x444e1e` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x444e1e` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x444e1e` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x444e1e` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x444e1e` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x444e1e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x444e1e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x444e1e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x444e1e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x444e1e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x444e1e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x444e1e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x444e1e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x444e1e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x444e1e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x444e1e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x444e1e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x444e1e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x444e1e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x444e1e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x444e1e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x444e1e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x444e1e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x444e1e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x444e1e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x444e1e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x444e1e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x444e1e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x444e1e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1119 | `0x444e26` | **CALL** | `` | `(ram, 0x5e47e0, 8), (const, 0x2, 4)` | Direct function call |
| 1120 | `0x444e26` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x444e26` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x444e26` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x444e26` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x444e26` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x444e26` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x444e26` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x444e26` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x444e26` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x444e26` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x444e26` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x444e26` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x444e26` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x444e26` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x444e26` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x444e26` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x444e26` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x444e26` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x444e26` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x444e26` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x444e26` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x444e26` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x444e26` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x444e26` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x444e26` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x444e26` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x444e26` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x444e26` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x444e26` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x444e26` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x444e26` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x444e26` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1152 | `0x444e2c` | **CALL** | `` | `(ram, 0x563220, 8), (register, 0x18, 4)` | Direct function call |
| 1153 | `0x444e2c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x444e2c` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x444e2c` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x444e2c` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x444e2c` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x444e2c` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x444e2c` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x444e2c` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x444e2c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x444e2c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x444e2c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x444e2c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x444e2c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x444e2c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x444e2c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x444e2c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x444e2c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x444e2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x444e2c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x444e2c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x444e2c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x444e2c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x444e2c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x444e2c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x444e2c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x444e2c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x444e2c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x444e2c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x444e2c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x444e2c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x444e2c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x444e2c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1185 | `0x444e33` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x38, 4)` | Direct function call |
| 1186 | `0x444e33` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x444e33` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x444e33` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x444e33` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x444e33` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x444e33` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x444e33` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x444e33` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x444e33` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x444e33` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x444e33` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x444e33` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x444e33` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x444e33` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x444e33` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x444e33` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x444e33` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x444e33` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x444e33` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x444e33` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x444e33` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x444e33` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x444e33` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x444e33` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x444e33` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x444e33` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x444e33` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x444e33` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x444e33` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x444e33` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x444e33` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x444e33` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1218 | `0x444e3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1219 | `0x444e4c` | **CBRANCH** | `` | `(ram, 0x444e64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1220 | `0x444e5d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x620e30, 8), (register, 0x0, 4), (const, 0xfffffff...` | Direct function call |
| 1221 | `0x444e5d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x444e5d` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x444e5d` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x444e5d` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x444e5d` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x444e5d` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x444e5d` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x444e5d` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x444e5d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x444e5d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x444e5d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x444e5d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x444e5d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x444e5d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x444e5d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x444e5d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x444e5d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x444e5d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x444e5d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x444e5d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x444e5d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x444e5d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x444e5d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x444e5d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x444e5d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x444e5d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x444e5d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x444e5d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x444e5d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x444e5d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x444e5d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x444e5d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1253 | `0x444e62` | **BRANCH** | `` | `(ram, 0x444e66, 1)` | Unconditional jump to target address |
| | | | | | |
| 1254 | `0x444e64` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1255 | `0x444e66` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1256 | `0x444e66` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1257 | `0x444e66` | **MULTIEQUAL** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 1258 | `0x444e66` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 1259 | `0x444e66` | **MULTIEQUAL** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (ram, 0x96ab28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1260 | `0x444e66` | **MULTIEQUAL** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (ram, 0x96ab50, 4)` | SSA phi-node: merge values from multiple contro... |
| 1261 | `0x444e66` | **MULTIEQUAL** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (ram, 0x96ab80, 4)` | SSA phi-node: merge values from multiple contro... |
| 1262 | `0x444e66` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1263 | `0x444e66` | **MULTIEQUAL** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (ram, 0x96ab91, 1)` | SSA phi-node: merge values from multiple contro... |
| 1264 | `0x444e66` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1265 | `0x444e66` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1266 | `0x444e66` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1267 | `0x444e66` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1268 | `0x444e66` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1269 | `0x444e66` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1270 | `0x444e66` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1271 | `0x444e66` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1272 | `0x444e66` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1273 | `0x444e66` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1274 | `0x444e66` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1275 | `0x444e66` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1276 | `0x444e66` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1277 | `0x444e66` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1278 | `0x444e66` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1279 | `0x444e66` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1280 | `0x444e66` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1281 | `0x444e66` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1282 | `0x444e66` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1283 | `0x444e66` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1284 | `0x444e66` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1285 | `0x444e66` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1286 | `0x444e66` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1287 | `0x444e66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1288 | `0x444e79` | **CALL** | `` | `(ram, 0x4b0a00, 8), (const, 0x3, 4), (register, 0x0, 4), ...` | Direct function call |
| 1289 | `0x444e79` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x444e79` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x444e79` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x444e79` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x444e79` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x444e79` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x444e79` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x444e79` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x444e79` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x444e79` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x444e79` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x444e79` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x444e79` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x444e79` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x444e79` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x444e79` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x444e79` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x444e79` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x444e79` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x444e79` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x444e79` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x444e79` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x444e79` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x444e79` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x444e79` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x444e79` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x444e79` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x444e79` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x444e79` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x444e79` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x444e79` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x444e79` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1321 | `0x444e86` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1322 | `0x444e98` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7f00, 4), (const, 0x0, 4)` | Direct function call |
| 1323 | `0x444e98` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x444e98` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x444e98` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x444e98` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x444e98` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x444e98` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x444e98` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x444e98` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x444e98` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x444e98` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x444e98` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x444e98` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x444e98` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x444e98` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x444e98` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x444e98` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x444e98` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x444e98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x444e98` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x444e98` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x444e98` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x444e98` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x444e98` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x444e98` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x444e98` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x444e98` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x444e98` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x444e98` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x444e98` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x444e98` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x444e98` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x444e98` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1355 | `0x444ea7` | **CALL** | `(unique, 0x100008a3, 10)` | `(ram, 0x41bd90, 8), (const, 0xbe99999a, 4), (const, 0x3fa...` | Direct function call |
| 1356 | `0x444ea7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x444ea7` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x444ea7` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x444ea7` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x444ea7` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x444ea7` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x444ea7` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x444ea7` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x444ea7` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x444ea7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x444ea7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x444ea7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x444ea7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x444ea7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x444ea7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x444ea7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x444ea7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x444ea7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x444ea7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x444ea7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x444ea7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x444ea7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x444ea7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x444ea7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x444ea7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x444ea7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x444ea7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x444ea7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x444ea7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x444ea7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x444ea7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x444ea7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x702, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x444ea7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100008a3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1389 | `0x444eac` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(ram, 0x96ab80, 4)` | P-code operation |
| | | | | | |
| 1390 | `0x444ec4` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 1391 | `0x444ec7` | **CBRANCH** | `` | `(ram, 0x444ecd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1392 | `0x444ec7` | **COPY** | `(unique, 0x1000086f, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1393 | `0x444ec9` | **COPY** | `(unique, 0x1000086b, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1394 | `0x444ecd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000086f, 4), (unique, 0x1000086b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1395 | `0x444ece` | **CALL** | `` | `(ram, 0x5e6080, 8), (register, 0x1c, 4), (const, 0x1388, ...` | Direct function call |
| 1396 | `0x444ece` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x444ece` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x444ece` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x444ece` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x444ece` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x444ece` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x444ece` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x444ece` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x444ece` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x444ece` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x444ece` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x444ece` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x444ece` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x444ece` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x444ece` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x444ece` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x444ece` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x444ece` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x444ece` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x444ece` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x444ece` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x444ece` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x444ece` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x444ece` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x444ece` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x444ece` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x444ece` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x444ece` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x444ece` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x444ece` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x444ece` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x444ece` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1428 | `0x444ed6` | **CALL** | `` | `(ram, 0x5e6280, 8), (register, 0x1c, 4)` | Direct function call |
| 1429 | `0x444ed6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x444ed6` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x444ed6` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x444ed6` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x444ed6` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x444ed6` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x444ed6` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x444ed6` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x444ed6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x444ed6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x444ed6` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x444ed6` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x444ed6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x444ed6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x444ed6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x444ed6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x444ed6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x444ed6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x444ed6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x444ed6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x444ed6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x444ed6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x444ed6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x444ed6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x444ed6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x444ed6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x444ed6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x444ed6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x444ed6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x444ed6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x444ed6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x444ed6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1461 | `0x444eed` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1462 | `0x444eed` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x444eed` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x444eed` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x444eed` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x444eed` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x444eed` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x444eed` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x444eed` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x444eed` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x444eed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x444eed` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x444eed` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x444eed` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x444eed` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x444eed` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x444eed` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x444eed` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x444eed` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x444eed` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x444eed` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x444eed` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x444eed` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x444eed` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x444eed` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x444eed` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x444eed` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x444eed` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x444eed` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x444eed` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x444eed` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x444eed` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x444eed` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1494 | `0x444ef2` | **INT_ADD** | `(unique, 0x100008ad, 4)` | `(register, 0x18, 4), (const, 0x71a, 4)` | Integer addition |
| 1495 | `0x444ef2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 1496 | `0x444ef2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x444ef2` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x444ef2` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x444ef2` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x444ef2` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x444ef2` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x444ef2` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x444ef2` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x444ef2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x444ef2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x763, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x444ef2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1507 | `0x444ef8` | **INT_ADD** | `(unique, 0x100008b1, 4)` | `(register, 0x18, 4), (const, 0x474, 4)` | Integer addition |
| 1508 | `0x444ef8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1509 | `0x444ef8` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x3000, 4)` | Bitwise OR |
| 1510 | `0x444ef8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 1511 | `0x444ef8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x444ef8` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x444ef8` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x444ef8` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x444ef8` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x444ef8` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x444ef8` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x444ef8` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x444ef8` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x444ef8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x444ef8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1522 | `0x444f07` | **INT_ADD** | `(unique, 0x100008b5, 4)` | `(register, 0x18, 4), (const, 0x544, 4)` | Integer addition |
| 1523 | `0x444f07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x42f0000...` | Store value to memory address |
| 1524 | `0x444f07` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x444f07` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x444f07` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x444f07` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x444f07` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x444f07` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x444f07` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x444f07` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x444f07` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x444f07` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x444f07` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1535 | `0x444f0d` | **INT_ADD** | `(unique, 0x100008b9, 4)` | `(register, 0x18, 4), (const, 0x540, 4)` | Integer addition |
| 1536 | `0x444f0d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x42f0000...` | Store value to memory address |
| 1537 | `0x444f0d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x444f0d` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x444f0d` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x444f0d` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x444f0d` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x444f0d` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x444f0d` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x444f0d` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x444f0d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x444f0d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x444f0d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1548 | `0x444f13` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000788, 4), (stack, 0xffffffffffffff74, 4), ...` | Pointer arithmetic with element-size scaling |
| 1549 | `0x444f13` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1550 | `0x444f13` | **PTRSUB** | `(unique, 0x10000788, 4)` | `(const, 0x0, 4), (const, 0x8d135c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1551 | `0x444f1c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000778, 4), (stack, 0xffffffffffffff74, 4), ...` | Pointer arithmetic with element-size scaling |
| 1552 | `0x444f1c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1553 | `0x444f1c` | **PTRSUB** | `(unique, 0x10000778, 4)` | `(const, 0x0, 4), (const, 0x8d1344, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1554 | `0x444f22` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x859910, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1555 | `0x444f27` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1556 | `0x444f29` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000780, 4), (stack, 0xffffffffffffff74, 4), ...` | Pointer arithmetic with element-size scaling |
| 1557 | `0x444f29` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1558 | `0x444f29` | **PIECE** | `(unique, 0x100006de, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 1559 | `0x444f29` | **PTRSUB** | `(unique, 0x10000780, 4)` | `(const, 0x0, 4), (const, 0x8d1350, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1560 | `0x444f32` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100006e0, 3)` | Zero-extend integer to a larger bit-width |
| 1561 | `0x444f32` | **PIECE** | `(unique, 0x100006e0, 3)` | `(unique, 0x100006de, 2), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 1562 | `0x444f3a` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 1563 | `0x444f3d` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise OR |
| | | | | | |
| 1564 | `0x444f46` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4442d0, 8), (register, 0x18, 4)` | Direct function call |
| 1565 | `0x444f46` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x444f46` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x444f46` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x444f46` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x444f46` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x444f46` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x444f46` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1572 | `0x444f46` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x444f46` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x444f46` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x444f46` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000877, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x444f46` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x444f46` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x444f46` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x444f46` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x444f46` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x444f46` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x444f46` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x444f46` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x444f46` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x444f46` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x444f46` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x444f46` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x444f46` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x444f46` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x444f46` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x444f46` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x444f46` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x444f46` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x444f46` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x444f46` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x444f46` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x444f46` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x444f46` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x444f46` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x444f46` | **COPY** | `(unique, 0x10000877, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1601 | `0x444f4e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5839a0, 8), (const, 0x2, 4), (register, 0x0, 4), ...` | Direct function call |
| 1602 | `0x444f4e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x444f4e` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x801, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x444f4e` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x801, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x444f4e` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x444f4e` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x444f4e` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x444f4e` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x444f4e` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x801, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x444f4e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x444f4e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x444f4e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x444f4e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x444f4e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x444f4e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x444f4e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x444f4e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified thro... |
| 1618 | `0x444f4e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified thro... |
| 1619 | `0x444f4e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x444f4e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x444f4e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x444f4e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified thro... |
| 1623 | `0x444f4e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x444f4e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x444f4e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x444f4e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x444f4e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x801, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x444f4e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x444f4e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x801, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x444f4e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x444f4e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x444f4e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x444f4e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1634 | `0x444f58` | **CALL** | `` | `(ram, 0x583cc0, 8), (register, 0x0, 4), (const, 0x2, 4)` | Direct function call |
| 1635 | `0x444f58` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x444f58` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x444f58` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x444f58` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x444f58` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1640 | `0x444f58` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x444f58` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x444f58` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x444f58` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x444f58` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x444f58` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x444f58` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1647 | `0x444f58` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1648 | `0x444f58` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1649 | `0x444f58` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x444f58` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x444f58` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1652 | `0x444f58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1653 | `0x444f58` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1654 | `0x444f58` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1655 | `0x444f58` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1656 | `0x444f58` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1657 | `0x444f58` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1658 | `0x444f58` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1659 | `0x444f58` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1660 | `0x444f58` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1661 | `0x444f58` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1662 | `0x444f58` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1663 | `0x444f58` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1664 | `0x444f58` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1665 | `0x444f58` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| 1666 | `0x444f58` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1667 | `0x444f5f` | **CALL** | `` | `(ram, 0x583ab0, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 1668 | `0x444f5f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1669 | `0x444f5f` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1670 | `0x444f5f` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x444f5f` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x444f5f` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1673 | `0x444f5f` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1674 | `0x444f5f` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1675 | `0x444f5f` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1676 | `0x444f5f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1677 | `0x444f5f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1678 | `0x444f5f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1679 | `0x444f5f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1680 | `0x444f5f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1681 | `0x444f5f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)