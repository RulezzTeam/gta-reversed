_Part 2 of 2_ | [Previous part](pcode.md)

---

| 766 | `0x58df4a` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 767 | `0x58df4a` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x58df4a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x58df4a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x58df4a` | **INDIRECT** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x58df4a` | **INDIRECT** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x58df4a` | **INDIRECT** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x58df4a` | **INDIRECT** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x58df4a` | **INDIRECT** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x58df4a` | **INDIRECT** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x58df4a` | **INDIRECT** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x58df4a` | **INDIRECT** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x58df4a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x58df4a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x58df4a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x58df4a` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 782 | `0x58df4f` | **INT2FLOAT** | `(unique, 0x100003e4, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 783 | `0x58df55` | **FLOAT_MULT** | `(unique, 0x100003d0, 4)` | `(unique, 0x100003e4, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 784 | `0x58df5b` | **FLOAT_MULT** | `(unique, 0x100003d4, 4)` | `(unique, 0x100003d0, 4), (const, 0x3f9ae148, 4)` | Floating-point multiplication |
| | | | | | |
| 785 | `0x58df61` | **FLOAT_MULT** | `(unique, 0x100003d8, 4)` | `(unique, 0x100003d4, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 786 | `0x58df6b` | **INT2FLOAT** | `(unique, 0x10000400, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 787 | `0x58df71` | **FLOAT_MULT** | `(unique, 0x100003ec, 4)` | `(unique, 0x10000400, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 788 | `0x58df77` | **FLOAT_MULT** | `(unique, 0x100003f0, 4)` | `(unique, 0x100003ec, 4), (const, 0x3f1ae148, 4)` | Floating-point multiplication |
| | | | | | |
| 789 | `0x58df7d` | **FLOAT_MULT** | `(unique, 0x100003f4, 4)` | `(unique, 0x100003f0, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 790 | `0x58df86` | **CALL** | `` | `(ram, 0x719380, 8), (unique, 0x100003f4, 4), (unique, 0x1...` | Direct function call |
| 791 | `0x58df86` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x58df86` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x58df86` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x58df86` | **INDIRECT** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x58df86` | **INDIRECT** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x58df86` | **INDIRECT** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x58df86` | **INDIRECT** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x58df86` | **INDIRECT** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x58df86` | **INDIRECT** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x58df86` | **INDIRECT** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x58df86` | **INDIRECT** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x58df86` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x58df86` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x58df86` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x58df86` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 806 | `0x58df8b` | **INT2FLOAT** | `(unique, 0x1000040c, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 807 | `0x58df9b` | **FLOAT_MULT** | `(unique, 0x10000408, 4)` | `(unique, 0x1000040c, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 808 | `0x58dfa1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 809 | `0x58dfb1` | **FLOAT_MULT** | `(unique, 0x100002a4, 4)` | `(unique, 0x10000408, 4), (const, 0x42e40000, 4)` | Floating-point multiplication |
| | | | | | |
| 810 | `0x58dfbb` | **CALL** | `(unique, 0x100004ee, 10)` | `(ram, 0x588b60, 8), (ram, 0xb7cd74, 1), (unique, 0x100002...` | Direct function call |
| 811 | `0x58dfbb` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x58dfbb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x58dfbb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x58dfbb` | **INDIRECT** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x58dfbb` | **INDIRECT** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x58dfbb` | **INDIRECT** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x58dfbb` | **INDIRECT** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x58dfbb` | **INDIRECT** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x58dfbb` | **INDIRECT** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x58dfbb` | **INDIRECT** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x58dfbb` | **INDIRECT** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x58dfbb` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x58dfbb` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x58dfbb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x7600, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x58dfbb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x58dfbb` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x58dfbb` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004ee, 10)` | Type cast without changing bit representation |
| | | | | | |
| 828 | `0x58dfc0` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000408, 4)` | P-code operation |
| | | | | | |
| 829 | `0x58dfc8` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 830 | `0x58dfcd` | **FLOAT_SUB** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 831 | `0x58dfcf` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 832 | `0x58dfd3` | **CALL** | `` | `(ram, 0x71a700, 8), (stack, 0xffffffffffffffb4, 4), (stac...` | Direct function call |
| 833 | `0x58dfd3` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x58dfd3` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1...` | SSA phi-node: merge values from multiple contro... |
| 835 | `0x58dfd3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x58dfd3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x58dfd3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x58dfd3` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x58dfd3` | **INDIRECT** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x58dfd3` | **MULTIEQUAL** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (ram, 0xbaa414, 4), (ram, 0xbaa414, 4...` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x58dfd3` | **INDIRECT** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x58dfd3` | **MULTIEQUAL** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (ram, 0xbaa418, 4), (ram, 0xbaa418, 4...` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x58dfd3` | **INDIRECT** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x58dfd3` | **MULTIEQUAL** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (ram, 0xbaa41c, 4), (ram, 0xbaa41c, 4...` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x58dfd3` | **INDIRECT** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x58dfd3` | **MULTIEQUAL** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (ram, 0xbaa420, 4), (ram, 0xbaa420, 4...` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x58dfd3` | **INDIRECT** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x58dfd3` | **MULTIEQUAL** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (ram, 0xbab228, 1), (ram, 0xbab228, 1...` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x58dfd3` | **INDIRECT** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x58dfd3` | **MULTIEQUAL** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (ram, 0xbab244, 1), (ram, 0xbab244, 1...` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x58dfd3` | **INDIRECT** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x58dfd3` | **MULTIEQUAL** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (ram, 0xbab245, 1), (ram, 0xbab245, 1...` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x58dfd3` | **INDIRECT** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x58dfd3` | **MULTIEQUAL** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (ram, 0xbab246, 1), (ram, 0xbab246, 1...` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x58dfd3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x58dfd3` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 857 | `0x58dfd3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x58dfd3` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x58dfd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100003a1, 4), (unique, 0x10000399, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 860 | `0x58dfd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x7600, 4), (unique, 0x7600, 4), (stack, 0xfffff...` | SSA phi-node: merge values from multiple contro... |
| 861 | `0x58dfd3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x58dfd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 863 | `0x58dfd3` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x58dfd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 865 | `0x58dfdb` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 866 | `0x58dfdb` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 867 | `0x58dfdb` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 868 | `0x58dfdb` | **MULTIEQUAL** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (ram, 0xbaa414, 4)` | SSA phi-node: merge values from multiple contro... |
| 869 | `0x58dfdb` | **MULTIEQUAL** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (ram, 0xbaa418, 4)` | SSA phi-node: merge values from multiple contro... |
| 870 | `0x58dfdb` | **MULTIEQUAL** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (ram, 0xbaa41c, 4)` | SSA phi-node: merge values from multiple contro... |
| 871 | `0x58dfdb` | **MULTIEQUAL** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (ram, 0xbaa420, 4)` | SSA phi-node: merge values from multiple contro... |
| 872 | `0x58dfdb` | **MULTIEQUAL** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (ram, 0xbab228, 1)` | SSA phi-node: merge values from multiple contro... |
| 873 | `0x58dfdb` | **MULTIEQUAL** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (ram, 0xbab244, 1)` | SSA phi-node: merge values from multiple contro... |
| 874 | `0x58dfdb` | **MULTIEQUAL** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (ram, 0xbab245, 1)` | SSA phi-node: merge values from multiple contro... |
| 875 | `0x58dfdb` | **MULTIEQUAL** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (ram, 0xbab246, 1)` | SSA phi-node: merge values from multiple contro... |
| 876 | `0x58dfdb` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 877 | `0x58dfdb` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 878 | `0x58dfdb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 879 | `0x58dfdb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 880 | `0x58dfdb` | **INT2FLOAT** | `(unique, 0x10000428, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 881 | `0x58dfe1` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 882 | `0x58dfe5` | **FLOAT_MULT** | `(unique, 0x10000414, 4)` | `(unique, 0x10000428, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 883 | `0x58dfeb` | **FLOAT_MULT** | `(unique, 0x10000418, 4)` | `(unique, 0x10000414, 4), (const, 0x41900000, 4)` | Floating-point multiplication |
| | | | | | |
| 884 | `0x58dff1` | **FLOAT_SUB** | `(unique, 0x1000041c, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x10000418, 4)` | Floating-point subtraction |
| | | | | | |
| 885 | `0x58dff9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 886 | `0x58dff9` | **CBRANCH** | `` | `(ram, 0x58dd40, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 887 | `0x58e001` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x0, 4)` | Direct function call |
| 888 | `0x58e001` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x58e001` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x58e001` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x58e001` | **INDIRECT** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x58e001` | **INDIRECT** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x58e001` | **INDIRECT** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x58e001` | **INDIRECT** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x58e001` | **INDIRECT** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x58e001` | **INDIRECT** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x58e001` | **INDIRECT** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x58e001` | **INDIRECT** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x58e001` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x58e001` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x58e001` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x58e001` | **INDIRECT** | `(stack, 0xffffffffffffffed, 1)` | `(stack, 0xffffffffffffffed, 1), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 903 | `0x58e009` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 904 | `0x58e009` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 905 | `0x58e009` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 906 | `0x58e009` | **MULTIEQUAL** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4), (ram, 0xbaa414, 4), (ram, 0xbaa414, 4)` | SSA phi-node: merge values from multiple contro... |
| 907 | `0x58e009` | **MULTIEQUAL** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4), (ram, 0xbaa418, 4), (ram, 0xbaa418, 4)` | SSA phi-node: merge values from multiple contro... |
| 908 | `0x58e009` | **MULTIEQUAL** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4), (ram, 0xbaa41c, 4), (ram, 0xbaa41c, 4)` | SSA phi-node: merge values from multiple contro... |
| 909 | `0x58e009` | **MULTIEQUAL** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4), (ram, 0xbaa420, 4), (ram, 0xbaa420, 4)` | SSA phi-node: merge values from multiple contro... |
| 910 | `0x58e009` | **MULTIEQUAL** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1), (ram, 0xbab228, 1), (ram, 0xbab228, 1)` | SSA phi-node: merge values from multiple contro... |
| 911 | `0x58e009` | **MULTIEQUAL** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1), (ram, 0xbab244, 1), (ram, 0xbab244, 1)` | SSA phi-node: merge values from multiple contro... |
| 912 | `0x58e009` | **MULTIEQUAL** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1), (ram, 0xbab245, 1), (ram, 0xbab245, 1)` | SSA phi-node: merge values from multiple contro... |
| 913 | `0x58e009` | **MULTIEQUAL** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1), (ram, 0xbab246, 1), (ram, 0xbab246, 1)` | SSA phi-node: merge values from multiple contro... |
| 914 | `0x58e009` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 915 | `0x58e009` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 916 | `0x58e010` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 917 | `0x58e010` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 918 | `0x58e010` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 919 | `0x58e010` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 920 | `0x58e010` | **COPY** | `(ram, 0xbaa414, 4)` | `(ram, 0xbaa414, 4)` | Direct copy/assignment of a value |
| 921 | `0x58e010` | **COPY** | `(ram, 0xbaa418, 4)` | `(ram, 0xbaa418, 4)` | Direct copy/assignment of a value |
| 922 | `0x58e010` | **COPY** | `(ram, 0xbaa41c, 4)` | `(ram, 0xbaa41c, 4)` | Direct copy/assignment of a value |
| 923 | `0x58e010` | **COPY** | `(ram, 0xbaa420, 4)` | `(ram, 0xbaa420, 4)` | Direct copy/assignment of a value |
| 924 | `0x58e010` | **COPY** | `(ram, 0xbab228, 1)` | `(ram, 0xbab228, 1)` | Direct copy/assignment of a value |
| 925 | `0x58e010` | **COPY** | `(ram, 0xbab244, 1)` | `(ram, 0xbab244, 1)` | Direct copy/assignment of a value |
| 926 | `0x58e010` | **COPY** | `(ram, 0xbab245, 1)` | `(ram, 0xbab245, 1)` | Direct copy/assignment of a value |
| 927 | `0x58e010` | **COPY** | `(ram, 0xbab246, 1)` | `(ram, 0xbab246, 1)` | Direct copy/assignment of a value |
| 928 | `0x58e010` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 929 | `0x58e010` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT2FLOAT** | P-code operation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |