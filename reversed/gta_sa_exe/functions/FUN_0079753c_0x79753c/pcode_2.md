_Part 2 of 2_ | [Previous part](pcode.md)

---

| 685 | `0x797a76` | **CBRANCH** | `` | `(ram, 0x797a9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 686 | `0x797a7f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79753c, 8)` | Direct function call |
| 687 | `0x797a7f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x797a7f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x797a7f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x797a7f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x797a7f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x797a7f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x797a7f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 694 | `0x797a86` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 695 | `0x797a88` | **CBRANCH** | `` | `(ram, 0x797cfb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 696 | `0x797a8e` | **INT_ADD** | `(unique, 0x1000070d, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 697 | `0x797a8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 698 | `0x797a8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000070d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 699 | `0x797a91` | **INT_ADD** | `(unique, 0x10000711, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 700 | `0x797a91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 701 | `0x797a91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000711, 4)` | Type cast without changing bit representation |
| | | | | | |
| 702 | `0x797a94` | **INT_ADD** | `(unique, 0x10000715, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 703 | `0x797a94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 704 | `0x797a94` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 705 | `0x797a94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000715, 4)` | Type cast without changing bit representation |
| | | | | | |
| 706 | `0x797a98` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 707 | `0x797a9b` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 708 | `0x797a9e` | **INT_ADD** | `(unique, 0x10000721, 4)` | `(register, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| 709 | `0x797a9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 710 | `0x797a9e` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4), (stack, 0x8, 4), (s...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x797a9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x797a9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x797a9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x797a9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x797a9e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x797a9e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x797a9e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x797a9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000721, 4)` | Type cast without changing bit representation |
| | | | | | |
| 719 | `0x797aa3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 720 | `0x797aa5` | **CBRANCH** | `` | `(ram, 0x797a35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 721 | `0x797aaf` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 722 | `0x797ab2` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 723 | `0x797ab2` | **CBRANCH** | `` | `(ram, 0x797ae6, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 724 | `0x797ab2` | **COPY** | `(unique, 0x1000062d, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 725 | `0x797ab7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000629, 4), (unique, 0x1000062d, 4)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x797ab7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x797ab7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x797ab7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x797ab7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x797ab7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x797ab7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x797ab7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x797ab7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 734 | `0x797aba` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007b5, 4), (const, 0x30, 4)` | Integer addition |
| 735 | `0x797aba` | **CAST** | `(unique, 0x100007b5, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 736 | `0x797abf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 737 | `0x797ac3` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x793005, 8), (unique, 0x6600, 4), (register, 0x8, ...` | Direct function call |
| 738 | `0x797ac3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x797ac3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x797ac3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x797ac3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x797ac3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x797ac3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x797ac3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x797ac3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x797ac3` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 747 | `0x797ac3` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x100005f1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 748 | `0x797ac3` | **INT_RIGHT** | `(unique, 0x100005f1, 8)` | `(unique, 0x100007b9, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 749 | `0x797ac3` | **CAST** | `(unique, 0x100007b9, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 750 | `0x797aca` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 751 | `0x797acc` | **CBRANCH** | `` | `(ram, 0x797cfb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 752 | `0x797ad2` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 753 | `0x797ad8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (const, 0x3, 4)` | Store value to memory address |
| | | | | | |
| 754 | `0x797ade` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 755 | `0x797ae1` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffec, 4)` | Unsigned integer less-than (<) |
| 756 | `0x797ae1` | **SUBPIECE** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 757 | `0x797ae4` | **CBRANCH** | `` | `(ram, 0x797ab7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 758 | `0x797ae4` | **COPY** | `(unique, 0x10000629, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 759 | `0x797ae6` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 760 | `0x797ae6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x797ae6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x797ae6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x797ae6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x797ae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x797ae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x797ae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 767 | `0x797aea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 768 | `0x797aee` | **CBRANCH** | `` | `(ram, 0x797b25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 769 | `0x797aee` | **COPY** | `(unique, 0x10000631, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 770 | `0x797af3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007c1, 4), (const, 0x30, 4)` | Integer addition |
| 771 | `0x797af3` | **COPY** | `(unique, 0x10000625, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 772 | `0x797af3` | **CAST** | `(unique, 0x100007c1, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 773 | `0x797af6` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000625, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x797af6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x797af6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x797af6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x797af6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x797af6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x797af6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x797af6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x797af6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 782 | `0x797afb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 783 | `0x797aff` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x793005, 8), (unique, 0x6600, 4), (register, 0x8, ...` | Direct function call |
| 784 | `0x797aff` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x797aff` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x797aff` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x797aff` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x797aff` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x797aff` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x797aff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x797aff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x797aff` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 793 | `0x797aff` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x100005f9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 794 | `0x797aff` | **INT_RIGHT** | `(unique, 0x100005f9, 8)` | `(unique, 0x100007c5, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 795 | `0x797aff` | **CAST** | `(unique, 0x100007c5, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 796 | `0x797b06` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 797 | `0x797b08` | **CBRANCH** | `` | `(ram, 0x797cfb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 798 | `0x797b0e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 799 | `0x797b14` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (const, 0x3, 4)` | Store value to memory address |
| | | | | | |
| 800 | `0x797b1a` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 801 | `0x797b1d` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffdc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 802 | `0x797b20` | **CBRANCH** | `` | `(ram, 0x797af6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 803 | `0x797b20` | **COPY** | `(unique, 0x10000635, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 804 | `0x797b25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 805 | `0x797b25` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000631, 4), (unique, 0x10000635, 4)` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x797b25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x797b25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x797b25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x797b25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x797b25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x797b25` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x797b25` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x797b25` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 814 | `0x797b2a` | **CBRANCH** | `` | `(ram, 0x797b35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 815 | `0x797b2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (register, 0x18, 4)` | Integer equality comparison (==) |
| 816 | `0x797b2c` | **SUBPIECE** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 817 | `0x797b2f` | **CBRANCH** | `` | `(ram, 0x797d14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 818 | `0x797b35` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 819 | `0x797b35` | **SUBPIECE** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 820 | `0x797b39` | **CBRANCH** | `` | `(ram, 0x797b44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 821 | `0x797b3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (register, 0x18, 4)` | Integer equality comparison (==) |
| | | | | | |
| 822 | `0x797b3e` | **CBRANCH** | `` | `(ram, 0x797d14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 823 | `0x797b44` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 824 | `0x797b48` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 825 | `0x797b4a` | **CBRANCH** | `` | `(ram, 0x797cc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 826 | `0x797b56` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x100007cd, 4), (unique, 0x100007d1, 4)` | Integer subtraction |
| 827 | `0x797b56` | **CAST** | `(unique, 0x100007cd, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 828 | `0x797b56` | **CAST** | `(unique, 0x100007d1, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 829 | `0x797b5e` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (unique, 0x100007d5, 4)` | Integer subtraction |
| 830 | `0x797b5e` | **CAST** | `(unique, 0x100007d5, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 831 | `0x797b60` | **PTRADD** | `(unique, 0x100007d9, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 832 | `0x797b60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 833 | `0x797b6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 834 | `0x797b6b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 835 | `0x797b6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x797b6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x797b6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x797b6b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x797b6b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x797b6b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 841 | `0x797b6f` | **CBRANCH** | `` | `(ram, 0x797b79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 842 | `0x797b74` | **INT_ADD** | `(unique, 0x100007e1, 4)` | `(unique, 0x100007dd, 4), (stack, 0xffffffffffffffd4, 4)` | Integer addition |
| 843 | `0x797b74` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 844 | `0x797b74` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xaa00, 8)` | P-code operation |
| 845 | `0x797b74` | **CAST** | `(unique, 0x100007dd, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 846 | `0x797b74` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 847 | `0x797b77` | **BRANCH** | `` | `(ram, 0x797b7b, 1)` | Unconditional jump to target address |
| | | | | | |
| 848 | `0x797b79` | **INT2FLOAT** | `(unique, 0xb9900, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 849 | `0x797b7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 850 | `0x797b7b` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb9900, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 851 | `0x797b7f` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 852 | `0x797b82` | **CBRANCH** | `` | `(ram, 0x797b88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 853 | `0x797b84` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 854 | `0x797b86` | **BRANCH** | `` | `(ram, 0x797b8a, 1)` | Unconditional jump to target address |
| | | | | | |
| 855 | `0x797b88` | **COPY** | `(unique, 0x1000034a, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 856 | `0x797b8a` | **INT_ADD** | `(unique, 0x100007e9, 4)` | `(unique, 0x100007e5, 4), (const, 0x1c, 4)` | Integer addition |
| 857 | `0x797b8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 858 | `0x797b8a` | **MULTIEQUAL** | `(unique, 0x10000342, 8)` | `(unique, 0xaa00, 8), (unique, 0x1000034a, 8)` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x797b8a` | **CAST** | `(unique, 0x100007e5, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 860 | `0x797b8a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 861 | `0x797b9c` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 862 | `0x797ba3` | **FLOAT2FLOAT** | `(unique, 0xb4800, 10)` | `(const, 0x0, 8)` | P-code operation |
| 863 | `0x797ba3` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(register, 0x1100, 10)` | Test whether floating-point value is NaN |
| 864 | `0x797ba3` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xb4800, 10)` | Test whether floating-point value is NaN |
| 865 | `0x797ba3` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 866 | `0x797ba3` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4800, 10)` | Floating-point equality comparison |
| 867 | `0x797ba3` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 868 | `0x797ba3` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 869 | `0x797ba3` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 870 | `0x797ba3` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 871 | `0x797ba3` | **INT_OR** | `(register, 0x10a3, 1)` | `(unique, 0x1000041a, 1), (unique, 0x1000041b, 1)` | Bitwise OR |
| 872 | `0x797ba3` | **SUBPIECE** | `(unique, 0x1000041a, 1)` | `(unique, 0x10000601, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 873 | `0x797ba3` | **SUBPIECE** | `(unique, 0x1000041b, 1)` | `(unique, 0x10000603, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 874 | `0x797ba3` | **INT_RIGHT** | `(unique, 0x10000601, 2)` | `(unique, 0x1000080b, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 875 | `0x797ba3` | **INT_RIGHT** | `(unique, 0x10000603, 2)` | `(unique, 0x1000080d, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 876 | `0x797ba3` | **CAST** | `(unique, 0x1000080b, 2)` | `(unique, 0x53800, 2)` | Type cast without changing bit representation |
| 877 | `0x797ba3` | **CAST** | `(unique, 0x1000080d, 2)` | `(unique, 0x53b00, 2)` | Type cast without changing bit representation |
| | | | | | |
| 878 | `0x797ba9` | **MULTIEQUAL** | `(register, 0x10a3, 1)` | `(register, 0x10a3, 1), (register, 0x10a3, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 879 | `0x797bab` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(register, 0x10a3, 1)` | Count the number of set (1) bits (population co... |
| 880 | `0x797bab` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 881 | `0x797bab` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 882 | `0x797bae` | **CBRANCH** | `` | `(ram, 0x797ca9, 1), (register, 0x202, 1)` | Conditional branch based on boolean condition |
| 883 | `0x797bae` | **MULTIEQUAL** | `(register, 0x202, 1)` | `(register, 0x202, 1), (unique, 0x49a00, 1), (unique, 0x52...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 884 | `0x797bb4` | **INT2FLOAT** | `(unique, 0xb9900, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 885 | `0x797bb6` | **BRANCH** | `` | `(ram, 0x797cab, 1)` | Unconditional jump to target address |
| | | | | | |
| 886 | `0x797bbb` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 887 | `0x797bbd` | **BRANCH** | `` | `(ram, 0x797cab, 1)` | Unconditional jump to target address |
| | | | | | |
| 888 | `0x797bc2` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(unique, 0x10000342, 8)` | P-code operation |
| 889 | `0x797bc2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 890 | `0x797bc5` | **BRANCH** | `` | `(ram, 0x797cab, 1)` | Unconditional jump to target address |
| | | | | | |
| 891 | `0x797bcc` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000342, 8), (const, 0x0, 8)` | Floating-point equality comparison |
| | | | | | |
| 892 | `0x797bd4` | **CBRANCH** | `` | `(ram, 0x797bf0, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 893 | `0x797bde` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000807, 4), (const, 0x30, 4)` | Integer addition |
| 894 | `0x797bde` | **CAST** | `(unique, 0x10000807, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 895 | `0x797be5` | **CALL** | `` | `(ram, 0x7921dc, 8), (stack, 0xfffffffffffffff8, 4), (uniq...` | Direct function call |
| 896 | `0x797be5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x797be5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x797be5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x797be5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(unique, 0x10000342, 8), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x797be5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(unique, 0xaa00, 8), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x797be5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x797be5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x797be5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x797be5` | **COPY** | `(unique, 0x10000540, 4)` | `(const, 0x87b2f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 905 | `0x797bea` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffe8, 8)` | P-code operation |
| | | | | | |
| 906 | `0x797bf0` | **FLOAT2FLOAT** | `(unique, 0xb4d00, 10)` | `(stack, 0xffffffffffffffe0, 8)` | P-code operation |
| 907 | `0x797bf0` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4d00, 10)` | Floating-point division |
| 908 | `0x797bf0` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 909 | `0x797bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 910 | `0x797bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 911 | `0x797bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 912 | `0x797bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(unique, 0x10000342, 8), (stack, 0xffffffffffffffe0, 8)` | SSA phi-node: merge values from multiple contro... |
| 913 | `0x797bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(unique, 0xaa00, 8), (stack, 0xffffffffffffffe8, 8)` | SSA phi-node: merge values from multiple contro... |
| 914 | `0x797bf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 915 | `0x797bf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 916 | `0x797bf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 917 | `0x797bf3` | **BRANCH** | `` | `(ram, 0x797cab, 1)` | Unconditional jump to target address |
| | | | | | |
| 918 | `0x797bfc` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000342, 8), (const, 0x0, 8)` | Floating-point equality comparison |
| | | | | | |
| 919 | `0x797c04` | **CBRANCH** | `` | `(ram, 0x797c1b, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 920 | `0x797c0c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007f9, 4), (const, 0x30, 4)` | Integer addition |
| 921 | `0x797c0c` | **CAST** | `(unique, 0x100007f9, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 922 | `0x797c13` | **CALL** | `` | `(ram, 0x7921dc, 8), (stack, 0xfffffffffffffff8, 4), (uniq...` | Direct function call |
| 923 | `0x797c13` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xeaf, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x797c13` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xeaf, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x797c13` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xeaf, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x797c13` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(unique, 0x10000342, 8), (const, 0xeaf, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x797c13` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(unique, 0xaa00, 8), (const, 0xeaf, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x797c13` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xeaf, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x797c13` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xeaf, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x797c13` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xeaf, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x797c13` | **COPY** | `(unique, 0x10000544, 4)` | `(const, 0x87b2f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 932 | `0x797c1b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 933 | `0x797c1b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 934 | `0x797c1b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 935 | `0x797c1b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(unique, 0x10000342, 8), (stack, 0xffffffffffffffe0, 8)` | SSA phi-node: merge values from multiple contro... |
| 936 | `0x797c1b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(unique, 0xaa00, 8), (stack, 0xffffffffffffffe8, 8)` | SSA phi-node: merge values from multiple contro... |
| 937 | `0x797c1b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 938 | `0x797c1b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 939 | `0x797c1b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 940 | `0x797c21` | **CALL** | `(unique, 0x100007fd, 10)` | `(ram, 0x825dda, 8)` | Direct function call |
| 941 | `0x797c21` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xed5, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x797c21` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xed5, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x797c21` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xed5, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x797c21` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0xed5, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x797c21` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0xed5, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x797c21` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xed5, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x797c21` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xed5, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x797c21` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xed5, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x797c21` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007fd, 10)` | Type cast without changing bit representation |
| | | | | | |
| 950 | `0x797c26` | **BRANCH** | `` | `(ram, 0x797cab, 1)` | Unconditional jump to target address |
| | | | | | |
| 951 | `0x797c2b` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(unique, 0x10000342, 8)` | P-code operation |
| 952 | `0x797c2b` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 953 | `0x797c2e` | **BRANCH** | `` | `(ram, 0x797cab, 1)` | Unconditional jump to target address |
| | | | | | |
| 954 | `0x797c30` | **FLOAT2FLOAT** | `(unique, 0xc0b00, 10)` | `(unique, 0x10000342, 8)` | P-code operation |
| 955 | `0x797c30` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0b00, 10)` | Floating-point subtraction |
| | | | | | |
| 956 | `0x797c33` | **BRANCH** | `` | `(ram, 0x797cab, 1)` | Unconditional jump to target address |
| | | | | | |
| 957 | `0x797c35` | **FLOAT2FLOAT** | `(unique, 0xb4800, 10)` | `(unique, 0x10000342, 8)` | P-code operation |
| 958 | `0x797c35` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4800, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 959 | `0x797c3d` | **BRANCH** | `` | `(ram, 0x797bae, 1)` | Unconditional jump to target address |
| | | | | | |
| 960 | `0x797c42` | **FLOAT2FLOAT** | `(unique, 0xb4800, 10)` | `(unique, 0x10000342, 8)` | P-code operation |
| | | | | | |
| 961 | `0x797c47` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4800, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 962 | `0x797c4a` | **BRANCH** | `` | `(ram, 0x797c61, 1)` | Unconditional jump to target address |
| | | | | | |
| 963 | `0x797c4c` | **FLOAT2FLOAT** | `(unique, 0xb4800, 10)` | `(unique, 0x10000342, 8)` | P-code operation |
| 964 | `0x797c4c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4800, 10)` | Floating-point less-than |
| 965 | `0x797c4c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4800, 10)` | Floating-point equality comparison |
| | | | | | |
| 966 | `0x797c51` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 967 | `0x797c54` | **BRANCH** | `` | `(ram, 0x797bae, 1)` | Unconditional jump to target address |
| | | | | | |
| 968 | `0x797c59` | **FLOAT2FLOAT** | `(unique, 0xb4800, 10)` | `(unique, 0x10000342, 8)` | P-code operation |
| 969 | `0x797c59` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4800, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 970 | `0x797c61` | **CBRANCH** | `` | `(ram, 0x797ca9, 1), (unique, 0x10000517, 1)` | Conditional branch based on boolean condition |
| 971 | `0x797c61` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(unique, 0x52e00, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 972 | `0x797c61` | **BOOL_NEGATE** | `(unique, 0x10000517, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 973 | `0x797c68` | **FLOAT2FLOAT** | `(unique, 0xb4800, 10)` | `(unique, 0x10000342, 8)` | P-code operation |
| 974 | `0x797c68` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(register, 0x1100, 10)` | Test whether floating-point value is NaN |
| 975 | `0x797c68` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xb4800, 10)` | Test whether floating-point value is NaN |
| 976 | `0x797c68` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 977 | `0x797c68` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4800, 10)` | Floating-point equality comparison |
| 978 | `0x797c68` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 979 | `0x797c68` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 980 | `0x797c68` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 981 | `0x797c68` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 982 | `0x797c68` | **INT_OR** | `(register, 0x10a3, 1)` | `(unique, 0x10000418, 1), (unique, 0x10000419, 1)` | Bitwise OR |
| 983 | `0x797c68` | **SUBPIECE** | `(unique, 0x10000418, 1)` | `(unique, 0x10000605, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 984 | `0x797c68` | **SUBPIECE** | `(unique, 0x10000419, 1)` | `(unique, 0x10000607, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 985 | `0x797c68` | **INT_RIGHT** | `(unique, 0x10000605, 2)` | `(unique, 0x100007f5, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 986 | `0x797c68` | **INT_RIGHT** | `(unique, 0x10000607, 2)` | `(unique, 0x100007f7, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 987 | `0x797c68` | **CAST** | `(unique, 0x100007f5, 2)` | `(unique, 0x53800, 2)` | Type cast without changing bit representation |
| 988 | `0x797c68` | **CAST** | `(unique, 0x100007f7, 2)` | `(unique, 0x53b00, 2)` | Type cast without changing bit representation |
| | | | | | |
| 989 | `0x797c6b` | **BRANCH** | `` | `(ram, 0x797ba9, 1)` | Unconditional jump to target address |
| | | | | | |
| 990 | `0x797c70` | **FLOAT2FLOAT** | `(unique, 0xb4800, 10)` | `(unique, 0x10000342, 8)` | P-code operation |
| 991 | `0x797c70` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(register, 0x1100, 10)` | Test whether floating-point value is NaN |
| 992 | `0x797c70` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xb4800, 10)` | Test whether floating-point value is NaN |
| 993 | `0x797c70` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 994 | `0x797c70` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4800, 10)` | Floating-point equality comparison |
| 995 | `0x797c70` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 996 | `0x797c70` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 997 | `0x797c70` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 998 | `0x797c70` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 999 | `0x797c70` | **INT_OR** | `(register, 0x10a3, 1)` | `(unique, 0x10000421, 1), (unique, 0x10000422, 1)` | Bitwise OR |
| 1000 | `0x797c70` | **SUBPIECE** | `(unique, 0x10000421, 1)` | `(unique, 0x10000609, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1001 | `0x797c70` | **SUBPIECE** | `(unique, 0x10000422, 1)` | `(unique, 0x1000060b, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1002 | `0x797c70` | **INT_RIGHT** | `(unique, 0x10000609, 2)` | `(unique, 0x100007f1, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1003 | `0x797c70` | **INT_RIGHT** | `(unique, 0x1000060b, 2)` | `(unique, 0x100007f3, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1004 | `0x797c70` | **CAST** | `(unique, 0x100007f1, 2)` | `(unique, 0x53800, 2)` | Type cast without changing bit representation |
| 1005 | `0x797c70` | **CAST** | `(unique, 0x100007f3, 2)` | `(unique, 0x53b00, 2)` | Type cast without changing bit representation |
| | | | | | |
| 1006 | `0x797c73` | **BRANCH** | `` | `(ram, 0x797c9e, 1)` | Unconditional jump to target address |
| | | | | | |
| 1007 | `0x797c75` | **FLOAT2FLOAT** | `(unique, 0xb4800, 10)` | `(const, 0x0, 8)` | P-code operation |
| 1008 | `0x797c75` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4800, 10)` | Floating-point inequality comparison |
| | | | | | |
| 1009 | `0x797c80` | **CBRANCH** | `` | `(ram, 0x797bb4, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1010 | `0x797c88` | **FLOAT2FLOAT** | `(unique, 0xb4800, 10)` | `(const, 0x0, 8)` | P-code operation |
| 1011 | `0x797c88` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4800, 10)` | Floating-point equality comparison |
| | | | | | |
| 1012 | `0x797c93` | **CBRANCH** | `` | `(ram, 0x797ca9, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1013 | `0x797c98` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000342, 8)` | Test whether floating-point value is NaN |
| 1014 | `0x797c98` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000342, 8), (const, 0x0, 8)` | Floating-point equality comparison |
| 1015 | `0x797c98` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 1016 | `0x797c98` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 1017 | `0x797c98` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 1018 | `0x797c98` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 1019 | `0x797c98` | **INT_OR** | `(register, 0x10a3, 1)` | `(unique, 0x10000423, 1), (unique, 0x10000424, 1)` | Bitwise OR |
| 1020 | `0x797c98` | **SUBPIECE** | `(unique, 0x10000423, 1)` | `(unique, 0x1000060d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1021 | `0x797c98` | **SUBPIECE** | `(unique, 0x10000424, 1)` | `(unique, 0x1000060f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1022 | `0x797c98` | **INT_RIGHT** | `(unique, 0x1000060d, 2)` | `(unique, 0x100007ed, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1023 | `0x797c98` | **INT_RIGHT** | `(unique, 0x1000060f, 2)` | `(unique, 0x100007ef, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1024 | `0x797c98` | **CAST** | `(unique, 0x100007ed, 2)` | `(unique, 0x53800, 2)` | Type cast without changing bit representation |
| 1025 | `0x797c98` | **CAST** | `(unique, 0x100007ef, 2)` | `(unique, 0x53b00, 2)` | Type cast without changing bit representation |
| | | | | | |
| 1026 | `0x797c9e` | **MULTIEQUAL** | `(register, 0x10a3, 1)` | `(register, 0x10a3, 1), (register, 0x10a3, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1027 | `0x797ca0` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(register, 0x10a3, 1)` | Count the number of set (1) bits (population co... |
| 1028 | `0x797ca0` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 1029 | `0x797ca0` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1030 | `0x797ca3` | **CBRANCH** | `` | `(ram, 0x797bb4, 1), (register, 0x202, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1031 | `0x797ca9` | **INT2FLOAT** | `(unique, 0xb8700, 10)` | `(const, 0x1, 4)` | P-code operation |
| | | | | | |
| 1032 | `0x797cab` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb8700, 10), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| 1033 | `0x797cab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1034 | `0x797cab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1035 | `0x797cab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1036 | `0x797cab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(unique, 0x10000342, 8), (unique, 0x10000342, 8), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1037 | `0x797cab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8), (unique, 0xaa00...` | SSA phi-node: merge values from multiple contro... |
| 1038 | `0x797cab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1039 | `0x797cab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1040 | `0x797cab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1041 | `0x797cae` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1042 | `0x797cb1` | **INT_ADD** | `(unique, 0x10000813, 4)` | `(unique, 0x1000080f, 4), (stack, 0xffffffffffffffd8, 4)` | Integer addition |
| 1043 | `0x797cb1` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| 1044 | `0x797cb1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0xaa00, 8)` | Store value to memory address |
| 1045 | `0x797cb1` | **CAST** | `(unique, 0x1000080f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1046 | `0x797cb1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000813, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1047 | `0x797cb7` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1048 | `0x797cba` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1049 | `0x797cbd` | **CBRANCH** | `` | `(ram, 0x797b6b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1050 | `0x797cc3` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1051 | `0x797cc3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1052 | `0x797cc3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1053 | `0x797cc3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1054 | `0x797cc3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1055 | `0x797cc3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1056 | `0x797cc3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1057 | `0x797cc7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1058 | `0x797ccb` | **CBRANCH** | `` | `(ram, 0x797cf9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1059 | `0x797ccd` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000817, 4), (const, 0x30, 4)` | Integer addition |
| 1060 | `0x797ccd` | **CAST** | `(unique, 0x10000817, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1061 | `0x797cd3` | **INT_ADD** | `(unique, 0x1000081b, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 1062 | `0x797cd3` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1063 | `0x797cd3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1064 | `0x797cd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1065 | `0x797cd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1066 | `0x797cd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1067 | `0x797cd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1068 | `0x797cd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1069 | `0x797cd3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1070 | `0x797cd3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1071 | `0x797cd3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000081b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1072 | `0x797ce0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x794fac, 8), (register, 0x1c, 4), (unique, 0xaa00,...` | Direct function call |
| 1073 | `0x797ce0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x797ce0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x797ce0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x797ce0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x797ce0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x797ce0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x797ce0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1080 | `0x797ce7` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1081 | `0x797ce9` | **CBRANCH** | `` | `(ram, 0x797cfb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1082 | `0x797ceb` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1083 | `0x797cf1` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 1084 | `0x797cf4` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1085 | `0x797cf7` | **CBRANCH** | `` | `(ram, 0x797cd3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1086 | `0x797cfb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1087 | `0x797cfb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1088 | `0x797cfb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1089 | `0x797cfb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1090 | `0x797cfb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1091 | `0x797cfb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1092 | `0x797cfb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1093 | `0x797cfe` | **CALL** | `` | `(ram, 0x8214bd, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| 1094 | `0x797cfe` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1095 | `0x797cfe` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x797cfe` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x797cfe` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x797cfe` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x797cfe` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x797cfe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x797cfe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1102 | `0x797d20` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 1103 | `0x797d20` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1104 | `0x797d20` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 1105 | `0x797d20` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 1106 | `0x797d20` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 1107 | `0x797d20` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 1108 | `0x797d20` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1109 | `0x797d23` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1110 | `0x797d23` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1111 | `0x797d23` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1112 | `0x797d23` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1113 | `0x797d23` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1114 | `0x797d23` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1115 | `0x797d23` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PIECE** | Concatenate two values into a larger one |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **STORE** | Store value to memory address |
| **FLOAT2FLOAT** | P-code operation |
| **INT2FLOAT** | P-code operation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **POPCOUNT** | Count the number of set (1) bits (population count) |
| **INT_AND** | Bitwise AND |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_LESS** | Floating-point less-than |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **RETURN** | Return from current function |