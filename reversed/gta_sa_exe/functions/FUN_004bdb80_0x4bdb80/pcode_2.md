_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 706 | `0x4be16c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 707 | `0x4be178` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 708 | `0x4be183` | **BRANCH** | `` | `(ram, 0x4be2ed, 1)` | Unconditional jump to target address |
| | | | | | |
| 709 | `0x4be188` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 710 | `0x4be18b` | **CBRANCH** | `` | `(ram, 0x4be4b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 711 | `0x4be197` | **CBRANCH** | `` | `(ram, 0x4be29c, 1), (unique, 0x100008f0, 1)` | Conditional branch based on boolean condition |
| 712 | `0x4be197` | **BOOL_NEGATE** | `(unique, 0x100008f0, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 713 | `0x4be1a5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x61a360, 8), (stack, 0xc, 4)` | Direct function call |
| 714 | `0x4be1a5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x4be1a5` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x4be1a5` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x4be1a5` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x4be1a5` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x4be1a5` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x4be1a5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x4be1a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x4be1a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x4be1a5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 724 | `0x4be1b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 725 | `0x4be1b2` | **CBRANCH** | `` | `(ram, 0x4be229, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 726 | `0x4be1b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 727 | `0x4be1b8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 728 | `0x4be1c0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 729 | `0x4be1c6` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 730 | `0x4be1d1` | **CALL** | `` | `(ram, 0x5f6110, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 731 | `0x4be1d1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x4be1d1` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x4be1d1` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x4be1d1` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x4be1d1` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x4be1d1` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x4be1d1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x4be1d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x4be1d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x4be1d1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 741 | `0x4be1d8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x3c, 4)` | Direct function call |
| 742 | `0x4be1d8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x4be1d8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x4be1d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x4be1d8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x4be1d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x4be1d8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x4be1d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x4be1d8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x4be1d8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x4be1d8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 752 | `0x4be1e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 753 | `0x4be1e6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 754 | `0x4be1f1` | **CBRANCH** | `` | `(ram, 0x4be21c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 755 | `0x4be209` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 756 | `0x4be215` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x671510, 8), (const, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 757 | `0x4be215` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x4be215` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x4be215` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x4be215` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x4be215` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x4be215` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x4be215` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x4be215` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x4be215` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x4be215` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 767 | `0x4be21a` | **BRANCH** | `` | `(ram, 0x4be21e, 1)` | Unconditional jump to target address |
| | | | | | |
| 768 | `0x4be21c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 769 | `0x4be21e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 770 | `0x4be21e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x4be21e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x4be21e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x4be21e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x4be21e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x4be21e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x4be21e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x4be21e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x4be21e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x4be21e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 780 | `0x4be229` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 781 | `0x4be229` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x4be229` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x4be229` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x4be229` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x4be229` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x4be229` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x4be229` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x4be229` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x4be229` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x4be229` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x4be229` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 792 | `0x4be250` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x10000879, 4), (unique, 0x1...` | Direct function call |
| 793 | `0x4be250` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x4be250` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x4be250` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x4be250` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x4be250` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x4be250` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x4be250` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x4be250` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x4be250` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x4be250` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x4be250` | **COPY** | `(unique, 0x10000879, 4)` | `(const, 0x85ba54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 804 | `0x4be257` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 805 | `0x4be257` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x4be257` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x4be257` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x4be257` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x4be257` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x4be257` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x4be257` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x4be257` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x4be257` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x4be257` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 815 | `0x4be263` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 816 | `0x4be265` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 817 | `0x4be270` | **CBRANCH** | `` | `(ram, 0x4be28b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 818 | `0x4be277` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48e360, 8), (const, 0x1c, 4), (const, 0xffffffff, 4)` | Direct function call |
| 819 | `0x4be277` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x4be277` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x4be277` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x4be277` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x4be277` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x4be277` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x4be277` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x4be277` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x4be277` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x4be277` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 829 | `0x4be27c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 830 | `0x4be283` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 831 | `0x4be283` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x4be283` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 833 | `0x4be286` | **BRANCH** | `` | `(ram, 0x4be78a, 1)` | Unconditional jump to target address |
| | | | | | |
| 834 | `0x4be28d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 835 | `0x4be294` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 836 | `0x4be294` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8c9, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x4be294` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 838 | `0x4be297` | **BRANCH** | `` | `(ram, 0x4be78a, 1)` | Unconditional jump to target address |
| | | | | | |
| 839 | `0x4be2a2` | **CBRANCH** | `` | `(ram, 0x4be78a, 1), (unique, 0x100008f1, 1)` | Conditional branch based on boolean condition |
| 840 | `0x4be2a2` | **BOOL_NEGATE** | `(unique, 0x100008f1, 1)` | `(unique, 0x49a00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 841 | `0x4be2a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 842 | `0x4be2cf` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x1000087d, 4), (unique, 0x1...` | Direct function call |
| 843 | `0x4be2cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x907, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x4be2cf` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x907, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x4be2cf` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x907, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x4be2cf` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x907, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x4be2cf` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x907, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x4be2cf` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x907, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x4be2cf` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x907, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x4be2cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x907, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x4be2cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x907, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x4be2cf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x907, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x4be2cf` | **COPY** | `(unique, 0x1000087d, 4)` | `(const, 0x85ba54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 854 | `0x4be2d6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 855 | `0x4be2d6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x4be2d6` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x4be2d6` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x4be2d6` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x4be2d6` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x4be2d6` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x4be2d6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x4be2d6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x4be2d6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x4be2d6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 865 | `0x4be2e2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 866 | `0x4be2ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 867 | `0x4be2ed` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 868 | `0x4be2ed` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 869 | `0x4be2ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 870 | `0x4be2ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 871 | `0x4be2ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 872 | `0x4be2ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 873 | `0x4be2ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 874 | `0x4be2ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 875 | `0x4be2ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 876 | `0x4be2ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 877 | `0x4be2ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 878 | `0x4be2ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 879 | `0x4be2ef` | **CBRANCH** | `` | `(ram, 0x4be129, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 880 | `0x4be2fb` | **CALL** | `` | `(ram, 0x48e360, 8), (const, 0x1c, 4), (const, 0xffffffff, 4)` | Direct function call |
| 881 | `0x4be2fb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x4be2fb` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x4be2fb` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x4be2fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x4be2fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x4be2fb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 887 | `0x4be306` | **CALL** | `` | `(ram, 0x40235e, 8)` | Direct function call |
| 888 | `0x4be306` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 889 | `0x4be306` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x4be306` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 891 | `0x4be306` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x4be306` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x4be306` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x4be306` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x4be306` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 896 | `0x4be313` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 897 | `0x4be316` | **CBRANCH** | `` | `(ram, 0x4be31d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 898 | `0x4be318` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 899 | `0x4be31b` | **CBRANCH** | `` | `(ram, 0x4be32f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 900 | `0x4be31d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x6, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 901 | `0x4be320` | **CBRANCH** | `` | `(ram, 0x4be58d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 902 | `0x4be326` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 903 | `0x4be329` | **CBRANCH** | `` | `(ram, 0x4be58d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 904 | `0x4be32f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 905 | `0x4be332` | **CBRANCH** | `` | `(ram, 0x4be33c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 906 | `0x4be334` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff28, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 907 | `0x4be336` | **CBRANCH** | `` | `(ram, 0x4be4b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 908 | `0x4be33c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 909 | `0x4be33f` | **CBRANCH** | `` | `(ram, 0x4be34f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 910 | `0x4be341` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x6, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 911 | `0x4be344` | **CBRANCH** | `` | `(ram, 0x4be34f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 912 | `0x4be346` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 913 | `0x4be349` | **CBRANCH** | `` | `(ram, 0x4be4b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 914 | `0x4be353` | **BOOL_NEGATE** | `(register, 0x206, 1)` | `(unique, 0x49a00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 915 | `0x4be355` | **CBRANCH** | `` | `(ram, 0x4be4b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 916 | `0x4be35b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x6, 2)` | Integer equality comparison (==) |
| | | | | | |
| 917 | `0x4be35e` | **CBRANCH** | `` | `(ram, 0x4be365, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 918 | `0x4be360` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| | | | | | |
| 919 | `0x4be363` | **CBRANCH** | `` | `(ram, 0x4be3a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 920 | `0x4be365` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 921 | `0x4be367` | **INT_ADD** | `(unique, 0x1000093e, 4)` | `(unique, 0x17200, 4), (const, 0x59c, 4)` | Integer addition |
| 922 | `0x4be367` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 923 | `0x4be367` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000093e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 924 | `0x4be36d` | **INT_ADD** | `(unique, 0x10000942, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 925 | `0x4be36d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 926 | `0x4be36d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000942, 4)` | Type cast without changing bit representation |
| | | | | | |
| 927 | `0x4be378` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x3fc00000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 928 | `0x4be37b` | **CBRANCH** | `` | `(ram, 0x4be3cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 929 | `0x4be37d` | **INT_ADD** | `(unique, 0x10000946, 4)` | `(unique, 0x17200, 4), (const, 0x59c, 4)` | Integer addition |
| 930 | `0x4be37d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 931 | `0x4be37d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000946, 4)` | Type cast without changing bit representation |
| | | | | | |
| 932 | `0x4be383` | **INT_ADD** | `(unique, 0x1000094a, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 933 | `0x4be383` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 934 | `0x4be383` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000094a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 935 | `0x4be38e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x3fc00000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 936 | `0x4be391` | **CBRANCH** | `` | `(ram, 0x4be3cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 937 | `0x4be393` | **INT_ADD** | `(unique, 0x10000952, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 938 | `0x4be393` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 939 | `0x4be393` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000952, 4)` | Type cast without changing bit representation |
| | | | | | |
| 940 | `0x4be396` | **INT_ADD** | `(unique, 0x10000956, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 941 | `0x4be396` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 942 | `0x4be396` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000956, 4)` | Type cast without changing bit representation |
| | | | | | |
| 943 | `0x4be39b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 944 | `0x4be39e` | **CBRANCH** | `` | `(ram, 0x4be3dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 945 | `0x4be3a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 946 | `0x4be3a2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb58, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x4be3a2` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xb58, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x4be3a2` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb58, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x4be3a2` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb58, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x4be3a2` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb58, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x4be3a2` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xb58, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x4be3a2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb58, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x4be3a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb58, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x4be3a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb58, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x4be3a2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 956 | `0x4be3b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 957 | `0x4be3b3` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 958 | `0x4be3be` | **CBRANCH** | `` | `(ram, 0x4be424, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 959 | `0x4be3c5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48e360, 8), (const, 0x1c, 4), (const, 0xffffffff, 4)` | Direct function call |
| 960 | `0x4be3c5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb84, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x4be3c5` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xb84, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x4be3c5` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb84, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x4be3c5` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb84, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x4be3c5` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb84, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x4be3c5` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xb84, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x4be3c5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb84, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x4be3c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb84, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x4be3c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb84, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x4be3c5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 970 | `0x4be3ca` | **BRANCH** | `` | `(ram, 0x4be426, 1)` | Unconditional jump to target address |
| | | | | | |
| 971 | `0x4be3cc` | **INT_ADD** | `(unique, 0x1000094e, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 972 | `0x4be3cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 973 | `0x4be3cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000094e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 974 | `0x4be3d7` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3fc00000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 975 | `0x4be3da` | **CBRANCH** | `` | `(ram, 0x4be3a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 976 | `0x4be3de` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f3bc0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 977 | `0x4be3de` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x4be3de` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x4be3de` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x4be3de` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x4be3de` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x4be3de` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x4be3de` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x4be3de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x4be3de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x4be3de` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 987 | `0x4be3e7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 988 | `0x4be3e7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x4be3e7` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x4be3e7` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x4be3e7` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x4be3e7` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x4be3e7` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x4be3e7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x4be3e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x4be3e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x4be3e7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 998 | `0x4be3f3` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 999 | `0x4be3fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1000 | `0x4be3fe` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1001 | `0x4be3fe` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1002 | `0x4be3fe` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1003 | `0x4be3fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1004 | `0x4be3fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1005 | `0x4be3fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1006 | `0x4be3fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1007 | `0x4be3fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1008 | `0x4be3fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1009 | `0x4be3fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1010 | `0x4be3fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1011 | `0x4be3fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1012 | `0x4be400` | **CBRANCH** | `` | `(ram, 0x4be643, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1013 | `0x4be40b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x678700, 8), (register, 0x1c, 4), (const, 0x0, 4)` | Direct function call |
| 1014 | `0x4be40b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x4be40b` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x4be40b` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x4be40b` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x4be40b` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x4be40b` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x4be40b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x4be40b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x4be40b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x4be40b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1024 | `0x4be410` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1025 | `0x4be41f` | **BRANCH** | `` | `(ram, 0x4be78a, 1)` | Unconditional jump to target address |
| | | | | | |
| 1026 | `0x4be424` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1027 | `0x4be426` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 1028 | `0x4be426` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1029 | `0x4be426` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1030 | `0x4be426` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1031 | `0x4be426` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1032 | `0x4be426` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1033 | `0x4be426` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1034 | `0x4be426` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1035 | `0x4be426` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1036 | `0x4be426` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1037 | `0x4be426` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1038 | `0x4be44d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1039 | `0x4be454` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 1040 | `0x4be454` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x4be454` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1042 | `0x4be457` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x10000881, 4), (unique, 0x1...` | Direct function call |
| 1043 | `0x4be457` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x4be457` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x4be457` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x4be457` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x4be457` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x4be457` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x4be457` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x4be457` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x4be457` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x4be457` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x4be457` | **COPY** | `(unique, 0x10000881, 4)` | `(const, 0x85ba54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1054 | `0x4be45c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1055 | `0x4be45f` | **CBRANCH** | `` | `(ram, 0x4be78a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1056 | `0x4be465` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1057 | `0x4be469` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f3bc0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1058 | `0x4be469` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x4be469` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x4be469` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x4be469` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x4be469` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x4be469` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x4be469` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x4be469` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x4be469` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x4be469` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1068 | `0x4be472` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x10, 4)` | Direct function call |
| 1069 | `0x4be472` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x4be472` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x4be472` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x4be472` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x4be472` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x4be472` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x4be472` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x4be472` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x4be472` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x4be472` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1079 | `0x4be47e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1080 | `0x4be480` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1081 | `0x4be48b` | **CBRANCH** | `` | `(ram, 0x4be4a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1082 | `0x4be490` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x631d70, 8), (register, 0x0, 4)` | Direct function call |
| 1083 | `0x4be490` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x4be490` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x4be490` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x4be490` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x4be490` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x4be490` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x4be490` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x4be490` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x4be490` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x4be490` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1093 | `0x4be495` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1094 | `0x4be4a0` | **BRANCH** | `` | `(ram, 0x4be78a, 1)` | Unconditional jump to target address |
| | | | | | |
| 1095 | `0x4be4a7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1096 | `0x4be4ae` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1097 | `0x4be4b2` | **BRANCH** | `` | `(ram, 0x4be78a, 1)` | Unconditional jump to target address |
| | | | | | |
| 1098 | `0x4be4b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1099 | `0x4be4ba` | **CBRANCH** | `` | `(ram, 0x4be4c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1100 | `0x4be4bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1101 | `0x4be4be` | **CBRANCH** | `` | `(ram, 0x4be78a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1102 | `0x4be4c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1103 | `0x4be4c7` | **CBRANCH** | `` | `(ram, 0x4be4d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1104 | `0x4be4c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1105 | `0x4be4cc` | **CBRANCH** | `` | `(ram, 0x4be4d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1106 | `0x4be4ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1107 | `0x4be4d1` | **CBRANCH** | `` | `(ram, 0x4be78a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1108 | `0x4be4dd` | **CBRANCH** | `` | `(ram, 0x4be78a, 1), (unique, 0x100008f8, 1)` | Conditional branch based on boolean condition |
| 1109 | `0x4be4dd` | **BOOL_NEGATE** | `(unique, 0x100008f8, 1)` | `(unique, 0x49a00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 1110 | `0x4be4e5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 1111 | `0x4be4e5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x4be4e5` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x4be4e5` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x4be4e5` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x4be4e5` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x4be4e5` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x4be4e5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x4be4e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x4be4e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x4be4e5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1121 | `0x4be4f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1122 | `0x4be4f6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1123 | `0x4be501` | **CBRANCH** | `` | `(ram, 0x4be50f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1124 | `0x4be508` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48e360, 8), (const, 0x1c, 4), (const, 0xffffffff, 4)` | Direct function call |
| 1125 | `0x4be508` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x993, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x4be508` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x993, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x4be508` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x993, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x4be508` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x993, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x4be508` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x993, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x4be508` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x993, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x4be508` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x993, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x4be508` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x993, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x4be508` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x993, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x4be508` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x993, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1135 | `0x4be50d` | **BRANCH** | `` | `(ram, 0x4be511, 1)` | Unconditional jump to target address |
| | | | | | |
| 1136 | `0x4be50f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1137 | `0x4be511` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1138 | `0x4be511` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1139 | `0x4be511` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1140 | `0x4be511` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1141 | `0x4be511` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1142 | `0x4be511` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1143 | `0x4be511` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1144 | `0x4be511` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1145 | `0x4be511` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1146 | `0x4be511` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1147 | `0x4be52a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 1148 | `0x4be52a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9af, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x4be52a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1150 | `0x4be52d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1151 | `0x4be53b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1152 | `0x4be542` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x10000885, 4), (unique, 0x1...` | Direct function call |
| 1153 | `0x4be542` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x4be542` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x4be542` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x4be542` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x4be542` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x4be542` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x4be542` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x4be542` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x4be542` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x4be542` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x4be542` | **COPY** | `(unique, 0x10000885, 4)` | `(const, 0x85ba54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1164 | `0x4be547` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1165 | `0x4be54c` | **CBRANCH** | `` | `(ram, 0x4be78a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1166 | `0x4be552` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1167 | `0x4be556` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f3bc0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1168 | `0x4be556` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1169 | `0x4be556` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x4be556` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x4be556` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x4be556` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x4be556` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x4be556` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x4be556` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x4be556` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x4be556` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1178 | `0x4be55f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x10, 4)` | Direct function call |
| 1179 | `0x4be55f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x4be55f` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x4be55f` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x4be55f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x4be55f` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x4be55f` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x4be55f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x4be55f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x4be55f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x4be55f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1189 | `0x4be56b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1190 | `0x4be576` | **BRANCH** | `` | `(ram, 0x4be6b5, 1)` | Unconditional jump to target address |
| | | | | | |
| 1191 | `0x4be57d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1192 | `0x4be584` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1193 | `0x4be588` | **BRANCH** | `` | `(ram, 0x4be78a, 1)` | Unconditional jump to target address |
| | | | | | |
| 1194 | `0x4be597` | **CBRANCH** | `` | `(ram, 0x4be720, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1195 | `0x4be59f` | **CBRANCH** | `` | `(ram, 0x4be6d5, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1196 | `0x4be5a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1197 | `0x4be5a7` | **INT_ADD** | `(unique, 0x1000095a, 4)` | `(unique, 0x17200, 4), (const, 0x59c, 4)` | Integer addition |
| 1198 | `0x4be5a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1199 | `0x4be5a7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000095a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1200 | `0x4be5ad` | **INT_ADD** | `(unique, 0x1000095e, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 1201 | `0x4be5ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1202 | `0x4be5ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000095e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1203 | `0x4be5b8` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x3fc00000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1204 | `0x4be5bb` | **CBRANCH** | `` | `(ram, 0x4be60c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1205 | `0x4be5bd` | **INT_ADD** | `(unique, 0x10000962, 4)` | `(unique, 0x17200, 4), (const, 0x59c, 4)` | Integer addition |
| 1206 | `0x4be5bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1207 | `0x4be5bd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000962, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1208 | `0x4be5c3` | **INT_ADD** | `(unique, 0x10000966, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 1209 | `0x4be5c3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1210 | `0x4be5c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000966, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1211 | `0x4be5ce` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x3fc00000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1212 | `0x4be5d1` | **CBRANCH** | `` | `(ram, 0x4be60c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1213 | `0x4be5d3` | **INT_ADD** | `(unique, 0x1000096e, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 1214 | `0x4be5d3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1215 | `0x4be5d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000096e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1216 | `0x4be5d6` | **INT_ADD** | `(unique, 0x10000972, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 1217 | `0x4be5d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1218 | `0x4be5d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000972, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1219 | `0x4be5db` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 1220 | `0x4be5de` | **CBRANCH** | `` | `(ram, 0x4be61c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1221 | `0x4be5e2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 1222 | `0x4be5e2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x4be5e2` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x4be5e2` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x4be5e2` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x4be5e2` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x4be5e2` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x4be5e2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x4be5e2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x4be5e2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x4be5e2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1232 | `0x4be5f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1233 | `0x4be5f3` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1234 | `0x4be5fe` | **CBRANCH** | `` | `(ram, 0x4be659, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1235 | `0x4be605` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48e360, 8), (const, 0x1c, 4), (const, 0xffffffff, 4)` | Direct function call |
| 1236 | `0x4be605` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd72, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x4be605` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd72, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x4be605` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd72, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x4be605` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd72, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x4be605` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd72, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x4be605` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xd72, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x4be605` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd72, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x4be605` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd72, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x4be605` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd72, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x4be605` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1246 | `0x4be60a` | **BRANCH** | `` | `(ram, 0x4be65b, 1)` | Unconditional jump to target address |
| | | | | | |
| 1247 | `0x4be60c` | **INT_ADD** | `(unique, 0x1000096a, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 1248 | `0x4be60c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1249 | `0x4be60c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000096a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1250 | `0x4be617` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3fc00000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 1251 | `0x4be61a` | **CBRANCH** | `` | `(ram, 0x4be5e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1252 | `0x4be61e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f3bc0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1253 | `0x4be61e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x4be61e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x4be61e` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x4be61e` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x4be61e` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x4be61e` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x4be61e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x4be61e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x4be61e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x4be61e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1263 | `0x4be627` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 1264 | `0x4be627` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x4be627` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x4be627` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x4be627` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x4be627` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x4be627` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x4be627` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x4be627` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x4be627` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x4be627` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1274 | `0x4be633` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1275 | `0x4be63e` | **BRANCH** | `` | `(ram, 0x4be3fe, 1)` | Unconditional jump to target address |
| | | | | | |
| 1276 | `0x4be643` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1277 | `0x4be643` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1278 | `0x4be643` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1279 | `0x4be643` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1280 | `0x4be643` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1281 | `0x4be643` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1282 | `0x4be643` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1283 | `0x4be643` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1284 | `0x4be643` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1285 | `0x4be645` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1286 | `0x4be650` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1287 | `0x4be654` | **BRANCH** | `` | `(ram, 0x4be78a, 1)` | Unconditional jump to target address |
| | | | | | |
| 1288 | `0x4be659` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1289 | `0x4be65b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 1290 | `0x4be65b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1291 | `0x4be65b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1292 | `0x4be65b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1293 | `0x4be65b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1294 | `0x4be65b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1295 | `0x4be65b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1296 | `0x4be65b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1297 | `0x4be65b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1298 | `0x4be65b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1299 | `0x4be65b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1300 | `0x4be682` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1301 | `0x4be689` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 1302 | `0x4be689` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x4be689` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1304 | `0x4be68c` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x10000889, 4), (unique, 0x1...` | Direct function call |
| 1305 | `0x4be68c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xda0, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x4be68c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xda0, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x4be68c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xda0, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x4be68c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xda0, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x4be68c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xda0, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x4be68c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xda0, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x4be68c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xda0, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x4be68c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xda0, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x4be68c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xda0, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x4be68c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xda0, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x4be68c` | **COPY** | `(unique, 0x10000889, 4)` | `(const, 0x85ba54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1316 | `0x4be691` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1317 | `0x4be695` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f3bc0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1318 | `0x4be695` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x4be695` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x4be695` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x4be695` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x4be695` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x4be695` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x4be695` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x4be695` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x4be695` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x4be695` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1328 | `0x4be69e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x10, 4)` | Direct function call |
| 1329 | `0x4be69e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x4be69e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x4be69e` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x4be69e` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x4be69e` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x4be69e` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x4be69e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x4be69e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x4be69e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x4be69e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1339 | `0x4be6aa` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1340 | `0x4be6b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1341 | `0x4be6b5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1342 | `0x4be6b5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1343 | `0x4be6b5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1344 | `0x4be6b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1345 | `0x4be6b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1346 | `0x4be6b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1347 | `0x4be6b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1348 | `0x4be6b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1349 | `0x4be6b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1350 | `0x4be6b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1351 | `0x4be6b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1352 | `0x4be6b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1353 | `0x4be6b7` | **CBRANCH** | `` | `(ram, 0x4be57b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1354 | `0x4be6c0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x631d70, 8), (register, 0x1c, 4)` | Direct function call |
| 1355 | `0x4be6c0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa01, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x4be6c0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xa01, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x4be6c0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa01, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x4be6c0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa01, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x4be6c0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa01, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x4be6c0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xa01, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x4be6c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa01, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x4be6c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa01, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x4be6c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa01, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x4be6c0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa01, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1365 | `0x4be6c5` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1366 | `0x4be6d0` | **BRANCH** | `` | `(ram, 0x4be78a, 1)` | Unconditional jump to target address |
| | | | | | |
| 1367 | `0x4be6d7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 1368 | `0x4be6d7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe25, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x4be6d7` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xe25, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x4be6d7` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe25, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x4be6d7` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe25, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x4be6d7` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe25, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x4be6d7` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xe25, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x4be6d7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe25, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x4be6d7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe25, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x4be6d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe25, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x4be6d7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1378 | `0x4be6e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1379 | `0x4be6e5` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1380 | `0x4be6f0` | **CBRANCH** | `` | `(ram, 0x4be6ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1381 | `0x4be6f8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48e360, 8), (const, 0x1c, 4), (const, 0xffffffff, 4)` | Direct function call |
| 1382 | `0x4be6f8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe48, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x4be6f8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xe48, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x4be6f8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe48, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x4be6f8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe48, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x4be6f8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe48, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x4be6f8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xe48, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x4be6f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe48, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x4be6f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe48, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x4be6f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe48, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x4be6f8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1392 | `0x4be6fd` | **BRANCH** | `` | `(ram, 0x4be701, 1)` | Unconditional jump to target address |
| | | | | | |
| 1393 | `0x4be6ff` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1394 | `0x4be701` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 1395 | `0x4be701` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1396 | `0x4be701` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1397 | `0x4be701` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1398 | `0x4be701` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1399 | `0x4be701` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1400 | `0x4be701` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1401 | `0x4be701` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1402 | `0x4be701` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1403 | `0x4be701` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1404 | `0x4be701` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1405 | `0x4be71e` | **BRANCH** | `` | `(ram, 0x4be76d, 1)` | Unconditional jump to target address |
| | | | | | |
| 1406 | `0x4be720` | **BOOL_NEGATE** | `(register, 0x206, 1)` | `(unique, 0x49a00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 1407 | `0x4be722` | **CBRANCH** | `` | `(ram, 0x4be78a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1408 | `0x4be726` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 1409 | `0x4be726` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe90, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x4be726` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xe90, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x4be726` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe90, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x4be726` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe90, 4)` | Indirect effect: value implicitly modified thro... |
| 1413 | `0x4be726` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe90, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x4be726` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xe90, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x4be726` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe90, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x4be726` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe90, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x4be726` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe90, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x4be726` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1419 | `0x4be732` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1420 | `0x4be734` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1421 | `0x4be73f` | **CBRANCH** | `` | `(ram, 0x4be74e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1422 | `0x4be747` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48e360, 8), (const, 0x1c, 4), (const, 0xffffffff, 4)` | Direct function call |
| 1423 | `0x4be747` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x4be747` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x4be747` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x4be747` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x4be747` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x4be747` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x4be747` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x4be747` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x4be747` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x4be747` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1433 | `0x4be74c` | **BRANCH** | `` | `(ram, 0x4be750, 1)` | Unconditional jump to target address |
| | | | | | |
| 1434 | `0x4be74e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1435 | `0x4be750` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 1436 | `0x4be750` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1437 | `0x4be750` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1438 | `0x4be750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1439 | `0x4be750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1440 | `0x4be750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1441 | `0x4be750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1442 | `0x4be750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1443 | `0x4be750` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1444 | `0x4be750` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1445 | `0x4be750` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1446 | `0x4be76d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1447 | `0x4be76d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1448 | `0x4be76d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1449 | `0x4be76d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1450 | `0x4be76d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1451 | `0x4be76d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1452 | `0x4be76d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1453 | `0x4be76d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1454 | `0x4be76d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1455 | `0x4be76d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1456 | `0x4be76d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1457 | `0x4be777` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 1458 | `0x4be777` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x4be777` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1460 | `0x4be77a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1461 | `0x4be785` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x1000088d, 4), (stack, 0xff...` | Direct function call |
| 1462 | `0x4be785` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe77, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x4be785` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xe77, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x4be785` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe77, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x4be785` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe77, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x4be785` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe77, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x4be785` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xe77, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x4be785` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe77, 4)` | Indirect effect: value implicitly modified thro... |
| 1469 | `0x4be785` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe77, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x4be785` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe77, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x4be785` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe77, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x4be785` | **COPY** | `(unique, 0x1000088d, 4)` | `(const, 0x85ba54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1473 | `0x4be78a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1474 | `0x4be78a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1475 | `0x4be78a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1476 | `0x4be78a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1477 | `0x4be78a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1478 | `0x4be78a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1479 | `0x4be78a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1480 | `0x4be78a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1481 | `0x4be78a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1482 | `0x4be78a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1483 | `0x4be78a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1484 | `0x4be78e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |

---

[Next part →](pcode_3.md)