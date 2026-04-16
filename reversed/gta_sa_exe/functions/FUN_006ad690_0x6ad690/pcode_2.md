_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 772 | `0x6adad7` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x6adad7` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x6adad7` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x6adad7` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x6adad7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x6adad7` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x6adad7` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x6adad7` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 780 | `0x6adadc` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 781 | `0x6adae3` | **INT2FLOAT** | `(unique, 0x1000030d, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 782 | `0x6adaef` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x43160000, 4), (unique, 0x1000030d, 4)` | Floating-point less-than |
| | | | | | |
| 783 | `0x6adaf2` | **CBRANCH** | `` | `(ram, 0x6adb7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 784 | `0x6adaf9` | **CALL** | `` | `(ram, 0x53fb70, 8), (unique, 0x1000065a, 1)` | Direct function call |
| 785 | `0x6adaf9` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x6adaf9` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x6adaf9` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x6adaf9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x6adaf9` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x6adaf9` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x6adaf9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x6adaf9` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x6adaf9` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x6adaf9` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x987, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 795 | `0x6adb03` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x540080, 8)` | Direct function call |
| 796 | `0x6adb03` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x6adb03` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x6adb03` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x6adb03` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x994, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x6adb03` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x994, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x6adb03` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x6adb03` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x6adb03` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x6adb03` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x994, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x6adb03` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 806 | `0x6adb08` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 807 | `0x6adb0f` | **INT2FLOAT** | `(unique, 0x10000325, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 808 | `0x6adb1b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x43160000, 4), (unique, 0x10000325, 4)` | Floating-point less-than |
| | | | | | |
| 809 | `0x6adb1e` | **CBRANCH** | `` | `(ram, 0x6adb7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 810 | `0x6adb21` | **CALL** | `` | `(ram, 0x53fb70, 8), (unique, 0x1000065a, 1)` | Direct function call |
| 811 | `0x6adb21` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x6adb21` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x6adb21` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x6adb21` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x6adb21` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x6adb21` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x6adb21` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x6adb21` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x6adb21` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x6adb21` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 821 | `0x6adb2b` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x5403f0, 8)` | Direct function call |
| 822 | `0x6adb2b` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x6adb2b` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x6adb2b` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x6adb2b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x6adb2b` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x6adb2b` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x6adb2b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x6adb2b` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x6adb2b` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x6adb2b` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 832 | `0x6adb30` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 833 | `0x6adb38` | **INT2FLOAT** | `(unique, 0x10000345, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 834 | `0x6adb3c` | **FLOAT_MULT** | `(unique, 0x10000341, 4)` | `(unique, 0x10000345, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 835 | `0x6adb42` | **INT_ADD** | `(unique, 0x1000072d, 4)` | `(register, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 836 | `0x6adb42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 837 | `0x6adb42` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x6adb42` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x6adb42` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x6adb42` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x6adb42` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x6adb42` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x6adb42` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x6adb42` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x6adb42` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x6adb42` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x6adb42` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000072d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 848 | `0x6adb48` | **CALL** | `` | `(ram, 0x53fb70, 8), (unique, 0x1000065a, 1)` | Direct function call |
| 849 | `0x6adb48` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x6adb48` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x6adb48` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x6adb48` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x6adb48` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x6adb48` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x6adb48` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x6adb48` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x6adb48` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x6adb48` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 859 | `0x6adb52` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x540080, 8)` | Direct function call |
| 860 | `0x6adb52` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x6adb52` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x6adb52` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x6adb52` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x6adb52` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x6adb52` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x6adb52` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x6adb52` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x6adb52` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x6adb52` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 870 | `0x6adb57` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 871 | `0x6adb5e` | **INT_ADD** | `(unique, 0x10000731, 4)` | `(register, 0x4, 4), (const, 0x86a, 4)` | Integer addition |
| 872 | `0x6adb5e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 2)` | Store value to memory address |
| 873 | `0x6adb5e` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x6adb5e` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x6adb5e` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x6adb5e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x6adb5e` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x6adb5e` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x6adb5e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x6adb5e` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x6adb5e` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x6adb5e` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x6adb5e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000731, 4)` | Type cast without changing bit representation |
| | | | | | |
| 884 | `0x6adb67` | **INT2FLOAT** | `(unique, 0x10000359, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 885 | `0x6adb6b` | **FLOAT_MULT** | `(unique, 0x10000355, 4)` | `(unique, 0x10000359, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 886 | `0x6adb71` | **INT_ADD** | `(unique, 0x10000735, 4)` | `(register, 0x4, 4), (const, 0x4a0, 4)` | Integer addition |
| 887 | `0x6adb71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 888 | `0x6adb71` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x6adb71` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x6adb71` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x6adb71` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x6adb71` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x6adb71` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x6adb71` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x6adb71` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x6adb71` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x6adb71` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x6adb71` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000735, 4)` | Type cast without changing bit representation |
| | | | | | |
| 899 | `0x6adb77` | **BRANCH** | `` | `(ram, 0x6adc18, 1)` | Unconditional jump to target address |
| | | | | | |
| 900 | `0x6adb7c` | **MULTIEQUAL** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (ram, 0x8d3204, 4)` | SSA phi-node: merge values from multiple contro... |
| 901 | `0x6adb7c` | **MULTIEQUAL** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (ram, 0x8d3208, 4)` | SSA phi-node: merge values from multiple contro... |
| 902 | `0x6adb7c` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 903 | `0x6adb7c` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 904 | `0x6adb7c` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 905 | `0x6adb7c` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 906 | `0x6adb7c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 907 | `0x6adb7c` | **MULTIEQUAL** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (ram, 0xc1c218, 4)` | SSA phi-node: merge values from multiple contro... |
| 908 | `0x6adb7c` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 909 | `0x6adb7c` | **MULTIEQUAL** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (ram, 0xc1cc04, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 910 | `0x6adb80` | **INT_ADD** | `(unique, 0x10000739, 4)` | `(register, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 911 | `0x6adb80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 912 | `0x6adb80` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x6adb80` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x6adb80` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x6adb80` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x6adb80` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x6adb80` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x6adb80` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x6adb80` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x6adb80` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x6adb80` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x6adb80` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000739, 4)` | Type cast without changing bit representation |
| | | | | | |
| 923 | `0x6adb86` | **BRANCH** | `` | `(ram, 0x6adc12, 1)` | Unconditional jump to target address |
| | | | | | |
| 924 | `0x6adb8f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000109, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 925 | `0x6adb9b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 926 | `0x6adba6` | **CBRANCH** | `` | `(ram, 0x6adbc1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 927 | `0x6adbab` | **CBRANCH** | `` | `(ram, 0x6adc08, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 928 | `0x6adbb1` | **INT_ADD** | `(unique, 0x10000721, 4)` | `(register, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 929 | `0x6adbb1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 930 | `0x6adbb1` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x6adbb1` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x6adbb1` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x6adbb1` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x6adbb1` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x6adbb1` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x6adbb1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x6adbb1` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x6adbb1` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x6adbb1` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x6adbb1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000721, 4)` | Type cast without changing bit representation |
| | | | | | |
| 941 | `0x6adbb7` | **FLOAT_NEG** | `(unique, 0x10000381, 4)` | `(stack, 0x4, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 942 | `0x6adbb9` | **INT_ADD** | `(unique, 0x10000725, 4)` | `(register, 0x4, 4), (const, 0x4a0, 4)` | Integer addition |
| 943 | `0x6adbb9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 944 | `0x6adbb9` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0xabe, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x6adbb9` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0xabe, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x6adbb9` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0xabe, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x6adbb9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xabe, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x6adbb9` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0xabe, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x6adbb9` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xabe, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x6adbb9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xabe, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x6adbb9` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0xabe, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x6adbb9` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xabe, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x6adbb9` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0xabe, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x6adbb9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000725, 4)` | Type cast without changing bit representation |
| | | | | | |
| 955 | `0x6adbbf` | **BRANCH** | `` | `(ram, 0x6adc18, 1)` | Unconditional jump to target address |
| | | | | | |
| 956 | `0x6adbc4` | **CBRANCH** | `` | `(ram, 0x6adc08, 1), (unique, 0x100005ed, 1)` | Conditional branch based on boolean condition |
| 957 | `0x6adbc4` | **BOOL_NEGATE** | `(unique, 0x100005ed, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 958 | `0x6adbc6` | **INT_ADD** | `(unique, 0x10000711, 4)` | `(register, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 959 | `0x6adbc6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 960 | `0x6adbc6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000711, 4)` | Type cast without changing bit representation |
| | | | | | |
| 961 | `0x6adbd4` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 962 | `0x6adbd7` | **CBRANCH** | `` | `(ram, 0x6adbf6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 963 | `0x6adbe5` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000109, 4), (const, 0xbe19999a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 964 | `0x6adbe8` | **CBRANCH** | `` | `(ram, 0x6adbf6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 965 | `0x6adbee` | **INT_ADD** | `(unique, 0x1000071d, 4)` | `(register, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 966 | `0x6adbee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 967 | `0x6adbee` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x6adbee` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x6adbee` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x6adbee` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb47, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x6adbee` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0xb47, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x6adbee` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x6adbee` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x6adbee` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x6adbee` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xb47, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x6adbee` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x6adbee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000071d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 978 | `0x6adbf4` | **BRANCH** | `` | `(ram, 0x6adc12, 1)` | Unconditional jump to target address |
| | | | | | |
| 979 | `0x6adbfa` | **INT_ADD** | `(unique, 0x10000715, 4)` | `(register, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 980 | `0x6adbfa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 981 | `0x6adbfa` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x6adbfa` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x6adbfa` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x6adbfa` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x6adbfa` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x6adbfa` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x6adbfa` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x6adbfa` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x6adbfa` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x6adbfa` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0xb4e, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x6adbfa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000715, 4)` | Type cast without changing bit representation |
| | | | | | |
| 992 | `0x6adc00` | **INT_ADD** | `(unique, 0x10000719, 4)` | `(register, 0x4, 4), (const, 0x4a0, 4)` | Integer addition |
| 993 | `0x6adc00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 994 | `0x6adc00` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0xb51, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x6adc00` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0xb51, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x6adc00` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0xb51, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x6adc00` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb51, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x6adc00` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0xb51, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x6adc00` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xb51, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x6adc00` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb51, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x6adc00` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0xb51, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x6adc00` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xb51, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x6adc00` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0xb51, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x6adc00` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000719, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1005 | `0x6adc06` | **BRANCH** | `` | `(ram, 0x6adc18, 1)` | Unconditional jump to target address |
| | | | | | |
| 1006 | `0x6adc0c` | **INT_ADD** | `(unique, 0x10000729, 4)` | `(register, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 1007 | `0x6adc0c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 1008 | `0x6adc0c` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x6adc0c` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x6adc0c` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x6adc0c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x6adc0c` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x6adc0c` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x6adc0c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x6adc0c` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x6adc0c` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x6adc0c` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x6adc0c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000729, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1019 | `0x6adc12` | **INT_ADD** | `(unique, 0x1000073d, 4)` | `(register, 0x4, 4), (const, 0x4a0, 4)` | Integer addition |
| 1020 | `0x6adc12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1021 | `0x6adc12` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x6adc12` | **MULTIEQUAL** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (ram, 0x8d3204, 4), (ram, 0x8d3204, 4)` | SSA phi-node: merge values from multiple contro... |
| 1023 | `0x6adc12` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x6adc12` | **MULTIEQUAL** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (ram, 0x8d3208, 4), (ram, 0x8d3208, 4)` | SSA phi-node: merge values from multiple contro... |
| 1025 | `0x6adc12` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x6adc12` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1027 | `0x6adc12` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x6adc12` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1029 | `0x6adc12` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x6adc12` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 1031 | `0x6adc12` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x6adc12` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 1033 | `0x6adc12` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x6adc12` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1035 | `0x6adc12` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x6adc12` | **MULTIEQUAL** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (ram, 0xc1c218, 4), (ram, 0xc1c218, 4)` | SSA phi-node: merge values from multiple contro... |
| 1037 | `0x6adc12` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x6adc12` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 1039 | `0x6adc12` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x6adc12` | **MULTIEQUAL** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (ram, 0xc1cc04, 4), (ram, 0xc1cc04, 4)` | SSA phi-node: merge values from multiple contro... |
| 1041 | `0x6adc12` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000073d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1042 | `0x6adc18` | **INT_ADD** | `(unique, 0x10000749, 4)` | `(register, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 1043 | `0x6adc18` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1044 | `0x6adc18` | **MULTIEQUAL** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (ram, 0x8d3204, 4), (ram, 0x8d3204, 4...` | SSA phi-node: merge values from multiple contro... |
| 1045 | `0x6adc18` | **MULTIEQUAL** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (ram, 0x8d3208, 4), (ram, 0x8d3208, 4...` | SSA phi-node: merge values from multiple contro... |
| 1046 | `0x6adc18` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1047 | `0x6adc18` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 1048 | `0x6adc18` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2...` | SSA phi-node: merge values from multiple contro... |
| 1049 | `0x6adc18` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4...` | SSA phi-node: merge values from multiple contro... |
| 1050 | `0x6adc18` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1051 | `0x6adc18` | **MULTIEQUAL** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (ram, 0xc1c218, 4), (ram, 0xc1c218, 4...` | SSA phi-node: merge values from multiple contro... |
| 1052 | `0x6adc18` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1...` | SSA phi-node: merge values from multiple contro... |
| 1053 | `0x6adc18` | **MULTIEQUAL** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (ram, 0xc1cc04, 4), (ram, 0xc1cc04, 4...` | SSA phi-node: merge values from multiple contro... |
| 1054 | `0x6adc18` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000749, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1055 | `0x6adc26` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 1056 | `0x6adc29` | **CBRANCH** | `` | `(ram, 0x6adc64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1057 | `0x6adc2b` | **INT_ADD** | `(unique, 0x1000074d, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 1058 | `0x6adc2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1059 | `0x6adc2b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000074d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1060 | `0x6adc31` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1061 | `0x6adc33` | **CBRANCH** | `` | `(ram, 0x6adc64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1062 | `0x6adc35` | **INT_ADD** | `(unique, 0x10000751, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1063 | `0x6adc35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1064 | `0x6adc35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000751, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1065 | `0x6adc39` | **INT_ADD** | `(unique, 0x10000755, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1066 | `0x6adc39` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000755, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1067 | `0x6adc3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1068 | `0x6adc45` | **INT_ADD** | `(unique, 0x10000759, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1069 | `0x6adc45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1070 | `0x6adc45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000759, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1071 | `0x6adc48` | **INT_ADD** | `(unique, 0x1000075d, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1072 | `0x6adc48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1073 | `0x6adc48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000075d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1074 | `0x6adc52` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441e10, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1075 | `0x6adc52` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x6adc52` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x6adc52` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x6adc52` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x6adc52` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x6adc52` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x6adc52` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x6adc52` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x6adc52` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x6adc52` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1085 | `0x6adc5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1086 | `0x6adc5c` | **CBRANCH** | `` | `(ram, 0x6adc64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1087 | `0x6adc5e` | **INT_ADD** | `(unique, 0x10000761, 4)` | `(register, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 1088 | `0x6adc5e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1089 | `0x6adc5e` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x6adc5e` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x6adc5e` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x6adc5e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x6adc5e` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x6adc5e` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x6adc5e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x6adc5e` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x6adc5e` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x6adc5e` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x6adc5e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000761, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1100 | `0x6adc64` | **INT_ADD** | `(unique, 0x10000765, 4)` | `(register, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 1101 | `0x6adc64` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1102 | `0x6adc64` | **MULTIEQUAL** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (ram, 0x8d3204, 4), (ram, 0x8d3204, 4...` | SSA phi-node: merge values from multiple contro... |
| 1103 | `0x6adc64` | **MULTIEQUAL** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (ram, 0x8d3208, 4), (ram, 0x8d3208, 4...` | SSA phi-node: merge values from multiple contro... |
| 1104 | `0x6adc64` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1105 | `0x6adc64` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 1106 | `0x6adc64` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2...` | SSA phi-node: merge values from multiple contro... |
| 1107 | `0x6adc64` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4...` | SSA phi-node: merge values from multiple contro... |
| 1108 | `0x6adc64` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1109 | `0x6adc64` | **MULTIEQUAL** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (ram, 0xc1c218, 4), (ram, 0xc1c218, 4...` | SSA phi-node: merge values from multiple contro... |
| 1110 | `0x6adc64` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1...` | SSA phi-node: merge values from multiple contro... |
| 1111 | `0x6adc64` | **MULTIEQUAL** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (ram, 0xc1cc04, 4), (ram, 0xc1cc04, 4...` | SSA phi-node: merge values from multiple contro... |
| 1112 | `0x6adc64` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000765, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1113 | `0x6adc6a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 1114 | `0x6adc75` | **CBRANCH** | `` | `(ram, 0x6adcdb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1115 | `0x6adc77` | **INT_ADD** | `(unique, 0x10000769, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 1116 | `0x6adc77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1117 | `0x6adc77` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000769, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1118 | `0x6adc7d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1119 | `0x6adc7f` | **CBRANCH** | `` | `(ram, 0x6adcdb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1120 | `0x6adc81` | **INT_ADD** | `(unique, 0x1000076d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1121 | `0x6adc81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1122 | `0x6adc81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000076d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1123 | `0x6adc84` | **INT_ADD** | `(unique, 0x10000771, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1124 | `0x6adc84` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1125 | `0x6adc84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000771, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1126 | `0x6adc8a` | **FLOAT_MULT** | `(unique, 0x100003cd, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1127 | `0x6adc9b` | **INT_ADD** | `(unique, 0x10000775, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1128 | `0x6adc9b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1129 | `0x6adc9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000775, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1130 | `0x6adc9e` | **FLOAT_MULT** | `(unique, 0x100003e5, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1131 | `0x6adca8` | **INT_ADD** | `(unique, 0x10000779, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1132 | `0x6adca8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1133 | `0x6adca8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000779, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1134 | `0x6adcaf` | **FLOAT_MULT** | `(unique, 0x100003f1, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1135 | `0x6adcc9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441e10, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 1136 | `0x6adcc9` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x6adcc9` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x6adcc9` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x6adcc9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x6adcc9` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x6adcc9` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x6adcc9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x6adcc9` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x6adcc9` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x6adcc9` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1146 | `0x6adcd1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1147 | `0x6adcd3` | **CBRANCH** | `` | `(ram, 0x6adcdb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1148 | `0x6adcd5` | **INT_ADD** | `(unique, 0x1000077d, 4)` | `(register, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 1149 | `0x6adcd5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1150 | `0x6adcd5` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x6adcd5` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x6adcd5` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x6adcd5` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x6adcd5` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x6adcd5` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x6adcd5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x6adcd5` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x6adcd5` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x6adcd5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000077d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1160 | `0x6adcdb` | **INT_ADD** | `(unique, 0x10000781, 4)` | `(register, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 1161 | `0x6adcdb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1162 | `0x6adcdb` | **MULTIEQUAL** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (ram, 0x8d3204, 4), (ram, 0x8d3204, 4...` | SSA phi-node: merge values from multiple contro... |
| 1163 | `0x6adcdb` | **MULTIEQUAL** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (ram, 0x8d3208, 4), (ram, 0x8d3208, 4...` | SSA phi-node: merge values from multiple contro... |
| 1164 | `0x6adcdb` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1165 | `0x6adcdb` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 1166 | `0x6adcdb` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2...` | SSA phi-node: merge values from multiple contro... |
| 1167 | `0x6adcdb` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4...` | SSA phi-node: merge values from multiple contro... |
| 1168 | `0x6adcdb` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1169 | `0x6adcdb` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1...` | SSA phi-node: merge values from multiple contro... |
| 1170 | `0x6adcdb` | **MULTIEQUAL** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (ram, 0xc1cc04, 4), (ram, 0xc1cc04, 4...` | SSA phi-node: merge values from multiple contro... |
| 1171 | `0x6adcdb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000781, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1172 | `0x6adce1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 1173 | `0x6adce7` | **INT_ADD** | `(unique, 0x10000785, 4)` | `(register, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 1174 | `0x6adce7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1175 | `0x6adce7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000785, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1176 | `0x6adcef` | **FLOAT_MULT** | `(unique, 0x10000411, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1177 | `0x6adcf6` | **CBRANCH** | `` | `(ram, 0x6adcfa, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1178 | `0x6adcf8` | **FLOAT_NEG** | `(unique, 0x10000419, 4)` | `(unique, 0x10000411, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1179 | `0x6adcfa` | **INT_ADD** | `(unique, 0x10000789, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 1180 | `0x6adcfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1181 | `0x6adcfa` | **MULTIEQUAL** | `(unique, 0x10000415, 4)` | `(unique, 0x10000411, 4), (unique, 0x10000419, 4)` | SSA phi-node: merge values from multiple contro... |
| 1182 | `0x6adcfa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000789, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1183 | `0x6add08` | **INT_ADD** | `(unique, 0x1000078d, 4)` | `(unique, 0x17200, 4), (const, 0xa0, 4)` | Integer addition |
| 1184 | `0x6add08` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1185 | `0x6add08` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000078d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1186 | `0x6add0e` | **FLOAT_MULT** | `(unique, 0x100005f9, 4)` | `(unique, 0xa900, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| | | | | | |
| 1187 | `0x6add14` | **FLOAT_MULT** | `(unique, 0x100005fd, 4)` | `(unique, 0x100005f9, 4), (unique, 0x10000415, 4)` | Floating-point multiplication |
| | | | | | |
| 1188 | `0x6add22` | **INT_ADD** | `(unique, 0x10000791, 4)` | `(register, 0x4, 4), (const, 0x494, 4)` | Integer addition |
| 1189 | `0x6add22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100005...` | Store value to memory address |
| 1190 | `0x6add22` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x6add22` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x6add22` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x6add22` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x6add22` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x6add22` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x6add22` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x6add22` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(unique, 0x10000415, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x6add22` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x6add22` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x6add22` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000791, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1201 | `0x6add28` | **INT_ADD** | `(unique, 0x10000795, 4)` | `(unique, 0x17200, 4), (const, 0xd0, 4)` | Integer addition |
| 1202 | `0x6add28` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1203 | `0x6add28` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 1204 | `0x6add28` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1205 | `0x6add28` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000795, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1206 | `0x6add2e` | **CBRANCH** | `` | `(ram, 0x6add6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1207 | `0x6add30` | **INT_ADD** | `(unique, 0x10000799, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 1208 | `0x6add30` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1209 | `0x6add30` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 1210 | `0x6add30` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1211 | `0x6add30` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000799, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1212 | `0x6add37` | **CBRANCH** | `` | `(ram, 0x6add59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1213 | `0x6add3f` | **INT_ADD** | `(unique, 0x100007a1, 4)` | `(register, 0x4, 4), (const, 0x498, 4)` | Integer addition |
| 1214 | `0x6add3f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1215 | `0x6add3f` | **FLOAT_MULT** | `(unique, 0x1000060e, 4)` | `(ram, 0x8d3208, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1216 | `0x6add3f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1217 | `0x6add4b` | **FLOAT_SUB** | `(unique, 0x1000062e, 4)` | `(const, 0x3f800000, 4), (ram, 0x8d3208, 4)` | Floating-point subtraction |
| | | | | | |
| 1218 | `0x6add51` | **FLOAT_MULT** | `(unique, 0x10000626, 4)` | `(unique, 0x1000062e, 4), (unique, 0x100005fd, 4)` | Floating-point multiplication |
| | | | | | |
| 1219 | `0x6add55` | **FLOAT_SUB** | `(unique, 0x10000612, 4)` | `(unique, 0x1000060e, 4), (unique, 0x10000626, 4)` | Floating-point subtraction |
| | | | | | |
| 1220 | `0x6add57` | **BRANCH** | `` | `(ram, 0x6add65, 1)` | Unconditional jump to target address |
| | | | | | |
| 1221 | `0x6add5f` | **INT_ADD** | `(unique, 0x1000079d, 4)` | `(register, 0x4, 4), (const, 0x498, 4)` | Integer addition |
| 1222 | `0x6add5f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1223 | `0x6add5f` | **FLOAT_MULT** | `(unique, 0x1000061a, 4)` | `(ram, 0x8d3204, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1224 | `0x6add5f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000079d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1225 | `0x6add65` | **INT_ADD** | `(unique, 0x100007a5, 4)` | `(register, 0x4, 4), (const, 0x498, 4)` | Integer addition |
| 1226 | `0x6add65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100006...` | Store value to memory address |
| 1227 | `0x6add65` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x6add65` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x6add65` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x6add65` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x6add65` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x6add65` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x6add65` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x6add65` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x6add65` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x6add65` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x6add65` | **MULTIEQUAL** | `(unique, 0x10000616, 4)` | `(unique, 0x10000612, 4), (unique, 0x1000061a, 4)` | SSA phi-node: merge values from multiple contro... |
| 1238 | `0x6add65` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1239 | `0x6add6b` | **INT_ADD** | `(unique, 0x100007a9, 4)` | `(register, 0x4, 4), (const, 0x429, 4)` | Integer addition |
| 1240 | `0x6add6b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1241 | `0x6add6b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 1242 | `0x6add6b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1243 | `0x6add6b` | **MULTIEQUAL** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (ram, 0x8d3204, 4)` | SSA phi-node: merge values from multiple contro... |
| 1244 | `0x6add6b` | **MULTIEQUAL** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (ram, 0x8d3208, 4)` | SSA phi-node: merge values from multiple contro... |
| 1245 | `0x6add6b` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1246 | `0x6add6b` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1247 | `0x6add6b` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 1248 | `0x6add6b` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 1249 | `0x6add6b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1250 | `0x6add6b` | **MULTIEQUAL** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (ram, 0xc1c218, 4)` | SSA phi-node: merge values from multiple contro... |
| 1251 | `0x6add6b` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 1252 | `0x6add6b` | **MULTIEQUAL** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (ram, 0xc1cc04, 4)` | SSA phi-node: merge values from multiple contro... |
| 1253 | `0x6add6b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1254 | `0x6add72` | **CBRANCH** | `` | `(ram, 0x6addbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1255 | `0x6add74` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1256 | `0x6add74` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x6add74` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x6add74` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x6add74` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x6add74` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x6add74` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x6add74` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x6add74` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x6add74` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x6add74` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1266 | `0x6add7f` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 1267 | `0x6add81` | **INT_ADD** | `(unique, 0x100007ad, 4)` | `(register, 0x4, 4), (const, 0x51a, 4)` | Integer addition |
| 1268 | `0x6add81` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1269 | `0x6add81` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1270 | `0x6add88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1271 | `0x6add8a` | **CBRANCH** | `` | `(ram, 0x6ade89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1272 | `0x6add8a` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1273 | `0x6add90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1274 | `0x6add91` | **CBRANCH** | `` | `(ram, 0x6adda4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1275 | `0x6add93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1276 | `0x6add94` | **CBRANCH** | `` | `(ram, 0x6addc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1277 | `0x6add96` | **INT_ADD** | `(unique, 0x100007bd, 4)` | `(register, 0x4, 4), (const, 0x494, 4)` | Integer addition |
| 1278 | `0x6add96` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1279 | `0x6add96` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1280 | `0x6add9c` | **FLOAT_SUB** | `(unique, 0x10000445, 4)` | `(unique, 0xa900, 4), (const, 0x3d4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 1281 | `0x6adda2` | **BRANCH** | `` | `(ram, 0x6addb0, 1)` | Unconditional jump to target address |
| | | | | | |
| 1282 | `0x6adda4` | **INT_ADD** | `(unique, 0x100007b9, 4)` | `(register, 0x4, 4), (const, 0x494, 4)` | Integer addition |
| 1283 | `0x6adda4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1284 | `0x6adda4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1285 | `0x6addaa` | **FLOAT_ADD** | `(unique, 0x1000044d, 4)` | `(unique, 0xa900, 4), (const, 0x3d4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 1286 | `0x6addb0` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1, 2), (register, 0x8, 2)` | Unsigned integer less-than (<) |
| 1287 | `0x6addb0` | **MULTIEQUAL** | `(unique, 0x10000449, 4)` | `(unique, 0x10000445, 4), (unique, 0x1000044d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1288 | `0x6addb4` | **INT_ADD** | `(unique, 0x100007c1, 4)` | `(register, 0x4, 4), (const, 0x494, 4)` | Integer addition |
| 1289 | `0x6addb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 1290 | `0x6addb4` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x6addb4` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x6addb4` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x6addb4` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x6addb4` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x6addb4` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x6addb4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x6addb4` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x6addb4` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x6addb4` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x6addb4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1301 | `0x6addba` | **CBRANCH** | `` | `(ram, 0x6addc3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1302 | `0x6addbc` | **INT_ADD** | `(unique, 0x100007c5, 4)` | `(register, 0x4, 4), (const, 0x51a, 4)` | Integer addition |
| 1303 | `0x6addbc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 1304 | `0x6addbc` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x6addbc` | **MULTIEQUAL** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (ram, 0x8d3204, 4)` | SSA phi-node: merge values from multiple contro... |
| 1306 | `0x6addbc` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x6addbc` | **MULTIEQUAL** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (ram, 0x8d3208, 4)` | SSA phi-node: merge values from multiple contro... |
| 1308 | `0x6addbc` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x6addbc` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1310 | `0x6addbc` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x6addbc` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1312 | `0x6addbc` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x6addbc` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 1314 | `0x6addbc` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x6addbc` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 1316 | `0x6addbc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x6addbc` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1318 | `0x6addbc` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x6addbc` | **MULTIEQUAL** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (ram, 0xc1c218, 4)` | SSA phi-node: merge values from multiple contro... |
| 1320 | `0x6addbc` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x6addbc` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 1322 | `0x6addbc` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x6addbc` | **MULTIEQUAL** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (ram, 0xc1cc04, 4)` | SSA phi-node: merge values from multiple contro... |
| 1324 | `0x6addbc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1325 | `0x6addc3` | **MULTIEQUAL** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (ram, 0x8d3204, 4), (ram, 0x8d3204, 4...` | SSA phi-node: merge values from multiple contro... |
| 1326 | `0x6addc3` | **MULTIEQUAL** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (ram, 0x8d3208, 4), (ram, 0x8d3208, 4...` | SSA phi-node: merge values from multiple contro... |
| 1327 | `0x6addc3` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1328 | `0x6addc3` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 1329 | `0x6addc3` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2...` | SSA phi-node: merge values from multiple contro... |
| 1330 | `0x6addc3` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4...` | SSA phi-node: merge values from multiple contro... |
| 1331 | `0x6addc3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1332 | `0x6addc3` | **MULTIEQUAL** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (ram, 0xc1c218, 4), (ram, 0xc1c218, 4...` | SSA phi-node: merge values from multiple contro... |
| 1333 | `0x6addc3` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1...` | SSA phi-node: merge values from multiple contro... |
| 1334 | `0x6addc3` | **MULTIEQUAL** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (ram, 0xc1cc04, 4), (ram, 0xc1cc04, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1335 | `0x6addc4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 1336 | `0x6addc4` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x6addc4` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x6addc4` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x6addc4` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x6addc4` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x6addc4` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x6addc4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x6addc4` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x6addc4` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x6addc4` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1346 | `0x6addcc` | **INT_ADD** | `(unique, 0x100007c9, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Integer addition |
| 1347 | `0x6addcc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1348 | `0x6addcc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1349 | `0x6addcc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1350 | `0x6addd3` | **CBRANCH** | `` | `(ram, 0x6addde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1351 | `0x6addd5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a8a0, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1352 | `0x6adddc` | **CBRANCH** | `` | `(ram, 0x6addf5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1353 | `0x6adddf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 1354 | `0x6adddf` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x6adddf` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x6adddf` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x6adddf` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x6adddf` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x6adddf` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x6adddf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x6adddf` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x6adddf` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x6adddf` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1364 | `0x6adde4` | **INT_ADD** | `(unique, 0x100007cd, 4)` | `(register, 0x0, 4), (const, 0x118, 4)` | Integer addition |
| 1365 | `0x6adde4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1366 | `0x6adde4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1367 | `0x6added` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1368 | `0x6addef` | **CBRANCH** | `` | `(ram, 0x6adeb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1369 | `0x6addf5` | **INT_ADD** | `(unique, 0x100007d1, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 1370 | `0x6addf5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1371 | `0x6addf5` | **MULTIEQUAL** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (ram, 0x8d3204, 4)` | SSA phi-node: merge values from multiple contro... |
| 1372 | `0x6addf5` | **MULTIEQUAL** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (ram, 0x8d3208, 4)` | SSA phi-node: merge values from multiple contro... |
| 1373 | `0x6addf5` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1374 | `0x6addf5` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1375 | `0x6addf5` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 1376 | `0x6addf5` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 1377 | `0x6addf5` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1378 | `0x6addf5` | **MULTIEQUAL** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (ram, 0xc1c218, 4)` | SSA phi-node: merge values from multiple contro... |
| 1379 | `0x6addf5` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 1380 | `0x6addf5` | **MULTIEQUAL** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (ram, 0xc1cc04, 4)` | SSA phi-node: merge values from multiple contro... |
| 1381 | `0x6addf5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1382 | `0x6addfb` | **INT_OR** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise OR |
| | | | | | |
| 1383 | `0x6ade00` | **INT_ADD** | `(unique, 0x100007d5, 4)` | `(register, 0x4, 4), (const, 0x4a0, 4)` | Integer addition |
| 1384 | `0x6ade00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 1385 | `0x6ade00` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x6ade00` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x6ade00` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x6ade00` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x6ade00` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x6ade00` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x6ade00` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x6ade00` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x6ade00` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x6ade00` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x6ade00` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1396 | `0x6ade0a` | **INT_ADD** | `(unique, 0x100007d9, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 1397 | `0x6ade0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 1)` | Store value to memory address |
| 1398 | `0x6ade0a` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x6ade0a` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x6ade0a` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x6ade0a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x741, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x6ade0a` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x741, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x6ade0a` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x6ade0a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x6ade0a` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x6ade0a` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x741, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x6ade0a` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x6ade0a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1409 | `0x6ade10` | **INT_ADD** | `(unique, 0x100007dd, 4)` | `(register, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 1410 | `0x6ade10` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1411 | `0x6ade10` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x6ade10` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x6ade10` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x6ade10` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x6ade10` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x6ade10` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x6ade10` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x6ade10` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x6ade10` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x6ade10` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x6ade10` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1422 | `0x6ade16` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1423 | `0x6ade16` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x6ade16` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x6ade16` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x6ade16` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x6ade16` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x6ade16` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x6ade16` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x6ade16` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x6ade16` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x6ade16` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1433 | `0x6ade20` | **CALL** | `` | `(ram, 0x60c1e0, 8)` | Direct function call |
| 1434 | `0x6ade20` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x6ade20` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x6ade20` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x6ade20` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x754, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x6ade20` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x754, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x6ade20` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x6ade20` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x6ade20` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x6ade20` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x754, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x6ade20` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1444 | `0x6ade25` | **INT_ADD** | `(unique, 0x100007e1, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 1445 | `0x6ade25` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1446 | `0x6ade25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1447 | `0x6ade28` | **INT_ADD** | `(unique, 0x100007e5, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 1448 | `0x6ade28` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1449 | `0x6ade28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1450 | `0x6ade2b` | **INT_ADD** | `(unique, 0x100007e9, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 1451 | `0x6ade2b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1452 | `0x6ade2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1453 | `0x6ade30` | **FLOAT_MULT** | `(unique, 0x10000513, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1454 | `0x6ade34` | **FLOAT_MULT** | `(unique, 0x10000527, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1455 | `0x6ade36` | **FLOAT_ADD** | `(unique, 0x1000050b, 4)` | `(unique, 0x10000527, 4), (unique, 0x10000513, 4)` | Floating-point addition |
| | | | | | |
| 1456 | `0x6ade3a` | **FLOAT_MULT** | `(unique, 0x1000049f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1457 | `0x6ade3c` | **FLOAT_ADD** | `(unique, 0x100004a3, 4)` | `(unique, 0x1000049f, 4), (unique, 0x1000050b, 4)` | Floating-point addition |
| | | | | | |
| 1458 | `0x6ade3e` | **FLOAT_SQRT** | `(unique, 0x100004ab, 4)` | `(unique, 0x100004a3, 4)` | Floating-point square root |
| | | | | | |
| 1459 | `0x6ade4e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3e8f5c29, 4), (unique, 0x100004ab, 4)` | Floating-point less-than |
| | | | | | |
| 1460 | `0x6ade51` | **CBRANCH** | `` | `(ram, 0x6adeb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1461 | `0x6ade53` | **FLOAT_DIV** | `(unique, 0x100004bf, 4)` | `(const, 0x3e8f5c29, 4), (unique, 0x100004ab, 4)` | Floating-point division |
| | | | | | |
| 1462 | `0x6ade5b` | **INT_ADD** | `(unique, 0x100007ed, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 1463 | `0x6ade5b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1464 | `0x6ade5b` | **FLOAT_MULT** | `(unique, 0x100004f3, 4)` | `(unique, 0x100004bf, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1465 | `0x6ade5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1466 | `0x6ade68` | **INT_ADD** | `(unique, 0x100007f1, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 1467 | `0x6ade68` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1468 | `0x6ade68` | **FLOAT_MULT** | `(unique, 0x100004e7, 4)` | `(unique, 0x100004bf, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1469 | `0x6ade68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1470 | `0x6ade73` | **INT_ADD** | `(unique, 0x100007f5, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 1471 | `0x6ade73` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1472 | `0x6ade73` | **FLOAT_MULT** | `(unique, 0x100004db, 4)` | `(unique, 0x100004bf, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1473 | `0x6ade73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1474 | `0x6ade76` | **INT_ADD** | `(unique, 0x100007f9, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 1475 | `0x6ade76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 1476 | `0x6ade76` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x6ade76` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x6ade76` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x6ade76` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x6ade76` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x6ade76` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x6ade76` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x6ade76` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x6ade76` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x6ade76` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x6ade76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1487 | `0x6ade79` | **INT_ADD** | `(unique, 0x100007fd, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 1488 | `0x6ade79` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 1489 | `0x6ade79` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x6ade79` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x6ade79` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x6ade79` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x832, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x6ade79` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x832, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x6ade79` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x6ade79` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x6ade79` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x6ade79` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x832, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x6ade79` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x832, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x6ade79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1500 | `0x6ade84` | **INT_ADD** | `(unique, 0x10000801, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 1501 | `0x6ade84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 1502 | `0x6ade84` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x6ade84` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x6ade84` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x6ade84` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x6ade84` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x6ade84` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x6ade84` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x6ade84` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x6ade84` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x6ade84` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x6ade84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000801, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1513 | `0x6ade87` | **BRANCH** | `` | `(ram, 0x6adeb3, 1)` | Unconditional jump to target address |
| | | | | | |
| 1514 | `0x6ade89` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 2), (const, 0x2, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 1515 | `0x6ade8d` | **CBRANCH** | `` | `(ram, 0x6ade9b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1516 | `0x6ade8f` | **INT_ADD** | `(unique, 0x100007b5, 4)` | `(register, 0x4, 4), (const, 0x51a, 4)` | Integer addition |
| 1517 | `0x6ade8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 1518 | `0x6ade8f` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x6ade8f` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x6ade8f` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x6ade8f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x6ade8f` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x6ade8f` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x6ade8f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x6ade8f` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x6ade8f` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x6ade8f` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x6ade8f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1529 | `0x6ade96` | **BRANCH** | `` | `(ram, 0x6addc3, 1)` | Unconditional jump to target address |
| | | | | | |
| 1530 | `0x6ade9b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 2), (const, 0x4, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 1531 | `0x6ade9f` | **CBRANCH** | `` | `(ram, 0x6addc3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1532 | `0x6adea5` | **INT_ADD** | `(unique, 0x100007b1, 4)` | `(register, 0x4, 4), (const, 0x51a, 4)` | Integer addition |
| 1533 | `0x6adea5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 1534 | `0x6adea5` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x6adea5` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x6adea5` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x6adea5` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x6adea5` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x6adea5` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x6adea5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x6adea5` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x6adea5` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x6adea5` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x6adea5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1545 | `0x6adeac` | **BRANCH** | `` | `(ram, 0x6addc3, 1)` | Unconditional jump to target address |
| | | | | | |
| 1546 | `0x6adeb3` | **INT_ADD** | `(unique, 0x10000805, 4)` | `(register, 0x4, 4), (const, 0x42d, 4)` | Integer addition |
| 1547 | `0x6adeb3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1548 | `0x6adeb3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 1549 | `0x6adeb3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1550 | `0x6adeb3` | **MULTIEQUAL** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (ram, 0x8d3204, 4), (ram, 0x8d3204, 4)` | SSA phi-node: merge values from multiple contro... |
| 1551 | `0x6adeb3` | **MULTIEQUAL** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (ram, 0x8d3208, 4), (ram, 0x8d3208, 4)` | SSA phi-node: merge values from multiple contro... |
| 1552 | `0x6adeb3` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1553 | `0x6adeb3` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1554 | `0x6adeb3` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 1555 | `0x6adeb3` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 1556 | `0x6adeb3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1557 | `0x6adeb3` | **MULTIEQUAL** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (ram, 0xc1c218, 4), (ram, 0xc1c218, 4)` | SSA phi-node: merge values from multiple contro... |
| 1558 | `0x6adeb3` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 1559 | `0x6adeb3` | **MULTIEQUAL** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (ram, 0xc1cc04, 4), (ram, 0xc1cc04, 4)` | SSA phi-node: merge values from multiple contro... |
| 1560 | `0x6adeb3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000805, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1561 | `0x6adeba` | **CBRANCH** | `` | `(ram, 0x6adeda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1562 | `0x6adebc` | **INT_ADD** | `(unique, 0x10000809, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 1563 | `0x6adebc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1564 | `0x6adebc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000809, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1565 | `0x6adec2` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xdf, 1)` | Bitwise AND |
| | | | | | |
| 1566 | `0x6adec4` | **INT_ADD** | `(unique, 0x1000080d, 4)` | `(register, 0x4, 4), (const, 0x4a0, 4)` | Integer addition |
| 1567 | `0x6adec4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3d4cccc...` | Store value to memory address |
| 1568 | `0x6adec4` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x6adec4` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x6adec4` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x6adec4` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 1572 | `0x6adec4` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x6adec4` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x6adec4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x6adec4` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x6adec4` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x6adec4` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x6adec4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000080d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1579 | `0x6adece` | **INT_ADD** | `(unique, 0x10000811, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 1580 | `0x6adece` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 1581 | `0x6adece` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x6adece` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x6adece` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x6adece` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x6adece` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x6adece` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x6adece` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x6adece` | **INDIRECT** | `(ram, 0xc1c218, 4)` | `(ram, 0xc1c218, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x6adece` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x6adece` | **INDIRECT** | `(ram, 0xc1cc04, 4)` | `(ram, 0xc1cc04, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x6adece` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000811, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1592 | `0x6aded4` | **INT_ADD** | `(unique, 0x10000815, 4)` | `(register, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 1593 | `0x6aded4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1594 | `0x6aded4` | **INDIRECT** | `(ram, 0x8d3204, 4)` | `(ram, 0x8d3204, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x6aded4` | **INDIRECT** | `(ram, 0x8d3208, 4)` | `(ram, 0x8d3208, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x6aded4` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x6aded4` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x6aded4` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)