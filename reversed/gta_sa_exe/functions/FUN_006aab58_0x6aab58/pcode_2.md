_Part 2 of 11_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 766 | `0x6aaebd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 767 | `0x6aaebf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 768 | `0x6aaebf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 769 | `0x6aaec2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 770 | `0x6aaec2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 771 | `0x6aaec5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1ea, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 772 | `0x6aaecb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 773 | `0x6aaecb` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x6aaecb` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x6aaecb` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x6aaecb` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x6aaecb` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x6aaecb` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x6aaecb` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x6aaecb` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x6aaecb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x6aaecb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x6aaecb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x6aaecb` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x6aaecb` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x6aaecb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 787 | `0x6aaecd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 788 | `0x6aaecd` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x6aaecd` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x6aaecd` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x6aaecd` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x6aaecd` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x6aaecd` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x6aaecd` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x6aaecd` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x6aaecd` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x6aaecd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x6aaecd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x6aaecd` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x6aaecd` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x6aaecd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x6aaecd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1eb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 803 | `0x6aaed0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 804 | `0x6aaed0` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x6aaed0` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x6aaed0` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x6aaed0` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x6aaed0` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x6aaed0` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x6aaed0` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x6aaed0` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x6aaed0` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x6aaed0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x6aaed0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x6aaed0` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x6aaed0` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x6aaed0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x6aaed0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1ec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 819 | `0x6aaed3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 820 | `0x6aaed3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x199, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 821 | `0x6aaedd` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 822 | `0x6aaee8` | **INT_ADD** | `(unique, 0x10001a56, 4)` | `(unique, 0x10001a52, 4), (const, 0x7cb, 4)` | Integer addition |
| 823 | `0x6aaee8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 824 | `0x6aaee8` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x6aaee8` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x6aaee8` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x6aaee8` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x6aaee8` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x6aaee8` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x6aaee8` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x6aaee8` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x6aaee8` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x6aaee8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x6aaee8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x6aaee8` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x6aaee8` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x6aaee8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x6aaee8` | **CAST** | `(unique, 0x10001a52, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 839 | `0x6aaee8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001a56, 4)` | Type cast without changing bit representation |
| | | | | | |
| 840 | `0x6aaeef` | **CALL** | `` | `(ram, 0x59bd10, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 841 | `0x6aaeef` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x6aaeef` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x6aaeef` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x6aaeef` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x6aaeef` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x6aaeef` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x6aaeef` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x6aaeef` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x6aaeef` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x6aaeef` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x6aaeef` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x6aaeef` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x6aaeef` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x6aaeef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x6aaeef` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x6aaeef` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x6aaeef` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x6aaeef` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x6aaeef` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x6aaeef` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x6aaeef` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x6aaeef` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x6aaeef` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x6aaeef` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x6aaeef` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x6aaeef` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x6aaeef` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x6aaeef` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x6aaeef` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x6aaeef` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x6aaeef` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x6aaeef` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x6aaeef` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x6aaeef` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x6aaeef` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x6aaeef` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x6aaeef` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x6aaeef` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x6aaeef` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x6aaeef` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x6aaeef` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x6aaeef` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x6aaeef` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x6aaeef` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x6aaeef` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x6aaeef` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x6aaeef` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x6aaeef` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x6aaeef` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x6aaeef` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x6aaeef` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x6aaeef` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 893 | `0x6aaef4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 894 | `0x6aaef4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 895 | `0x6aaf01` | **FLOAT_MULT** | `(unique, 0x10000557, 4)` | `(unique, 0x10001a5a, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 896 | `0x6aaf01` | **CAST** | `(unique, 0x10001a5a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 897 | `0x6aaf15` | **COPY** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 898 | `0x6aaf21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 899 | `0x6aaf21` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 900 | `0x6aaf24` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffec4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 901 | `0x6aaf29` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 902 | `0x6aaf2e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 903 | `0x6aaf36` | **CALL** | `(unique, 0x10001a5e, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 904 | `0x6aaf36` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x6aaf36` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x6aaf36` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x6aaf36` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x6aaf36` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x6aaf36` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x6aaf36` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x6aaf36` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x6aaf36` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x6aaf36` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x6aaf36` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x6aaf36` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x6aaf36` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x6aaf36` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x6aaf36` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x6aaf36` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x6aaf36` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x6aaf36` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x6aaf36` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x6aaf36` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x6aaf36` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x6aaf36` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x6aaf36` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x6aaf36` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x6aaf36` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x6aaf36` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x6aaf36` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x6aaf36` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x6aaf36` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x6aaf36` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x6aaf36` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x6aaf36` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(unique, 0x10000557, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x6aaf36` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x6aaf36` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x6aaf36` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x6aaf36` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x6aaf36` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x6aaf36` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x6aaf36` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x6aaf36` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x6aaf36` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x6aaf36` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x6aaf36` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x6aaf36` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x6aaf36` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x6aaf36` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x6aaf36` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x6aaf36` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x6aaf36` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x6aaf36` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x6aaf36` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x6aaf36` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x6aaf36` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001a5e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 957 | `0x6aaf3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 958 | `0x6aaf3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 959 | `0x6aaf3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 960 | `0x6aaf40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 961 | `0x6aaf40` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 962 | `0x6aaf43` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 963 | `0x6aaf49` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 964 | `0x6aaf49` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x6aaf49` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x6aaf49` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x6aaf49` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x6aaf49` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x6aaf49` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x6aaf49` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x6aaf49` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x6aaf49` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x6aaf49` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x6aaf49` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x6aaf49` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x6aaf49` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x6aaf49` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 978 | `0x6aaf4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 979 | `0x6aaf4b` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x6aaf4b` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x6aaf4b` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x6aaf4b` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x6aaf4b` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x6aaf4b` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x6aaf4b` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x6aaf4b` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x6aaf4b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x6aaf4b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x6aaf4b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x6aaf4b` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x6aaf4b` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x6aaf4b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x6aaf4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1d5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 994 | `0x6aaf4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 995 | `0x6aaf4e` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x6aaf4e` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x6aaf4e` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x6aaf4e` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x6aaf4e` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x6aaf4e` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x6aaf4e` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x6aaf4e` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x6aaf4e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x6aaf4e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x6aaf4e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x6aaf4e` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x6aaf4e` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x6aaf4e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x6aaf4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1d6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1010 | `0x6aaf51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1011 | `0x6aaf51` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x194, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1012 | `0x6aaf5b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 1013 | `0x6aaf66` | **INT_ADD** | `(unique, 0x10001a66, 4)` | `(unique, 0x10001a62, 4), (const, 0x773, 4)` | Integer addition |
| 1014 | `0x6aaf66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 1015 | `0x6aaf66` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x6aaf66` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x6aaf66` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x6aaf66` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x6aaf66` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x6aaf66` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x6aaf66` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x6aaf66` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x6aaf66` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x6aaf66` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x6aaf66` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x6aaf66` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x6aaf66` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x6aaf66` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x6aaf66` | **CAST** | `(unique, 0x10001a62, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1030 | `0x6aaf66` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001a66, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1031 | `0x6aaf6d` | **CALL** | `` | `(ram, 0x59bd10, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 1032 | `0x6aaf6d` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x6aaf6d` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x6aaf6d` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x6aaf6d` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x6aaf6d` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x6aaf6d` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x6aaf6d` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x6aaf6d` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x6aaf6d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x6aaf6d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x6aaf6d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x6aaf6d` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x6aaf6d` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x6aaf6d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x6aaf6d` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x6aaf6d` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x6aaf6d` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x6aaf6d` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x6aaf6d` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x6aaf6d` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x6aaf6d` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x6aaf6d` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x6aaf6d` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x6aaf6d` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x6aaf6d` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x6aaf6d` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x6aaf6d` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x6aaf6d` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x6aaf6d` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x6aaf6d` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x6aaf6d` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x6aaf6d` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x6aaf6d` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x6aaf6d` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x6aaf6d` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x6aaf6d` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x6aaf6d` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x6aaf6d` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x6aaf6d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x6aaf6d` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x6aaf6d` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x6aaf6d` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x6aaf6d` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x6aaf6d` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x6aaf6d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x6aaf6d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x6aaf6d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x6aaf6d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x6aaf6d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x6aaf6d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x6aaf6d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x6aaf6d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1084 | `0x6aaf72` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1085 | `0x6aaf72` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x210, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1086 | `0x6aaf7f` | **FLOAT_MULT** | `(unique, 0x1000057f, 4)` | `(unique, 0x10001a6a, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 1087 | `0x6aaf7f` | **CAST** | `(unique, 0x10001a6a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1088 | `0x6aaf93` | **COPY** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1089 | `0x6aaf97` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1090 | `0x6aaf9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1091 | `0x6aaf9f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1092 | `0x6aafa6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffec4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1093 | `0x6aafac` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1094 | `0x6aafb4` | **CALL** | `(unique, 0x10001a6e, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 1095 | `0x6aafb4` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x6aafb4` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x6aafb4` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x6aafb4` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x6aafb4` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x6aafb4` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x6aafb4` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x6aafb4` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x6aafb4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x6aafb4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x6aafb4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x6aafb4` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x6aafb4` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x6aafb4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x6aafb4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x6aafb4` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x6aafb4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x6aafb4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x6aafb4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x6aafb4` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x6aafb4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x6aafb4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x6aafb4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x6aafb4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x6aafb4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x6aafb4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x6aafb4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x6aafb4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x6aafb4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x6aafb4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x6aafb4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x6aafb4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(unique, 0x1000057f, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x6aafb4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x6aafb4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x6aafb4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x6aafb4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x6aafb4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x6aafb4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x6aafb4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x6aafb4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x6aafb4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x6aafb4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x6aafb4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x6aafb4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x6aafb4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x6aafb4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x6aafb4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x6aafb4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x6aafb4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x6aafb4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x6aafb4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x6aafb4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x6aafb4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001a6e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1148 | `0x6aafb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1149 | `0x6aafbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1150 | `0x6aafbb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1151 | `0x6aafbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1152 | `0x6aafbe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1153 | `0x6aafc1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1df, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1154 | `0x6aafc7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1155 | `0x6aafc7` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x6aafc7` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x6aafc7` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x6aafc7` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x6aafc7` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x6aafc7` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x6aafc7` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x6aafc7` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x6aafc7` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x6aafc7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x6aafc7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x6aafc7` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x6aafc7` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x6aafc7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1169 | `0x6aafc9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1170 | `0x6aafc9` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x6aafc9` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x6aafc9` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x6aafc9` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x6aafc9` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x6aafc9` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x6aafc9` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x6aafc9` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x6aafc9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x6aafc9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x6aafc9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x6aafc9` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x6aafc9` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x6aafc9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x6aafc9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1e0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1185 | `0x6aafcc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1186 | `0x6aafcc` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x6aafcc` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x6aafcc` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x6aafcc` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x6aafcc` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x6aafcc` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x6aafcc` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x6aafcc` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x6aafcc` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x6aafcc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x6aafcc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x6aafcc` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x6aafcc` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x6aafcc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x6aafcc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1e1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1201 | `0x6aafcf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1202 | `0x6aafcf` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x197, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1203 | `0x6aafd9` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 1204 | `0x6aafe4` | **INT_ADD** | `(unique, 0x10001a76, 4)` | `(unique, 0x10001a72, 4), (const, 0x79f, 4)` | Integer addition |
| 1205 | `0x6aafe4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 1206 | `0x6aafe4` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x6aafe4` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x6aafe4` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x6aafe4` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x6aafe4` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x6aafe4` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x6aafe4` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x6aafe4` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x6aafe4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x6aafe4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x6aafe4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x6aafe4` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x6aafe4` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x6aafe4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x76a, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x6aafe4` | **CAST** | `(unique, 0x10001a72, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1221 | `0x6aafe4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001a76, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1222 | `0x6aafeb` | **CALL** | `` | `(ram, 0x59bd10, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 1223 | `0x6aafeb` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x6aafeb` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x6aafeb` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x6aafeb` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x6aafeb` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x6aafeb` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x6aafeb` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x6aafeb` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x6aafeb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x6aafeb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x6aafeb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x6aafeb` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x6aafeb` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x6aafeb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x6aafeb` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x6aafeb` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x6aafeb` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x6aafeb` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x6aafeb` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x6aafeb` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x6aafeb` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x6aafeb` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x6aafeb` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x6aafeb` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x6aafeb` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x6aafeb` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x6aafeb` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x6aafeb` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x6aafeb` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x6aafeb` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x6aafeb` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x6aafeb` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x6aafeb` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x6aafeb` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x6aafeb` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x6aafeb` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x6aafeb` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x6aafeb` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x6aafeb` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x6aafeb` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x6aafeb` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x6aafeb` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x6aafeb` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x6aafeb` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x6aafeb` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x6aafeb` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x6aafeb` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x6aafeb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x6aafeb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x6aafeb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x6aafeb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 1274 | `0x6aafeb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1275 | `0x6aaff0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1276 | `0x6aaff0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1277 | `0x6aaffd` | **FLOAT_MULT** | `(unique, 0x100005a7, 4)` | `(unique, 0x10001a7a, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 1278 | `0x6aaffd` | **CAST** | `(unique, 0x10001a7a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1279 | `0x6ab011` | **COPY** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1280 | `0x6ab01d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1281 | `0x6ab01d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1282 | `0x6ab020` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffec4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1283 | `0x6ab025` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1284 | `0x6ab02a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1285 | `0x6ab032` | **CALL** | `(unique, 0x10001a7e, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 1286 | `0x6ab032` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x6ab032` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x6ab032` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x6ab032` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x6ab032` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x6ab032` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x6ab032` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x6ab032` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x6ab032` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x6ab032` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x6ab032` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x6ab032` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x6ab032` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x6ab032` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x6ab032` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x6ab032` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x6ab032` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x6ab032` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x6ab032` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x6ab032` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x6ab032` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x6ab032` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x6ab032` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x6ab032` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x6ab032` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x6ab032` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x6ab032` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x6ab032` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x6ab032` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x6ab032` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x6ab032` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x6ab032` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(unique, 0x100005a7, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x6ab032` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x6ab032` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x6ab032` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x6ab032` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x6ab032` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x6ab032` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x6ab032` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x6ab032` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x6ab032` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x6ab032` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x6ab032` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x6ab032` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x6ab032` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x6ab032` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x6ab032` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x6ab032` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x6ab032` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x6ab032` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x6ab032` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001a7e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1337 | `0x6ab037` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1338 | `0x6ab039` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1339 | `0x6ab039` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1340 | `0x6ab03c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1341 | `0x6ab03c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1342 | `0x6ab03f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1343 | `0x6ab045` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1344 | `0x6ab045` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x6ab045` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x6ab045` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x6ab045` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x6ab045` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x6ab045` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x6ab045` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x6ab045` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x6ab045` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x6ab045` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x6ab045` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x6ab045` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x6ab045` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x6ab045` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1358 | `0x6ab047` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1359 | `0x6ab047` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x6ab047` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x6ab047` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x6ab047` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x6ab047` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x6ab047` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x6ab047` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x6ab047` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x6ab047` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x6ab047` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x6ab047` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x6ab047` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x6ab047` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x6ab047` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x6ab047` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1ca, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1374 | `0x6ab054` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1375 | `0x6ab054` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x6ab054` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x6ab054` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x6ab054` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x6ab054` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x6ab054` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x6ab054` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x6ab054` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x6ab054` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x6ab054` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x6ab054` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x6ab054` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x6ab054` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x6ab054` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x6ab054` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1cb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1390 | `0x6ab057` | **INT_ADD** | `(unique, 0x10001a86, 4)` | `(unique, 0x10001a82, 4), (const, 0x747, 4)` | Integer addition |
| 1391 | `0x6ab057` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 1392 | `0x6ab057` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x6ab057` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x6ab057` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x6ab057` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x6ab057` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x6ab057` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x6ab057` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x6ab057` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x6ab057` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x6ab057` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x6ab057` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x6ab057` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x6ab057` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x6ab057` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x6ab057` | **CAST** | `(unique, 0x10001a82, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1407 | `0x6ab057` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001a86, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1408 | `0x6ab069` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 1409 | `0x6ab069` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x6ab069` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x6ab069` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x6ab069` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x6ab069` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x6ab069` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x6ab069` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x6ab069` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x6ab069` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x6ab069` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x6ab069` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x6ab069` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x6ab069` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x6ab069` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x6ab069` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x6ab069` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x6ab069` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x6ab069` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x6ab069` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x6ab069` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x6ab069` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x6ab069` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x6ab069` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x6ab069` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x6ab069` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x6ab069` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x6ab069` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x6ab069` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x6ab069` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x6ab069` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x6ab069` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x6ab069` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x6ab069` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x6ab069` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x6ab069` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x6ab069` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x6ab069` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x6ab069` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x6ab069` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x6ab069` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x6ab069` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x6ab069` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x6ab069` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x6ab069` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x6ab069` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x6ab069` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x6ab069` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x6ab069` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x6ab069` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x6ab069` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1459 | `0x6ab06e` | **INT_ADD** | `(unique, 0x10001a8e, 4)` | `(unique, 0x10001a8a, 4), (const, 0x36, 4)` | Integer addition |
| 1460 | `0x6ab06e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1461 | `0x6ab06e` | **MULTIEQUAL** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (ram, 0x8d313c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1462 | `0x6ab06e` | **MULTIEQUAL** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (ram, 0x8d3144, 4)` | SSA phi-node: merge values from multiple contro... |
| 1463 | `0x6ab06e` | **MULTIEQUAL** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (ram, 0x8d3148, 4)` | SSA phi-node: merge values from multiple contro... |
| 1464 | `0x6ab06e` | **MULTIEQUAL** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (ram, 0x8d314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1465 | `0x6ab06e` | **MULTIEQUAL** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (ram, 0x8d31ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1466 | `0x6ab06e` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 1467 | `0x6ab06e` | **MULTIEQUAL** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (ram, 0xa9b910, 4)` | SSA phi-node: merge values from multiple contro... |
| 1468 | `0x6ab06e` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 1469 | `0x6ab06e` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1470 | `0x6ab06e` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1471 | `0x6ab06e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1472 | `0x6ab06e` | **MULTIEQUAL** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (ram, 0xc1bff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1473 | `0x6ab06e` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 1474 | `0x6ab06e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1475 | `0x6ab06e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1476 | `0x6ab06e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1477 | `0x6ab06e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1478 | `0x6ab06e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1479 | `0x6ab06e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1480 | `0x6ab06e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1481 | `0x6ab06e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1482 | `0x6ab06e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1483 | `0x6ab06e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1484 | `0x6ab06e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1485 | `0x6ab06e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(unique, 0x100004ce, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1486 | `0x6ab06e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1487 | `0x6ab06e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1488 | `0x6ab06e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1489 | `0x6ab06e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x10001127, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1490 | `0x6ab06e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1491 | `0x6ab06e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1492 | `0x6ab06e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1493 | `0x6ab06e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1494 | `0x6ab06e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1495 | `0x6ab06e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1496 | `0x6ab06e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1497 | `0x6ab06e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1498 | `0x6ab06e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1499 | `0x6ab06e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1500 | `0x6ab06e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1501 | `0x6ab06e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1502 | `0x6ab06e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1503 | `0x6ab06e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1504 | `0x6ab06e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1505 | `0x6ab06e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1506 | `0x6ab06e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1507 | `0x6ab06e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1508 | `0x6ab06e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1509 | `0x6ab06e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1510 | `0x6ab06e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1511 | `0x6ab06e` | **CAST** | `(unique, 0x10001a8a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1512 | `0x6ab06e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001a8e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1513 | `0x6ab071` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1514 | `0x6ab074` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1515 | `0x6ab076` | **CBRANCH** | `` | `(ram, 0x6ab088, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1516 | `0x6ab078` | **INT_RIGHT** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1517 | `0x6ab078` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1518 | `0x6ab07a` | **CBRANCH** | `` | `(ram, 0x6ab088, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1519 | `0x6ab07c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1520 | `0x6ab07e` | **CBRANCH** | `` | `(ram, 0x6ab088, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1521 | `0x6ab080` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1522 | `0x6ab082` | **CBRANCH** | `` | `(ram, 0x6ab154, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1523 | `0x6ab088` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1524 | `0x6ab088` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x25b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1525 | `0x6ab093` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1526 | `0x6ab095` | **COPY** | `(unique, 0x10001323, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1527 | `0x6ab09a` | **CBRANCH** | `` | `(ram, 0x6ab0a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1528 | `0x6ab09c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1529 | `0x6ab09c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1530 | `0x6ab09c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x25d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1531 | `0x6ab0a2` | **CBRANCH** | `` | `(ram, 0x6ab0a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1532 | `0x6ab0a4` | **COPY** | `(unique, 0x10001322, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1533 | `0x6ab0a9` | **MULTIEQUAL** | `(unique, 0x10001320, 1)` | `(unique, 0x10001323, 1), (unique, 0x10001322, 1)` | SSA phi-node: merge values from multiple contro... |
| 1534 | `0x6ab0a9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x208, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1535 | `0x6ab0af` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1536 | `0x6ab0b5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1f9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1537 | `0x6ab0bb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1c9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1538 | `0x6ab0c1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1539 | `0x6ab0c1` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6800, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1540 | `0x6ab0c1` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6800, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1541 | `0x6ab0c1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1542 | `0x6ab0c1` | **MULTIEQUAL** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (ram, 0x8d313c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1543 | `0x6ab0c1` | **MULTIEQUAL** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (ram, 0x8d3144, 4)` | SSA phi-node: merge values from multiple contro... |
| 1544 | `0x6ab0c1` | **MULTIEQUAL** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (ram, 0x8d3148, 4)` | SSA phi-node: merge values from multiple contro... |
| 1545 | `0x6ab0c1` | **MULTIEQUAL** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (ram, 0x8d314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1546 | `0x6ab0c1` | **MULTIEQUAL** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (ram, 0x8d31ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1547 | `0x6ab0c1` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 1548 | `0x6ab0c1` | **MULTIEQUAL** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (ram, 0xa9b910, 4)` | SSA phi-node: merge values from multiple contro... |
| 1549 | `0x6ab0c1` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 1550 | `0x6ab0c1` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1551 | `0x6ab0c1` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1552 | `0x6ab0c1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1553 | `0x6ab0c1` | **MULTIEQUAL** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (ram, 0xc1bff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1554 | `0x6ab0c1` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 1555 | `0x6ab0c1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1556 | `0x6ab0c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1557 | `0x6ab0c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1558 | `0x6ab0c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1559 | `0x6ab0c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1560 | `0x6ab0c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1561 | `0x6ab0c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1562 | `0x6ab0c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1563 | `0x6ab0c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1564 | `0x6ab0c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(unique, 0x6800, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1565 | `0x6ab0c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1566 | `0x6ab0c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1567 | `0x6ab0c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1568 | `0x6ab0c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1569 | `0x6ab0c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1570 | `0x6ab0c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1571 | `0x6ab0c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1572 | `0x6ab0c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1573 | `0x6ab0c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1574 | `0x6ab0c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1575 | `0x6ab0c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1576 | `0x6ab0c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1577 | `0x6ab0c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1578 | `0x6ab0c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1579 | `0x6ab0c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1580 | `0x6ab0c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1581 | `0x6ab0c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1582 | `0x6ab0c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1583 | `0x6ab0c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1584 | `0x6ab0c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1585 | `0x6ab0c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1586 | `0x6ab0c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1587 | `0x6ab0c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1588 | `0x6ab0c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1589 | `0x6ab0c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1590 | `0x6ab0c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1591 | `0x6ab0c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1592 | `0x6ab0c5` | **CBRANCH** | `` | `(ram, 0x6ab0cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1593 | `0x6ab0c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1594 | `0x6ab0ca` | **CBRANCH** | `` | `(ram, 0x6ab0d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1595 | `0x6ab0d0` | **BOOL_NEGATE** | `(unique, 0x10001321, 1)` | `(unique, 0x10001320, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 1596 | `0x6ab0d2` | **CBRANCH** | `` | `(ram, 0x6ab0d9, 1), (unique, 0x10001321, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1597 | `0x6ab0d4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1598 | `0x6ab0d9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1599 | `0x6ab0dd` | **LOAD** | `(unique, 0x100018a2, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffea8, 4)` | Load value from memory address |
| 1600 | `0x6ab0dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1601 | `0x6ab0dd` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100018a2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1602 | `0x6ab0e0` | **CBRANCH** | `` | `(ram, 0x6ab0e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1603 | `0x6ab0e2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1604 | `0x6ab0e3` | **LOAD** | `(unique, 0x100018a6, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1605 | `0x6ab0e3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1606 | `0x6ab0e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 1607 | `0x6ab0e3` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100018a6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1608 | `0x6ab0e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1609 | `0x6ab0e8` | **CBRANCH** | `` | `(ram, 0x6ab0ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1610 | `0x6ab0ea` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 1611 | `0x6ab0ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1612 | `0x6ab0ed` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1613 | `0x6ab0ef` | **CBRANCH** | `` | `(ram, 0x6ab0fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1614 | `0x6ab0f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1615 | `0x6ab0f4` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1616 | `0x6ab0fc` | **CBRANCH** | `` | `(ram, 0x6ab106, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1617 | `0x6ab0fe` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1618 | `0x6ab106` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1619 | `0x6ab10a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1620 | `0x6ab10a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1621 | `0x6ab118` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 1622 | `0x6ab127` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c21b0, 8), (register, 0x1c, 4)` | Direct function call |
| 1623 | `0x6ab127` | **INDIRECT** | `(ram, 0x8d313c, 2)` | `(ram, 0x8d313c, 2), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x6ab127` | **INDIRECT** | `(ram, 0x8d3144, 4)` | `(ram, 0x8d3144, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x6ab127` | **INDIRECT** | `(ram, 0x8d3148, 4)` | `(ram, 0x8d3148, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x6ab127` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x6ab127` | **INDIRECT** | `(ram, 0x8d31ec, 4)` | `(ram, 0x8d31ec, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x6ab127` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x6ab127` | **INDIRECT** | `(ram, 0xa9b910, 4)` | `(ram, 0xa9b910, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x6ab127` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x6ab127` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x6ab127` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x6ab127` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x6ab127` | **INDIRECT** | `(ram, 0xc1bff0, 4)` | `(ram, 0xc1bff0, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x6ab127` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x6ab127` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x6ab127` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(unique, 0x17200, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x6ab127` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(unique, 0x100018c2, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x6ab127` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(unique, 0x100018ca, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 1640 | `0x6ab127` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(unique, 0x100018ce, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x6ab127` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(unique, 0x100018d2, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x6ab127` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(unique, 0x100018d6, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x6ab127` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(unique, 0x17200, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x6ab127` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(unique, 0x100018da, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x6ab127` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(register, 0x0, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x6ab127` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 1647 | `0x6ab127` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 1648 | `0x6ab127` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 1649 | `0x6ab127` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x6ab127` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x6ab127` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 1652 | `0x6ab127` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 1653 | `0x6ab127` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)