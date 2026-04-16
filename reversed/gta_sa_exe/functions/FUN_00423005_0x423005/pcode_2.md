_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 682 | `0x423633` | **FLOAT_LESS** | `(unique, 0x1000057e, 1)` | `(unique, 0x1000057f, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| | | | | | |
| 683 | `0x42363e` | **CBRANCH** | `` | `(ram, 0x423653, 1), (unique, 0x1000057e, 1)` | Conditional branch based on boolean condition |
| 684 | `0x42363e` | **MULTIEQUAL** | `(unique, 0x1000057f, 4)` | `(unique, 0x10000470, 4), (unique, 0x100005a5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 685 | `0x423640` | **FLOAT_ADD** | `(unique, 0x10000470, 4)` | `(unique, 0x1000057f, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 686 | `0x423653` | **FLOAT_MULT** | `(unique, 0x10000450, 4)` | `(unique, 0x1000057f, 4), (ram, 0x8a5b48, 4)` | Floating-point multiplication |
| | | | | | |
| 687 | `0x42365d` | **INT_ADD** | `(unique, 0x1000070d, 4)` | `(unique, 0x100005ad, 4), (const, 0x99c, 4)` | Integer addition |
| 688 | `0x42365d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 689 | `0x42365d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbb9, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x42365d` | **INDIRECT** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (const, 0xbb9, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x42365d` | **INDIRECT** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (const, 0xbb9, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x42365d` | **INDIRECT** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (const, 0xbb9, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x42365d` | **INDIRECT** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (const, 0xbb9, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x42365d` | **INDIRECT** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (const, 0xbb9, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x42365d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbb9, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x42365d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbb9, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x42365d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000070d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 698 | `0x423663` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000450, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 699 | `0x423669` | **INT_ADD** | `(unique, 0x10000711, 4)` | `(unique, 0x100005ad, 4), (const, 0x990, 4)` | Integer addition |
| 700 | `0x423669` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 701 | `0x423669` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x423669` | **INDIRECT** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x423669` | **INDIRECT** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x423669` | **INDIRECT** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x423669` | **INDIRECT** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x423669` | **INDIRECT** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x423669` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x423669` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbd2, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x423669` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000711, 4)` | Type cast without changing bit representation |
| | | | | | |
| 710 | `0x423674` | **CBRANCH** | `` | `(ram, 0x42367e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 711 | `0x423678` | **COPY** | `(unique, 0x10000464, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 712 | `0x42367e` | **MULTIEQUAL** | `(unique, 0x10000454, 4)` | `(unique, 0x10000450, 4), (unique, 0x10000464, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 713 | `0x423684` | **INT_ADD** | `(unique, 0x10000715, 4)` | `(unique, 0x100005ad, 4), (const, 0x990, 4)` | Integer addition |
| 714 | `0x423684` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 715 | `0x423684` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x423684` | **INDIRECT** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x423684` | **INDIRECT** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x423684` | **INDIRECT** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x423684` | **INDIRECT** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x423684` | **INDIRECT** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x423684` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x423684` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x423684` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000715, 4)` | Type cast without changing bit representation |
| | | | | | |
| 724 | `0x42368c` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000454, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 725 | `0x42368f` | **CBRANCH** | `` | `(ram, 0x423699, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 726 | `0x423693` | **COPY** | `(unique, 0x10000460, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 727 | `0x423699` | **INT_ADD** | `(unique, 0x10000719, 4)` | `(unique, 0x100005ad, 4), (const, 0x990, 4)` | Integer addition |
| 728 | `0x423699` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 729 | `0x423699` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x423699` | **INDIRECT** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x423699` | **INDIRECT** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x423699` | **INDIRECT** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x423699` | **INDIRECT** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x423699` | **INDIRECT** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x423699` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x423699` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x423699` | **MULTIEQUAL** | `(unique, 0x10000458, 4)` | `(unique, 0x10000454, 4), (unique, 0x10000460, 4)` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x423699` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000719, 4)` | Type cast without changing bit representation |
| | | | | | |
| 739 | `0x42369f` | **INT_ADD** | `(unique, 0x1000071d, 4)` | `(unique, 0x100005ad, 4), (const, 0x98c, 4)` | Integer addition |
| 740 | `0x42369f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 741 | `0x42369f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000071d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 742 | `0x4236ab` | **FLOAT_MULT** | `(unique, 0x10000558, 4)` | `(ram, 0x8a5b44, 4), (stack, 0x4, 4)` | Floating-point multiplication |
| | | | | | |
| 743 | `0x4236af` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000558, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 744 | `0x4236ba` | **CBRANCH** | `` | `(ram, 0x4236be, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 745 | `0x4236bc` | **FLOAT_NEG** | `(unique, 0x10000560, 4)` | `(unique, 0x10000558, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 746 | `0x4236be` | **INT_ADD** | `(unique, 0x10000721, 4)` | `(unique, 0x100005ad, 4), (const, 0x98c, 4)` | Integer addition |
| 747 | `0x4236be` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 748 | `0x4236be` | **MULTIEQUAL** | `(unique, 0x1000055c, 4)` | `(unique, 0x10000558, 4), (unique, 0x10000560, 4)` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x4236be` | **FLOAT_ADD** | `(unique, 0x10000564, 4)` | `(unique, 0x1000055c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 750 | `0x4236be` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000721, 4)` | Type cast without changing bit representation |
| | | | | | |
| 751 | `0x4236c8` | **INT_ADD** | `(unique, 0x10000725, 4)` | `(unique, 0x100005ad, 4), (const, 0x98c, 4)` | Integer addition |
| 752 | `0x4236c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100005...` | Store value to memory address |
| 753 | `0x4236c8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc81, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x4236c8` | **INDIRECT** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (const, 0xc81, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x4236c8` | **INDIRECT** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (const, 0xc81, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x4236c8` | **INDIRECT** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (const, 0xc81, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x4236c8` | **INDIRECT** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (const, 0xc81, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x4236c8` | **INDIRECT** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (const, 0xc81, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x4236c8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc81, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x4236c8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc81, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x4236c8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000725, 4)` | Type cast without changing bit representation |
| | | | | | |
| 762 | `0x4236ce` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 763 | `0x4236d9` | **CBRANCH** | `` | `(ram, 0x423702, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 764 | `0x4236db` | **FLOAT_MULT** | `(unique, 0x100001f7, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 765 | `0x4236ef` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000564, 4), (unique, 0x100001f7, 4)` | Floating-point less-than |
| | | | | | |
| 766 | `0x4236f2` | **CBRANCH** | `` | `(ram, 0x4236fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 767 | `0x4236f2` | **COPY** | `(unique, 0x100005bb, 4)` | `(unique, 0x100001f7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 768 | `0x4236f6` | **COPY** | `(unique, 0x100005bf, 4)` | `(unique, 0x10000564, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 769 | `0x4236fa` | **INT_ADD** | `(unique, 0x10000729, 4)` | `(unique, 0x100005ad, 4), (const, 0x98c, 4)` | Integer addition |
| 770 | `0x4236fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 771 | `0x4236fa` | **MULTIEQUAL** | `(unique, 0x100001fb, 4)` | `(unique, 0x100005bb, 4), (unique, 0x100005bf, 4)` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x4236fa` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x4236fa` | **INDIRECT** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x4236fa` | **INDIRECT** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x4236fa` | **INDIRECT** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x4236fa` | **INDIRECT** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x4236fa` | **INDIRECT** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x4236fa` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x4236fa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x4236fa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000729, 4)` | Type cast without changing bit representation |
| | | | | | |
| 781 | `0x423700` | **BRANCH** | `` | `(ram, 0x423704, 1)` | Unconditional jump to target address |
| | | | | | |
| 782 | `0x423704` | **INT_ADD** | `(unique, 0x1000072d, 4)` | `(unique, 0x100005ad, 4), (const, 0x98c, 4)` | Integer addition |
| 783 | `0x423704` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 784 | `0x423704` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x423704` | **MULTIEQUAL** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (ram, 0x8a5b44, 4), (ram, 0x8a5b44, 4)` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x423704` | **MULTIEQUAL** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (ram, 0x8a5b48, 4), (ram, 0x8a5b48, 4)` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x423704` | **MULTIEQUAL** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (ram, 0x8a5b4c, 4), (ram, 0x8a5b4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x423704` | **MULTIEQUAL** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (ram, 0x8a5b50, 4), (ram, 0x8a5b50, 4)` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x423704` | **MULTIEQUAL** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (ram, 0x8a5b54, 4), (ram, 0x8a5b54, 4)` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x423704` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x423704` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x423704` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000072d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 793 | `0x42370a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 794 | `0x423715` | **CBRANCH** | `` | `(ram, 0x42371f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 795 | `0x423717` | **INT_ADD** | `(unique, 0x10000731, 4)` | `(unique, 0x100005ad, 4), (const, 0x98c, 4)` | Integer addition |
| 796 | `0x423717` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 797 | `0x423717` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000731, 4)` | Type cast without changing bit representation |
| | | | | | |
| 798 | `0x42371d` | **BRANCH** | `` | `(ram, 0x423725, 1)` | Unconditional jump to target address |
| | | | | | |
| 799 | `0x42371f` | **COPY** | `(unique, 0x1000022f, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 800 | `0x423725` | **MULTIEQUAL** | `(unique, 0x1000021f, 4)` | `(unique, 0xa900, 4), (unique, 0x1000022f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 801 | `0x42372b` | **INT_ADD** | `(unique, 0x10000735, 4)` | `(unique, 0x100005ad, 4), (const, 0x98c, 4)` | Integer addition |
| 802 | `0x42372b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 803 | `0x42372b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x42372b` | **INDIRECT** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x42372b` | **INDIRECT** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x42372b` | **INDIRECT** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x42372b` | **INDIRECT** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x42372b` | **INDIRECT** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x42372b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x42372b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x42372b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000735, 4)` | Type cast without changing bit representation |
| | | | | | |
| 812 | `0x423733` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000021f, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 813 | `0x423736` | **CBRANCH** | `` | `(ram, 0x423740, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 814 | `0x42373a` | **COPY** | `(unique, 0x10000227, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 815 | `0x423740` | **INT_ADD** | `(unique, 0x10000739, 4)` | `(unique, 0x100005ad, 4), (const, 0x3bb, 4)` | Integer addition |
| 816 | `0x423740` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 817 | `0x423740` | **MULTIEQUAL** | `(unique, 0x10000223, 4)` | `(unique, 0x1000021f, 4), (unique, 0x10000227, 4)` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x423740` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000739, 4)` | Type cast without changing bit representation |
| | | | | | |
| 819 | `0x423746` | **INT_ADD** | `(unique, 0x1000073d, 4)` | `(unique, 0x100005ad, 4), (const, 0x98c, 4)` | Integer addition |
| 820 | `0x423746` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 821 | `0x423746` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x423746` | **INDIRECT** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x423746` | **INDIRECT** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x423746` | **INDIRECT** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x423746` | **INDIRECT** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x423746` | **INDIRECT** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x423746` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x423746` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x423746` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000073d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 830 | `0x42374c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Integer equality comparison (==) |
| | | | | | |
| 831 | `0x42374e` | **INT_ADD** | `(unique, 0x10000741, 4)` | `(unique, 0x100005ad, 4), (const, 0x998, 4)` | Integer addition |
| 832 | `0x42374e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 833 | `0x42374e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000741, 4)` | Type cast without changing bit representation |
| | | | | | |
| 834 | `0x423754` | **INT_ADD** | `(unique, 0x10000745, 4)` | `(unique, 0x100005ad, 4), (const, 0x994, 4)` | Integer addition |
| 835 | `0x423754` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 836 | `0x423754` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x423754` | **INDIRECT** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x423754` | **INDIRECT** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x423754` | **INDIRECT** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x423754` | **INDIRECT** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x423754` | **INDIRECT** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x423754` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x423754` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x423754` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000745, 4)` | Type cast without changing bit representation |
| | | | | | |
| 845 | `0x42375a` | **CBRANCH** | `` | `(ram, 0x42377e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 846 | `0x423760` | **INT_ADD** | `(unique, 0x10000749, 4)` | `(unique, 0x100005ad, 4), (const, 0x98c, 4)` | Integer addition |
| 847 | `0x423760` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 848 | `0x423760` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x423760` | **INDIRECT** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x423760` | **INDIRECT** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x423760` | **INDIRECT** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x423760` | **INDIRECT** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x423760` | **INDIRECT** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x423760` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x423760` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x423760` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000749, 4)` | Type cast without changing bit representation |
| | | | | | |
| 857 | `0x42376a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000107, 4), (const, 0x41a00000, 4)` | Floating-point less-than |
| | | | | | |
| 858 | `0x423775` | **CBRANCH** | `` | `(ram, 0x42377e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 859 | `0x423777` | **INT_ADD** | `(unique, 0x1000074d, 4)` | `(unique, 0x100005ad, 4), (const, 0x3bb, 4)` | Integer addition |
| 860 | `0x423777` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 861 | `0x423777` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x423777` | **INDIRECT** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x423777` | **INDIRECT** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x423777` | **INDIRECT** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x423777` | **INDIRECT** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x423777` | **INDIRECT** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x423777` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x423777` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x423777` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000074d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 870 | `0x42377e` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 871 | `0x42377e` | **MULTIEQUAL** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4), (ram, 0x8a5b44, 4), (ram, 0x8a5b44, 4)` | SSA phi-node: merge values from multiple contro... |
| 872 | `0x42377e` | **MULTIEQUAL** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4), (ram, 0x8a5b48, 4), (ram, 0x8a5b48, 4)` | SSA phi-node: merge values from multiple contro... |
| 873 | `0x42377e` | **MULTIEQUAL** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4), (ram, 0x8a5b4c, 4), (ram, 0x8a5b4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 874 | `0x42377e` | **MULTIEQUAL** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4), (ram, 0x8a5b50, 4), (ram, 0x8a5b50, 4)` | SSA phi-node: merge values from multiple contro... |
| 875 | `0x42377e` | **MULTIEQUAL** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4), (ram, 0x8a5b54, 4), (ram, 0x8a5b54, 4)` | SSA phi-node: merge values from multiple contro... |
| 876 | `0x42377e` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 877 | `0x42377e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 878 | `0x423784` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 879 | `0x423784` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 880 | `0x423784` | **COPY** | `(ram, 0x8a5b44, 4)` | `(ram, 0x8a5b44, 4)` | Direct copy/assignment of a value |
| 881 | `0x423784` | **COPY** | `(ram, 0x8a5b48, 4)` | `(ram, 0x8a5b48, 4)` | Direct copy/assignment of a value |
| 882 | `0x423784` | **COPY** | `(ram, 0x8a5b4c, 4)` | `(ram, 0x8a5b4c, 4)` | Direct copy/assignment of a value |
| 883 | `0x423784` | **COPY** | `(ram, 0x8a5b50, 4)` | `(ram, 0x8a5b50, 4)` | Direct copy/assignment of a value |
| 884 | `0x423784` | **COPY** | `(ram, 0x8a5b54, 4)` | `(ram, 0x8a5b54, 4)` | Direct copy/assignment of a value |
| 885 | `0x423784` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 886 | `0x423784` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_REM** | Unsigned integer remainder / modulo |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_SDIV** | Signed integer division |
| **INT_AND** | Bitwise AND |
| **INT2FLOAT** | P-code operation |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_SQRT** | Floating-point square root |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |