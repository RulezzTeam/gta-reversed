_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| | | | | | |
| 769 | `0x455acf` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 770 | `0x455ada` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 771 | `0x455add` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000042f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 772 | `0x455add` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 773 | `0x455add` | **PTRSUB** | `(unique, 0x1000042f, 4)` | `(const, 0x0, 4), (const, 0x8a5fb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 774 | `0x455ae9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000433, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 775 | `0x455ae9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 776 | `0x455ae9` | **PTRSUB** | `(unique, 0x10000433, 4)` | `(const, 0x0, 4), (const, 0x8a5fb1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 777 | `0x455aef` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000437, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 778 | `0x455aef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 779 | `0x455aef` | **PTRSUB** | `(unique, 0x10000437, 4)` | `(const, 0x0, 4), (const, 0x8a5fb2, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 780 | `0x455af5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000044f, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 781 | `0x455af5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 782 | `0x455af5` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x455af5` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x455af5` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x455af5` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x455af5` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x455af5` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x455af5` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x455af5` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x455af5` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x455af5` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x455af5` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x455af5` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x455af5` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x455af5` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x455af5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x455af5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x455af5` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x455af5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x455af5` | **PTRSUB** | `(unique, 0x1000044f, 4)` | `(const, 0x0, 4), (const, 0x978694, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 801 | `0x455afb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000453, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 802 | `0x455afb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 803 | `0x455afb` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x455afb` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x455afb` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x455afb` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x455afb` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x455afb` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x455afb` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x455afb` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x455afb` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x455afb` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x455afb` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x455afb` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x455afb` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x455afb` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x455afb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x455afb` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x455afb` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x455afb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x455afb` | **PTRSUB** | `(unique, 0x10000453, 4)` | `(const, 0x0, 4), (const, 0x978695, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 822 | `0x455b0a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000457, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 823 | `0x455b0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 824 | `0x455b0a` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x455b0a` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x455b0a` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x455b0a` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x455b0a` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x455b0a` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x455b0a` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x455b0a` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x455b0a` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x455b0a` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x455b0a` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x455b0a` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x455b0a` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x455b0a` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x455b0a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x455b0a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x455b0a` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x455b0a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x455b0a` | **PTRSUB** | `(unique, 0x10000457, 4)` | `(const, 0x0, 4), (const, 0x978696, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 843 | `0x455b10` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 844 | `0x455b10` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x455b10` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x455b10` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x455b10` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x455b10` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x455b10` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x455b10` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x455b10` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x455b10` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x455b10` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x455b10` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x455b10` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x455b10` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x455b10` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x455b10` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x455b10` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x455b10` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x455b10` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x455b10` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x455b10` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x455b10` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x455b10` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x455b10` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x455b10` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 868 | `0x455b15` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000045b, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 869 | `0x455b15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 870 | `0x455b15` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x455b15` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x455b15` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x455b15` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x455b15` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x455b15` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x455b15` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x455b15` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x455b15` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x455b15` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x455b15` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x455b15` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x455b15` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x455b15` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x455b15` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x455b15` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x455b15` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x455b15` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x455b15` | **PTRSUB** | `(unique, 0x1000045b, 4)` | `(const, 0x0, 4), (const, 0x978697, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 889 | `0x455b1b` | **INT_ADD** | `(unique, 0x100005d3, 4)` | `(unique, 0x100004fd, 4), (const, 0x140, 4)` | Integer addition |
| 890 | `0x455b1b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 891 | `0x455b1b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 892 | `0x455b1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 893 | `0x455b1b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 894 | `0x455b22` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000045f, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 895 | `0x455b22` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 896 | `0x455b22` | **PTRSUB** | `(unique, 0x1000045f, 4)` | `(const, 0x0, 4), (const, 0x978698, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 897 | `0x455b28` | **CBRANCH** | `` | `(ram, 0x455b2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 898 | `0x455b2a` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 899 | `0x455b2c` | **BRANCH** | `` | `(ram, 0x455b30, 1)` | Unconditional jump to target address |
| | | | | | |
| 900 | `0x455b2e` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfe, 1)` | Bitwise AND |
| | | | | | |
| 901 | `0x455b30` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000463, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 902 | `0x455b30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 903 | `0x455b30` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 904 | `0x455b30` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x455b30` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x455b30` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x455b30` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x455b30` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x455b30` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x455b30` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x455b30` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x455b30` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x455b30` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x455b30` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x455b30` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x455b30` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x455b30` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x455b30` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x455b30` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x455b30` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x455b30` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x455b30` | **PTRSUB** | `(unique, 0x10000463, 4)` | `(const, 0x0, 4), (const, 0x978698, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 923 | `0x455b36` | **INT_ADD** | `(unique, 0x100005d7, 4)` | `(unique, 0x100004fd, 4), (const, 0x13d, 4)` | Integer addition |
| 924 | `0x455b36` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 925 | `0x455b36` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 926 | `0x455b3c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000473, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 927 | `0x455b3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 928 | `0x455b3c` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x455b3c` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x455b3c` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x455b3c` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x455b3c` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x455b3c` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x455b3c` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x455b3c` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x455b3c` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x455b3c` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x455b3c` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x455b3c` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x455b3c` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x455b3c` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x455b3c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x455b3c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x455b3c` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x455b3c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x455b3c` | **PTRSUB** | `(unique, 0x10000473, 4)` | `(const, 0x0, 4), (const, 0x978699, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 947 | `0x455b42` | **INT_ADD** | `(unique, 0x100005db, 4)` | `(unique, 0x100004fd, 4), (const, 0x13e, 4)` | Integer addition |
| 948 | `0x455b42` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 949 | `0x455b42` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 950 | `0x455b42` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 951 | `0x455b49` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd5e8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 952 | `0x455b50` | **INT_MULT** | `(unique, 0x10000223, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| | | | | | |
| 953 | `0x455b53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 954 | `0x455b53` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x455b53` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x455b53` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x455b53` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x455b53` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x455b53` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x455b53` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x455b53` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x455b53` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x455b53` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x455b53` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x455b53` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x455b53` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x455b53` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x455b53` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x455b53` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x455b53` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x455b53` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x455b53` | **PTRSUB** | `(unique, 0x10000477, 4)` | `(const, 0x0, 4), (const, 0x97869c, 4)` | Pointer subtraction or struct field offset access |
| 973 | `0x455b53` | **INT_MULT** | `(unique, 0x100004cb, 4)` | `(register, 0x0, 4), (const, 0x9, 4)` | Integer multiplication |
| 974 | `0x455b53` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000477, 4), (unique, 0x100004cb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 975 | `0x455b59` | **INT_ADD** | `(unique, 0x100005df, 4)` | `(unique, 0x100004fd, 4), (const, 0x22, 4)` | Integer addition |
| 976 | `0x455b59` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 977 | `0x455b59` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 978 | `0x455b59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 979 | `0x455b5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 980 | `0x455b5f` | **CBRANCH** | `` | `(ram, 0x455b9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 981 | `0x455b61` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0x978678, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 982 | `0x455b6c` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer multiplication |
| | | | | | |
| 983 | `0x455b6f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4551c0, 8), (unique, 0x100004fd, 4)` | Direct function call |
| 984 | `0x455b6f` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x455b6f` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x455b6f` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x455b6f` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x455b6f` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x455b6f` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x455b6f` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x455b6f` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x455b6f` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x455b6f` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x455b6f` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x455b6f` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x455b6f` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x455b6f` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x455b6f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x455b6f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x455b6f` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x455b6f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x455b6f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x455b6f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x455b6f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x455b6f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x455b6f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x455b6f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1008 | `0x455b76` | **INT_ADD** | `(unique, 0x100005ef, 4)` | `(register, 0x0, 4), (const, 0x1d, 4)` | Integer addition |
| 1009 | `0x455b76` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1010 | `0x455b76` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1011 | `0x455b76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1012 | `0x455b7c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000023b, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 1013 | `0x455b7c` | **INT_AND** | `(unique, 0x1000023b, 4)` | `(register, 0x8, 4), (const, 0x70, 4)` | Bitwise AND |
| | | | | | |
| 1014 | `0x455b80` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x455540, 8), (register, 0x8, 4)` | Direct function call |
| 1015 | `0x455b80` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x455b80` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x455b80` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x455b80` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x455b80` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x455b80` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x455b80` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x455b80` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x455b80` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x455b80` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x455b80` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x455b80` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x455b80` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x455b80` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x455b80` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x455b80` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x455b80` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x455b80` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x455b80` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x455b80` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x455b80` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x455b80` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x455b80` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x455b80` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1039 | `0x455b8e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (register, 0x0, 4)` | Direct function call |
| 1040 | `0x455b8e` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x455b8e` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x455b8e` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x455b8e` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x455b8e` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x455b8e` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x455b8e` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x455b8e` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x455b8e` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x455b8e` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x455b8e` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x455b8e` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x455b8e` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x455b8e` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x455b8e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x455b8e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x455b8e` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x455b8e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x455b8e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x455b8e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x455b8e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x455b8e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x455b8e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x455b8e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1064 | `0x455b93` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000047b, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1065 | `0x455b93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005f3, 4), (register, 0x...` | Store value to memory address |
| 1066 | `0x455b93` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x455b93` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x455b93` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x455b93` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x455b93` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x455b93` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x455b93` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x455b93` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x455b93` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x455b93` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x455b93` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x455b93` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x455b93` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x455b93` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x455b93` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x455b93` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x455b93` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x455b93` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x455b93` | **PTRSUB** | `(unique, 0x1000047b, 4)` | `(const, 0x0, 4), (const, 0x9786a0, 4)` | Pointer subtraction or struct field offset access |
| 1085 | `0x455b93` | **CAST** | `(unique, 0x100005f3, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1086 | `0x455b99` | **BRANCH** | `` | `(ram, 0x455bf2, 1)` | Unconditional jump to target address |
| | | | | | |
| 1087 | `0x455b9b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd5ec, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1088 | `0x455ba2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1089 | `0x455ba4` | **CBRANCH** | `` | `(ram, 0x455be8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1090 | `0x455ba6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0x978678, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1091 | `0x455bb1` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer multiplication |
| | | | | | |
| 1092 | `0x455bb4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4551c0, 8), (unique, 0x100004fd, 4)` | Direct function call |
| 1093 | `0x455bb4` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x455bb4` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x455bb4` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x455bb4` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x455bb4` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x455bb4` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x455bb4` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x455bb4` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x455bb4` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x455bb4` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x455bb4` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x455bb4` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x455bb4` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x455bb4` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x455bb4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x455bb4` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x455bb4` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x455bb4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x455bb4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x455bb4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x455bb4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x455bb4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x455bb4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x455bb4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1117 | `0x455bbb` | **INT_ADD** | `(unique, 0x100005e7, 4)` | `(register, 0x0, 4), (const, 0x1d, 4)` | Integer addition |
| 1118 | `0x455bbb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1119 | `0x455bbb` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1120 | `0x455bbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1121 | `0x455bc1` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000263, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 1122 | `0x455bc1` | **INT_AND** | `(unique, 0x10000263, 4)` | `(register, 0x8, 4), (const, 0x70, 4)` | Bitwise AND |
| | | | | | |
| 1123 | `0x455bc5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x455540, 8), (register, 0x8, 4)` | Direct function call |
| 1124 | `0x455bc5` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x455bc5` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x455bc5` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x455bc5` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x455bc5` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x455bc5` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x455bc5` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x455bc5` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x455bc5` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x455bc5` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x455bc5` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x455bc5` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x455bc5` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x455bc5` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x455bc5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x455bc5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x455bc5` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x455bc5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x455bc5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x455bc5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x455bc5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x455bc5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x455bc5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x455bc5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1148 | `0x455bd3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (register, 0x0, 4)` | Direct function call |
| 1149 | `0x455bd3` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x455bd3` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x455bd3` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x455bd3` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x455bd3` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x455bd3` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x455bd3` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x455bd3` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x455bd3` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x455bd3` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x455bd3` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x455bd3` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x455bd3` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x455bd3` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x455bd3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x455bd3` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x455bd3` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x455bd3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x455bd3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x455bd3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x455bd3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x455bd3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x455bd3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x455bd3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1173 | `0x455bd8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000047f, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1174 | `0x455bd8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005eb, 4), (register, 0x...` | Store value to memory address |
| 1175 | `0x455bd8` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x455bd8` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x455bd8` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x455bd8` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x455bd8` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x455bd8` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x455bd8` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x455bd8` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x455bd8` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x455bd8` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x455bd8` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x455bd8` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x455bd8` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x455bd8` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x455bd8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x455bd8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x455bd8` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x455bd8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x455bd8` | **PTRSUB** | `(unique, 0x1000047f, 4)` | `(const, 0x0, 4), (const, 0x9786a0, 4)` | Pointer subtraction or struct field offset access |
| 1194 | `0x455bd8` | **CAST** | `(unique, 0x100005eb, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1195 | `0x455bde` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000046f, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1196 | `0x455bde` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1197 | `0x455bde` | **PTRSUB** | `(unique, 0x1000046f, 4)` | `(const, 0x0, 4), (const, 0x978698, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1198 | `0x455be4` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise OR |
| | | | | | |
| 1199 | `0x455be6` | **BRANCH** | `` | `(ram, 0x455bfa, 1)` | Unconditional jump to target address |
| | | | | | |
| 1200 | `0x455be8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000483, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1201 | `0x455be8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005e3, 4), (const, 0x0, 4)` | Store value to memory address |
| 1202 | `0x455be8` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x825, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x455be8` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x825, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x455be8` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x825, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x455be8` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x825, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x455be8` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x825, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x455be8` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x825, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x455be8` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x825, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x455be8` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x825, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x455be8` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x825, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x455be8` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x825, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x455be8` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x825, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x455be8` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x825, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x455be8` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x825, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x455be8` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x825, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x455be8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x455be8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x825, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x455be8` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x825, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x455be8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x455be8` | **PTRSUB** | `(unique, 0x10000483, 4)` | `(const, 0x0, 4), (const, 0x9786a0, 4)` | Pointer subtraction or struct field offset access |
| 1221 | `0x455be8` | **CAST** | `(unique, 0x100005e3, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1222 | `0x455bf2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000467, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1223 | `0x455bf2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1224 | `0x455bf2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1225 | `0x455bf2` | **MULTIEQUAL** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (ram, 0x8cd5bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 1226 | `0x455bf2` | **MULTIEQUAL** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 1227 | `0x455bf2` | **MULTIEQUAL** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (ram, 0x8cd5c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 1228 | `0x455bf2` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 1229 | `0x455bf2` | **MULTIEQUAL** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (ram, 0x8cd5cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 1230 | `0x455bf2` | **MULTIEQUAL** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (ram, 0x8cd5d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 1231 | `0x455bf2` | **MULTIEQUAL** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (ram, 0x8cd5d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 1232 | `0x455bf2` | **MULTIEQUAL** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (ram, 0x8cd5d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 1233 | `0x455bf2` | **MULTIEQUAL** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (ram, 0x8cd5e0, 2)` | SSA phi-node: merge values from multiple contro... |
| 1234 | `0x455bf2` | **MULTIEQUAL** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (ram, 0x8cd5e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 1235 | `0x455bf2` | **MULTIEQUAL** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (ram, 0x8cd5e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 1236 | `0x455bf2` | **MULTIEQUAL** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (ram, 0x8cd5ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 1237 | `0x455bf2` | **MULTIEQUAL** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (ram, 0x8cd5f0, 2)` | SSA phi-node: merge values from multiple contro... |
| 1238 | `0x455bf2` | **MULTIEQUAL** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (ram, 0x978678, 2)` | SSA phi-node: merge values from multiple contro... |
| 1239 | `0x455bf2` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1240 | `0x455bf2` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1241 | `0x455bf2` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 1242 | `0x455bf2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1243 | `0x455bf2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1244 | `0x455bf2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1245 | `0x455bf2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1246 | `0x455bf2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1247 | `0x455bf2` | **PTRSUB** | `(unique, 0x10000467, 4)` | `(const, 0x0, 4), (const, 0x978698, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1248 | `0x455bf8` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 1249 | `0x455bfa` | **INT_ADD** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x1, 2)` | Integer addition |
| 1250 | `0x455bfa` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1251 | `0x455bfa` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1252 | `0x455bfa` | **MULTIEQUAL** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (ram, 0x8cd5bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 1253 | `0x455bfa` | **MULTIEQUAL** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 1254 | `0x455bfa` | **MULTIEQUAL** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (ram, 0x8cd5c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 1255 | `0x455bfa` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 1256 | `0x455bfa` | **MULTIEQUAL** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (ram, 0x8cd5cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 1257 | `0x455bfa` | **MULTIEQUAL** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (ram, 0x8cd5d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 1258 | `0x455bfa` | **MULTIEQUAL** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (ram, 0x8cd5d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 1259 | `0x455bfa` | **MULTIEQUAL** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (ram, 0x8cd5d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 1260 | `0x455bfa` | **MULTIEQUAL** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (ram, 0x8cd5e0, 2)` | SSA phi-node: merge values from multiple contro... |
| 1261 | `0x455bfa` | **MULTIEQUAL** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (ram, 0x8cd5e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 1262 | `0x455bfa` | **MULTIEQUAL** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (ram, 0x8cd5e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 1263 | `0x455bfa` | **MULTIEQUAL** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (ram, 0x8cd5ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 1264 | `0x455bfa` | **MULTIEQUAL** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (ram, 0x8cd5f0, 2)` | SSA phi-node: merge values from multiple contro... |
| 1265 | `0x455bfa` | **MULTIEQUAL** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (ram, 0x978678, 2)` | SSA phi-node: merge values from multiple contro... |
| 1266 | `0x455bfa` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1267 | `0x455bfa` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1268 | `0x455bfa` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 1269 | `0x455bfa` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1270 | `0x455bfa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1271 | `0x455bfa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1272 | `0x455bfa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1273 | `0x455bfa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1274 | `0x455c01` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000046b, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1275 | `0x455c01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 1276 | `0x455c01` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x455c01` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x455c01` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x455c01` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x455c01` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x455c01` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x455c01` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x455c01` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x455c01` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x455c01` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x455c01` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x455c01` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x455c01` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x455c01` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x455c01` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x455c01` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x455c01` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x455c01` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x455c01` | **PTRSUB** | `(unique, 0x1000046b, 4)` | `(const, 0x0, 4), (const, 0x978698, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1295 | `0x455c07` | **INT_ADD** | `(unique, 0x100005f7, 4)` | `(unique, 0x100004fd, 4), (const, 0x22, 4)` | Integer addition |
| 1296 | `0x455c07` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1297 | `0x455c07` | **MULTIEQUAL** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (ram, 0x8cd5bc, 2), (ram, 0x8cd5bc, 2...` | SSA phi-node: merge values from multiple contro... |
| 1298 | `0x455c07` | **MULTIEQUAL** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2...` | SSA phi-node: merge values from multiple contro... |
| 1299 | `0x455c07` | **MULTIEQUAL** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (ram, 0x8cd5c4, 2), (ram, 0x8cd5c4, 2...` | SSA phi-node: merge values from multiple contro... |
| 1300 | `0x455c07` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2...` | SSA phi-node: merge values from multiple contro... |
| 1301 | `0x455c07` | **MULTIEQUAL** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (ram, 0x8cd5cc, 2), (ram, 0x8cd5cc, 2...` | SSA phi-node: merge values from multiple contro... |
| 1302 | `0x455c07` | **MULTIEQUAL** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (ram, 0x8cd5d0, 2), (ram, 0x8cd5d0, 2...` | SSA phi-node: merge values from multiple contro... |
| 1303 | `0x455c07` | **MULTIEQUAL** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (ram, 0x8cd5d4, 2), (ram, 0x8cd5d4, 2...` | SSA phi-node: merge values from multiple contro... |
| 1304 | `0x455c07` | **MULTIEQUAL** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (ram, 0x8cd5d8, 2), (ram, 0x8cd5d8, 2...` | SSA phi-node: merge values from multiple contro... |
| 1305 | `0x455c07` | **MULTIEQUAL** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (ram, 0x8cd5e0, 2), (ram, 0x8cd5e0, 2...` | SSA phi-node: merge values from multiple contro... |
| 1306 | `0x455c07` | **MULTIEQUAL** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (ram, 0x8cd5e4, 2), (ram, 0x8cd5e4, 2...` | SSA phi-node: merge values from multiple contro... |
| 1307 | `0x455c07` | **MULTIEQUAL** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (ram, 0x8cd5e8, 2), (ram, 0x8cd5e8, 2...` | SSA phi-node: merge values from multiple contro... |
| 1308 | `0x455c07` | **MULTIEQUAL** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (ram, 0x8cd5ec, 2), (ram, 0x8cd5ec, 2...` | SSA phi-node: merge values from multiple contro... |
| 1309 | `0x455c07` | **MULTIEQUAL** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (ram, 0x8cd5f0, 2), (ram, 0x8cd5f0, 2...` | SSA phi-node: merge values from multiple contro... |
| 1310 | `0x455c07` | **MULTIEQUAL** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (ram, 0x978678, 2), (ram, 0x978678, 2...` | SSA phi-node: merge values from multiple contro... |
| 1311 | `0x455c07` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1312 | `0x455c07` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 1313 | `0x455c07` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1...` | SSA phi-node: merge values from multiple contro... |
| 1314 | `0x455c07` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1315 | `0x455c07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1316 | `0x455c07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1317 | `0x455c07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1318 | `0x455c07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1319 | `0x455c07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1320 | `0x455c0b` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1321 | `0x455c0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1322 | `0x455c0e` | **PTRSUB** | `(unique, 0x10000487, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 1323 | `0x455c0e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000487, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1324 | `0x455c15` | **INT_ADD** | `(unique, 0x100005fb, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1325 | `0x455c15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1326 | `0x455c15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1327 | `0x455c18` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1328 | `0x455c18` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1329 | `0x455c1b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 1330 | `0x455c1b` | **FLOAT_SUB** | `(unique, 0x1000027b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 1331 | `0x455c1d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1332 | `0x455c1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1333 | `0x455c20` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1334 | `0x455c20` | **FLOAT_SUB** | `(unique, 0x1000030f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1335 | `0x455c20` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1336 | `0x455c27` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1337 | `0x455c27` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1338 | `0x455c2a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1339 | `0x455c2a` | **FLOAT_SUB** | `(unique, 0x1000031b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1340 | `0x455c2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1341 | `0x455c3b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000031b, 4), (unique, 0x1000030f, 4)` | Floating-point less-than |
| | | | | | |
| 1342 | `0x455c3e` | **CBRANCH** | `` | `(ram, 0x455c46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1343 | `0x455c3e` | **COPY** | `(unique, 0x10000511, 4)` | `(unique, 0x1000031b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1344 | `0x455c44` | **BRANCH** | `` | `(ram, 0x455c4a, 1)` | Unconditional jump to target address |
| 1345 | `0x455c44` | **COPY** | `(unique, 0x1000050d, 4)` | `(unique, 0x1000030f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1346 | `0x455c4a` | **MULTIEQUAL** | `(unique, 0x100002fb, 4)` | `(unique, 0x1000050d, 4), (unique, 0x10000511, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1347 | `0x455c52` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000027b, 4), (unique, 0x100002fb, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1348 | `0x455c55` | **CBRANCH** | `` | `(ram, 0x455c72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1349 | `0x455c55` | **COPY** | `(unique, 0x10000501, 4)` | `(unique, 0x1000027b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1350 | `0x455c63` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000031b, 4), (unique, 0x1000030f, 4)` | Floating-point less-than |
| | | | | | |
| 1351 | `0x455c66` | **CBRANCH** | `` | `(ram, 0x455c6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1352 | `0x455c66` | **COPY** | `(unique, 0x10000509, 4)` | `(unique, 0x1000031b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1353 | `0x455c6c` | **BRANCH** | `` | `(ram, 0x455c72, 1)` | Unconditional jump to target address |
| 1354 | `0x455c6c` | **COPY** | `(unique, 0x10000505, 4)` | `(unique, 0x1000030f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1355 | `0x455c72` | **MULTIEQUAL** | `(unique, 0x100002b3, 4)` | `(unique, 0x10000501, 4), (unique, 0x10000505, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1356 | `0x455c72` | **FLOAT_DIV** | `(unique, 0x100002b7, 4)` | `(const, 0x3f99999a, 4), (unique, 0x100002b3, 4)` | Floating-point division |
| | | | | | |
| 1357 | `0x455c82` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100002b7, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 1358 | `0x455c85` | **CBRANCH** | `` | `(ram, 0x455c8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1359 | `0x455c89` | **COPY** | `(unique, 0x100002df, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1360 | `0x455c8f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x16a, 2)` | Integer equality comparison (==) |
| 1361 | `0x455c8f` | **MULTIEQUAL** | `(unique, 0x100002c3, 4)` | `(unique, 0x100002b7, 4), (unique, 0x100002df, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1362 | `0x455c94` | **FLOAT_SUB** | `(unique, 0x100002c7, 4)` | `(unique, 0x100002c3, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 1363 | `0x455c9a` | **FLOAT_MULT** | `(unique, 0x100002cb, 4)` | `(unique, 0x100002c7, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 1364 | `0x455ca0` | **FLOAT_ADD** | `(unique, 0x100002cf, 4)` | `(unique, 0x100002cb, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 1365 | `0x455caa` | **CBRANCH** | `` | `(ram, 0x455cb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1366 | `0x455cac` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x3f99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1367 | `0x455cb4` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x100002cf, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1368 | `0x455cb9` | **INT_AND** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7ff, 4)` | Bitwise AND |
| | | | | | |
| 1369 | `0x455cc4` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1370 | `0x455cd0` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3b4851ec, 4)` | P-code operation |
| 1371 | `0x455cd0` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1372 | `0x455cd6` | **INT_ADD** | `(unique, 0x100005ff, 4)` | `(unique, 0x100004fd, 4), (const, 0x14, 4)` | Integer addition |
| 1373 | `0x455cd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1374 | `0x455cd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1375 | `0x455cdb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1376 | `0x455cdf` | **CALLOTHER** | `(unique, 0x10000603, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1377 | `0x455cdf` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000603, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1378 | `0x455ce1` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 1379 | `0x455ce1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1380 | `0x455ce5` | **FLOAT2FLOAT** | `(unique, 0x1000060d, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1381 | `0x455ce5` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x1000060d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1382 | `0x455ce9` | **CALLOTHER** | `(unique, 0x10000611, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1383 | `0x455ce9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000611, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1384 | `0x455ceb` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 1385 | `0x455ceb` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1386 | `0x455cef` | **FLOAT2FLOAT** | `(unique, 0x1000061b, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1387 | `0x455cef` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x1000061b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1388 | `0x455cf3` | **CBRANCH** | `` | `(ram, 0x455d08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1389 | `0x455cf7` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 1390 | `0x455cf7` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x455cf7` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x455cf7` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x455cf7` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x455cf7` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x455cf7` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x455cf7` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x455cf7` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x455cf7` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x455cf7` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x455cf7` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x455cf7` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x455cf7` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x455cf7` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x455cf7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x455cf7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x455cf7` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x455cf7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x455cf7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0xa900, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x455cf7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa900, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x455cf7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x455cf7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x455cf7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x455cf7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1414 | `0x455cfc` | **INT_ADD** | `(unique, 0x1000061f, 4)` | `(unique, 0x100004fd, 4), (const, 0x14, 4)` | Integer addition |
| 1415 | `0x455cfc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1416 | `0x455cfc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1417 | `0x455d03` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 1418 | `0x455d03` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x455d03` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x455d03` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x455d03` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x455d03` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x455d03` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x455d03` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x455d03` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x455d03` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x455d03` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x455d03` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x455d03` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x455d03` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x455d03` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x455d03` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x455d03` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x455d03` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x455d03` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x455d03` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x455d03` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x455d03` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x455d03` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x455d03` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x455d03` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1442 | `0x455d08` | **MULTIEQUAL** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (ram, 0x8cd5bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 1443 | `0x455d08` | **MULTIEQUAL** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 1444 | `0x455d08` | **MULTIEQUAL** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (ram, 0x8cd5c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 1445 | `0x455d08` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 1446 | `0x455d08` | **MULTIEQUAL** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (ram, 0x8cd5cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 1447 | `0x455d08` | **MULTIEQUAL** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (ram, 0x8cd5d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 1448 | `0x455d08` | **MULTIEQUAL** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (ram, 0x8cd5d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 1449 | `0x455d08` | **MULTIEQUAL** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (ram, 0x8cd5d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 1450 | `0x455d08` | **MULTIEQUAL** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (ram, 0x8cd5e0, 2)` | SSA phi-node: merge values from multiple contro... |
| 1451 | `0x455d08` | **MULTIEQUAL** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (ram, 0x8cd5e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 1452 | `0x455d08` | **MULTIEQUAL** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (ram, 0x8cd5e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 1453 | `0x455d08` | **MULTIEQUAL** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (ram, 0x8cd5ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 1454 | `0x455d08` | **MULTIEQUAL** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (ram, 0x8cd5f0, 2)` | SSA phi-node: merge values from multiple contro... |
| 1455 | `0x455d08` | **MULTIEQUAL** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (ram, 0x978678, 2)` | SSA phi-node: merge values from multiple contro... |
| 1456 | `0x455d08` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1457 | `0x455d08` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1458 | `0x455d08` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 1459 | `0x455d08` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1460 | `0x455d08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1461 | `0x455d08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1462 | `0x455d08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1463 | `0x455d08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1464 | `0x455d08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1465 | `0x455d08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1466 | `0x455d0c` | **INT_ADD** | `(unique, 0x10000623, 4)` | `(unique, 0x100004fd, 4), (const, 0x14, 4)` | Integer addition |
| 1467 | `0x455d0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1468 | `0x455d0c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000623, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1469 | `0x455d0f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x10000...` | Store value to memory address |
| 1470 | `0x455d0f` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x617, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x455d0f` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x617, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x455d0f` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x617, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x455d0f` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x617, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x455d0f` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x617, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x455d0f` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x617, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x455d0f` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x617, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x455d0f` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x617, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x455d0f` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x617, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x455d0f` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x617, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x455d0f` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x617, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x455d0f` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x617, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x455d0f` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x617, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x455d0f` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x617, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x455d0f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x455d0f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x617, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x455d0f` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x617, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x455d0f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x455d0f` | **CAST** | `(unique, 0x10000627, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1489 | `0x455d11` | **INT_ADD** | `(unique, 0x1000062b, 4)` | `(unique, 0x100004fd, 4), (const, 0x14, 4)` | Integer addition |
| 1490 | `0x455d11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1491 | `0x455d11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1492 | `0x455d11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1493 | `0x455d14` | **CBRANCH** | `` | `(ram, 0x455d29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1494 | `0x455d18` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 1495 | `0x455d18` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x455d18` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x455d18` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x455d18` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x455d18` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x455d18` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x455d18` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x455d18` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x455d18` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x455d18` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x455d18` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x455d18` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x455d18` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x455d18` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x455d18` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x455d18` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x455d18` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x455d18` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x455d18` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x455d18` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x455d18` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x455d18` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x455d18` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x455d18` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1519 | `0x455d1d` | **INT_ADD** | `(unique, 0x1000062f, 4)` | `(unique, 0x100004fd, 4), (const, 0x14, 4)` | Integer addition |
| 1520 | `0x455d1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1521 | `0x455d1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1522 | `0x455d24` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 1523 | `0x455d24` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x455d24` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x455d24` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x455d24` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x455d24` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x455d24` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x455d24` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x455d24` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x455d24` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x455d24` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x455d24` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x455d24` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x455d24` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x455d24` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x455d24` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x455d24` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x455d24` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x455d24` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x455d24` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x455d24` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x455d24` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x455d24` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x455d24` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x455d24` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1547 | `0x455d29` | **MULTIEQUAL** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (ram, 0x8cd5bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 1548 | `0x455d29` | **MULTIEQUAL** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 1549 | `0x455d29` | **MULTIEQUAL** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (ram, 0x8cd5c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 1550 | `0x455d29` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 1551 | `0x455d29` | **MULTIEQUAL** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (ram, 0x8cd5cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 1552 | `0x455d29` | **MULTIEQUAL** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (ram, 0x8cd5d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 1553 | `0x455d29` | **MULTIEQUAL** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (ram, 0x8cd5d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 1554 | `0x455d29` | **MULTIEQUAL** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (ram, 0x8cd5d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 1555 | `0x455d29` | **MULTIEQUAL** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (ram, 0x8cd5e0, 2)` | SSA phi-node: merge values from multiple contro... |
| 1556 | `0x455d29` | **MULTIEQUAL** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (ram, 0x8cd5e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 1557 | `0x455d29` | **MULTIEQUAL** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (ram, 0x8cd5e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 1558 | `0x455d29` | **MULTIEQUAL** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (ram, 0x8cd5ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 1559 | `0x455d29` | **MULTIEQUAL** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (ram, 0x8cd5f0, 2)` | SSA phi-node: merge values from multiple contro... |
| 1560 | `0x455d29` | **MULTIEQUAL** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (ram, 0x978678, 2)` | SSA phi-node: merge values from multiple contro... |
| 1561 | `0x455d29` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1562 | `0x455d29` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1563 | `0x455d29` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 1564 | `0x455d29` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1565 | `0x455d29` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1566 | `0x455d29` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1567 | `0x455d29` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1568 | `0x455d29` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1569 | `0x455d29` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1570 | `0x455d29` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1571 | `0x455d2d` | **INT_ADD** | `(unique, 0x10000633, 4)` | `(unique, 0x100004fd, 4), (const, 0x14, 4)` | Integer addition |
| 1572 | `0x455d2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1573 | `0x455d2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000633, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1574 | `0x455d30` | **INT_ADD** | `(unique, 0x10000637, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1575 | `0x455d30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1576 | `0x455d30` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x455d30` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x455d30` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x455d30` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x455d30` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x455d30` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x455d30` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x455d30` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x455d30` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x455d30` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x455d30` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x455d30` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x455d30` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x455d30` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x455d30` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x455d30` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x455d30` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x455d30` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x455d30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000637, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1595 | `0x455d33` | **INT_ADD** | `(unique, 0x1000063b, 4)` | `(unique, 0x100004fd, 4), (const, 0x14, 4)` | Integer addition |
| 1596 | `0x455d33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1597 | `0x455d33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1598 | `0x455d33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1599 | `0x455d36` | **CBRANCH** | `` | `(ram, 0x455d4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1600 | `0x455d3a` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 1601 | `0x455d3a` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x64f, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x455d3a` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x64f, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x455d3a` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x64f, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x455d3a` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x64f, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x455d3a` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x64f, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x455d3a` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x64f, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x455d3a` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x64f, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x455d3a` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x64f, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x455d3a` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x64f, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x455d3a` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x64f, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x455d3a` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x64f, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x455d3a` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x64f, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x455d3a` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x64f, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x455d3a` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x64f, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x455d3a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x455d3a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x64f, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x455d3a` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x64f, 4)` | Indirect effect: value implicitly modified thro... |
| 1618 | `0x455d3a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified thro... |
| 1619 | `0x455d3a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x455d3a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x455d3a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x455d3a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified thro... |
| 1623 | `0x455d3a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x455d3a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1625 | `0x455d3f` | **INT_ADD** | `(unique, 0x1000063f, 4)` | `(unique, 0x100004fd, 4), (const, 0x14, 4)` | Integer addition |
| 1626 | `0x455d3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1627 | `0x455d3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1628 | `0x455d46` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 1629 | `0x455d46` | **INDIRECT** | `(ram, 0x8cd5bc, 2)` | `(ram, 0x8cd5bc, 2), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x455d46` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x455d46` | **INDIRECT** | `(ram, 0x8cd5c4, 2)` | `(ram, 0x8cd5c4, 2), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x455d46` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x455d46` | **INDIRECT** | `(ram, 0x8cd5cc, 2)` | `(ram, 0x8cd5cc, 2), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x455d46` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x455d46` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x455d46` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x455d46` | **INDIRECT** | `(ram, 0x8cd5e0, 2)` | `(ram, 0x8cd5e0, 2), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x455d46` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x455d46` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1640 | `0x455d46` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x455d46` | **INDIRECT** | `(ram, 0x8cd5f0, 2)` | `(ram, 0x8cd5f0, 2), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x455d46` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x455d46` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x455d46` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x455d46` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x455d46` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1647 | `0x455d46` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1648 | `0x455d46` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1649 | `0x455d46` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x455d46` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x455d46` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 1652 | `0x455d46` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |

---

[Next part →](pcode_3.md)