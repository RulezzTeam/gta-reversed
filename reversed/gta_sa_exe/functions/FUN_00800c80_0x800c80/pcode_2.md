_Part 2 of 2_ | [Previous part](pcode.md)

---

| 679 | `0x8010f6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 680 | `0x8010f6` | **CBRANCH** | `` | `(ram, 0x8010bf, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 681 | `0x801102` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 682 | `0x801102` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 683 | `0x801103` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 684 | `0x801106` | **CBRANCH** | `` | `(ram, 0x8011f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 685 | `0x801113` | **INT_ADD** | `(unique, 0x100004f2, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 686 | `0x801113` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 687 | `0x801113` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 688 | `0x801116` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 689 | `0x801119` | **CBRANCH** | `` | `(ram, 0x801179, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 690 | `0x80111b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 691 | `0x80111e` | **CBRANCH** | `` | `(ram, 0x801179, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 692 | `0x801120` | **INT_ADD** | `(unique, 0x10000526, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 693 | `0x801120` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 694 | `0x801120` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000526, 4)` | Type cast without changing bit representation |
| | | | | | |
| 695 | `0x801123` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 696 | `0x801127` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 697 | `0x801127` | **CBRANCH** | `` | `(ram, 0x801382, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 698 | `0x80112d` | **INT_ADD** | `(unique, 0x1000052a, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 699 | `0x80112d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 700 | `0x80112d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 701 | `0x801130` | **INT_ADD** | `(unique, 0x1000052e, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 702 | `0x801130` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 703 | `0x801130` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x801130` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x801130` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x801130` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 707 | `0x801133` | **INT_ADD** | `(unique, 0x10000532, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 708 | `0x801133` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 709 | `0x801133` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000532, 4)` | Type cast without changing bit representation |
| | | | | | |
| 710 | `0x801136` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 711 | `0x801139` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 712 | `0x80113b` | **INT_ADD** | `(unique, 0x10000536, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 713 | `0x80113b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 714 | `0x80113b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000536, 4)` | Type cast without changing bit representation |
| | | | | | |
| 715 | `0x80113e` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 716 | `0x801141` | **INT_ADD** | `(unique, 0x1000053a, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 717 | `0x801141` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 718 | `0x801141` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 719 | `0x801144` | **INT_ADD** | `(unique, 0x1000053e, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 720 | `0x801144` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000053e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 721 | `0x801146` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 722 | `0x80114a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 723 | `0x80114a` | **CBRANCH** | `` | `(ram, 0x801166, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 724 | `0x80114c` | **INT_ADD** | `(unique, 0x10000542, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 725 | `0x80114c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000542, 4)` | Type cast without changing bit representation |
| | | | | | |
| 726 | `0x80114f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 727 | `0x80114f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x80114f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x80114f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x80114f` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 731 | `0x801151` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 732 | `0x801154` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 733 | `0x801154` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 734 | `0x801156` | **INT_ADD** | `(unique, 0x10000546, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 735 | `0x801156` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 736 | `0x801156` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000546, 4)` | Type cast without changing bit representation |
| | | | | | |
| 737 | `0x801159` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 738 | `0x80115a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 739 | `0x80115d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 740 | `0x80115d` | **CBRANCH** | `` | `(ram, 0x80114f, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 741 | `0x801166` | **INT_ADD** | `(unique, 0x1000054a, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 742 | `0x801166` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 743 | `0x801166` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x801166` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x801166` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 746 | `0x801169` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 747 | `0x80116c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 748 | `0x80116c` | **CBRANCH** | `` | `(ram, 0x801130, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 749 | `0x801178` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 750 | `0x801178` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 751 | `0x80117e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 752 | `0x801180` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 753 | `0x801180` | **INT_LEFT** | `(register, 0x18, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 754 | `0x801180` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 755 | `0x801184` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 756 | `0x801184` | **CBRANCH** | `` | `(ram, 0x80119b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 757 | `0x801186` | **INT_ADD** | `(unique, 0x100004f6, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 758 | `0x801186` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 759 | `0x801186` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 760 | `0x801189` | **INT_ADD** | `(unique, 0x100004fa, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 761 | `0x801189` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x100004fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 762 | `0x80118c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 763 | `0x80118c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x80118c` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 765 | `0x80118f` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 766 | `0x801192` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 767 | `0x801192` | **PTRSUB** | `(unique, 0x100003a7, 4)` | `(register, 0x10, 4), (const, 0xffffbef8, 4)` | Pointer subtraction or struct field offset access |
| 768 | `0x801192` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003a7, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 769 | `0x801196` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 770 | `0x801199` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 771 | `0x801199` | **CBRANCH** | `` | `(ram, 0x80118c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 772 | `0x80119b` | **INT_ADD** | `(unique, 0x100004fe, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 773 | `0x80119b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 774 | `0x80119b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 775 | `0x80119e` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 776 | `0x8011a2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 777 | `0x8011a2` | **CBRANCH** | `` | `(ram, 0x801382, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 778 | `0x8011a8` | **INT_ADD** | `(unique, 0x10000502, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 779 | `0x8011a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 780 | `0x8011a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000502, 4)` | Type cast without changing bit representation |
| | | | | | |
| 781 | `0x8011ab` | **BRANCH** | `` | `(ram, 0x8011b4, 1)` | Unconditional jump to target address |
| | | | | | |
| 782 | `0x8011b4` | **INT_ADD** | `(unique, 0x10000506, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 783 | `0x8011b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 784 | `0x8011b4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x8011b4` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x8011b4` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x8011b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000506, 4)` | Type cast without changing bit representation |
| | | | | | |
| 788 | `0x8011b7` | **INT_ADD** | `(unique, 0x1000050a, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 789 | `0x8011b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 790 | `0x8011b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 791 | `0x8011ba` | **INT_ADD** | `(unique, 0x1000050e, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 792 | `0x8011ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 793 | `0x8011ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 794 | `0x8011bd` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 795 | `0x8011c0` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 796 | `0x8011c3` | **INT_ADD** | `(unique, 0x10000512, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 797 | `0x8011c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 798 | `0x8011c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000512, 4)` | Type cast without changing bit representation |
| | | | | | |
| 799 | `0x8011c6` | **INT_ADD** | `(unique, 0x10000516, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 800 | `0x8011c6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000516, 4)` | Type cast without changing bit representation |
| | | | | | |
| 801 | `0x8011c8` | **INT_ADD** | `(unique, 0x1000051a, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 802 | `0x8011c8` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000051a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 803 | `0x8011ca` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 804 | `0x8011ce` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 805 | `0x8011ce` | **CBRANCH** | `` | `(ram, 0x8011e5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 806 | `0x8011ce` | **COPY** | `(unique, 0x100003fa, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 807 | `0x8011d0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x8011d0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003fa, 4), (unique, 0x100003fe, 4)` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x8011d0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x8011d0` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 811 | `0x8011d2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 812 | `0x8011d2` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 813 | `0x8011d4` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 814 | `0x8011d5` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 815 | `0x8011d6` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 816 | `0x8011d7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 817 | `0x8011d7` | **PTRSUB** | `(unique, 0x100003b7, 4)` | `(register, 0x10, 4), (const, 0xffffbef8, 4)` | Pointer subtraction or struct field offset access |
| 818 | `0x8011d7` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003b7, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 819 | `0x8011db` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 820 | `0x8011db` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xc99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 821 | `0x8011de` | **INT_ADD** | `(unique, 0x1000051e, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 822 | `0x8011de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 823 | `0x8011de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 824 | `0x8011e3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 825 | `0x8011e3` | **CBRANCH** | `` | `(ram, 0x8011d0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 826 | `0x8011e3` | **COPY** | `(unique, 0x100003fe, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 827 | `0x8011e5` | **INT_ADD** | `(unique, 0x10000522, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 828 | `0x8011e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 829 | `0x8011e5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 830 | `0x8011e5` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 831 | `0x8011e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000522, 4)` | Type cast without changing bit representation |
| | | | | | |
| 832 | `0x8011e8` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 833 | `0x8011eb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 834 | `0x8011eb` | **CBRANCH** | `` | `(ram, 0x8011ad, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 835 | `0x8011f7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 836 | `0x8011f7` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 837 | `0x8011ff` | **INT_ADD** | `(unique, 0x1000049a, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 838 | `0x8011ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 839 | `0x8011ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 840 | `0x801202` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 841 | `0x801205` | **CBRANCH** | `` | `(ram, 0x8012cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 842 | `0x80120b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 843 | `0x80120e` | **CBRANCH** | `` | `(ram, 0x8012cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 844 | `0x801214` | **INT_ADD** | `(unique, 0x100004ca, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 845 | `0x801214` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 846 | `0x801214` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 847 | `0x80121b` | **COPY** | `(stack, 0xffffffffffffbef4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 848 | `0x80121f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 849 | `0x80121f` | **CBRANCH** | `` | `(ram, 0x801382, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 850 | `0x801225` | **INT_ADD** | `(unique, 0x100004ce, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 851 | `0x801225` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 852 | `0x801225` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 853 | `0x801228` | **BRANCH** | `` | `(ram, 0x801235, 1)` | Unconditional jump to target address |
| | | | | | |
| 854 | `0x801235` | **INT_ADD** | `(unique, 0x100004d2, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 855 | `0x801235` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 856 | `0x801235` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 857 | `0x801235` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 858 | `0x801235` | **MULTIEQUAL** | `(stack, 0xffffffffffffbef4, 4)` | `(stack, 0xffffffffffffbef4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x801235` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 860 | `0x801238` | **INT_ADD** | `(unique, 0x100004d6, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 861 | `0x801238` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 862 | `0x801238` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 863 | `0x80123b` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffbef4, 4)` | Integer multiplication |
| | | | | | |
| 864 | `0x80123e` | **INT_ADD** | `(unique, 0x100004da, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 865 | `0x80123e` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100004da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 866 | `0x801240` | **INT_ADD** | `(unique, 0x100004de, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 867 | `0x801240` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 868 | `0x801240` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 869 | `0x801243` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffbef4, 4)` | Integer multiplication |
| | | | | | |
| 870 | `0x801246` | **INT_ADD** | `(unique, 0x100004e2, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 871 | `0x801246` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 872 | `0x801246` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 873 | `0x801249` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 874 | `0x80124b` | **INT_ADD** | `(unique, 0x100004e6, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 875 | `0x80124b` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100004e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 876 | `0x80124f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 877 | `0x80124f` | **CBRANCH** | `` | `(ram, 0x8012ad, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 878 | `0x80124f` | **COPY** | `(unique, 0x100003e2, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 879 | `0x801251` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100003e2, 4), (unique, 0x100003e6, 4)` | SSA phi-node: merge values from multiple contro... |
| 880 | `0x801251` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 881 | `0x801251` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 882 | `0x801251` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 883 | `0x801253` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 884 | `0x801253` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 885 | `0x801253` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 886 | `0x801256` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 887 | `0x801265` | **INT_MULT** | `(unique, 0x100002e7, 4)` | `(register, 0x0, 4), (const, 0x3b, 4)` | Integer multiplication |
| | | | | | |
| 888 | `0x80126a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 889 | `0x80126a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 890 | `0x80126a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 891 | `0x801270` | **INT_MULT** | `(unique, 0x100002e3, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Integer multiplication |
| | | | | | |
| 892 | `0x801275` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 893 | `0x801275` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 894 | `0x801278` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x100002e7, 4), (unique, 0x100002e3, 4)` | Integer addition |
| | | | | | |
| 895 | `0x80127a` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1e, 4)` | Integer multiplication |
| | | | | | |
| 896 | `0x80127d` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 897 | `0x801286` | **INT_DIV** | `(unique, 0x100002eb, 4)` | `(register, 0x18, 4), (const, 0x64, 4)` | Unsigned integer division |
| | | | | | |
| 898 | `0x801292` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 899 | `0x801292` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 900 | `0x801292` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 901 | `0x801295` | **INT_MULT** | `(unique, 0x79200, 4)` | `(unique, 0x100002eb, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 902 | `0x80129f` | **INT_DIV** | `(register, 0x8, 4)` | `(unique, 0x79200, 4), (const, 0xff, 4)` | Unsigned integer division |
| | | | | | |
| 903 | `0x8012a2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x8, 1)` | Store value to memory address |
| 904 | `0x8012a2` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 905 | `0x8012a2` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xe58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 906 | `0x8012a4` | **INT_ADD** | `(unique, 0x100004ea, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 907 | `0x8012a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 908 | `0x8012a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 909 | `0x8012a7` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 910 | `0x8012a8` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 911 | `0x8012ab` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 912 | `0x8012ab` | **CBRANCH** | `` | `(ram, 0x801251, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 913 | `0x8012ab` | **COPY** | `(unique, 0x100003e6, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 914 | `0x8012ad` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 915 | `0x8012ad` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 916 | `0x8012b1` | **INT_ADD** | `(unique, 0x100004ee, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 917 | `0x8012b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 918 | `0x8012b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 919 | `0x8012b4` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffbef4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 920 | `0x8012bb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 921 | `0x8012bb` | **CBRANCH** | `` | `(ram, 0x80122a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 922 | `0x8012cb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 923 | `0x8012cb` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 924 | `0x8012d1` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 925 | `0x8012d3` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 926 | `0x8012d3` | **INT_LEFT** | `(register, 0x14, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 927 | `0x8012d3` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 928 | `0x8012d7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 929 | `0x8012d7` | **CBRANCH** | `` | `(ram, 0x801336, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 930 | `0x8012d9` | **INT_ADD** | `(unique, 0x1000049e, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 931 | `0x8012d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 932 | `0x8012d9` | **COPY** | `(unique, 0x100003ea, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 933 | `0x8012d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 934 | `0x8012dc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100003ea, 4), (unique, 0x100003ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 935 | `0x8012dc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 936 | `0x8012de` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 937 | `0x8012de` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 938 | `0x8012de` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 939 | `0x8012e1` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 940 | `0x8012f0` | **INT_MULT** | `(unique, 0x100002ff, 4)` | `(register, 0x0, 4), (const, 0x3b, 4)` | Integer multiplication |
| | | | | | |
| 941 | `0x8012f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 942 | `0x8012f5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 943 | `0x8012f5` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 944 | `0x8012fb` | **INT_MULT** | `(unique, 0x100002fb, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Integer multiplication |
| | | | | | |
| 945 | `0x801300` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 946 | `0x801300` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 947 | `0x801303` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x100002ff, 4), (unique, 0x100002fb, 4)` | Integer addition |
| | | | | | |
| 948 | `0x801305` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1e, 4)` | Integer multiplication |
| | | | | | |
| 949 | `0x801308` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 950 | `0x801311` | **INT_DIV** | `(unique, 0x10000303, 4)` | `(register, 0x18, 4), (const, 0x64, 4)` | Unsigned integer division |
| | | | | | |
| 951 | `0x80131d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 952 | `0x80131d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 953 | `0x80131d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 954 | `0x801320` | **INT_MULT** | `(unique, 0x79200, 4)` | `(unique, 0x10000303, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 955 | `0x80132a` | **INT_DIV** | `(register, 0x8, 4)` | `(unique, 0x79200, 4), (const, 0xff, 4)` | Unsigned integer division |
| | | | | | |
| 956 | `0x80132d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x8, 1)` | Store value to memory address |
| 957 | `0x80132d` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 958 | `0x80132d` | **PTRSUB** | `(unique, 0x100003c7, 4)` | `(register, 0x10, 4), (const, 0xffffbef8, 4)` | Pointer subtraction or struct field offset access |
| 959 | `0x80132d` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003c7, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 960 | `0x801331` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 961 | `0x801334` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 962 | `0x801334` | **CBRANCH** | `` | `(ram, 0x8012dc, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 963 | `0x801334` | **COPY** | `(unique, 0x100003ee, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 964 | `0x801336` | **INT_ADD** | `(unique, 0x100004a2, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 965 | `0x801336` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 966 | `0x801336` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 967 | `0x801339` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 968 | `0x80133d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 969 | `0x80133d` | **CBRANCH** | `` | `(ram, 0x801382, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 970 | `0x80133f` | **INT_ADD** | `(unique, 0x100004a6, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 971 | `0x80133f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 972 | `0x80133f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 973 | `0x801349` | **INT_ADD** | `(unique, 0x100004aa, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 974 | `0x801349` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 975 | `0x801349` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 976 | `0x801349` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 977 | `0x801349` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x801349` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 979 | `0x80134c` | **INT_ADD** | `(unique, 0x100004ae, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 980 | `0x80134c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 981 | `0x80134c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 982 | `0x80134f` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 983 | `0x801352` | **INT_ADD** | `(unique, 0x100004b2, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 984 | `0x801352` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 985 | `0x801354` | **INT_ADD** | `(unique, 0x100004b6, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 986 | `0x801354` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 987 | `0x801354` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 988 | `0x801357` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 989 | `0x80135a` | **INT_ADD** | `(unique, 0x100004ba, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 990 | `0x80135a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 991 | `0x80135a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 992 | `0x80135d` | **INT_ADD** | `(unique, 0x100004be, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 993 | `0x80135d` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100004be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 994 | `0x80135f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 995 | `0x801363` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 996 | `0x801363` | **CBRANCH** | `` | `(ram, 0x80137a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 997 | `0x801363` | **COPY** | `(unique, 0x100003f2, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 998 | `0x801365` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x801365` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003f2, 4), (unique, 0x100003f6, 4)` | SSA phi-node: merge values from multiple contro... |
| 1000 | `0x801365` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1001 | `0x801365` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1002 | `0x801367` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1003 | `0x801367` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1004 | `0x801369` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1005 | `0x80136a` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1006 | `0x80136b` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1007 | `0x80136c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1008 | `0x80136c` | **PTRSUB** | `(unique, 0x100003d7, 4)` | `(register, 0x10, 4), (const, 0xffffbef8, 4)` | Pointer subtraction or struct field offset access |
| 1009 | `0x80136c` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003d7, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1010 | `0x801370` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 1011 | `0x801370` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1093, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1012 | `0x801373` | **INT_ADD** | `(unique, 0x100004c2, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1013 | `0x801373` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1014 | `0x801373` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1015 | `0x801378` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 1016 | `0x801378` | **CBRANCH** | `` | `(ram, 0x801365, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1017 | `0x801378` | **COPY** | `(unique, 0x100003f6, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1018 | `0x80137a` | **INT_ADD** | `(unique, 0x100004c6, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1019 | `0x80137a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1020 | `0x80137a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1021 | `0x80137a` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1022 | `0x80137a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1023 | `0x80137d` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1024 | `0x801380` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 1025 | `0x801380` | **CBRANCH** | `` | `(ram, 0x801349, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1026 | `0x801382` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1027 | `0x80138c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1028 | `0x80138c` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |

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
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_DIV** | Unsigned integer division |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |