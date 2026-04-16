_Part 2 of 2_ | [Previous part](pcode.md)

---

| 726 | `0x5f2607` | **FLOAT_ADD** | `(unique, 0x10000553, 4)` | `(unique, 0x10000677, 4), (unique, 0x1000054b, 4)` | Floating-point addition |
| | | | | | |
| 727 | `0x5f2609` | **FLOAT_MULT** | `(unique, 0x1000055b, 4)` | `(unique, 0x10000553, 4), (unique, 0x100010c0, 4)` | Floating-point multiplication |
| | | | | | |
| 728 | `0x5f2611` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 729 | `0x5f2611` | **FLOAT_MULT** | `(unique, 0x1000068b, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 730 | `0x5f2611` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 731 | `0x5f2618` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 732 | `0x5f2618` | **FLOAT_MULT** | `(unique, 0x100006a3, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 733 | `0x5f2618` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 734 | `0x5f261b` | **FLOAT_SUB** | `(unique, 0x10000693, 4)` | `(unique, 0x1000068b, 4), (unique, 0x100006a3, 4)` | Floating-point subtraction |
| | | | | | |
| 735 | `0x5f261d` | **FLOAT_MULT** | `(unique, 0x1000069b, 4)` | `(unique, 0x10000693, 4), (unique, 0x100010c0, 4)` | Floating-point multiplication |
| | | | | | |
| 736 | `0x5f2629` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 737 | `0x5f2629` | **FLOAT_MULT** | `(unique, 0x100006b7, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 738 | `0x5f2629` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 739 | `0x5f2630` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 740 | `0x5f2630` | **FLOAT_MULT** | `(unique, 0x100006cf, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 741 | `0x5f2630` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 742 | `0x5f2633` | **FLOAT_ADD** | `(unique, 0x100006bf, 4)` | `(unique, 0x100006cf, 4), (unique, 0x100006b7, 4)` | Floating-point addition |
| | | | | | |
| 743 | `0x5f2635` | **FLOAT_MULT** | `(unique, 0x100006c7, 4)` | `(unique, 0x100006bf, 4), (unique, 0x10000393, 4)` | Floating-point multiplication |
| | | | | | |
| 744 | `0x5f2641` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 745 | `0x5f2641` | **FLOAT_MULT** | `(unique, 0x100006e3, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 746 | `0x5f2641` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 747 | `0x5f2648` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 748 | `0x5f2648` | **FLOAT_MULT** | `(unique, 0x10000757, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 749 | `0x5f2648` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 750 | `0x5f264b` | **FLOAT_SUB** | `(unique, 0x100006eb, 4)` | `(unique, 0x100006e3, 4), (unique, 0x10000757, 4)` | Floating-point subtraction |
| | | | | | |
| 751 | `0x5f264d` | **FLOAT_MULT** | `(unique, 0x100006f3, 4)` | `(unique, 0x100006eb, 4), (unique, 0x10000393, 4)` | Floating-point multiplication |
| | | | | | |
| 752 | `0x5f2651` | **BRANCH** | `` | `(ram, 0x5f28ec, 1)` | Unconditional jump to target address |
| | | | | | |
| 753 | `0x5f2658` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 754 | `0x5f265e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 755 | `0x5f265e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 756 | `0x5f2661` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 757 | `0x5f2661` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 758 | `0x5f2664` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 759 | `0x5f266b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 760 | `0x5f2671` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 761 | `0x5f2671` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 762 | `0x5f2678` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 763 | `0x5f2678` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 764 | `0x5f2683` | **BRANCH** | `` | `(ram, 0x5f23d3, 1)` | Unconditional jump to target address |
| 765 | `0x5f2683` | **COPY** | `(unique, 0x10001260, 4)` | `(unique, 0x1000125c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 766 | `0x5f268e` | **COPY** | `(stack, 0x48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 767 | `0x5f269c` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000040f, 4), (unique, 0x1000041f, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 768 | `0x5f269f` | **CBRANCH** | `` | `(ram, 0x5f27cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 769 | `0x5f26a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 770 | `0x5f26a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 771 | `0x5f26a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 772 | `0x5f26a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 773 | `0x5f26b3` | **FLOAT_MULT** | `(unique, 0x10000777, 4)` | `(unique, 0x17200, 4), (unique, 0x100010c0, 4)` | Floating-point multiplication |
| | | | | | |
| 774 | `0x5f26cf` | **FLOAT_MULT** | `(unique, 0x100007a3, 4)` | `(unique, 0x17200, 4), (unique, 0x100010c0, 4)` | Floating-point multiplication |
| | | | | | |
| 775 | `0x5f26e1` | **FLOAT_MULT** | `(unique, 0x1000080b, 4)` | `(unique, 0x100010c0, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 776 | `0x5f26ef` | **FLOAT_ADD** | `(unique, 0x10000833, 4)` | `(unique, 0x10000777, 4), (stack, 0x5c, 4)` | Floating-point addition |
| | | | | | |
| 777 | `0x5f2701` | **FLOAT_ADD** | `(unique, 0x100007fb, 4)` | `(unique, 0x100007a3, 4), (stack, 0x60, 4)` | Floating-point addition |
| | | | | | |
| 778 | `0x5f270d` | **FLOAT_ADD** | `(unique, 0x10000823, 4)` | `(unique, 0x1000080b, 4), (stack, 0x64, 4)` | Floating-point addition |
| | | | | | |
| 779 | `0x5f272f` | **FLOAT_SUB** | `(unique, 0x1000085f, 4)` | `(stack, 0x5c, 4), (unique, 0x10000777, 4)` | Floating-point subtraction |
| | | | | | |
| 780 | `0x5f2743` | **FLOAT_SUB** | `(unique, 0x100007df, 4)` | `(stack, 0x60, 4), (unique, 0x100007a3, 4)` | Floating-point subtraction |
| | | | | | |
| 781 | `0x5f2751` | **FLOAT_SUB** | `(unique, 0x10000853, 4)` | `(stack, 0x64, 4), (unique, 0x1000080b, 4)` | Floating-point subtraction |
| | | | | | |
| 782 | `0x5f276b` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 783 | `0x5f276b` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x15c7, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x5f276b` | **INDIRECT** | `(stack, 0x40, 4)` | `(unique, 0x10001388, 4), (const, 0x15c7, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x5f276b` | **INDIRECT** | `(stack, 0x44, 4)` | `(unique, 0x10001394, 4), (const, 0x15c7, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x5f276b` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x15c7, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x5f276b` | **INDIRECT** | `(stack, 0x4c, 4)` | `(unique, 0x1000080b, 4), (const, 0x15c7, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x5f276b` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x15c7, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x5f276b` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x15c7, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x5f276b` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x15c7, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x5f276b` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x15c7, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x5f276b` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x15c7, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x5f276b` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x15c7, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x5f276b` | **INDIRECT** | `(stack, 0x68, 4)` | `(unique, 0x1000041f, 4), (const, 0x15c7, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x5f276b` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x15c7, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x5f276b` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x15c7, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x5f276b` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x15c7, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x5f276b` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x15c7, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x5f276b` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x15c7, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x5f276b` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x15c7, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x5f276b` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x15c7, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x5f276b` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x15c7, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x5f276b` | **COPY** | `(unique, 0x10001388, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 804 | `0x5f276b` | **COPY** | `(unique, 0x10001394, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 805 | `0x5f2774` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 806 | `0x5f2774` | **FLOAT_MULT** | `(unique, 0x1000065b, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 807 | `0x5f2774` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 808 | `0x5f277b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 809 | `0x5f277b` | **FLOAT_MULT** | `(unique, 0x10000667, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 810 | `0x5f277d` | **FLOAT_ADD** | `(unique, 0x10000653, 4)` | `(unique, 0x10000667, 4), (unique, 0x1000065b, 4)` | Floating-point addition |
| | | | | | |
| 811 | `0x5f277f` | **FLOAT_MULT** | `(unique, 0x10000647, 4)` | `(unique, 0x10000653, 4), (unique, 0x10001098, 4)` | Floating-point multiplication |
| | | | | | |
| 812 | `0x5f2787` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 813 | `0x5f2787` | **FLOAT_MULT** | `(unique, 0x1000086f, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 814 | `0x5f2787` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 815 | `0x5f278e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 816 | `0x5f278e` | **FLOAT_MULT** | `(unique, 0x10000887, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 817 | `0x5f2790` | **FLOAT_SUB** | `(unique, 0x10000877, 4)` | `(unique, 0x1000086f, 4), (unique, 0x10000887, 4)` | Floating-point subtraction |
| | | | | | |
| 818 | `0x5f2792` | **FLOAT_MULT** | `(unique, 0x1000087f, 4)` | `(unique, 0x10000877, 4), (unique, 0x10001098, 4)` | Floating-point multiplication |
| | | | | | |
| 819 | `0x5f279e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 820 | `0x5f279e` | **FLOAT_MULT** | `(unique, 0x1000089b, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 821 | `0x5f279e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 822 | `0x5f27a5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 823 | `0x5f27a5` | **FLOAT_MULT** | `(unique, 0x100008b3, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 824 | `0x5f27a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 825 | `0x5f27a8` | **FLOAT_ADD** | `(unique, 0x100008a3, 4)` | `(unique, 0x100008b3, 4), (unique, 0x1000089b, 4)` | Floating-point addition |
| | | | | | |
| 826 | `0x5f27aa` | **FLOAT_MULT** | `(unique, 0x100008ab, 4)` | `(unique, 0x100008a3, 4), (unique, 0x10000393, 4)` | Floating-point multiplication |
| | | | | | |
| 827 | `0x5f27b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 828 | `0x5f27b6` | **FLOAT_MULT** | `(unique, 0x10000747, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 829 | `0x5f27b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 830 | `0x5f27bd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 831 | `0x5f27bd` | **FLOAT_MULT** | `(unique, 0x10000737, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 832 | `0x5f27bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 833 | `0x5f27c0` | **FLOAT_SUB** | `(unique, 0x10000733, 4)` | `(unique, 0x10000747, 4), (unique, 0x10000737, 4)` | Floating-point subtraction |
| | | | | | |
| 834 | `0x5f27c2` | **FLOAT_MULT** | `(unique, 0x10000727, 4)` | `(unique, 0x10000733, 4), (unique, 0x10000393, 4)` | Floating-point multiplication |
| | | | | | |
| 835 | `0x5f27c6` | **BRANCH** | `` | `(ram, 0x5f28ec, 1)` | Unconditional jump to target address |
| | | | | | |
| 836 | `0x5f27cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 837 | `0x5f27cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 838 | `0x5f27ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 839 | `0x5f27ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 840 | `0x5f27d9` | **FLOAT_MULT** | `(unique, 0x100008c7, 4)` | `(unique, 0x17200, 4), (unique, 0x10000393, 4)` | Floating-point multiplication |
| | | | | | |
| 841 | `0x5f27f5` | **FLOAT_MULT** | `(unique, 0x100008f3, 4)` | `(unique, 0x17200, 4), (unique, 0x10000393, 4)` | Floating-point multiplication |
| | | | | | |
| 842 | `0x5f2807` | **FLOAT_MULT** | `(unique, 0x1000095b, 4)` | `(unique, 0x10000393, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 843 | `0x5f2815` | **FLOAT_ADD** | `(unique, 0x10000983, 4)` | `(unique, 0x100008c7, 4), (stack, 0x5c, 4)` | Floating-point addition |
| | | | | | |
| 844 | `0x5f2827` | **FLOAT_ADD** | `(unique, 0x1000094b, 4)` | `(unique, 0x100008f3, 4), (stack, 0x60, 4)` | Floating-point addition |
| | | | | | |
| 845 | `0x5f2833` | **FLOAT_ADD** | `(unique, 0x10000973, 4)` | `(unique, 0x1000095b, 4), (stack, 0x64, 4)` | Floating-point addition |
| | | | | | |
| 846 | `0x5f2855` | **FLOAT_SUB** | `(unique, 0x100009af, 4)` | `(stack, 0x5c, 4), (unique, 0x100008c7, 4)` | Floating-point subtraction |
| | | | | | |
| 847 | `0x5f2869` | **FLOAT_SUB** | `(unique, 0x1000092f, 4)` | `(stack, 0x60, 4), (unique, 0x100008f3, 4)` | Floating-point subtraction |
| | | | | | |
| 848 | `0x5f2877` | **FLOAT_SUB** | `(unique, 0x100009a3, 4)` | `(stack, 0x64, 4), (unique, 0x1000095b, 4)` | Floating-point subtraction |
| | | | | | |
| 849 | `0x5f2891` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 850 | `0x5f2891` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x17ec, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x5f2891` | **INDIRECT** | `(stack, 0x40, 4)` | `(unique, 0x10001384, 4), (const, 0x17ec, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x5f2891` | **INDIRECT** | `(stack, 0x44, 4)` | `(unique, 0x10001390, 4), (const, 0x17ec, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x5f2891` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x17ec, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x5f2891` | **INDIRECT** | `(stack, 0x4c, 4)` | `(unique, 0x1000095b, 4), (const, 0x17ec, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x5f2891` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x17ec, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x5f2891` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x17ec, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x5f2891` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x17ec, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x5f2891` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x17ec, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x5f2891` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x17ec, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x5f2891` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x17ec, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x5f2891` | **INDIRECT** | `(stack, 0x68, 4)` | `(unique, 0x1000041f, 4), (const, 0x17ec, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x5f2891` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x17ec, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x5f2891` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x17ec, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x5f2891` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x17ec, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x5f2891` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x17ec, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x5f2891` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x17ec, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x5f2891` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x17ec, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x5f2891` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x17ec, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x5f2891` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x17ec, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x5f2891` | **COPY** | `(unique, 0x10001384, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 871 | `0x5f2891` | **COPY** | `(unique, 0x10001390, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 872 | `0x5f289a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 873 | `0x5f289a` | **FLOAT_MULT** | `(unique, 0x10000603, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 874 | `0x5f289a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 875 | `0x5f28a1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 876 | `0x5f28a1` | **FLOAT_MULT** | `(unique, 0x1000060f, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 877 | `0x5f28a3` | **FLOAT_ADD** | `(unique, 0x100005fb, 4)` | `(unique, 0x1000060f, 4), (unique, 0x10000603, 4)` | Floating-point addition |
| | | | | | |
| 878 | `0x5f28a5` | **FLOAT_MULT** | `(unique, 0x100005ef, 4)` | `(unique, 0x100005fb, 4), (unique, 0x10001098, 4)` | Floating-point multiplication |
| | | | | | |
| 879 | `0x5f28ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 880 | `0x5f28ad` | **FLOAT_MULT** | `(unique, 0x100009bf, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 881 | `0x5f28ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 882 | `0x5f28b4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 883 | `0x5f28b4` | **FLOAT_MULT** | `(unique, 0x100009d7, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 884 | `0x5f28b6` | **FLOAT_SUB** | `(unique, 0x100009c7, 4)` | `(unique, 0x100009bf, 4), (unique, 0x100009d7, 4)` | Floating-point subtraction |
| | | | | | |
| 885 | `0x5f28b8` | **FLOAT_MULT** | `(unique, 0x100009cf, 4)` | `(unique, 0x100009c7, 4), (unique, 0x10001098, 4)` | Floating-point multiplication |
| | | | | | |
| 886 | `0x5f28c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 887 | `0x5f28c4` | **FLOAT_MULT** | `(unique, 0x100009eb, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 888 | `0x5f28c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 889 | `0x5f28cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 890 | `0x5f28cb` | **FLOAT_MULT** | `(unique, 0x10000a03, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 891 | `0x5f28cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 892 | `0x5f28ce` | **FLOAT_ADD** | `(unique, 0x100009f3, 4)` | `(unique, 0x10000a03, 4), (unique, 0x100009eb, 4)` | Floating-point addition |
| | | | | | |
| 893 | `0x5f28d0` | **FLOAT_MULT** | `(unique, 0x100009fb, 4)` | `(unique, 0x100009f3, 4), (unique, 0x100010c0, 4)` | Floating-point multiplication |
| | | | | | |
| 894 | `0x5f28dc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 895 | `0x5f28dc` | **FLOAT_MULT** | `(unique, 0x1000071b, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 896 | `0x5f28dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 897 | `0x5f28e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 898 | `0x5f28e3` | **FLOAT_MULT** | `(unique, 0x1000070b, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 899 | `0x5f28e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 900 | `0x5f28e6` | **FLOAT_SUB** | `(unique, 0x10000707, 4)` | `(unique, 0x1000071b, 4), (unique, 0x1000070b, 4)` | Floating-point subtraction |
| | | | | | |
| 901 | `0x5f28e8` | **FLOAT_MULT** | `(unique, 0x100006fb, 4)` | `(unique, 0x10000707, 4), (unique, 0x100010c0, 4)` | Floating-point multiplication |
| | | | | | |
| 902 | `0x5f28ec` | **MULTIEQUAL** | `(unique, 0x1000058b, 4)` | `(unique, 0x1000055b, 4), (unique, 0x10000647, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 903 | `0x5f28ec` | **MULTIEQUAL** | `(unique, 0x100006f7, 4)` | `(unique, 0x100006f3, 4), (unique, 0x10000727, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 904 | `0x5f28ec` | **MULTIEQUAL** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (ram, 0x8d22b0, 4), (ram, 0x8d22b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 905 | `0x5f28ec` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x1000069b, 4), (unique, 0x1000087f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 906 | `0x5f28ec` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(unique, 0x100006c7, 4), (unique, 0x100008ab, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 907 | `0x5f28ec` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(unique, 0x1000050f, 4), (unique, 0x10000833, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 908 | `0x5f28ec` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(unique, 0x100004d7, 4), (unique, 0x100007fb, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 909 | `0x5f28ec` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(unique, 0x100004ff, 4), (unique, 0x10000823, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 910 | `0x5f28ec` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(unique, 0x1000053b, 4), (unique, 0x1000085f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 911 | `0x5f28ec` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(unique, 0x100004bb, 4), (unique, 0x100007df, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 912 | `0x5f28ec` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(unique, 0x1000052f, 4), (unique, 0x10000853, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 913 | `0x5f28ec` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 914 | `0x5f28ec` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 915 | `0x5f28ec` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 916 | `0x5f28f6` | **FLOAT_NEG** | `(unique, 0x10000a17, 4)` | `(stack, 0x30, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 917 | `0x5f28fc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000058b, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 918 | `0x5f2907` | **CBRANCH** | `` | `(ram, 0x5f290b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 919 | `0x5f2909` | **FLOAT_NEG** | `(unique, 0x1000059f, 4)` | `(unique, 0x1000058b, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 920 | `0x5f290b` | **MULTIEQUAL** | `(unique, 0x1000059b, 4)` | `(unique, 0x1000058b, 4), (unique, 0x1000059f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 921 | `0x5f290f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 922 | `0x5f291e` | **CBRANCH** | `` | `(ram, 0x5f2922, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 923 | `0x5f2920` | **FLOAT_NEG** | `(unique, 0x100005b7, 4)` | `(stack, 0x14, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 924 | `0x5f2922` | **FLOAT_ADD** | `(unique, 0x100005af, 4)` | `(unique, 0x100005b3, 4), (unique, 0x1000059b, 4)` | Floating-point addition |
| 925 | `0x5f2922` | **MULTIEQUAL** | `(unique, 0x100005b3, 4)` | `(stack, 0x14, 4), (unique, 0x100005b7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 926 | `0x5f292e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 927 | `0x5f293d` | **CBRANCH** | `` | `(ram, 0x5f2941, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 928 | `0x5f293f` | **FLOAT_NEG** | `(unique, 0x10000a33, 4)` | `(stack, 0xc, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 929 | `0x5f2941` | **MULTIEQUAL** | `(unique, 0x10000a2f, 4)` | `(stack, 0xc, 4), (unique, 0x10000a33, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 930 | `0x5f2945` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100006f7, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 931 | `0x5f2954` | **CBRANCH** | `` | `(ram, 0x5f2958, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 932 | `0x5f2956` | **FLOAT_NEG** | `(unique, 0x10000a4b, 4)` | `(unique, 0x100006f7, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 933 | `0x5f2958` | **FLOAT_ADD** | `(unique, 0x10000a43, 4)` | `(unique, 0x10000a47, 4), (unique, 0x10000a2f, 4)` | Floating-point addition |
| 934 | `0x5f2958` | **MULTIEQUAL** | `(unique, 0x10000a47, 4)` | `(unique, 0x100006f7, 4), (unique, 0x10000a4b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 935 | `0x5f2966` | **FLOAT_MULT** | `(unique, 0x10000a5f, 4)` | `(unique, 0x10000a43, 4), (stack, 0x34, 4)` | Floating-point multiplication |
| | | | | | |
| 936 | `0x5f2972` | **FLOAT_MULT** | `(unique, 0x10000bc3, 4)` | `(unique, 0x10000a17, 4), (unique, 0x10000a43, 4)` | Floating-point multiplication |
| | | | | | |
| 937 | `0x5f297c` | **FLOAT_MULT** | `(unique, 0x10000e5b, 4)` | `(unique, 0x10000a43, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 938 | `0x5f298a` | **FLOAT_MULT** | `(unique, 0x10000ea3, 4)` | `(unique, 0x100005af, 4), (stack, 0x30, 4)` | Floating-point multiplication |
| | | | | | |
| 939 | `0x5f2996` | **FLOAT_MULT** | `(unique, 0x10000e43, 4)` | `(unique, 0x100005af, 4), (stack, 0x34, 4)` | Floating-point multiplication |
| | | | | | |
| 940 | `0x5f29a2` | **FLOAT_MULT** | `(unique, 0x10000ec7, 4)` | `(unique, 0x100005af, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 941 | `0x5f29b0` | **FLOAT_ADD** | `(unique, 0x10000eb7, 4)` | `(unique, 0x10000ea3, 4), (stack, 0x18, 4)` | Floating-point addition |
| | | | | | |
| 942 | `0x5f29bc` | **FLOAT_ADD** | `(unique, 0x10000e27, 4)` | `(stack, 0x1c, 4), (unique, 0x10000e43, 4)` | Floating-point addition |
| | | | | | |
| 943 | `0x5f29c6` | **FLOAT_ADD** | `(unique, 0x10000ed3, 4)` | `(stack, 0x20, 4), (unique, 0x10000ec7, 4)` | Floating-point addition |
| | | | | | |
| 944 | `0x5f29d2` | **FLOAT_SUB** | `(unique, 0x10000edf, 4)` | `(unique, 0x10000eb7, 4), (unique, 0x10000a5f, 4)` | Floating-point subtraction |
| | | | | | |
| 945 | `0x5f29de` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (unique, 0x10000e...` | Store value to memory address |
| 946 | `0x5f29de` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x110d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 947 | `0x5f29e0` | **FLOAT_SUB** | `(unique, 0x10000e07, 4)` | `(unique, 0x10000e27, 4), (unique, 0x10000bc3, 4)` | Floating-point subtraction |
| | | | | | |
| 948 | `0x5f29ee` | **FLOAT_SUB** | `(unique, 0x10000e93, 4)` | `(unique, 0x10000ed3, 4), (unique, 0x10000e5b, 4)` | Floating-point subtraction |
| | | | | | |
| 949 | `0x5f29f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000e...` | Store value to memory address |
| 950 | `0x5f29f0` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x112f, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x5f29f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 952 | `0x5f2a05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000e...` | Store value to memory address |
| 953 | `0x5f2a05` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x114f, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x5f2a05` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 955 | `0x5f2a22` | **FLOAT_SUB** | `(unique, 0x10000ef3, 4)` | `(stack, 0x24, 4), (unique, 0x10000ea3, 4)` | Floating-point subtraction |
| | | | | | |
| 956 | `0x5f2a2c` | **FLOAT_SUB** | `(unique, 0x10000dbb, 4)` | `(stack, 0x28, 4), (unique, 0x10000e43, 4)` | Floating-point subtraction |
| | | | | | |
| 957 | `0x5f2a36` | **FLOAT_SUB** | `(unique, 0x10000eff, 4)` | `(stack, 0x2c, 4), (unique, 0x10000ec7, 4)` | Floating-point subtraction |
| | | | | | |
| 958 | `0x5f2a42` | **FLOAT_SUB** | `(unique, 0x10000bb3, 4)` | `(unique, 0x10000ef3, 4), (unique, 0x10000a5f, 4)` | Floating-point subtraction |
| | | | | | |
| 959 | `0x5f2a48` | **FLOAT_SUB** | `(unique, 0x10000d9b, 4)` | `(unique, 0x10000dbb, 4), (unique, 0x10000bc3, 4)` | Floating-point subtraction |
| | | | | | |
| 960 | `0x5f2a5a` | **FLOAT_SUB** | `(unique, 0x10000f0b, 4)` | `(unique, 0x10000eff, 4), (unique, 0x10000e5b, 4)` | Floating-point subtraction |
| | | | | | |
| 961 | `0x5f2a62` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 962 | `0x5f2a65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000b...` | Store value to memory address |
| 963 | `0x5f2a65` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x1237, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 964 | `0x5f2a73` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000d...` | Store value to memory address |
| 965 | `0x5f2a73` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x5f2a73` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 967 | `0x5f2a7a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000f...` | Store value to memory address |
| 968 | `0x5f2a7a` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x126a, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x5f2a7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 970 | `0x5f2a8d` | **FLOAT_SUB** | `(unique, 0x10000f1f, 4)` | `(stack, 0x24, 4), (unique, 0x10000ea3, 4)` | Floating-point subtraction |
| | | | | | |
| 971 | `0x5f2a97` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 972 | `0x5f2aa2` | **FLOAT_SUB** | `(unique, 0x10000d53, 4)` | `(stack, 0x28, 4), (unique, 0x10000e43, 4)` | Floating-point subtraction |
| | | | | | |
| 973 | `0x5f2aac` | **FLOAT_SUB** | `(unique, 0x10000f2b, 4)` | `(stack, 0x2c, 4), (unique, 0x10000ec7, 4)` | Floating-point subtraction |
| | | | | | |
| 974 | `0x5f2ab8` | **FLOAT_ADD** | `(unique, 0x10000b7b, 4)` | `(unique, 0x10000f1f, 4), (unique, 0x10000a5f, 4)` | Floating-point addition |
| | | | | | |
| 975 | `0x5f2ac2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000b...` | Store value to memory address |
| 976 | `0x5f2ac2` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x12fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 977 | `0x5f2ac4` | **FLOAT_ADD** | `(unique, 0x10000d33, 4)` | `(unique, 0x10000d53, 4), (unique, 0x10000bc3, 4)` | Floating-point addition |
| | | | | | |
| 978 | `0x5f2ad0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000d...` | Store value to memory address |
| 979 | `0x5f2ad0` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x5f2ad0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 981 | `0x5f2add` | **FLOAT_ADD** | `(unique, 0x10000f37, 4)` | `(unique, 0x10000f2b, 4), (unique, 0x10000e5b, 4)` | Floating-point addition |
| | | | | | |
| 982 | `0x5f2af7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000f...` | Store value to memory address |
| 983 | `0x5f2af7` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x5f2af7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 985 | `0x5f2afe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 986 | `0x5f2b07` | **FLOAT_ADD** | `(unique, 0x10000f7b, 4)` | `(unique, 0x10000ea3, 4), (stack, 0x18, 4)` | Floating-point addition |
| | | | | | |
| 987 | `0x5f2b0f` | **FLOAT_ADD** | `(unique, 0x10000ceb, 4)` | `(unique, 0x10000e43, 4), (stack, 0x1c, 4)` | Floating-point addition |
| | | | | | |
| 988 | `0x5f2b17` | **FLOAT_ADD** | `(unique, 0x10000f87, 4)` | `(unique, 0x10000ec7, 4), (stack, 0x20, 4)` | Floating-point addition |
| | | | | | |
| 989 | `0x5f2b23` | **FLOAT_ADD** | `(unique, 0x10000f93, 4)` | `(unique, 0x10000f7b, 4), (unique, 0x10000a5f, 4)` | Floating-point addition |
| | | | | | |
| 990 | `0x5f2b2f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000f...` | Store value to memory address |
| 991 | `0x5f2b2f` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x13da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 992 | `0x5f2b31` | **FLOAT_ADD** | `(unique, 0x10000cd7, 4)` | `(unique, 0x10000ceb, 4), (unique, 0x10000bc3, 4)` | Floating-point addition |
| | | | | | |
| 993 | `0x5f2b3b` | **FLOAT_ADD** | `(unique, 0x10000f67, 4)` | `(unique, 0x10000f87, 4), (unique, 0x10000e5b, 4)` | Floating-point addition |
| | | | | | |
| 994 | `0x5f2b4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000c...` | Store value to memory address |
| 995 | `0x5f2b4d` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x141c, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x5f2b4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 997 | `0x5f2b57` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000f...` | Store value to memory address |
| 998 | `0x5f2b57` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x1422, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x5f2b57` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1000 | `0x5f2b5e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x88, 4)` | Store value to memory address |
| 1001 | `0x5f2b5e` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x1427, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x5f2b5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1003 | `0x5f2b61` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x88, 4)` | Store value to memory address |
| 1004 | `0x5f2b61` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x142a, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x5f2b61` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1006 | `0x5f2b64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x88, 4)` | Store value to memory address |
| 1007 | `0x5f2b64` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x142d, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x5f2b64` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1009 | `0x5f2b67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x88, 4)` | Store value to memory address |
| 1010 | `0x5f2b67` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x1430, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x5f2b67` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1012 | `0x5f2b6b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1013 | `0x5f2b74` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1014 | `0x5f2b74` | **COPY** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_ADD** | Floating-point addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_MULT** | Floating-point multiplication |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_NEG** | Floating-point negation (unary minus) |