_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 682 | `0x63fe61` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 683 | `0x63fe61` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x63fe61` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 685 | `0x63fe64` | **CBRANCH** | `` | `(ram, 0x63fe6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 686 | `0x63fe69` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6600, 4)` | Direct function call |
| 687 | `0x63fe69` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x63fe69` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x63fe69` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x63fe69` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x63fe69` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x63fe69` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 693 | `0x63fe6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 694 | `0x63fe6e` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x63fe6e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x63fe6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x63fe6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x63fe6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x63fe6e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 700 | `0x63fe71` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 701 | `0x63fe73` | **CBRANCH** | `` | `(ram, 0x63ff27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 702 | `0x63fe79` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 703 | `0x63fe79` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x63fe79` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x63fe79` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x63fe79` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x63fe79` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x63fe79` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 709 | `0x63fe7e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 710 | `0x63fe80` | **CBRANCH** | `` | `(ram, 0x63ff27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 711 | `0x63fe86` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a8a0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 712 | `0x63fe8d` | **CBRANCH** | `` | `(ram, 0x63ff27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 713 | `0x63fe9b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63e040, 8), (const, 0x516, 4), (stack, 0x4, 4)` | Direct function call |
| 714 | `0x63fe9b` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x63fe9b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x63fe9b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x63fe9b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x63fe9b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x63fe9b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 720 | `0x63fea0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 721 | `0x63fea6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7e80, 8), (unique, 0x17200, 4)` | Direct function call |
| 722 | `0x63fea6` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x63fea6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x63fea6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x63fea6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x63fea6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x63fea6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 728 | `0x63feb0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 729 | `0x63feb2` | **CBRANCH** | `` | `(ram, 0x63ff20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 730 | `0x63feb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 731 | `0x63febb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f69c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 732 | `0x63febb` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x63febb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x63febb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x63febb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x63febb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x63febb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 738 | `0x63fec0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 739 | `0x63fec2` | **CBRANCH** | `` | `(ram, 0x63ff20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 740 | `0x63fec6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b5620, 8), (const, 0xc, 4)` | Direct function call |
| 741 | `0x63fec6` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x63fec6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x63fec6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x63fec6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x63fec6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x63fec6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 747 | `0x63fed2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 748 | `0x63fed4` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 749 | `0x63fedc` | **CBRANCH** | `` | `(ram, 0x63fee7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 750 | `0x63fee0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63a110, 8)` | Direct function call |
| 751 | `0x63fee0` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x63fee0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x63fee0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x63fee0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x63fee0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x63fee0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 757 | `0x63fee5` | **BRANCH** | `` | `(ram, 0x63fee9, 1)` | Unconditional jump to target address |
| | | | | | |
| 758 | `0x63fee7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 759 | `0x63fee9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x63fee9` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x63fee9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x63fee9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x63fee9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x63fee9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 765 | `0x63feea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 766 | `0x63fef5` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 767 | `0x63fef9` | **CALL** | `` | `(ram, 0x4adfd0, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 768 | `0x63fef9` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x63fef9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x63fef9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x63fef9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x63fef9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x63fef9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 774 | `0x63fefe` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 775 | `0x63ff06` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 776 | `0x63ff0e` | **CALL** | `` | `(ram, 0x5f7470, 8), (unique, 0x7600, 4)` | Direct function call |
| 777 | `0x63ff0e` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x63ff0e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x63ff0e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x63ff0e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x63ff0e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x63ff0e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 783 | `0x63ff17` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 784 | `0x63ff1b` | **CALL** | `` | `(ram, 0x4ae070, 8)` | Direct function call |
| 785 | `0x63ff1b` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x63ff1b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x63ff1b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x63ff1b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x63ff1b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x63ff1b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 791 | `0x63ff20` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 792 | `0x63ff20` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x63ff20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 794 | `0x63ff27` | **INT_ADD** | `(unique, 0x100005fb, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 795 | `0x63ff27` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 796 | `0x63ff27` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 797 | `0x63ff27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 798 | `0x63ff27` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x63ff27` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x63ff27` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x63ff27` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x63ff27` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x63ff27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 804 | `0x63ff30` | **CBRANCH** | `` | `(ram, 0x63ff3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 805 | `0x63ff32` | **INT_ADD** | `(unique, 0x100005ff, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 806 | `0x63ff32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 807 | `0x63ff32` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| 808 | `0x63ff32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 809 | `0x63ff35` | **CBRANCH** | `` | `(ram, 0x63ff3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 810 | `0x63ff38` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x327, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 811 | `0x63ff3d` | **BRANCH** | `` | `(ram, 0x63ff45, 1)` | Unconditional jump to target address |
| | | | | | |
| 812 | `0x63ff40` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x334, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 813 | `0x63ff45` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 814 | `0x63ff47` | **CALL** | `` | `(ram, 0x63e040, 8), (stack, 0xffffffffffffff90, 4), (stac...` | Direct function call |
| 815 | `0x63ff47` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x63ff47` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x63ff47` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x63ff47` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x63ff47` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 820 | `0x63ff50` | **INT_ADD** | `(unique, 0x10000603, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 821 | `0x63ff50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 822 | `0x63ff50` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer inequality comparison (!=) |
| 823 | `0x63ff50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000603, 4)` | Type cast without changing bit representation |
| | | | | | |
| 824 | `0x63ff53` | **CBRANCH** | `` | `(ram, 0x63ff67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 825 | `0x63ff55` | **INT_ADD** | `(unique, 0x10000607, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 826 | `0x63ff55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 827 | `0x63ff55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000607, 4)` | Type cast without changing bit representation |
| | | | | | |
| 828 | `0x63ff58` | **INT_ADD** | `(unique, 0x1000060b, 4)` | `(unique, 0x17200, 4), (const, 0x464, 4)` | Integer addition |
| 829 | `0x63ff58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 830 | `0x63ff58` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000060b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 831 | `0x63ff5e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 832 | `0x63ff60` | **COPY** | `(register, 0xc, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 833 | `0x63ff65` | **CBRANCH** | `` | `(ram, 0x63ff6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 834 | `0x63ff67` | **COPY** | `(register, 0xc, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 835 | `0x63ff6c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 836 | `0x63ff6e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x2c, 4)` | Direct function call |
| 837 | `0x63ff6e` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x63ff6e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x63ff6e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x63ff6e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x63ff6e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 842 | `0x63ff7a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 843 | `0x63ff7c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 844 | `0x63ff84` | **CBRANCH** | `` | `(ram, 0x63ff9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 845 | `0x63ff86` | **INT_ADD** | `(unique, 0x1000060f, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 846 | `0x63ff86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 847 | `0x63ff86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 848 | `0x63ff89` | **INT_ADD** | `(unique, 0x10000613, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 849 | `0x63ff89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 850 | `0x63ff89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000613, 4)` | Type cast without changing bit representation |
| | | | | | |
| 851 | `0x63ff94` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x648b90, 8), (unique, 0x17200, 4), (register, 0xc,...` | Direct function call |
| 852 | `0x63ff94` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x63ff94` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x63ff94` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x63ff94` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x63ff94` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 857 | `0x63ff99` | **BRANCH** | `` | `(ram, 0x63ff9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 858 | `0x63ff9b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 859 | `0x63ff9d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 860 | `0x63ff9d` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 861 | `0x63ff9d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 862 | `0x63ff9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 863 | `0x63ff9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 864 | `0x63ffa9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 865 | `0x63ffb1` | **CALL** | `` | `(ram, 0x600e20, 8), (register, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 866 | `0x63ffb1` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x63ffb1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x63ffb1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x63ffb1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x63ffb1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 871 | `0x63ffb6` | **INT_ADD** | `(unique, 0x10000617, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 872 | `0x63ffb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 873 | `0x63ffb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000617, 4)` | Type cast without changing bit representation |
| | | | | | |
| 874 | `0x63ffb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 875 | `0x63ffbc` | **INT_ADD** | `(unique, 0x1000061b, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 876 | `0x63ffbc` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 877 | `0x63ffbc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 878 | `0x63ffbc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000061b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 879 | `0x63ffc2` | **CBRANCH** | `` | `(ram, 0x64013b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 880 | `0x63ffc8` | **INT_ADD** | `(unique, 0x1000061f, 4)` | `(unique, 0x17200, 4), (const, 0x464, 4)` | Integer addition |
| 881 | `0x63ffc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 882 | `0x63ffc8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000061f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 883 | `0x63ffce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 884 | `0x63ffd0` | **CBRANCH** | `` | `(ram, 0x64013b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 885 | `0x63ffd8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x2c, 4)` | Direct function call |
| 886 | `0x63ffd8` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x63ffd8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x63ffd8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x63ffd8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x63ffd8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 891 | `0x63ffe4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 892 | `0x63ffe6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 893 | `0x63ffee` | **CBRANCH** | `` | `(ram, 0x64000c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 894 | `0x63fff0` | **INT_ADD** | `(unique, 0x10000623, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 895 | `0x63fff0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 896 | `0x63fff0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000623, 4)` | Type cast without changing bit representation |
| | | | | | |
| 897 | `0x63fff3` | **INT_ADD** | `(unique, 0x10000627, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 898 | `0x63fff3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 899 | `0x63fff3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000627, 4)` | Type cast without changing bit representation |
| | | | | | |
| 900 | `0x63fff9` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xc8, 4)` | Integer addition |
| | | | | | |
| 901 | `0x640005` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x648b90, 8), (unique, 0x17200, 4), (const, 0xb, 4)...` | Direct function call |
| 902 | `0x640005` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x640005` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x640005` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x640005` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x640005` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 907 | `0x64000a` | **BRANCH** | `` | `(ram, 0x64000e, 1)` | Unconditional jump to target address |
| | | | | | |
| 908 | `0x64000c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 909 | `0x64000e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 910 | `0x64000e` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 911 | `0x64000e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 912 | `0x64000e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 913 | `0x64000e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 914 | `0x640020` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 915 | `0x640028` | **CALL** | `` | `(ram, 0x600e20, 8), (register, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 916 | `0x640028` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x640028` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x640028` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x640028` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x640028` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 921 | `0x64002d` | **INT_ADD** | `(unique, 0x1000062b, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 922 | `0x64002d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 923 | `0x64002d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 924 | `0x640030` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 925 | `0x640033` | **INT_ADD** | `(unique, 0x1000062f, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 926 | `0x640033` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 927 | `0x640033` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 928 | `0x640033` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000062f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 929 | `0x640039` | **CBRANCH** | `` | `(ram, 0x64013b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 930 | `0x640040` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7e80, 8), (unique, 0x17200, 4)` | Direct function call |
| 931 | `0x640040` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x640040` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x640040` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x640040` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x640040` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 936 | `0x64004a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 937 | `0x64004c` | **CBRANCH** | `` | `(ram, 0x64013b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 938 | `0x640052` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 939 | `0x640059` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f69c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 940 | `0x640059` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x640059` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x640059` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x640059` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x640059` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 945 | `0x64005e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 946 | `0x640060` | **CBRANCH** | `` | `(ram, 0x64013b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 947 | `0x640068` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b5620, 8), (const, 0x14, 4)` | Direct function call |
| 948 | `0x640068` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x640068` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x640068` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x640068` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x640068` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 953 | `0x640074` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 954 | `0x640076` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 955 | `0x64007e` | **CBRANCH** | `` | `(ram, 0x640089, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 956 | `0x640082` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b8300, 8)` | Direct function call |
| 957 | `0x640082` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x640082` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x640082` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x640082` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x640082` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 962 | `0x640087` | **BRANCH** | `` | `(ram, 0x64008b, 1)` | Unconditional jump to target address |
| | | | | | |
| 963 | `0x640089` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 964 | `0x64008b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 965 | `0x64008b` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 966 | `0x64008b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 967 | `0x64008b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 968 | `0x64008b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 969 | `0x64008c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 970 | `0x640094` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 971 | `0x64009c` | **CALL** | `` | `(ram, 0x4adfd0, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 972 | `0x64009c` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x64009c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x64009c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x64009c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x64009c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 977 | `0x6400a1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 978 | `0x6400a9` | **BRANCH** | `` | `(ram, 0x63fc0b, 1)` | Unconditional jump to target address |
| | | | | | |
| 979 | `0x6400ae` | **INT_ADD** | `(unique, 0x10000633, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 980 | `0x6400ae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 981 | `0x6400ae` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 982 | `0x6400ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 983 | `0x6400ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000633, 4)` | Type cast without changing bit representation |
| | | | | | |
| 984 | `0x6400b2` | **CBRANCH** | `` | `(ram, 0x6400bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 985 | `0x6400b5` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 986 | `0x6400ba` | **BRANCH** | `` | `(ram, 0x640130, 1)` | Unconditional jump to target address |
| | | | | | |
| 987 | `0x6400bc` | **INT_ADD** | `(unique, 0x10000637, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 988 | `0x6400bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 989 | `0x6400bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000637, 4)` | Type cast without changing bit representation |
| | | | | | |
| 990 | `0x6400bf` | **INT_ADD** | `(unique, 0x1000063b, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 991 | `0x6400bf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 992 | `0x6400bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 993 | `0x6400c2` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 994 | `0x6400c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x20, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 995 | `0x6400c8` | **CBRANCH** | `` | `(ram, 0x64012a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 996 | `0x6400ca` | **INT_ADD** | `(unique, 0x1000063f, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 997 | `0x6400ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 998 | `0x6400ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 999 | `0x6400ca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000063f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1000 | `0x6400d0` | **CBRANCH** | `` | `(ram, 0x64012a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1001 | `0x6400d2` | **INT_ADD** | `(unique, 0x10000643, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1002 | `0x6400d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1003 | `0x6400d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000643, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1004 | `0x6400d5` | **INT_ADD** | `(unique, 0x10000647, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1005 | `0x6400d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1006 | `0x6400d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000647, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1007 | `0x6400d8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| | | | | | |
| 1008 | `0x6400e3` | **CBRANCH** | `` | `(ram, 0x640122, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1009 | `0x6400e5` | **INT_ADD** | `(unique, 0x1000064b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1010 | `0x6400e5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1011 | `0x6400e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1012 | `0x6400f0` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0xbf000000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 1013 | `0x6400f3` | **CBRANCH** | `` | `(ram, 0x640122, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1014 | `0x6400f5` | **INT_ADD** | `(unique, 0x1000064f, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 1015 | `0x6400f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1016 | `0x6400f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1017 | `0x640100` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 1018 | `0x640103` | **CBRANCH** | `` | `(ram, 0x640122, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1019 | `0x64010d` | **CALL** | `` | `(ram, 0x63e040, 8), (const, 0x327, 4), (stack, 0x4, 4)` | Direct function call |
| 1020 | `0x64010d` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x9e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x64010d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x64010d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x64010d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x64010d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1025 | `0x640116` | **INT_ADD** | `(unique, 0x10000653, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1026 | `0x640116` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1027 | `0x640116` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000653, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1028 | `0x640119` | **INT_ADD** | `(unique, 0x10000657, 4)` | `(unique, 0x17200, 4), (const, 0x614, 4)` | Integer addition |
| 1029 | `0x640119` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1030 | `0x640119` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x8, 1)` | Bitwise OR |
| 1031 | `0x640119` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 1032 | `0x640119` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x640119` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x640119` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000657, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1035 | `0x640120` | **BRANCH** | `` | `(ram, 0x64013b, 1)` | Unconditional jump to target address |
| | | | | | |
| 1036 | `0x640123` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x324, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1037 | `0x640128` | **BRANCH** | `` | `(ram, 0x640130, 1)` | Unconditional jump to target address |
| | | | | | |
| 1038 | `0x64012a` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1039 | `0x64012a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1040 | `0x64012a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1041 | `0x64012a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1042 | `0x64012a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1043 | `0x64012b` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x327, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1044 | `0x640132` | **CALL** | `` | `(ram, 0x63e040, 8), (stack, 0xffffffffffffff90, 4), (stac...` | Direct function call |
| 1045 | `0x640132` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x640132` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1047 | `0x640132` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x640132` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1049 | `0x640132` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1050 | `0x640132` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x640132` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1052 | `0x640132` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x640132` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1054 | `0x640132` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 1055 | `0x640132` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1056 | `0x64013b` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1057 | `0x64013b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1058 | `0x64013b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1059 | `0x64013b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1060 | `0x64013b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1061 | `0x640140` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x401d78, 8)` | Direct function call |
| 1062 | `0x640140` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 1063 | `0x640140` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x640140` | **COPY** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4)` | Direct copy/assignment of a value |
| 1065 | `0x640140` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x640140` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1067 | `0x640140` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x640140` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x640140` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1070 | `0x6402d8` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1071 | `0x6402e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1072 | `0x6402e2` | **COPY** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4)` | Direct copy/assignment of a value |
| 1073 | `0x6402e2` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |