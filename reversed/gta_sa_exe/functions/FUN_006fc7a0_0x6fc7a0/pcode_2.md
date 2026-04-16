_Part 2 of 4_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 774 | `0x6fcc00` | **INT_AND** | `(unique, 0x100007f0, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 775 | `0x6fcc05` | **CBRANCH** | `` | `(ram, 0x6fcc0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 776 | `0x6fcc07` | **BOOL_NEGATE** | `(register, 0x206, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 777 | `0x6fcc0c` | **MULTIEQUAL** | `(unique, 0x1000088d, 1)` | `(unique, 0x10000891, 1), (unique, 0x10000891, 1), (regist...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 778 | `0x6fcc11` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 4), (unique, 0x100009b6, 4)` | Signed integer less-than (<) |
| 779 | `0x6fcc11` | **CBRANCH** | `` | `(ram, 0x6fcc15, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 780 | `0x6fcc11` | **COPY** | `(unique, 0x1000092c, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| 781 | `0x6fcc11` | **CAST** | `(unique, 0x100009b6, 4)` | `(stack, 0xffffffffffffff78, 4)` | Type cast without changing bit representation |
| | | | | | |
| 782 | `0x6fcc13` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x6fcc13` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x6fcc13` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x6fcc13` | **MULTIEQUAL** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (ram, 0xb7c4d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x6fcc13` | **MULTIEQUAL** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (ram, 0xb7c4d2, 2)` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x6fcc13` | **MULTIEQUAL** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (ram, 0xb7c4d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x6fcc13` | **MULTIEQUAL** | `(ram, 0xb7c4e4, 4)` | `(ram, 0xb7c4e4, 4), (ram, 0xb7c4e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x6fcc13` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x6fcc13` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x6fcc13` | **MULTIEQUAL** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (ram, 0xc3e000, 4)` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x6fcc13` | **MULTIEQUAL** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (ram, 0xc812e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x6fcc13` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4)` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x6fcc13` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x6fcc13` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x6fcc13` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x6fcc13` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x6fcc13` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x6fcc13` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x6fcc13` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x6fcc13` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x6fcc13` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x6fcc13` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x6fcc13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x6fcc13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x6fcc13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x6fcc13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x6fcc13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x6fcc13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x6fcc13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x6fcc13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x6fcc13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x6fcc13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x6fcc13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x6fcc13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x6fcc13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x6fcc13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x6fcc13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x6fcc13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x6fcc13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x6fcc13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x6fcc13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 823 | `0x6fcc13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 824 | `0x6fcc13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x6fcc13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 826 | `0x6fcc13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 827 | `0x6fcc13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 828 | `0x6fcc13` | **COPY** | `(unique, 0x10000890, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 829 | `0x6fcc13` | **COPY** | `(unique, 0x10000914, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 830 | `0x6fcc15` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x441c10, 8)` | Direct function call |
| 831 | `0x6fcc15` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x6fcc15` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 833 | `0x6fcc15` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x6fcc15` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 835 | `0x6fcc15` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x6fcc15` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4...` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x6fcc15` | **INDIRECT** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x6fcc15` | **MULTIEQUAL** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (ram, 0xb7c4d0, 2), (ram, 0xb7c4d0, 2...` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x6fcc15` | **INDIRECT** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x6fcc15` | **MULTIEQUAL** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (ram, 0xb7c4d2, 2), (ram, 0xb7c4d2, 2...` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x6fcc15` | **INDIRECT** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x6fcc15` | **MULTIEQUAL** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (ram, 0xb7c4d4, 2), (ram, 0xb7c4d4, 2...` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x6fcc15` | **INDIRECT** | `(ram, 0xb7c4e4, 4)` | `(ram, 0xb7c4e4, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x6fcc15` | **MULTIEQUAL** | `(ram, 0xb7c4e4, 4)` | `(ram, 0xb7c4e4, 4), (ram, 0xb7c4e4, 4), (ram, 0xb7c4e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x6fcc15` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x6fcc15` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x6fcc15` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x6fcc15` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x6fcc15` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x6fcc15` | **MULTIEQUAL** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (ram, 0xc3e000, 4), (ram, 0xc3e000, 4...` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x6fcc15` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x6fcc15` | **MULTIEQUAL** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (ram, 0xc812e0, 4), (ram, 0xc812e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x6fcc15` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x6fcc15` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4), (ram, 0xc81308, 4...` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x6fcc15` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x6fcc15` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4), (ram, 0xc81324, 4...` | SSA phi-node: merge values from multiple contro... |
| 857 | `0x6fcc15` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000090c, 4), (unique, 0x10000910, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 858 | `0x6fcc15` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x6fcc15` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 860 | `0x6fcc15` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x6fcc15` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 862 | `0x6fcc15` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x6fcc15` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 864 | `0x6fcc15` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x6fcc15` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 866 | `0x6fcc15` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x6fcc15` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 868 | `0x6fcc15` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x6fcc15` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 870 | `0x6fcc15` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x6fcc15` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 872 | `0x6fcc15` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x6fcc15` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 874 | `0x6fcc15` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x6fcc15` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 876 | `0x6fcc15` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x6fcc15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 878 | `0x6fcc15` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x6fcc15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 880 | `0x6fcc15` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x6fcc15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 882 | `0x6fcc15` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x6fcc15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 884 | `0x6fcc15` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x6fcc15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x6fcc15` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x6fcc15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 888 | `0x6fcc15` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x6fcc15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x6fcc15` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x6fcc15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 892 | `0x6fcc15` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x6fcc15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 894 | `0x6fcc15` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x6fcc15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 896 | `0x6fcc15` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x6fcc15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 898 | `0x6fcc15` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x6fcc15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 900 | `0x6fcc15` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x6fcc15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 902 | `0x6fcc15` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x6fcc15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 904 | `0x6fcc15` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x6fcc15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 906 | `0x6fcc15` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x6fcc15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 908 | `0x6fcc15` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x6fcc15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 910 | `0x6fcc15` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x6fcc15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 912 | `0x6fcc15` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x6fcc15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 914 | `0x6fcc15` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x6fcc15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 916 | `0x6fcc15` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x6fcc15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 918 | `0x6fcc15` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x6fcc15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 920 | `0x6fcc15` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x6fcc15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 922 | `0x6fcc15` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x6fcc15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 924 | `0x6fcc15` | **MULTIEQUAL** | `(unique, 0x1000087d, 1)` | `(unique, 0x10000891, 1), (unique, 0x10000891, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 925 | `0x6fcc15` | **MULTIEQUAL** | `(unique, 0x10000892, 1)` | `(unique, 0x10000898, 1), (unique, 0x10000898, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 926 | `0x6fcc15` | **MULTIEQUAL** | `(unique, 0x1000089b, 1)` | `(unique, 0x1000089d, 1), (unique, 0x1000089d, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 927 | `0x6fcc1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 928 | `0x6fcc1a` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 929 | `0x6fcc1c` | **CBRANCH** | `` | `(ram, 0x6fcd84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 930 | `0x6fcc24` | **CBRANCH** | `` | `(ram, 0x6fce65, 1), (unique, 0x1000087d, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 931 | `0x6fcc2a` | **INT_ADD** | `(unique, 0x100009c6, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 932 | `0x6fcc2a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 933 | `0x6fcc2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 934 | `0x6fcc2d` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 935 | `0x6fcc30` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 936 | `0x6fcc33` | **CBRANCH** | `` | `(ram, 0x6fcd84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 937 | `0x6fcc39` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100009ca, 4), (const, 0xffff, 4)` | Bitwise AND |
| 938 | `0x6fcc39` | **CAST** | `(unique, 0x100009ca, 4)` | `(stack, 0xffffffffffffff88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 939 | `0x6fcc40` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100009d2, 4), (const, 0x3, 4)` | Bitwise AND |
| 940 | `0x6fcc40` | **INT_AND** | `(unique, 0x100007f7, 4)` | `(unique, 0x100009ce, 4), (const, 0x3, 4)` | Bitwise AND |
| 941 | `0x6fcc40` | **CAST** | `(unique, 0x100009ce, 4)` | `(stack, 0xffffffffffffff88, 4)` | Type cast without changing bit representation |
| 942 | `0x6fcc40` | **CAST** | `(unique, 0x100009d2, 4)` | `(stack, 0xffffffffffffff88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 943 | `0x6fcc43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100007f7, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 944 | `0x6fcc46` | **CBRANCH** | `` | `(ram, 0x6fcc66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 945 | `0x6fcc48` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| 946 | `0x6fcc48` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 947 | `0x6fcc49` | **CBRANCH** | `` | `(ram, 0x6fcd84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 948 | `0x6fcc55` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 949 | `0x6fcc5c` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x6d00, 4), (ram, 0xb7cb84, 4)` | Bitwise exclusive OR |
| | | | | | |
| 950 | `0x6fcc5e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000379, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 951 | `0x6fcc5e` | **INT_AND** | `(unique, 0x10000379, 4)` | `(register, 0x0, 4), (const, 0x60, 4)` | Bitwise AND |
| | | | | | |
| 952 | `0x6fcc60` | **CBRANCH** | `` | `(ram, 0x6fcd84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 953 | `0x6fcc66` | **COPY** | `(unique, 0x10000886, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 954 | `0x6fcc68` | **COPY** | `(unique, 0x10000896, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 955 | `0x6fcc6d` | **BRANCH** | `` | `(ram, 0x6fce71, 1)` | Unconditional jump to target address |
| | | | | | |
| 956 | `0x6fcc72` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x41bc90, 8)` | Direct function call |
| 957 | `0x6fcc72` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x6fcc72` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x6fcc72` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x6fcc72` | **INDIRECT** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x6fcc72` | **INDIRECT** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x6fcc72` | **INDIRECT** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x6fcc72` | **INDIRECT** | `(ram, 0xb7c4e4, 4)` | `(ram, 0xb7c4e4, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x6fcc72` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x6fcc72` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x6fcc72` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x6fcc72` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x6fcc72` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x6fcc72` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x6fcc72` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x6fcc72` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x6fcc72` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x6fcc72` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x6fcc72` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x6fcc72` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x6fcc72` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x6fcc72` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x6fcc72` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x6fcc72` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x6fcc72` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x6fcc72` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x6fcc72` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x6fcc72` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x6fcc72` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x6fcc72` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x6fcc72` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x6fcc72` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x6fcc72` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x6fcc72` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x6fcc72` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x6fcc72` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x6fcc72` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x6fcc72` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x6fcc72` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x6fcc72` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x6fcc72` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x6fcc72` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x6fcc72` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x6fcc72` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x6fcc72` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x6fcc72` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x6fcc72` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1286, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1003 | `0x6fcc77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1004 | `0x6fcc79` | **CBRANCH** | `` | `(ram, 0x6fcc15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1005 | `0x6fcc79` | **COPY** | `(unique, 0x10000920, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1006 | `0x6fcc81` | **INT_AND** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ff, 4)` | Bitwise AND |
| | | | | | |
| 1007 | `0x6fcc87` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1008 | `0x6fcc8a` | **CBRANCH** | `` | `(ram, 0x6fcc15, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 1009 | `0x6fcc8a` | **COPY** | `(unique, 0x10000924, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1010 | `0x6fcc8c` | **COPY** | `(unique, 0x1000088e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1011 | `0x6fcc8e` | **BRANCH** | `` | `(ram, 0x6fcc15, 1)` | Unconditional jump to target address |
| 1012 | `0x6fcc8e` | **COPY** | `(unique, 0x10000928, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1013 | `0x6fcc9e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x38d1b717, 4), (ram, 0xc81324, 4)` | Floating-point less-than |
| | | | | | |
| 1014 | `0x6fcca1` | **CBRANCH** | `` | `(ram, 0x6fcc15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1015 | `0x6fcca1` | **COPY** | `(unique, 0x10000918, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1016 | `0x6fcca7` | **COPY** | `(register, 0x8, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1017 | `0x6fccb1` | **COPY** | `(unique, 0x1000088f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1018 | `0x6fccb3` | **BRANCH** | `` | `(ram, 0x6fcc15, 1)` | Unconditional jump to target address |
| 1019 | `0x6fccb3` | **COPY** | `(unique, 0x1000091c, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1020 | `0x6fcce6` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 1021 | `0x6fcce6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x6fcce6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x6fcce6` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x6fcce6` | **INDIRECT** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x6fcce6` | **INDIRECT** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x6fcce6` | **INDIRECT** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x6fcce6` | **INDIRECT** | `(ram, 0xb7c4e4, 4)` | `(ram, 0xb7c4e4, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x6fcce6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x6fcce6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x6fcce6` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x6fcce6` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x6fcce6` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x6fcce6` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x6fcce6` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x6fcce6` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x6fcce6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x6fcce6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x6fcce6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x6fcce6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x6fcce6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x6fcce6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x6fcce6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x6fcce6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x6fcce6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x6fcce6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x6fcce6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x6fcce6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x6fcce6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x6fcce6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x6fcce6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x6fcce6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x6fcce6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x6fcce6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x6fcce6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x6fcce6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x6fcce6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x6fcce6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x6fcce6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x6fcce6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x6fcce6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x6fcce6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x6fcce6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x6fcce6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x6fcce6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x6fcce6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x6fcce6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x116b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1067 | `0x6fcd06` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1068 | `0x6fcd06` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x6fcd06` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x6fcd06` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x6fcd06` | **INDIRECT** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x6fcd06` | **INDIRECT** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x6fcd06` | **INDIRECT** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x6fcd06` | **INDIRECT** | `(ram, 0xb7c4e4, 4)` | `(ram, 0xb7c4e4, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x6fcd06` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x6fcd06` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x6fcd06` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x6fcd06` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x6fcd06` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x6fcd06` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x6fcd06` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x6fcd06` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x6fcd06` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x6fcd06` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x6fcd06` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x6fcd06` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x6fcd06` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x6fcd06` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x6fcd06` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x6fcd06` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x6fcd06` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x6fcd06` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x6fcd06` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x6fcd06` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x6fcd06` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x6fcd06` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x6fcd06` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x6fcd06` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x6fcd06` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x6fcd06` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x6fcd06` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x6fcd06` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x6fcd06` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x6fcd06` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x6fcd06` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x6fcd06` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x6fcd06` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x6fcd06` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x6fcd06` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x6fcd06` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x6fcd06` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x6fcd06` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x6fcd06` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1195, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1114 | `0x6fcd11` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 1115 | `0x6fcd18` | **COPY** | `(unique, 0x10000888, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1116 | `0x6fcd1c` | **INT_MULT** | `(unique, 0x1000077b, 4)` | `(register, 0x8, 4), (const, 0x9, 4)` | Integer multiplication |
| | | | | | |
| 1117 | `0x6fcd21` | **INT_SDIV** | `(unique, 0x10000789, 4)` | `(unique, 0x1000077b, 4), (const, 0x2710, 4)` | Signed integer division |
| | | | | | |
| 1118 | `0x6fcd33` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x100003a9, 4)` | Integer addition |
| 1119 | `0x6fcd33` | **INT_MULT** | `(unique, 0x100003a9, 4)` | `(unique, 0x10000789, 4), (const, 0xfffffba9, 4)` | Integer multiplication |
| | | | | | |
| 1120 | `0x6fcd3c` | **INT2FLOAT** | `(unique, 0x100003b9, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 1121 | `0x6fcd40` | **FLOAT_MULT** | `(unique, 0x100003b5, 4)` | `(unique, 0x100003b9, 4), (const, 0x3a6bf405, 4)` | Floating-point multiplication |
| | | | | | |
| 1122 | `0x6fcd50` | **BRANCHIND** | `` | `(unique, 0x10000789, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1123 | `0x6fcd5f` | **BRANCH** | `` | `(ram, 0x6fcc15, 1)` | Unconditional jump to target address |
| 1124 | `0x6fcd5f` | **COPY** | `(unique, 0x10000950, 4)` | `(unique, 0x100003b5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1125 | `0x6fcd64` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1126 | `0x6fcd6c` | **BRANCH** | `` | `(ram, 0x6fcc15, 1)` | Unconditional jump to target address |
| 1127 | `0x6fcd6c` | **COPY** | `(unique, 0x1000094c, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1128 | `0x6fcd77` | **FLOAT_SUB** | `(unique, 0x100003c1, 4)` | `(const, 0x3f800000, 4), (unique, 0x100003b5, 4)` | Floating-point subtraction |
| | | | | | |
| 1129 | `0x6fcd7f` | **BRANCH** | `` | `(ram, 0x6fcc15, 1)` | Unconditional jump to target address |
| 1130 | `0x6fcd7f` | **COPY** | `(unique, 0x10000948, 4)` | `(unique, 0x100003c1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1131 | `0x6fcd84` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1132 | `0x6fcd84` | **BOOL_NEGATE** | `(unique, 0x10000881, 1)` | `(unique, 0x1000087d, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 1133 | `0x6fcd86` | **CBRANCH** | `` | `(ram, 0x6fce65, 1), (unique, 0x10000881, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1134 | `0x6fcd8c` | **INT_ADD** | `(unique, 0x100009d6, 4)` | `(register, 0x0, 4), (const, 0x25, 4)` | Integer addition |
| 1135 | `0x6fcd8c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1136 | `0x6fcd8c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 1137 | `0x6fcd8c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1138 | `0x6fcd8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1139 | `0x6fcd90` | **CBRANCH** | `` | `(ram, 0x6fcecd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1140 | `0x6fcd96` | **INT_ADD** | `(unique, 0x100009da, 4)` | `(register, 0x0, 4), (const, 0x2b, 4)` | Integer addition |
| 1141 | `0x6fcd96` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1142 | `0x6fcd96` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1143 | `0x6fcd96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1144 | `0x6fcd9a` | **INT_ADD** | `(unique, 0x100009de, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 1145 | `0x6fcd9a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1146 | `0x6fcd9a` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1147 | `0x6fcd9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1148 | `0x6fcd9e` | **INT_ADD** | `(unique, 0x100009e2, 4)` | `(register, 0x0, 4), (const, 0x2d, 4)` | Integer addition |
| 1149 | `0x6fcd9e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1150 | `0x6fcd9e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1151 | `0x6fcd9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1152 | `0x6fcda6` | **INT2FLOAT** | `(unique, 0x100003c9, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 1153 | `0x6fcdb5` | **INT2FLOAT** | `(unique, 0x100003cd, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 1154 | `0x6fcdbd` | **INT_ADD** | `(unique, 0x100009e6, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1155 | `0x6fcdbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1156 | `0x6fcdbd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1157 | `0x6fcdc0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1158 | `0x6fcdc9` | **INT2FLOAT** | `(unique, 0x100003d1, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1159 | `0x6fcdd4` | **CBRANCH** | `` | `(ram, 0x6fcde9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1160 | `0x6fcdd8` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 1161 | `0x6fcdd8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x6fcdd8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x6fcdd8` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x6fcdd8` | **INDIRECT** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x6fcdd8` | **INDIRECT** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x6fcdd8` | **INDIRECT** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x6fcdd8` | **INDIRECT** | `(ram, 0xb7c4e4, 4)` | `(ram, 0xb7c4e4, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x6fcdd8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x6fcdd8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x6fcdd8` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x6fcdd8` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x6fcdd8` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x6fcdd8` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x6fcdd8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x6fcdd8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x6fcdd8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x6fcdd8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x6fcdd8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x6fcdd8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x6fcdd8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x6fcdd8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x6fcdd8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x6fcdd8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x6fcdd8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x6fcdd8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x6fcdd8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x6fcdd8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x6fcdd8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x6fcdd8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x6fcdd8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x6fcdd8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x6fcdd8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x6fcdd8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x6fcdd8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x6fcdd8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x6fcdd8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x6fcdd8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x6fcdd8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x6fcdd8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x6fcdd8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x6fcdd8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100003c9, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x6fcdd8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100003cd, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x6fcdd8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100003d1, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x6fcdd8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x6fcdd8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x6fcdd8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1207 | `0x6fcddd` | **INT_ADD** | `(unique, 0x100009ea, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1208 | `0x6fcddd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1209 | `0x6fcddd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1210 | `0x6fcde4` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 1211 | `0x6fcde4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x6fcde4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x6fcde4` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x6fcde4` | **INDIRECT** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x6fcde4` | **INDIRECT** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x6fcde4` | **INDIRECT** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x6fcde4` | **INDIRECT** | `(ram, 0xb7c4e4, 4)` | `(ram, 0xb7c4e4, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x6fcde4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x6fcde4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x6fcde4` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x6fcde4` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x6fcde4` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x6fcde4` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x6fcde4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x6fcde4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x6fcde4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x6fcde4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x6fcde4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x6fcde4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x6fcde4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x6fcde4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x6fcde4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x6fcde4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x6fcde4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x6fcde4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x6fcde4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x6fcde4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x6fcde4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x6fcde4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x6fcde4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x6fcde4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x6fcde4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x6fcde4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x6fcde4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x6fcde4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x6fcde4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x6fcde4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x6fcde4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x6fcde4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x6fcde4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x6fcde4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x6fcde4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x6fcde4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x6fcde4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x6fcde4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x6fcde4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1257 | `0x6fcde9` | **INT_ADD** | `(unique, 0x100009ee, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1258 | `0x6fcde9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1259 | `0x6fcde9` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1260 | `0x6fcde9` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1261 | `0x6fcde9` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1262 | `0x6fcde9` | **MULTIEQUAL** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (ram, 0xb7c4d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 1263 | `0x6fcde9` | **MULTIEQUAL** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (ram, 0xb7c4d2, 2)` | SSA phi-node: merge values from multiple contro... |
| 1264 | `0x6fcde9` | **MULTIEQUAL** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (ram, 0xb7c4d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 1265 | `0x6fcde9` | **MULTIEQUAL** | `(ram, 0xb7c4e4, 4)` | `(ram, 0xb7c4e4, 4), (ram, 0xb7c4e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1266 | `0x6fcde9` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1267 | `0x6fcde9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1268 | `0x6fcde9` | **MULTIEQUAL** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (ram, 0xc3e000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1269 | `0x6fcde9` | **MULTIEQUAL** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (ram, 0xc812e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1270 | `0x6fcde9` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4)` | SSA phi-node: merge values from multiple contro... |
| 1271 | `0x6fcde9` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 1272 | `0x6fcde9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1273 | `0x6fcde9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1274 | `0x6fcde9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1275 | `0x6fcde9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1276 | `0x6fcde9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1277 | `0x6fcde9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1278 | `0x6fcde9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1279 | `0x6fcde9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1280 | `0x6fcde9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1281 | `0x6fcde9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1282 | `0x6fcde9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1283 | `0x6fcde9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1284 | `0x6fcde9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1285 | `0x6fcde9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1286 | `0x6fcde9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1287 | `0x6fcde9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1288 | `0x6fcde9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1289 | `0x6fcde9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1290 | `0x6fcde9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1291 | `0x6fcde9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1292 | `0x6fcde9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1293 | `0x6fcde9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1294 | `0x6fcde9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1295 | `0x6fcde9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1296 | `0x6fcde9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1297 | `0x6fcde9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1298 | `0x6fcde9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1299 | `0x6fcde9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100003c9, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1300 | `0x6fcde9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100003cd, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1301 | `0x6fcde9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100003d1, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1302 | `0x6fcde9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1303 | `0x6fcde9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1304 | `0x6fcde9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1305 | `0x6fcde9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1306 | `0x6fcdec` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1307 | `0x6fcdf5` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1308 | `0x6fcdfd` | **CALL** | `` | `(ram, 0x59c790, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 1309 | `0x6fcdfd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x6fcdfd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x6fcdfd` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x6fcdfd` | **INDIRECT** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x6fcdfd` | **INDIRECT** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x6fcdfd` | **INDIRECT** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x6fcdfd` | **INDIRECT** | `(ram, 0xb7c4e4, 4)` | `(ram, 0xb7c4e4, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x6fcdfd` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x6fcdfd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x6fcdfd` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x6fcdfd` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x6fcdfd` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x6fcdfd` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x6fcdfd` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x6fcdfd` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x6fcdfd` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x6fcdfd` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x6fcdfd` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x6fcdfd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x6fcdfd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x6fcdfd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x6fcdfd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x6fcdfd` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x6fcdfd` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x6fcdfd` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x6fcdfd` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x6fcdfd` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x6fcdfd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x6fcdfd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x6fcdfd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x6fcdfd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x6fcdfd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x6fcdfd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x6fcdfd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x6fcdfd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x6fcdfd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x6fcdfd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x6fcdfd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x6fcdfd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x6fcdfd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x6fcdfd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x6fcdfd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x6fcdfd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x6fcdfd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x6fcdfd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x6fcdfd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1355 | `0x6fce0a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1356 | `0x6fce0c` | **CBRANCH** | `` | `(ram, 0x6fce13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1357 | `0x6fce0e` | **INT_ADD** | `(unique, 0x100009f6, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 1358 | `0x6fce0e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1359 | `0x6fce11` | **BRANCH** | `` | `(ram, 0x6fce18, 1)` | Unconditional jump to target address |
| | | | | | |
| 1360 | `0x6fce13` | **PTRSUB** | `(unique, 0x100009f2, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 1361 | `0x6fce13` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1362 | `0x6fce18` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1363 | `0x6fce18` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1364 | `0x6fce1a` | **FLOAT_SUB** | `(unique, 0x100003f5, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff7c, 4)` | Floating-point subtraction |
| | | | | | |
| 1365 | `0x6fce1e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1366 | `0x6fce1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1367 | `0x6fce21` | **FLOAT_SUB** | `(unique, 0x10000445, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point subtraction |
| | | | | | |
| 1368 | `0x6fce25` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1369 | `0x6fce25` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1370 | `0x6fce28` | **FLOAT_SUB** | `(unique, 0x10000461, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point subtraction |
| | | | | | |
| 1371 | `0x6fce33` | **FLOAT_MULT** | `(unique, 0x10000439, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10000445, 4)` | Floating-point multiplication |
| | | | | | |
| 1372 | `0x6fce3c` | **FLOAT_MULT** | `(unique, 0x10000455, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x10000461, 4)` | Floating-point multiplication |
| | | | | | |
| 1373 | `0x6fce3e` | **FLOAT_ADD** | `(unique, 0x10000431, 4)` | `(unique, 0x10000455, 4), (unique, 0x10000439, 4)` | Floating-point addition |
| | | | | | |
| 1374 | `0x6fce42` | **FLOAT_MULT** | `(unique, 0x10000411, 4)` | `(unique, 0x100003f5, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point multiplication |
| | | | | | |
| 1375 | `0x6fce49` | **FLOAT_ADD** | `(unique, 0x10000415, 4)` | `(unique, 0x10000411, 4), (unique, 0x10000431, 4)` | Floating-point addition |
| | | | | | |
| 1376 | `0x6fce4d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000415, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 1377 | `0x6fce53` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100009fa, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| 1378 | `0x6fce53` | **CAST** | `(unique, 0x100009fa, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1379 | `0x6fce5c` | **CBRANCH** | `` | `(ram, 0x6fcecd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1380 | `0x6fce5e` | **COPY** | `(unique, 0x10000887, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1381 | `0x6fce60` | **COPY** | `(unique, 0x1000089a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1382 | `0x6fce65` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1383 | `0x6fce65` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1384 | `0x6fce65` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1385 | `0x6fce65` | **MULTIEQUAL** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (ram, 0xb7c4d0, 2), (ram, 0xb7c4d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 1386 | `0x6fce65` | **MULTIEQUAL** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (ram, 0xb7c4d2, 2), (ram, 0xb7c4d2, 2)` | SSA phi-node: merge values from multiple contro... |
| 1387 | `0x6fce65` | **MULTIEQUAL** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (ram, 0xb7c4d4, 2), (ram, 0xb7c4d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 1388 | `0x6fce65` | **MULTIEQUAL** | `(ram, 0xb7c4e4, 4)` | `(ram, 0xb7c4e4, 4), (ram, 0xb7c4e4, 4), (ram, 0xb7c4e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1389 | `0x6fce65` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1390 | `0x6fce65` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1391 | `0x6fce65` | **MULTIEQUAL** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (ram, 0xc3e000, 4), (ram, 0xc3e000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1392 | `0x6fce65` | **MULTIEQUAL** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (ram, 0xc812e0, 4), (ram, 0xc812e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1393 | `0x6fce65` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4), (ram, 0xc81308, 4)` | SSA phi-node: merge values from multiple contro... |
| 1394 | `0x6fce65` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 1395 | `0x6fce65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1396 | `0x6fce65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1397 | `0x6fce65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1398 | `0x6fce65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1399 | `0x6fce65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1400 | `0x6fce65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1401 | `0x6fce65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1402 | `0x6fce65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1403 | `0x6fce65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1404 | `0x6fce65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1405 | `0x6fce65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1406 | `0x6fce65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1407 | `0x6fce65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1408 | `0x6fce65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1409 | `0x6fce65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1410 | `0x6fce65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1411 | `0x6fce65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1412 | `0x6fce65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1413 | `0x6fce65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1414 | `0x6fce65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1415 | `0x6fce65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1416 | `0x6fce65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1417 | `0x6fce65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1418 | `0x6fce65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1419 | `0x6fce65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1420 | `0x6fce65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1421 | `0x6fce65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1422 | `0x6fce65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1423 | `0x6fce65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1424 | `0x6fce65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1425 | `0x6fce65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1426 | `0x6fce65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1427 | `0x6fce65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1428 | `0x6fce65` | **MULTIEQUAL** | `(unique, 0x1000087e, 1)` | `(unique, 0x1000087d, 1), (unique, 0x1000087d, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1429 | `0x6fce65` | **MULTIEQUAL** | `(unique, 0x10000899, 1)` | `(unique, 0x1000089b, 1), (unique, 0x1000089b, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1430 | `0x6fce6b` | **CBRANCH** | `` | `(ram, 0x6fd038, 1), (unique, 0x10000892, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1431 | `0x6fce71` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1432 | `0x6fce71` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1433 | `0x6fce71` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1434 | `0x6fce71` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1435 | `0x6fce71` | **MULTIEQUAL** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (ram, 0xb7c4d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 1436 | `0x6fce71` | **MULTIEQUAL** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (ram, 0xb7c4d2, 2)` | SSA phi-node: merge values from multiple contro... |
| 1437 | `0x6fce71` | **MULTIEQUAL** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (ram, 0xb7c4d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 1438 | `0x6fce71` | **MULTIEQUAL** | `(ram, 0xb7c4e4, 4)` | `(ram, 0xb7c4e4, 4), (ram, 0xb7c4e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1439 | `0x6fce71` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1440 | `0x6fce71` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1441 | `0x6fce71` | **MULTIEQUAL** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (ram, 0xc3e000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1442 | `0x6fce71` | **MULTIEQUAL** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (ram, 0xc812e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1443 | `0x6fce71` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4)` | SSA phi-node: merge values from multiple contro... |
| 1444 | `0x6fce71` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 1445 | `0x6fce71` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1446 | `0x6fce71` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1447 | `0x6fce71` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1448 | `0x6fce71` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1449 | `0x6fce71` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1450 | `0x6fce71` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1451 | `0x6fce71` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1452 | `0x6fce71` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1453 | `0x6fce71` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1454 | `0x6fce71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1455 | `0x6fce71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1456 | `0x6fce71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1457 | `0x6fce71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1458 | `0x6fce71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1459 | `0x6fce71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1460 | `0x6fce71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1461 | `0x6fce71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1462 | `0x6fce71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1463 | `0x6fce71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1464 | `0x6fce71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1465 | `0x6fce71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1466 | `0x6fce71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1467 | `0x6fce71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1468 | `0x6fce71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1469 | `0x6fce71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1470 | `0x6fce71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1471 | `0x6fce71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1472 | `0x6fce71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1473 | `0x6fce71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1474 | `0x6fce71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1475 | `0x6fce71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1476 | `0x6fce71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1477 | `0x6fce71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1478 | `0x6fce71` | **MULTIEQUAL** | `(unique, 0x10000885, 1)` | `(unique, 0x10000886, 1), (unique, 0x1000087e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1479 | `0x6fce71` | **MULTIEQUAL** | `(unique, 0x10000893, 1)` | `(unique, 0x10000896, 1), (unique, 0x10000892, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1480 | `0x6fce73` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1481 | `0x6fce75` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x41700000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1482 | `0x6fce7a` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1483 | `0x6fce7e` | **INT_ADD** | `(unique, 0x100009fe, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 1484 | `0x6fce7e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1485 | `0x6fce7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1486 | `0x6fce81` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1487 | `0x6fce86` | **INT_RIGHT** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 1488 | `0x6fce86` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1489 | `0x6fce8b` | **INT_ADD** | `(unique, 0x10000a02, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 1490 | `0x6fce8b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1491 | `0x6fce8b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1492 | `0x6fce8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a02, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1493 | `0x6fce90` | **INT_ADD** | `(unique, 0x10000a06, 4)` | `(register, 0x0, 4), (const, 0x27, 4)` | Integer addition |
| 1494 | `0x6fce90` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1495 | `0x6fce90` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1496 | `0x6fce90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a06, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1497 | `0x6fce93` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffff01, 4)` | Bitwise AND |
| | | | | | |
| 1498 | `0x6fce9a` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1499 | `0x6fce9c` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1500 | `0x6fce9e` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffff01, 4)` | Bitwise AND |
| | | | | | |
| 1501 | `0x6fcea5` | **INT_ADD** | `(unique, 0x10000a0a, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 1502 | `0x6fcea5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1503 | `0x6fcea5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a0a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1504 | `0x6fcea9` | **INT_ADD** | `(unique, 0x10000a0e, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 1505 | `0x6fcea9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1506 | `0x6fcea9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a0e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1507 | `0x6fceae` | **INT_ADD** | `(unique, 0x10000a12, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer addition |
| 1508 | `0x6fceae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1509 | `0x6fceae` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1510 | `0x6fceae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a12, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1511 | `0x6fceb2` | **INT_ADD** | `(unique, 0x10000a16, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 1512 | `0x6fceb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1513 | `0x6fceb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a16, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1514 | `0x6fceb8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1515 | `0x6fcebd` | **COPY** | `(stack, 0xffffffffffffff1c, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1516 | `0x6fcec2` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1517 | `0x6fcec4` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1518 | `0x6fcec6` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1519 | `0x6fcec8` | **BRANCH** | `` | `(ram, 0x6fd025, 1)` | Unconditional jump to target address |
| | | | | | |
| 1520 | `0x6fcecd` | **INT_ADD** | `(unique, 0x10000a1e, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 1521 | `0x6fcecd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1522 | `0x6fcecd` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100008fe, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1523 | `0x6fcecd` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 1524 | `0x6fcecd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1525 | `0x6fcecd` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1526 | `0x6fcecd` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1527 | `0x6fcecd` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1528 | `0x6fcecd` | **MULTIEQUAL** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (ram, 0xb7c4d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 1529 | `0x6fcecd` | **MULTIEQUAL** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (ram, 0xb7c4d2, 2)` | SSA phi-node: merge values from multiple contro... |
| 1530 | `0x6fcecd` | **MULTIEQUAL** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (ram, 0xb7c4d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 1531 | `0x6fcecd` | **MULTIEQUAL** | `(ram, 0xb7c4e4, 4)` | `(ram, 0xb7c4e4, 4), (ram, 0xb7c4e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1532 | `0x6fcecd` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1533 | `0x6fcecd` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1534 | `0x6fcecd` | **MULTIEQUAL** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (ram, 0xc3e000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1535 | `0x6fcecd` | **MULTIEQUAL** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (ram, 0xc812e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1536 | `0x6fcecd` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4)` | SSA phi-node: merge values from multiple contro... |
| 1537 | `0x6fcecd` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 1538 | `0x6fcecd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1539 | `0x6fcecd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1540 | `0x6fcecd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1541 | `0x6fcecd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1542 | `0x6fcecd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1543 | `0x6fcecd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1544 | `0x6fcecd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1545 | `0x6fcecd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1546 | `0x6fcecd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1547 | `0x6fcecd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1548 | `0x6fcecd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1549 | `0x6fcecd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1550 | `0x6fcecd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1551 | `0x6fcecd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1552 | `0x6fcecd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1553 | `0x6fcecd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1554 | `0x6fcecd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1555 | `0x6fcecd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1556 | `0x6fcecd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1557 | `0x6fcecd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1558 | `0x6fcecd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1559 | `0x6fcecd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1560 | `0x6fcecd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1561 | `0x6fcecd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1562 | `0x6fcecd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1563 | `0x6fcecd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1564 | `0x6fcecd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1565 | `0x6fcecd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1566 | `0x6fcecd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1567 | `0x6fcecd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1568 | `0x6fcecd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1569 | `0x6fcecd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1570 | `0x6fcecd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1571 | `0x6fcecd` | **INT_RIGHT** | `(unique, 0x100008fe, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1572 | `0x6fcecd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a1e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1573 | `0x6fced0` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 1574 | `0x6fced2` | **CBRANCH** | `` | `(ram, 0x6fcef6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1575 | `0x6fced4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1576 | `0x6fced4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x6fced4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x6fced4` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x6fced4` | **INDIRECT** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x6fced4` | **INDIRECT** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x6fced4` | **INDIRECT** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x6fced4` | **INDIRECT** | `(ram, 0xb7c4e4, 4)` | `(ram, 0xb7c4e4, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x6fced4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x6fced4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x6fced4` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x6fced4` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x6fced4` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x6fced4` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x6fced4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x6fced4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x6fced4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x6fced4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x6fced4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x6fced4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x6fced4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x6fced4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x6fced4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x6fced4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x6fced4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x6fced4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x6fced4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x6fced4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x6fced4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x6fced4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x6fced4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x6fced4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x6fced4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x6fced4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x6fced4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x6fced4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x6fced4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x6fced4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x6fced4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x6fced4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x6fced4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x6fced4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x6fced4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1618 | `0x6fced4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1619 | `0x6fced4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x6fced4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x6fced4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1622 | `0x6fced9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 1623 | `0x6fcee0` | **INT2FLOAT** | `(unique, 0x10000869, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1624 | `0x6fcee4` | **FLOAT_MULT** | `(unique, 0x10000819, 4)` | `(unique, 0x10000869, 4), (const, 0x3c449ba6, 4)` | Floating-point multiplication |
| | | | | | |
| 1625 | `0x6fceea` | **FLOAT_SUB** | `(unique, 0x1000081d, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000819, 4)` | Floating-point subtraction |
| | | | | | |
| 1626 | `0x6fcef0` | **FLOAT_MULT** | `(unique, 0x10000821, 4)` | `(unique, 0x1000081d, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| | | | | | |
| 1627 | `0x6fcef4` | **BRANCH** | `` | `(ram, 0x6fcefa, 1)` | Unconditional jump to target address |
| | | | | | |
| 1628 | `0x6fcefa` | **INT_ADD** | `(unique, 0x10000a22, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 1629 | `0x6fcefa` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1630 | `0x6fcefa` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000902, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1631 | `0x6fcefa` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (unique, 0x17100, 2)` | Concatenate two values into a larger one |
| 1632 | `0x6fcefa` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1633 | `0x6fcefa` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1634 | `0x6fcefa` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1635 | `0x6fcefa` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1636 | `0x6fcefa` | **MULTIEQUAL** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (ram, 0xb7c4d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 1637 | `0x6fcefa` | **MULTIEQUAL** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (ram, 0xb7c4d2, 2)` | SSA phi-node: merge values from multiple contro... |
| 1638 | `0x6fcefa` | **MULTIEQUAL** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (ram, 0xb7c4d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 1639 | `0x6fcefa` | **MULTIEQUAL** | `(ram, 0xb7c4e4, 4)` | `(ram, 0xb7c4e4, 4), (ram, 0xb7c4e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1640 | `0x6fcefa` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1641 | `0x6fcefa` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1642 | `0x6fcefa` | **MULTIEQUAL** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (ram, 0xc3e000, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_3.md)