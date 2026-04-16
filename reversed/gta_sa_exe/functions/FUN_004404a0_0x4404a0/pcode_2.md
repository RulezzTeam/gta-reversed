_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| | | | | | |
| 789 | `0x440751` | **BRANCH** | `` | `(ram, 0x440770, 1)` | Unconditional jump to target address |
| | | | | | |
| 790 | `0x44075f` | **COPY** | `(ram, 0xb6f02c, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 791 | `0x440765` | **COPY** | `(ram, 0xb6f030, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 792 | `0x44076b` | **COPY** | `(ram, 0xb6f034, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 793 | `0x440770` | **MULTIEQUAL** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (ram, 0x96a7b8, 1)` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x440770` | **MULTIEQUAL** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x440770` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x440770` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x440770` | **MULTIEQUAL** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (ram, 0x96a7dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x440770` | **MULTIEQUAL** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (ram, 0xb6f02c, 4)` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x440770` | **MULTIEQUAL** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (ram, 0xb6f030, 4)` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x440770` | **MULTIEQUAL** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (ram, 0xb6f034, 4)` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x440770` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x440770` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x440770` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x440770` | **MULTIEQUAL** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (ram, 0xb76850, 1)` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x440770` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 806 | `0x440775` | **CALL** | `` | `(ram, 0x50bab0, 8)` | Direct function call |
| 807 | `0x440775` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x440775` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x440775` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x440775` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x440775` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x440775` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x440775` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x440775` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x440775` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x440775` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x440775` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x440775` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x440775` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x440775` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x440775` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x440775` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x440775` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x440775` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x440775` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x440775` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 827 | `0x440795` | **CALL** | `` | `(ram, 0x5083c0, 8), (const, 0x1, 4), (stack, 0xffffffffff...` | Direct function call |
| 828 | `0x440795` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x440795` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x440795` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x440795` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x440795` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x440795` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x440795` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x440795` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x440795` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x440795` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x440795` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x440795` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x440795` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x440795` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x440795` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x440795` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x440795` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x440795` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x440795` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x440795` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 848 | `0x44079d` | **CALL** | `` | `(ram, 0x6e9d70, 8)` | Direct function call |
| 849 | `0x44079d` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x44079d` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x44079d` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x44079d` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x44079d` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x44079d` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x44079d` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x44079d` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x44079d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x44079d` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x44079d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x44079d` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x44079d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x44079d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x44079d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x44079d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x44079d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x44079d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x44079d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x44079d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 869 | `0x4407a2` | **CALL** | `` | `(ram, 0x44a170, 8)` | Direct function call |
| 870 | `0x4407a2` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x4407a2` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x4407a2` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x4407a2` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x4407a2` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x4407a2` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x4407a2` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x4407a2` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x4407a2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x4407a2` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x4407a2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x4407a2` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x4407a2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x4407a2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x4407a2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x4407a2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x4407a2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x4407a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x4407a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x4407a2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 890 | `0x4407a7` | **CALL** | `` | `(ram, 0x43ed80, 8)` | Direct function call |
| 891 | `0x4407a7` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x4407a7` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x4407a7` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x4407a7` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x4407a7` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x4407a7` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x4407a7` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x4407a7` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x4407a7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x4407a7` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x4407a7` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x4407a7` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x4407a7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x4407a7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x4407a7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x4407a7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x4407a7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x4407a7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x4407a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x4407a7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 911 | `0x4407b2` | **CALL** | `` | `(ram, 0x598180, 8), (register, 0x4, 4)` | Direct function call |
| 912 | `0x4407b2` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x4407b2` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x4407b2` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x4407b2` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x4407b2` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x4407b2` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x4407b2` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x4407b2` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x4407b2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x4407b2` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x4407b2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x4407b2` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x4407b2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x4407b2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x4407b2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x4407b2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x4407b2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x4407b2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x4407b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x4407b2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 932 | `0x4407b7` | **CALL** | `` | `(ram, 0x6122c0, 8)` | Direct function call |
| 933 | `0x4407b7` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x4407b7` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x4407b7` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x4407b7` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x4407b7` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x4407b7` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x4407b7` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x4407b7` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x4407b7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x4407b7` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x4407b7` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x4407b7` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x4407b7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x4407b7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x4407b7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x4407b7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x4407b7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x4407b7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x4407b7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x4407b7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 953 | `0x4407be` | **CALL** | `` | `(ram, 0x43e6d0, 8)` | Direct function call |
| 954 | `0x4407be` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x4407be` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x4407be` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x4407be` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x4407be` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x4407be` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x4407be` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x4407be` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x4407be` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x4407be` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x4407be` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x4407be` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x4407be` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x4407be` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x4407be` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x4407be` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x4407be` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x4407be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x4407be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x4407be` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 974 | `0x4407c5` | **CALL** | `` | `(ram, 0x40ea10, 8), (const, 0x0, 4)` | Direct function call |
| 975 | `0x4407c5` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x4407c5` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x4407c5` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x4407c5` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x4407c5` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x4407c5` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x4407c5` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x4407c5` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x4407c5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x4407c5` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x4407c5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x4407c5` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x4407c5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x4407c5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x4407c5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x4407c5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x4407c5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x4407c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x4407c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x4407c5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 995 | `0x4407cd` | **CALL** | `` | `(ram, 0x5619d0, 8)` | Direct function call |
| 996 | `0x4407cd` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x4407cd` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x4407cd` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x4407cd` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x4407cd` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x4407cd` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x4407cd` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x4407cd` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x4407cd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x4407cd` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x4407cd` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x4407cd` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x4407cd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x4407cd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x4407cd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x4407cd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x4407cd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x4407cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x4407cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x4407cd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1016 | `0x4407d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1017 | `0x4407d9` | **CBRANCH** | `` | `(ram, 0x440810, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1018 | `0x4407f4` | **CALL** | `(unique, 0x10000557, 10)` | `(ram, 0x5616e0, 8), (stack, 0xffffffffffffffc0, 4), (stac...` | Direct function call |
| 1019 | `0x4407f4` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x4407f4` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x4407f4` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x4407f4` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x4407f4` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x4407f4` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x4407f4` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x4407f4` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x4407f4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x4407f4` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x4407f4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x4407f4` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x4407f4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x4407f4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x4407f4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x4407f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x4407f4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x4407f4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x4407f4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x4407f4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x4407f4` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000557, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1040 | `0x4407f9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1041 | `0x440808` | **CALL** | `` | `(ram, 0x7ee2a0, 8), (ram, 0xb6f97c, 4), (unique, 0xa900, 4)` | Direct function call |
| 1042 | `0x440808` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x440808` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x440808` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x440808` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x440808` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x440808` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x440808` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x440808` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x440808` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x440808` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x440808` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x440808` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x440808` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x440808` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1056 | `0x440808` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1057 | `0x440808` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x440808` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x440808` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x440808` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x440808` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1062 | `0x440810` | **MULTIEQUAL** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (ram, 0x96a7b8, 1)` | SSA phi-node: merge values from multiple contro... |
| 1063 | `0x440810` | **MULTIEQUAL** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1064 | `0x440810` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1065 | `0x440810` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1066 | `0x440810` | **MULTIEQUAL** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (ram, 0x96a7dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1067 | `0x440810` | **MULTIEQUAL** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (ram, 0xb6f02c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1068 | `0x440810` | **MULTIEQUAL** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (ram, 0xb6f030, 4)` | SSA phi-node: merge values from multiple contro... |
| 1069 | `0x440810` | **MULTIEQUAL** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (ram, 0xb6f034, 4)` | SSA phi-node: merge values from multiple contro... |
| 1070 | `0x440810` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1071 | `0x440810` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1072 | `0x440810` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1073 | `0x440810` | **MULTIEQUAL** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (ram, 0xb76850, 1)` | SSA phi-node: merge values from multiple contro... |
| 1074 | `0x440810` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1075 | `0x440810` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1076 | `0x440810` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1077 | `0x440810` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1078 | `0x440810` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1079 | `0x440810` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1080 | `0x440810` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1081 | `0x440810` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1082 | `0x440816` | **CALL** | `` | `(ram, 0x43e690, 8)` | Direct function call |
| 1083 | `0x440816` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x440816` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x440816` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x440816` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x440816` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x440816` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x440816` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x440816` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x440816` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x440816` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x440816` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x440816` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x440816` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x440816` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x440816` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x440816` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x440816` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x440816` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x440816` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x440816` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1103 | `0x44081b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1104 | `0x440820` | **CALL** | `` | `(ram, 0x40eb70, 8), (unique, 0x7600, 4)` | Direct function call |
| 1105 | `0x440820` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x440820` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x440820` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x440820` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x440820` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x440820` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x440820` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x440820` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x440820` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x440820` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x440820` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x440820` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x440820` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x440820` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x440820` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x440820` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x440820` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x440820` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x440820` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x440820` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1125 | `0x440827` | **CALL** | `` | `(ram, 0x40ea10, 8), (const, 0x0, 4)` | Direct function call |
| 1126 | `0x440827` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x440827` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x440827` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x440827` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x440827` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x440827` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x440827` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x440827` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x440827` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x440827` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x440827` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x440827` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x440827` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x440827` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x440827` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x440827` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x440827` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x440827` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x440827` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x440827` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1146 | `0x44082f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1147 | `0x440836` | **CALL** | `` | `(ram, 0x43e8b0, 8), (unique, 0x7600, 4)` | Direct function call |
| 1148 | `0x440836` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x440836` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x440836` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x440836` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x440836` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x440836` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x440836` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x440836` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x440836` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x440836` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x440836` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x440836` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x440836` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x440836` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x440836` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x440836` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1164 | `0x440836` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x440836` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x440836` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x440836` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1168 | `0x440840` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x598f50, 8)` | Direct function call |
| 1169 | `0x440840` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x440840` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x440840` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x440840` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x440840` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x440840` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x440840` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x440840` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x440840` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x440840` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x440840` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x440840` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x440840` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x440840` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x440840` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x440840` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x440840` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x440840` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x440840` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x440840` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1189 | `0x440845` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1190 | `0x440847` | **CBRANCH** | `` | `(ram, 0x440864, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1191 | `0x44084b` | **CALL** | `` | `(ram, 0x407a30, 8), (const, 0x0, 4)` | Direct function call |
| 1192 | `0x44084b` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x44084b` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x44084b` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x44084b` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x44084b` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x44084b` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x44084b` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x44084b` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x44084b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x44084b` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x44084b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x44084b` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x44084b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x44084b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x44084b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x44084b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x44084b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x44084b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x44084b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x44084b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1212 | `0x440850` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1213 | `0x440855` | **CALL** | `` | `(ram, 0x40eb70, 8), (unique, 0x7600, 4)` | Direct function call |
| 1214 | `0x440855` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x440855` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x440855` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x440855` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x440855` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x440855` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x440855` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x440855` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x440855` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x440855` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x440855` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x440855` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x440855` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x440855` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x440855` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x440855` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x440855` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x440855` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x440855` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x440855` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1234 | `0x44085c` | **CALL** | `` | `(ram, 0x407a30, 8), (const, 0x1, 4)` | Direct function call |
| 1235 | `0x44085c` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x44085c` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x44085c` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x44085c` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x44085c` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x44085c` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x44085c` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x44085c` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x44085c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x44085c` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x44085c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x44085c` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x44085c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x44085c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x44085c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x44085c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x44085c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x44085c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1253 | `0x44085c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x44085c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1255 | `0x440864` | **CALL** | `` | `(ram, 0x561a00, 8)` | Direct function call |
| 1256 | `0x440864` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x440864` | **MULTIEQUAL** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (ram, 0x96a7b8, 1)` | SSA phi-node: merge values from multiple contro... |
| 1258 | `0x440864` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x440864` | **MULTIEQUAL** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1260 | `0x440864` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x440864` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1262 | `0x440864` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x440864` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1264 | `0x440864` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x440864` | **MULTIEQUAL** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (ram, 0x96a7dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1266 | `0x440864` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x440864` | **MULTIEQUAL** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (ram, 0xb6f02c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1268 | `0x440864` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x440864` | **MULTIEQUAL** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (ram, 0xb6f030, 4)` | SSA phi-node: merge values from multiple contro... |
| 1270 | `0x440864` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x440864` | **MULTIEQUAL** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (ram, 0xb6f034, 4)` | SSA phi-node: merge values from multiple contro... |
| 1272 | `0x440864` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x440864` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1274 | `0x440864` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1275 | `0x440864` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1276 | `0x440864` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x440864` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1278 | `0x440864` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x440864` | **MULTIEQUAL** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (ram, 0xb76850, 1)` | SSA phi-node: merge values from multiple contro... |
| 1280 | `0x440864` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x440864` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1282 | `0x440864` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x440864` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1284 | `0x440864` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x440864` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1286 | `0x440864` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x440864` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1288 | `0x440864` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x440864` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1290 | `0x440864` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x440864` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1292 | `0x440864` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x440864` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1294 | `0x440864` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x440864` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1296 | `0x44086b` | **CALL** | `` | `(ram, 0x407a40, 8), (const, 0x20, 4)` | Direct function call |
| 1297 | `0x44086b` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x44086b` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x44086b` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x44086b` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x44086b` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x44086b` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x44086b` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x44086b` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x44086b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x44086b` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x44086b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x44086b` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x44086b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x44086b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x44086b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x44086b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x44086b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x44086b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x44086b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x44086b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1317 | `0x440876` | **INT_ADD** | `(unique, 0x10000561, 4)` | `(ram, 0x96a7c0, 4), (const, 0x33, 4)` | Integer addition |
| 1318 | `0x440876` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1319 | `0x440876` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000561, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1320 | `0x44087c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1321 | `0x440880` | **CBRANCH** | `` | `(ram, 0x44088c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1322 | `0x440882` | **CALL** | `` | `(ram, 0x55ff20, 8)` | Direct function call |
| 1323 | `0x440882` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x440882` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x440882` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x440882` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x440882` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x440882` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x440882` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x440882` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x440882` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x440882` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x440882` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x440882` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x440882` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x440882` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x440882` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x440882` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x440882` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x440882` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x440882` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x440882` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1343 | `0x44088a` | **BRANCH** | `` | `(ram, 0x440899, 1)` | Unconditional jump to target address |
| | | | | | |
| 1344 | `0x44088c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1345 | `0x44088f` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 1346 | `0x440891` | **CALL** | `` | `(ram, 0x55fec0, 8), (register, 0x8, 4), (const, 0x0, 4)` | Direct function call |
| 1347 | `0x440891` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x440891` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x440891` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x440891` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x440891` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x440891` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x440891` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x440891` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x440891` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x440891` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x440891` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x440891` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x440891` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x440891` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x440891` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x440891` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x440891` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x440891` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x440891` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x440891` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1367 | `0x440899` | **MULTIEQUAL** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (ram, 0x96a7b8, 1)` | SSA phi-node: merge values from multiple contro... |
| 1368 | `0x440899` | **MULTIEQUAL** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1369 | `0x440899` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1370 | `0x440899` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1371 | `0x440899` | **MULTIEQUAL** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (ram, 0x96a7dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1372 | `0x440899` | **MULTIEQUAL** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (ram, 0xb6f02c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1373 | `0x440899` | **MULTIEQUAL** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (ram, 0xb6f030, 4)` | SSA phi-node: merge values from multiple contro... |
| 1374 | `0x440899` | **MULTIEQUAL** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (ram, 0xb6f034, 4)` | SSA phi-node: merge values from multiple contro... |
| 1375 | `0x440899` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1376 | `0x440899` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1377 | `0x440899` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1378 | `0x440899` | **MULTIEQUAL** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (ram, 0xb76850, 1)` | SSA phi-node: merge values from multiple contro... |
| 1379 | `0x440899` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1380 | `0x440899` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1381 | `0x440899` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1382 | `0x440899` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1383 | `0x440899` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1384 | `0x440899` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1385 | `0x440899` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1386 | `0x440899` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1387 | `0x4408a0` | **INT_ADD** | `(unique, 0x10000565, 4)` | `(ram, 0x96a7c0, 4), (const, 0x30, 4)` | Integer addition |
| 1388 | `0x4408a0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1389 | `0x4408a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000565, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1390 | `0x4408a3` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 1391 | `0x4408aa` | **CALL** | `` | `(ram, 0x7204c0, 8), (register, 0x4, 1)` | Direct function call |
| 1392 | `0x4408aa` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x4408aa` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x4408aa` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x4408aa` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x4408aa` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x4408aa` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x4408aa` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x4408aa` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x4408aa` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x4408aa` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x4408aa` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x4408aa` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x4408aa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x4408aa` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x4408aa` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x4408aa` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x4408aa` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x4408aa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x4408aa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x4408aa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x4408aa` | **COPY** | `(unique, 0x100004f7, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| 1413 | `0x4408aa` | **COPY** | `(unique, 0x100004fb, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1414 | `0x4408af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1415 | `0x4408af` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1416 | `0x4408b8` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 1417 | `0x4408b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1418 | `0x4408ba` | **CBRANCH** | `` | `(ram, 0x440941, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1419 | `0x4408c0` | **LOAD** | `(unique, 0x10000581, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1420 | `0x4408c0` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x163, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1421 | `0x4408c0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000581, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1422 | `0x4408ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1423 | `0x4408d6` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1424 | `0x4408da` | **INT_ADD** | `(unique, 0x10000585, 4)` | `(unique, 0x17200, 4), (const, 0xd4, 4)` | Integer addition |
| 1425 | `0x4408da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1426 | `0x4408da` | **CALLIND** | `(unique, 0x10000589, 10)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 1427 | `0x4408da` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x4408da` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x4408da` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x4408da` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x4408da` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x4408da` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x4408da` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x4408da` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x4408da` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x4408da` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x4408da` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x4408da` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x4408da` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x4408da` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x4408da` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x4408da` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x4408da` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x4408da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x4408da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x4408da` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x4408da` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000585, 4)` | Type cast without changing bit representation |
| 1448 | `0x4408da` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000589, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1449 | `0x4408e0` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffd4, 4)` | P-code operation |
| | | | | | |
| 1450 | `0x4408e4` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 1451 | `0x4408e4` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 1452 | `0x4408ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1453 | `0x4408f1` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 1454 | `0x4408f7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 1455 | `0x440907` | **INT_ADD** | `(unique, 0x10000593, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 1456 | `0x440907` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1457 | `0x440907` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x100004f7, 4), (unique, 0...` | Indirect (virtual/computed) function call |
| 1458 | `0x440907` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x440907` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x440907` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x440907` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x440907` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x440907` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x440907` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x440907` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x440907` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x440907` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x440907` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x440907` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x440907` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x440907` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x440907` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x440907` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x440907` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0xa900, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x440907` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x440907` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x440907` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x440907` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000593, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1479 | `0x440910` | **INT_ADD** | `(unique, 0x10000597, 4)` | `(ram, 0x96a7c0, 4), (const, 0x2c, 4)` | Integer addition |
| 1480 | `0x440910` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1481 | `0x440910` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000597, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1482 | `0x440913` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1483 | `0x440913` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1484 | `0x440916` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1485 | `0x440918` | **FLOAT_MULT** | `(unique, 0x1000059b, 4)` | `(unique, 0xa900, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| 1486 | `0x440918` | **CAST** | `(unique, 0x10000335, 4)` | `(unique, 0x1000059b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1487 | `0x440922` | **CBRANCH** | `` | `(ram, 0x440934, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1488 | `0x440922` | **COPY** | `(unique, 0x1000050b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1489 | `0x440929` | **CALL** | `` | `(ram, 0x59b020, 8), (unique, 0x10000335, 4)` | Direct function call |
| 1490 | `0x440929` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x440929` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x440929` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x440929` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x440929` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x440929` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x440929` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x440929` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x440929` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x440929` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x440929` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x440929` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x440929` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x440929` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x440929` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x440929` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x440929` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x440929` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000335, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x440929` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x440929` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1510 | `0x440932` | **BRANCH** | `` | `(ram, 0x4409b1, 1)` | Unconditional jump to target address |
| | | | | | |
| 1511 | `0x44093c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 1512 | `0x44093c` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x44093c` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x44093c` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x44093c` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x44093c` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x44093c` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x44093c` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x44093c` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x44093c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x44093c` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x44093c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x44093c` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x44093c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x44093c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1526 | `0x44093c` | **CAST** | `(unique, 0x1000059f, 4)` | `(unique, 0x10000335, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1527 | `0x44093f` | **BRANCH** | `` | `(ram, 0x4409b1, 1)` | Unconditional jump to target address |
| | | | | | |
| 1528 | `0x440947` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1529 | `0x44094c` | **CALL** | `` | `(ram, 0x43eaf0, 8), (unique, 0x7600, 4)` | Direct function call |
| 1530 | `0x44094c` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x44094c` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x44094c` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x44094c` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x44094c` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x44094c` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x44094c` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x44094c` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x44094c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x44094c` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x44094c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x44094c` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x44094c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x44094c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x44094c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x44094c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x44094c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x44094c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1548 | `0x44094c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x44094c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1550 | `0x440955` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1551 | `0x440970` | **INT_ADD** | `(unique, 0x10000569, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 1552 | `0x440970` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1553 | `0x440970` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffc0, 4), (st...` | Indirect (virtual/computed) function call |
| 1554 | `0x440970` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x440970` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x440970` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x440970` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x440970` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x440970` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x440970` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x440970` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x440970` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x440970` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 1564 | `0x440970` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x440970` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x440970` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x440970` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x440970` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x440970` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x440970` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x440970` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 1572 | `0x440970` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x440970` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x440970` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000569, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1575 | `0x440978` | **INT_ADD** | `(unique, 0x1000056d, 4)` | `(ram, 0x96a7c0, 4), (const, 0x2c, 4)` | Integer addition |
| 1576 | `0x440978` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1577 | `0x440978` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1578 | `0x44097b` | **FLOAT_MULT** | `(unique, 0x1000035d, 4)` | `(unique, 0xa900, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| | | | | | |
| 1579 | `0x440981` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100005...` | Store value to memory address |
| 1580 | `0x440981` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x440981` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x440981` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x440981` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x440981` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x440981` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x440981` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x440981` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x440981` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x440981` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x440981` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x440981` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x440981` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x440981` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x156, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1594 | `0x440981` | **CAST** | `(unique, 0x10000571, 4)` | `(unique, 0x1000035d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1595 | `0x440987` | **LOAD** | `(unique, 0x10000575, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1596 | `0x440987` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x156, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1597 | `0x440987` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000575, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1598 | `0x440991` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100005...` | Store value to memory address |
| 1599 | `0x440991` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x440991` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x440991` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x440991` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x440991` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x440991` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x440991` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x440991` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x440991` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x440991` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x440991` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x440991` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x440991` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x440991` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x157, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1613 | `0x440991` | **CAST** | `(unique, 0x10000579, 4)` | `(unique, 0x1000035d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1614 | `0x440997` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1615 | `0x440997` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1616 | `0x44099a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1617 | `0x44099c` | **CBRANCH** | `` | `(ram, 0x4409aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1618 | `0x4409a3` | **CALL** | `` | `(ram, 0x59b020, 8), (unique, 0x17200, 4)` | Direct function call |
| 1619 | `0x4409a3` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x4409a3` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x4409a3` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x4409a3` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1623 | `0x4409a3` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x4409a3` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x4409a3` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x4409a3` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x4409a3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x4409a3` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x4409a3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x4409a3` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x4409a3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x4409a3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x4409a3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x4409a3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x4409a3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x4409a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x4409a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x4409a3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1639 | `0x4409a8` | **BRANCH** | `` | `(ram, 0x4409b1, 1)` | Unconditional jump to target address |
| | | | | | |
| 1640 | `0x4409ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 1641 | `0x4409ae` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x4409ae` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x4409ae` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x4409ae` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x4409ae` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x4409ae` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1647 | `0x4409ae` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1648 | `0x4409ae` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1649 | `0x4409ae` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x4409ae` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x4409ae` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1652 | `0x4409ae` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1653 | `0x4409ae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1654 | `0x4409ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1655 | `0x4409ae` | **CAST** | `(unique, 0x1000057d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1656 | `0x4409b1` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000050b, 4), (unique, 0x1000050b, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 1657 | `0x4409b1` | **MULTIEQUAL** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (ram, 0x96a7b8, 1), (ram, 0x96a7b8, 1...` | SSA phi-node: merge values from multiple contro... |
| 1658 | `0x4409b1` | **MULTIEQUAL** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1659 | `0x4409b1` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1660 | `0x4409b1` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1661 | `0x4409b1` | **MULTIEQUAL** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (ram, 0x96a7dc, 4), (ram, 0x96a7dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1662 | `0x4409b1` | **MULTIEQUAL** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (ram, 0xb6f02c, 4), (ram, 0xb6f02c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1663 | `0x4409b1` | **MULTIEQUAL** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (ram, 0xb6f030, 4), (ram, 0xb6f030, 4...` | SSA phi-node: merge values from multiple contro... |
| 1664 | `0x4409b1` | **MULTIEQUAL** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (ram, 0xb6f034, 4), (ram, 0xb6f034, 4...` | SSA phi-node: merge values from multiple contro... |
| 1665 | `0x4409b1` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1666 | `0x4409b1` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1667 | `0x4409b1` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 1668 | `0x4409b1` | **MULTIEQUAL** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (ram, 0xb76850, 1), (ram, 0xb76850, 1...` | SSA phi-node: merge values from multiple contro... |
| 1669 | `0x4409b1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1670 | `0x4409b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1671 | `0x4409b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1672 | `0x4409b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1673 | `0x4409b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1674 | `0x4409b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000335, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1675 | `0x4409b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1676 | `0x4409b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1677 | `0x4409bd` | **CALL** | `` | `(ram, 0x50ac20, 8), (const, 0x3f800000, 4), (const, 0x1, 4)` | Direct function call |
| 1678 | `0x4409bd` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1679 | `0x4409bd` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1680 | `0x4409bd` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1681 | `0x4409bd` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1682 | `0x4409bd` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1683 | `0x4409bd` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1684 | `0x4409bd` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1685 | `0x4409bd` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1686 | `0x4409bd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1687 | `0x4409bd` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1688 | `0x4409bd` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1689 | `0x4409bd` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1690 | `0x4409bd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1691 | `0x4409bd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1692 | `0x4409bd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1693 | `0x4409bd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1694 | `0x4409bd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0x4409bd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1696 | `0x4409bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1697 | `0x4409bd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1698 | `0x4409c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1699 | `0x4409c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |

---

[Next part →](pcode_3.md)