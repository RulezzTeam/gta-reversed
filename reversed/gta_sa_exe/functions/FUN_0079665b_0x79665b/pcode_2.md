_Part 2 of 2_ | [Previous part](pcode.md)

---

| 677 | `0x796aa3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000631, 4), (unique, 0x1000063d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 678 | `0x796aa5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 4)` | Store value to memory address |
| 679 | `0x796aa5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x796aa5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 681 | `0x796aa7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 682 | `0x796aa7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 683 | `0x796aa9` | **CBRANCH** | `` | `(ram, 0x796dca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 684 | `0x796ab9` | **INT_ADD** | `(unique, 0x10000781, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 685 | `0x796ab9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 686 | `0x796ab9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000781, 4)` | Type cast without changing bit representation |
| | | | | | |
| 687 | `0x796abc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 688 | `0x796abc` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x796abc` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x796abc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x796abc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x796abc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x796abc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x796abc` | **COPY** | `(unique, 0x1000057f, 4)` | `(const, 0x87ed48, 4)` | Direct copy/assignment of a value |
| 695 | `0x796abc` | **COPY** | `(unique, 0x10000635, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 696 | `0x796ac1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 697 | `0x796ac5` | **CBRANCH** | `` | `(ram, 0x796af1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 698 | `0x796aca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 699 | `0x796acc` | **CBRANCH** | `` | `(ram, 0x796dca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 700 | `0x796ad4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x24, 4)` | Direct function call |
| 701 | `0x796ad4` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x796ad4` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x796ad4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x796ad4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x796ad4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 706 | `0x796ad9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 707 | `0x796adc` | **CBRANCH** | `` | `(ram, 0x796b27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 708 | `0x796ae2` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 709 | `0x796ae6` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 710 | `0x796ae8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000635, 4), (unique, 0x10000639, 4)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x796ae8` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x796ae8` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x796ae8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x796ae8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x796ae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x796ae8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x796ae8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 718 | `0x796aea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78283c, 8), (stack, 0xfffffffffffffecc, 4), (cons...` | Direct function call |
| 719 | `0x796aea` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x796aea` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x796aea` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x796aea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x796aea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 724 | `0x796aef` | **BRANCH** | `` | `(ram, 0x796b29, 1)` | Unconditional jump to target address |
| | | | | | |
| 725 | `0x796af6` | **INT_ADD** | `(unique, 0x10000785, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 726 | `0x796af6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 727 | `0x796af6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000785, 4)` | Type cast without changing bit representation |
| | | | | | |
| 728 | `0x796af9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 729 | `0x796af9` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x796af9` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x796af9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x796af9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x796af9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x796af9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x796af9` | **COPY** | `(unique, 0x1000057b, 4)` | `(const, 0x87ed40, 4)` | Direct copy/assignment of a value |
| 736 | `0x796af9` | **COPY** | `(unique, 0x10000639, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 737 | `0x796afe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 738 | `0x796b02` | **CBRANCH** | `` | `(ram, 0x796b30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 739 | `0x796b07` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 740 | `0x796b09` | **CBRANCH** | `` | `(ram, 0x796dca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 741 | `0x796b11` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x24, 4)` | Direct function call |
| 742 | `0x796b11` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x796b11` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x796b11` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x796b11` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x796b11` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 747 | `0x796b16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 748 | `0x796b19` | **CBRANCH** | `` | `(ram, 0x796b27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 749 | `0x796b1f` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 750 | `0x796b23` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 751 | `0x796b25` | **BRANCH** | `` | `(ram, 0x796ae8, 1)` | Unconditional jump to target address |
| | | | | | |
| 752 | `0x796b27` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 753 | `0x796b27` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000635, 4), (unique, 0x10000639, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 754 | `0x796b29` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x0, 4)` | Store value to memory address |
| 755 | `0x796b29` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x796b29` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 757 | `0x796b2b` | **BRANCH** | `` | `(ram, 0x796aa7, 1)` | Unconditional jump to target address |
| | | | | | |
| 758 | `0x796b35` | **INT_ADD** | `(unique, 0x10000789, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 759 | `0x796b35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 760 | `0x796b35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000789, 4)` | Type cast without changing bit representation |
| | | | | | |
| 761 | `0x796b38` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 762 | `0x796b38` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x796b38` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x796b38` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x796b38` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x796b38` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x796b38` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x796b38` | **COPY** | `(unique, 0x1000056b, 4)` | `(const, 0x87ea44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 769 | `0x796b3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 770 | `0x796b41` | **CBRANCH** | `` | `(ram, 0x796b47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 771 | `0x796b43` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 772 | `0x796b45` | **BRANCH** | `` | `(ram, 0x796b8a, 1)` | Unconditional jump to target address |
| | | | | | |
| 773 | `0x796b4c` | **INT_ADD** | `(unique, 0x1000078d, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 774 | `0x796b4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 775 | `0x796b4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000078d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 776 | `0x796b4f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 777 | `0x796b4f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x796b4f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x796b4f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x796b4f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x796b4f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x796b4f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x796b4f` | **COPY** | `(unique, 0x10000567, 4)` | `(const, 0x87ea3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 784 | `0x796b54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 785 | `0x796b58` | **CBRANCH** | `` | `(ram, 0x796b5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 786 | `0x796b5a` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 787 | `0x796b5c` | **BRANCH** | `` | `(ram, 0x796b8a, 1)` | Unconditional jump to target address |
| | | | | | |
| 788 | `0x796b63` | **INT_ADD** | `(unique, 0x10000791, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 789 | `0x796b63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 790 | `0x796b63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000791, 4)` | Type cast without changing bit representation |
| | | | | | |
| 791 | `0x796b66` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 792 | `0x796b66` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x796b66` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x796b66` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x796b66` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x796b66` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x796b66` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x796b66` | **COPY** | `(unique, 0x10000563, 4)` | `(const, 0x87e9c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 799 | `0x796b6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 800 | `0x796b6f` | **CBRANCH** | `` | `(ram, 0x796b75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 801 | `0x796b71` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 802 | `0x796b73` | **BRANCH** | `` | `(ram, 0x796b8a, 1)` | Unconditional jump to target address |
| | | | | | |
| 803 | `0x796b7a` | **INT_ADD** | `(unique, 0x10000795, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 804 | `0x796b7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 805 | `0x796b7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000795, 4)` | Type cast without changing bit representation |
| | | | | | |
| 806 | `0x796b7d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 807 | `0x796b7d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x796b7d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x796b7d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x796b7d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x796b7d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x796b7d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x796b7d` | **COPY** | `(unique, 0x1000055f, 4)` | `(const, 0x87e9b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 814 | `0x796b82` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 815 | `0x796b86` | **CBRANCH** | `` | `(ram, 0x796bbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 816 | `0x796b88` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 817 | `0x796b8a` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x796b8a` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x796b8a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x796b8a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x796b8a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x796b8a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 823 | `0x796b8a` | **COPY** | `(unique, 0x1000063d, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 824 | `0x796b8d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 825 | `0x796b90` | **CBRANCH** | `` | `(ram, 0x796dca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 826 | `0x796b98` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x24, 4)` | Direct function call |
| 827 | `0x796b98` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x796b98` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x796b98` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x796b98` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x796b98` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 832 | `0x796b9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 833 | `0x796ba0` | **CBRANCH** | `` | `(ram, 0x796aa3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 834 | `0x796bad` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 835 | `0x796baf` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000631, 4), (unique, 0x1000063d, 4)` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x796baf` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x796baf` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x796baf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x796baf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x796baf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x796baf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x796baf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 843 | `0x796bb1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78283c, 8), (stack, 0xfffffffffffffecc, 4), (stac...` | Direct function call |
| 844 | `0x796bb1` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x796bb1` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x796bb1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x796bb1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x796bb1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 849 | `0x796bb6` | **BRANCH** | `` | `(ram, 0x796aa5, 1)` | Unconditional jump to target address |
| | | | | | |
| 850 | `0x796bbb` | **INT_ADD** | `(unique, 0x10000799, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 851 | `0x796bbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 852 | `0x796bbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000799, 4)` | Type cast without changing bit representation |
| | | | | | |
| 853 | `0x796bc0` | **INT_ADD** | `(unique, 0x100007a1, 4)` | `(unique, 0x1000079d, 4), (const, 0x1, 4)` | Integer addition |
| 854 | `0x796bc0` | **COPY** | `(unique, 0x10000645, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 855 | `0x796bc0` | **CAST** | `(unique, 0x1000079d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 856 | `0x796bc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 857 | `0x796bc3` | **LOAD** | `(unique, 0x10000609, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 858 | `0x796bc3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000645, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x796bc3` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000609, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 860 | `0x796bc5` | **INT_ADD** | `(unique, 0x100007a9, 4)` | `(unique, 0x100007a5, 4), (const, 0x1, 4)` | Integer addition |
| 861 | `0x796bc5` | **CAST** | `(unique, 0x100007a5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 862 | `0x796bc5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 863 | `0x796bc6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 864 | `0x796bc8` | **CBRANCH** | `` | `(ram, 0x796bc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 865 | `0x796bca` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x100007ad, 4), (unique, 0x6600, 4)` | Integer subtraction |
| 866 | `0x796bca` | **CAST** | `(unique, 0x100007ad, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 867 | `0x796bcc` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 868 | `0x796bd1` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 869 | `0x796bd2` | **CBRANCH** | `` | `(ram, 0x796be9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 870 | `0x796bd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 871 | `0x796bdb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6c6f6f62, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 872 | `0x796bdd` | **CBRANCH** | `` | `(ram, 0x796be9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 873 | `0x796bdf` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 874 | `0x796be1` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 875 | `0x796be4` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 876 | `0x796be7` | **BRANCH** | `` | `(ram, 0x796c64, 1)` | Unconditional jump to target address |
| | | | | | |
| 877 | `0x796be9` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x2, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 878 | `0x796beb` | **CBRANCH** | `` | `(ram, 0x796c04, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 879 | `0x796bed` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x87ea64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 880 | `0x796bf4` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 881 | `0x796bf4` | **COPY** | `(unique, 0x10000659, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 882 | `0x796bf4` | **COPY** | `(unique, 0x10000679, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 883 | `0x796bf6` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 884 | `0x796bf6` | **CBRANCH** | `` | `(ram, 0x796bf8, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 885 | `0x796bf6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 886 | `0x796bf6` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 887 | `0x796bf6` | **INT_ADD** | `(unique, 0x100007b5, 4)` | `(unique, 0x100007b1, 4), (const, 0x1, 4)` | Integer addition |
| 888 | `0x796bf6` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 889 | `0x796bf6` | **LOAD** | `(unique, 0x1000060d, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 890 | `0x796bf6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 891 | `0x796bf6` | **CBRANCH** | `` | `(ram, 0x796bf6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 892 | `0x796bf6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 893 | `0x796bf6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000659, 4), (unique, 0x1000065d, 4)` | SSA phi-node: merge values from multiple contro... |
| 894 | `0x796bf6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000679, 4), (unique, 0x1000067d, 4)` | SSA phi-node: merge values from multiple contro... |
| 895 | `0x796bf6` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 896 | `0x796bf6` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x1000060d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 897 | `0x796bf6` | **COPY** | `(unique, 0x1000065d, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 898 | `0x796bf6` | **COPY** | `(unique, 0x1000067d, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 899 | `0x796bf6` | **CAST** | `(unique, 0x100007b1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 900 | `0x796bf6` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100007b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 901 | `0x796bf8` | **CBRANCH** | `` | `(ram, 0x796c04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 902 | `0x796bf8` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 903 | `0x796bfa` | **INT_ADD** | `(unique, 0x100007bd, 4)` | `(unique, 0x100007b9, 4), (const, 0x3, 4)` | Integer addition |
| 904 | `0x796bfa` | **CAST** | `(unique, 0x100007b9, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 905 | `0x796bfa` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x100007bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 906 | `0x796bfd` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 907 | `0x796bff` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer subtraction |
| | | | | | |
| 908 | `0x796c02` | **BRANCH** | `` | `(ram, 0x796c63, 1)` | Unconditional jump to target address |
| | | | | | |
| 909 | `0x796c04` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 910 | `0x796c07` | **CBRANCH** | `` | `(ram, 0x796c1e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 911 | `0x796c09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 912 | `0x796c10` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x666c6168, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 913 | `0x796c12` | **CBRANCH** | `` | `(ram, 0x796c1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 914 | `0x796c14` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 915 | `0x796c17` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 916 | `0x796c19` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 917 | `0x796c1c` | **BRANCH** | `` | `(ram, 0x796c63, 1)` | Unconditional jump to target address |
| | | | | | |
| 918 | `0x796c1e` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x4, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 919 | `0x796c21` | **CBRANCH** | `` | `(ram, 0x796c3d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 920 | `0x796c25` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 921 | `0x796c26` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x87ea54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 922 | `0x796c2d` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 923 | `0x796c2d` | **COPY** | `(unique, 0x10000651, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 924 | `0x796c2d` | **COPY** | `(unique, 0x10000671, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 925 | `0x796c2f` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 926 | `0x796c2f` | **CBRANCH** | `` | `(ram, 0x796c31, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 927 | `0x796c2f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 928 | `0x796c2f` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 929 | `0x796c2f` | **INT_ADD** | `(unique, 0x100007c5, 4)` | `(unique, 0x100007c1, 4), (const, 0x1, 4)` | Integer addition |
| 930 | `0x796c2f` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 931 | `0x796c2f` | **LOAD** | `(unique, 0x10000611, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 932 | `0x796c2f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 933 | `0x796c2f` | **CBRANCH** | `` | `(ram, 0x796c2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 934 | `0x796c2f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 935 | `0x796c2f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000651, 4), (unique, 0x10000655, 4)` | SSA phi-node: merge values from multiple contro... |
| 936 | `0x796c2f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000671, 4), (unique, 0x10000675, 4)` | SSA phi-node: merge values from multiple contro... |
| 937 | `0x796c2f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 938 | `0x796c2f` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x10000611, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 939 | `0x796c2f` | **COPY** | `(unique, 0x10000655, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 940 | `0x796c2f` | **COPY** | `(unique, 0x10000675, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 941 | `0x796c2f` | **CAST** | `(unique, 0x100007c1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 942 | `0x796c2f` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100007c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 943 | `0x796c31` | **CBRANCH** | `` | `(ram, 0x796c3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 944 | `0x796c31` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 945 | `0x796c33` | **INT_ADD** | `(unique, 0x100007cd, 4)` | `(unique, 0x100007c9, 4), (const, 0x5, 4)` | Integer addition |
| 946 | `0x796c33` | **CAST** | `(unique, 0x100007c9, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 947 | `0x796c33` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x100007cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 948 | `0x796c36` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 949 | `0x796c38` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer subtraction |
| | | | | | |
| 950 | `0x796c3b` | **BRANCH** | `` | `(ram, 0x796c63, 1)` | Unconditional jump to target address |
| | | | | | |
| 951 | `0x796c3d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 952 | `0x796c40` | **CBRANCH** | `` | `(ram, 0x796dce, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 953 | `0x796c48` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 954 | `0x796c49` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x87ea4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 955 | `0x796c50` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 956 | `0x796c50` | **COPY** | `(unique, 0x10000649, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 957 | `0x796c50` | **COPY** | `(unique, 0x10000669, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 958 | `0x796c52` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 959 | `0x796c52` | **CBRANCH** | `` | `(ram, 0x796c55, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 960 | `0x796c52` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 961 | `0x796c52` | **INT_ADD** | `(unique, 0x100007d5, 4)` | `(unique, 0x100007d1, 4), (const, 0x2, 4)` | Integer addition |
| 962 | `0x796c52` | **LOAD** | `(unique, 0x16200, 2)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 963 | `0x796c52` | **LOAD** | `(unique, 0x10000615, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 964 | `0x796c52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x13b00, 2), (unique, 0x16200, 2)` | Integer equality comparison (==) |
| 965 | `0x796c52` | **CBRANCH** | `` | `(ram, 0x796c52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 966 | `0x796c52` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 967 | `0x796c52` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000649, 4), (unique, 0x1000064d, 4)` | SSA phi-node: merge values from multiple contro... |
| 968 | `0x796c52` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000669, 4), (unique, 0x1000066d, 4)` | SSA phi-node: merge values from multiple contro... |
| 969 | `0x796c52` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 970 | `0x796c52` | **PTRADD** | `(unique, 0x15e00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 971 | `0x796c52` | **SUBPIECE** | `(unique, 0x13b00, 2)` | `(unique, 0x10000615, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 972 | `0x796c52` | **COPY** | `(unique, 0x1000064d, 4)` | `(unique, 0x13700, 4)` | Direct copy/assignment of a value |
| 973 | `0x796c52` | **COPY** | `(unique, 0x1000066d, 4)` | `(unique, 0x15e00, 4)` | Direct copy/assignment of a value |
| 974 | `0x796c52` | **CAST** | `(unique, 0x100007d1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 975 | `0x796c52` | **CAST** | `(unique, 0x13700, 4)` | `(unique, 0x100007d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 976 | `0x796c55` | **CBRANCH** | `` | `(ram, 0x796dce, 1), (unique, 0x100005fe, 1)` | Conditional branch based on boolean condition |
| 977 | `0x796c55` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x796c55` | **BOOL_NEGATE** | `(unique, 0x100005fe, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 979 | `0x796c5b` | **INT_ADD** | `(unique, 0x100007dd, 4)` | `(unique, 0x100007d9, 4), (const, 0x6, 4)` | Integer addition |
| 980 | `0x796c5b` | **CAST** | `(unique, 0x100007d9, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 981 | `0x796c5b` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x100007dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 982 | `0x796c5e` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 983 | `0x796c60` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer subtraction |
| | | | | | |
| 984 | `0x796c64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 985 | `0x796c64` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 986 | `0x796c64` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 987 | `0x796c64` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0xfffffffffffffedc, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 988 | `0x796c67` | **CBRANCH** | `` | `(ram, 0x796ca8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 989 | `0x796c69` | **LOAD** | `(unique, 0x10000619, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 990 | `0x796c69` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000619, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 991 | `0x796c6d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17000, 1), (const, 0x31, 1)` | Signed integer less-than (<) |
| 992 | `0x796c6d` | **CBRANCH** | `` | `(ram, 0x796dce, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 993 | `0x796c75` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x34, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 994 | `0x796c75` | **CBRANCH** | `` | `(ram, 0x796dce, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 995 | `0x796c7b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 996 | `0x796c7f` | **CBRANCH** | `` | `(ram, 0x796dca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 997 | `0x796c87` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x24, 4)` | Direct function call |
| 998 | `0x796c87` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x796c87` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x796c87` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x796c87` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x796c87` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1003 | `0x796c8c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1004 | `0x796c8f` | **CBRANCH** | `` | `(ram, 0x796d0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1005 | `0x796c91` | **LOAD** | `(unique, 0x1000061d, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 1006 | `0x796c91` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1007 | `0x796c91` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000061d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1008 | `0x796c96` | **INT_ADD** | `(stack, 0xfffffffffffffed8, 4)` | `(register, 0x4, 4), (const, 0xffffffd0, 4)` | Integer addition |
| | | | | | |
| 1009 | `0x796c9a` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1010 | `0x796c9d` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1011 | `0x796c9f` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1012 | `0x796c9f` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1013 | `0x796c9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1014 | `0x796c9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1015 | `0x796c9f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1016 | `0x796c9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1017 | `0x796c9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1018 | `0x796c9f` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1019 | `0x796ca1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78283c, 8), (stack, 0xfffffffffffffecc, 4), (regi...` | Direct function call |
| 1020 | `0x796ca1` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x796ca1` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x796ca1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x796ca1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x796ca1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1025 | `0x796ca6` | **BRANCH** | `` | `(ram, 0x796d0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 1026 | `0x796ca8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1027 | `0x796cab` | **CBRANCH** | `` | `(ram, 0x796dce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1028 | `0x796cb1` | **LOAD** | `(unique, 0x10000621, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 1029 | `0x796cb1` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000621, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1030 | `0x796cb5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17000, 1), (const, 0x31, 1)` | Signed integer less-than (<) |
| 1031 | `0x796cb5` | **CBRANCH** | `` | `(ram, 0x796dce, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1032 | `0x796cbd` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x34, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 1033 | `0x796cbd` | **CBRANCH** | `` | `(ram, 0x796dce, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1034 | `0x796cc3` | **INT_ADD** | `(unique, 0x100007e5, 4)` | `(unique, 0x100007e1, 4), (const, 0x1, 4)` | Integer addition |
| 1035 | `0x796cc3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1036 | `0x796cc3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x78, 1)` | Integer inequality comparison (!=) |
| 1037 | `0x796cc3` | **CAST** | `(unique, 0x100007e1, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 1038 | `0x796cc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1039 | `0x796cc7` | **CBRANCH** | `` | `(ram, 0x796dce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1040 | `0x796ccd` | **INT_ADD** | `(unique, 0x100007ed, 4)` | `(unique, 0x100007e9, 4), (const, 0x2, 4)` | Integer addition |
| 1041 | `0x796ccd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1042 | `0x796ccd` | **CAST** | `(unique, 0x100007e9, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 1043 | `0x796ccd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1044 | `0x796cd2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17000, 1), (const, 0x31, 1)` | Signed integer less-than (<) |
| 1045 | `0x796cd2` | **CBRANCH** | `` | `(ram, 0x796dce, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1046 | `0x796cda` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x34, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 1047 | `0x796cda` | **CBRANCH** | `` | `(ram, 0x796dce, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1048 | `0x796ce0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1049 | `0x796ce4` | **CBRANCH** | `` | `(ram, 0x796dca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1050 | `0x796cec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x24, 4)` | Direct function call |
| 1051 | `0x796cec` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x796cec` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x796cec` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x796cec` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x796cec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1056 | `0x796cf1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1057 | `0x796cf4` | **CBRANCH** | `` | `(ram, 0x796d0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1058 | `0x796cf6` | **INT_ADD** | `(unique, 0x100007f5, 4)` | `(unique, 0x100007f1, 4), (const, 0x2, 4)` | Integer addition |
| 1059 | `0x796cf6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1060 | `0x796cf6` | **CAST** | `(unique, 0x100007f1, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 1061 | `0x796cf6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1062 | `0x796d00` | **LOAD** | `(unique, 0x10000625, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 1063 | `0x796d00` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1064 | `0x796d00` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000625, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1065 | `0x796d03` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffd0, 4)` | Integer addition |
| | | | | | |
| 1066 | `0x796d08` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1067 | `0x796d0a` | **BRANCH** | `` | `(ram, 0x796c9f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1068 | `0x796d0c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1069 | `0x796d0c` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1070 | `0x796d0e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1071 | `0x796d0e` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1072 | `0x796d11` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 1073 | `0x796d13` | **BRANCH** | `` | `(ram, 0x796aa7, 1)` | Unconditional jump to target address |
| | | | | | |
| 1074 | `0x796d18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1075 | `0x796d1c` | **CBRANCH** | `` | `(ram, 0x796dce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1076 | `0x796d25` | **INT_ADD** | `(unique, 0x10000761, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 1077 | `0x796d25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1078 | `0x796d25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000761, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1079 | `0x796d2a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x859e24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1080 | `0x796d2f` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1081 | `0x796d30` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1082 | `0x796d30` | **COPY** | `(unique, 0x10000661, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 1083 | `0x796d30` | **COPY** | `(unique, 0x10000681, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1084 | `0x796d32` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1085 | `0x796d32` | **CBRANCH** | `` | `(ram, 0x796d34, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1086 | `0x796d32` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1087 | `0x796d32` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1088 | `0x796d32` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1089 | `0x796d32` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1090 | `0x796d32` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1091 | `0x796d32` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1092 | `0x796d32` | **CBRANCH** | `` | `(ram, 0x796d32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1093 | `0x796d32` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1094 | `0x796d32` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000661, 4), (unique, 0x10000665, 4)` | SSA phi-node: merge values from multiple contro... |
| 1095 | `0x796d32` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000681, 4), (unique, 0x10000685, 4)` | SSA phi-node: merge values from multiple contro... |
| 1096 | `0x796d32` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1097 | `0x796d32` | **COPY** | `(unique, 0x10000665, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1098 | `0x796d32` | **COPY** | `(unique, 0x10000685, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1099 | `0x796d34` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 1100 | `0x796d34` | **CBRANCH** | `` | `(ram, 0x796dce, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| 1101 | `0x796d34` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1102 | `0x796d3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1103 | `0x796d3f` | **CBRANCH** | `` | `(ram, 0x796dca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1104 | `0x796d47` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x3c, 4)` | Direct function call |
| 1105 | `0x796d47` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x796d47` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x796d47` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x796d47` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x796d47` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1110 | `0x796d4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1111 | `0x796d4f` | **CBRANCH** | `` | `(ram, 0x796d5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1112 | `0x796d53` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x782b9f, 8)` | Direct function call |
| 1113 | `0x796d53` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x796d53` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x796d53` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x796d53` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x796d53` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1118 | `0x796d5a` | **BRANCH** | `` | `(ram, 0x796d5e, 1)` | Unconditional jump to target address |
| | | | | | |
| 1119 | `0x796d5c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1120 | `0x796d5e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1121 | `0x796d5e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1122 | `0x796d5e` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1123 | `0x796d5e` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1124 | `0x796d5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1125 | `0x796d5e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1126 | `0x796d5e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1127 | `0x796d60` | **CBRANCH** | `` | `(ram, 0x796dc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1128 | `0x796d62` | **INT_ADD** | `(unique, 0x10000765, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 1129 | `0x796d62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1130 | `0x796d62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000765, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1131 | `0x796d6b` | **INT_ADD** | `(unique, 0x10000769, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 1132 | `0x796d6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 1133 | `0x796d6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000769, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1134 | `0x796d6e` | **INT_ADD** | `(unique, 0x1000076d, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 1135 | `0x796d6e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x202, 4)` | Store value to memory address |
| 1136 | `0x796d6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000076d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1137 | `0x796d75` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x24, 4)` | Direct function call |
| 1138 | `0x796d75` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x796d75` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x796d75` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x796d75` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x796d75` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1143 | `0x796d7a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1144 | `0x796d7d` | **CBRANCH** | `` | `(ram, 0x796d93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1145 | `0x796d8c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78283c, 8), (const, 0x3, 4), (const, 0xd, 4), (co...` | Direct function call |
| 1146 | `0x796d8c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x796d8c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x796d8c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x796d8c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x796d8c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1151 | `0x796d91` | **BRANCH** | `` | `(ram, 0x796d95, 1)` | Unconditional jump to target address |
| | | | | | |
| 1152 | `0x796d93` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1153 | `0x796d95` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1154 | `0x796d95` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1155 | `0x796d95` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1156 | `0x796d95` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1157 | `0x796d95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1158 | `0x796d95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1159 | `0x796d95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1160 | `0x796d97` | **INT_ADD** | `(unique, 0x10000771, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer addition |
| 1161 | `0x796d97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 1162 | `0x796d97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000771, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1163 | `0x796d9a` | **CBRANCH** | `` | `(ram, 0x796dc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1164 | `0x796d9e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x40, 4)` | Direct function call |
| 1165 | `0x796d9e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x796d9e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x796d9e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x796d9e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x796d9e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1170 | `0x796da3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1171 | `0x796da6` | **CBRANCH** | `` | `(ram, 0x796db8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1172 | `0x796db1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7832fe, 8), (const, 0x5, 4), (const, 0x0, 4), (st...` | Direct function call |
| 1173 | `0x796db1` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x796db1` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x796db1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x796db1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x796db1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1178 | `0x796db6` | **BRANCH** | `` | `(ram, 0x796dba, 1)` | Unconditional jump to target address |
| | | | | | |
| 1179 | `0x796db8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1180 | `0x796dba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1181 | `0x796dba` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1182 | `0x796dbc` | **INT_ADD** | `(unique, 0x10000775, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 1183 | `0x796dbc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 1184 | `0x796dbc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000775, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1185 | `0x796dbf` | **CBRANCH** | `` | `(ram, 0x796dc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1186 | `0x796dc1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1187 | `0x796dc6` | **BRANCH** | `` | `(ram, 0x796df3, 1)` | Unconditional jump to target address |
| | | | | | |
| 1188 | `0x796dc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000062d, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 1189 | `0x796dca` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1190 | `0x796dcc` | **BRANCH** | `` | `(ram, 0x796df3, 1)` | Unconditional jump to target address |
| | | | | | |
| 1191 | `0x796dce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000055a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1192 | `0x796dce` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1193 | `0x796dce` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1194 | `0x796dce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1195 | `0x796dce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1196 | `0x796dce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1197 | `0x796dce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1198 | `0x796dce` | **INT_AND** | `(unique, 0x1000055a, 4)` | `(stack, 0x18, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1199 | `0x796dd2` | **CBRANCH** | `` | `(ram, 0x796df0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1200 | `0x796dd7` | **INT_ADD** | `(unique, 0x100007f9, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 1201 | `0x796dd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1202 | `0x796dd7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1203 | `0x796de8` | **CALL** | `` | `(ram, 0x7921dc, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| 1204 | `0x796de8` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x796de8` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x796de8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x796de8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x796de8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x796de8` | **COPY** | `(unique, 0x10000577, 4)` | `(const, 0x87ed24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1210 | `0x796df3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1211 | `0x796df3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 1212 | `0x796df3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1213 | `0x796df7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1214 | `0x796df7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1215 | `0x796df7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |