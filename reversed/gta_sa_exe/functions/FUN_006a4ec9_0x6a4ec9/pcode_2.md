_Part 2 of 4_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 665 | `0x6a5471` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 666 | `0x6a5471` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b99, 4)` | Type cast without changing bit representation |
| | | | | | |
| 667 | `0x6a5474` | **INT_ADD** | `(unique, 0x10000b9d, 4)` | `(register, 0x14, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 668 | `0x6a5474` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 669 | `0x6a5474` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x6a5474` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b9d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 671 | `0x6a5477` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 672 | `0x6a548c` | **CALL** | `` | `(ram, 0x411bf0, 8), (const, 0x3c, 4)` | Direct function call |
| 673 | `0x6a548c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 674 | `0x6a5491` | **INT_ADD** | `(unique, 0x10000ba1, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 675 | `0x6a5491` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 676 | `0x6a5491` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ba1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 677 | `0x6a5494` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 678 | `0x6a5497` | **INT_ADD** | `(unique, 0x10000ba5, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 679 | `0x6a5497` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 680 | `0x6a5497` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ba5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 681 | `0x6a549d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x724, 4)` | Integer addition |
| 682 | `0x6a549d` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 683 | `0x6a54aa` | **CALL** | `(unique, 0x10000ba9, 10)` | `(ram, 0x55eb50, 8), (unique, 0x7d00, 4)` | Direct function call |
| 684 | `0x6a54aa` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x6a54aa` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000ba9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 686 | `0x6a54af` | **INT_ADD** | `(unique, 0x10000bb3, 4)` | `(register, 0x14, 4), (const, 0x1c, 4)` | Integer addition |
| 687 | `0x6a54af` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 688 | `0x6a54af` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 689 | `0x6a54af` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 690 | `0x6a54af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bb3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 691 | `0x6a54b2` | **INT_ADD** | `(unique, 0x10000bb7, 4)` | `(register, 0x14, 4), (const, 0xffffffb0, 4)` | Integer addition |
| 692 | `0x6a54b2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 693 | `0x6a54b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 694 | `0x6a54b2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x6a54b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bb7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 696 | `0x6a54bb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x541f70, 8)` | Direct function call |
| 697 | `0x6a54bb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 698 | `0x6a54c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 699 | `0x6a54c5` | **CBRANCH** | `` | `(ram, 0x6a55db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 700 | `0x6a54de` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x47e050, 8)` | Direct function call |
| 701 | `0x6a54de` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 702 | `0x6a54ec` | **CALL** | `(unique, 0x10000bbb, 10)` | `(ram, 0x55e600, 8), (register, 0x0, 1)` | Direct function call |
| 703 | `0x6a54ec` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x6a54ec` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000bbb, 10)` | Type cast without changing bit representation |
| | | | | | |
| 705 | `0x6a54f1` | **INT_ADD** | `(unique, 0x10000bc5, 4)` | `(register, 0x14, 4), (const, 0xffffffb0, 4)` | Integer addition |
| 706 | `0x6a54f1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 707 | `0x6a54f1` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 708 | `0x6a54f1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 709 | `0x6a54f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bc5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 710 | `0x6a54f4` | **INT_ADD** | `(unique, 0x10000bc9, 4)` | `(register, 0x14, 4), (const, 0xffffffb0, 4)` | Integer addition |
| 711 | `0x6a54f4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 712 | `0x6a54f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 713 | `0x6a54f4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x6a54f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bc9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 715 | `0x6a54f7` | **INT_ADD** | `(unique, 0x10000bcd, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 716 | `0x6a54f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 717 | `0x6a54f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bcd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 718 | `0x6a54fa` | **INT_ADD** | `(unique, 0x10000bd1, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 719 | `0x6a54fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 720 | `0x6a54fa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bd1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 721 | `0x6a5506` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x7d4, 4)` | Integer addition |
| 722 | `0x6a5506` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 723 | `0x6a5506` | **INT_ADD** | `(unique, 0x10000bd5, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 724 | `0x6a5506` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 725 | `0x6a5506` | **FLOAT_SUB** | `(unique, 0x1000035b, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 726 | `0x6a5506` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000bd5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 727 | `0x6a550d` | **FLOAT_MULT** | `(unique, 0x1000035f, 4)` | `(unique, 0x1000035b, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 728 | `0x6a5513` | **INT_ADD** | `(unique, 0x10000bd9, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 729 | `0x6a5513` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 730 | `0x6a5513` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bd9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 731 | `0x6a5519` | **INT_ADD** | `(unique, 0x10000bdd, 4)` | `(unique, 0x17200, 4), (const, 0x384, 4)` | Integer addition |
| 732 | `0x6a5519` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 733 | `0x6a5519` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bdd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 734 | `0x6a551f` | **INT_ADD** | `(unique, 0x10000be1, 4)` | `(unique, 0x17200, 4), (const, 0xac, 4)` | Integer addition |
| 735 | `0x6a551f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 736 | `0x6a551f` | **FLOAT_MULT** | `(unique, 0x10000363, 4)` | `(unique, 0x1000035f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 737 | `0x6a551f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000be1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 738 | `0x6a5525` | **INT_ADD** | `(unique, 0x10000be5, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 739 | `0x6a5525` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 740 | `0x6a5525` | **FLOAT_MULT** | `(unique, 0x10000367, 4)` | `(unique, 0x10000363, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 741 | `0x6a5525` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000be5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 742 | `0x6a5531` | **CALL** | `(unique, 0x10000be9, 10)` | `(ram, 0x404330, 8), (const, 0x40000000, 4), (unique, 0x10...` | Direct function call |
| 743 | `0x6a5531` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x6a5531` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000be9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 745 | `0x6a5539` | **INT_ADD** | `(unique, 0x10000bf3, 4)` | `(register, 0x14, 4), (const, 0xffffffb0, 4)` | Integer addition |
| 746 | `0x6a5539` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 747 | `0x6a5539` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 748 | `0x6a5539` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 749 | `0x6a5539` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bf3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 750 | `0x6a553c` | **INT_ADD** | `(unique, 0x10000bf7, 4)` | `(register, 0x14, 4), (const, 0xffffffb0, 4)` | Integer addition |
| 751 | `0x6a553c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 752 | `0x6a553c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 753 | `0x6a553c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x6a553c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bf7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 755 | `0x6a553f` | **INT_ADD** | `(unique, 0x10000bfb, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 756 | `0x6a553f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 757 | `0x6a553f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bfb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 758 | `0x6a5545` | **INT_ADD** | `(unique, 0x10000bff, 4)` | `(unique, 0x17200, 4), (const, 0x38c, 4)` | Integer addition |
| 759 | `0x6a5545` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 760 | `0x6a5545` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 761 | `0x6a554b` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x200000, 4)` | Bitwise AND |
| | | | | | |
| 762 | `0x6a5551` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 763 | `0x6a5553` | **CBRANCH** | `` | `(ram, 0x6a558e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 764 | `0x6a5568` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x47e050, 8)` | Direct function call |
| 765 | `0x6a5568` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 766 | `0x6a5576` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x55e5c0, 8), (register, 0x0, 1)` | Direct function call |
| 767 | `0x6a5576` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 768 | `0x6a557e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x2, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 769 | `0x6a557e` | **CBRANCH** | `` | `(ram, 0x6a558e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 770 | `0x6a5580` | **INT_ADD** | `(unique, 0x10000c03, 4)` | `(register, 0x14, 4), (const, 0xffffffb0, 4)` | Integer addition |
| 771 | `0x6a5580` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 772 | `0x6a5580` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 773 | `0x6a5583` | **FLOAT_MULT** | `(unique, 0x1000039b, 4)` | `(unique, 0xa900, 4), (const, 0x3fb33333, 4)` | Floating-point multiplication |
| | | | | | |
| 774 | `0x6a5589` | **INT_ADD** | `(unique, 0x10000c07, 4)` | `(register, 0x14, 4), (const, 0xffffffb0, 4)` | Integer addition |
| 775 | `0x6a5589` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 776 | `0x6a5589` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x6a5589` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 778 | `0x6a558c` | **BRANCH** | `` | `(ram, 0x6a55db, 1)` | Unconditional jump to target address |
| | | | | | |
| 779 | `0x6a558e` | **INT_ADD** | `(unique, 0x10000c0b, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 780 | `0x6a558e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 781 | `0x6a558e` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x6a558e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 783 | `0x6a5594` | **INT_ADD** | `(unique, 0x10000c0f, 4)` | `(unique, 0x17200, 4), (const, 0x38c, 4)` | Integer addition |
| 784 | `0x6a5594` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 785 | `0x6a5594` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c0f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 786 | `0x6a559a` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x100000, 4)` | Bitwise AND |
| | | | | | |
| 787 | `0x6a55a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 788 | `0x6a55a2` | **CBRANCH** | `` | `(ram, 0x6a55db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 789 | `0x6a55b7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x47e050, 8)` | Direct function call |
| 790 | `0x6a55b7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1316, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 791 | `0x6a55c5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x55e5c0, 8), (register, 0x0, 1)` | Direct function call |
| 792 | `0x6a55c5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x131e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 793 | `0x6a55cd` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x2, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 794 | `0x6a55cd` | **CBRANCH** | `` | `(ram, 0x6a55db, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 795 | `0x6a55cf` | **INT_ADD** | `(unique, 0x10000c13, 4)` | `(register, 0x14, 4), (const, 0xffffffb0, 4)` | Integer addition |
| 796 | `0x6a55cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 797 | `0x6a55cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 798 | `0x6a55d2` | **FLOAT_MULT** | `(unique, 0x100003b7, 4)` | `(unique, 0xa900, 4), (const, 0x3f933333, 4)` | Floating-point multiplication |
| | | | | | |
| 799 | `0x6a55d8` | **INT_ADD** | `(unique, 0x10000c17, 4)` | `(register, 0x14, 4), (const, 0xffffffb0, 4)` | Integer addition |
| 800 | `0x6a55d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 801 | `0x6a55d8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x133f, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x6a55d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c17, 4)` | Type cast without changing bit representation |
| | | | | | |
| 803 | `0x6a55db` | **INT_ADD** | `(unique, 0x10000c1b, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 804 | `0x6a55db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 805 | `0x6a55db` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x6a55db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c1b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 807 | `0x6a55de` | **INT_ADD** | `(unique, 0x10000c1f, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 808 | `0x6a55de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 809 | `0x6a55de` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c1f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 810 | `0x6a55e4` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x968, 4)` | Integer addition |
| 811 | `0x6a55e4` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 812 | `0x6a55e4` | **INT_ADD** | `(unique, 0x10000c23, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 813 | `0x6a55e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 814 | `0x6a55e4` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000c23, 4)` | Type cast without changing bit representation |
| | | | | | |
| 815 | `0x6a55eb` | **INT_ADD** | `(unique, 0x10000c27, 4)` | `(register, 0x14, 4), (const, 0xffffffcc, 4)` | Integer addition |
| 816 | `0x6a55eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 817 | `0x6a55eb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x6a55eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c27, 4)` | Type cast without changing bit representation |
| | | | | | |
| 819 | `0x6a55ee` | **INT_ADD** | `(unique, 0x10000c2b, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 820 | `0x6a55ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 821 | `0x6a55ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c2b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 822 | `0x6a55fe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c21b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 823 | `0x6a55fe` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 824 | `0x6a5603` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 825 | `0x6a5606` | **CBRANCH** | `` | `(ram, 0x6a5682, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 826 | `0x6a560a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffcc, 4)` | Integer addition |
| | | | | | |
| 827 | `0x6a560e` | **INT_ADD** | `(unique, 0x10000c6b, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 828 | `0x6a560e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 829 | `0x6a560e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c6b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 830 | `0x6a5611` | **INT_ADD** | `(unique, 0x10000c6f, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 831 | `0x6a5611` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 832 | `0x6a5611` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c6f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 833 | `0x6a5617` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x858, 4)` | Integer addition |
| 834 | `0x6a5617` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 835 | `0x6a5617` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| | | | | | |
| 836 | `0x6a561f` | **INT_ADD** | `(unique, 0x10000c73, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 837 | `0x6a561f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 838 | `0x6a561f` | **SUBPIECE** | `(register, 0x5, 3)` | `(unique, 0x10000949, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 839 | `0x6a561f` | **PIECE** | `(register, 0x4, 4)` | `(register, 0x5, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 840 | `0x6a561f` | **INT_RIGHT** | `(unique, 0x10000949, 4)` | `(unique, 0x10000c77, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 841 | `0x6a561f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c73, 4)` | Type cast without changing bit representation |
| 842 | `0x6a561f` | **CAST** | `(unique, 0x10000c77, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 843 | `0x6a5623` | **INT_ADD** | `(unique, 0x10000c7b, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 844 | `0x6a5623` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 845 | `0x6a5623` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c7b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 846 | `0x6a5629` | **INT_ADD** | `(unique, 0x10000c7f, 4)` | `(register, 0x14, 4), (const, 0xffffffb0, 4)` | Integer addition |
| 847 | `0x6a5629` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 848 | `0x6a5629` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c7f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 849 | `0x6a562c` | **INT_ADD** | `(unique, 0x10000c83, 4)` | `(unique, 0x17200, 4), (const, 0x5a0, 4)` | Integer addition |
| 850 | `0x6a562c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 851 | `0x6a562c` | **FLOAT_MULT** | `(unique, 0x100003df, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 852 | `0x6a562c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c83, 4)` | Type cast without changing bit representation |
| | | | | | |
| 853 | `0x6a5632` | **INT_ADD** | `(unique, 0x10000c87, 4)` | `(register, 0x14, 4), (const, 0xffffffac, 4)` | Integer addition |
| 854 | `0x6a5632` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 855 | `0x6a5632` | **FLOAT_MULT** | `(unique, 0x100003e3, 4)` | `(unique, 0x100003df, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 856 | `0x6a5632` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c87, 4)` | Type cast without changing bit representation |
| | | | | | |
| 857 | `0x6a5639` | **INT_ADD** | `(unique, 0x10000c8b, 4)` | `(register, 0x14, 4), (const, 0x24, 4)` | Integer addition |
| 858 | `0x6a5639` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 859 | `0x6a5639` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c8b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 860 | `0x6a563c` | **INT_ADD** | `(unique, 0x10000c8f, 4)` | `(register, 0x14, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 861 | `0x6a563c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 862 | `0x6a563c` | **FLOAT_MULT** | `(unique, 0x100003f7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 863 | `0x6a563c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c8f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 864 | `0x6a5643` | **INT_ADD** | `(unique, 0x10000c93, 4)` | `(register, 0x14, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 865 | `0x6a5643` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 866 | `0x6a5643` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c93, 4)` | Type cast without changing bit representation |
| | | | | | |
| 867 | `0x6a5647` | **INT_ADD** | `(unique, 0x10000c97, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 868 | `0x6a5647` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 869 | `0x6a5647` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c97, 4)` | Type cast without changing bit representation |
| | | | | | |
| 870 | `0x6a564d` | **INT_ADD** | `(unique, 0x10000c9b, 4)` | `(unique, 0x17200, 4), (const, 0x960, 4)` | Integer addition |
| 871 | `0x6a564d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 872 | `0x6a564d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c9b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 873 | `0x6a5655` | **INT_ADD** | `(unique, 0x10000c9f, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 874 | `0x6a5655` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 875 | `0x6a5655` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c9f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 876 | `0x6a5658` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 877 | `0x6a565b` | **INT_ADD** | `(unique, 0x10000ca3, 4)` | `(register, 0x14, 4), (const, 0x18, 4)` | Integer addition |
| 878 | `0x6a565b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 879 | `0x6a565b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ca3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 880 | `0x6a565e` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 881 | `0x6a5661` | **INT_ADD** | `(unique, 0x10000ca7, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 882 | `0x6a5661` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 883 | `0x6a5661` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ca7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 884 | `0x6a5664` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 885 | `0x6a5667` | **INT_ADD** | `(unique, 0x10000cab, 4)` | `(register, 0x14, 4), (const, 0x14, 4)` | Integer addition |
| 886 | `0x6a5667` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 887 | `0x6a5667` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 888 | `0x6a566a` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 889 | `0x6a566d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffb4, 4)` | Integer addition |
| | | | | | |
| 890 | `0x6a5671` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffe0, 4)` | Integer addition |
| | | | | | |
| 891 | `0x6a567b` | **CALL** | `` | `(ram, 0x6d6c00, 8), (unique, 0x6600, 4), (unique, 0x6600,...` | Direct function call |
| 892 | `0x6a567b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 893 | `0x6a5680` | **BRANCH** | `` | `(ram, 0x6a56ee, 1)` | Unconditional jump to target address |
| | | | | | |
| 894 | `0x6a5684` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffcc, 4)` | Integer addition |
| | | | | | |
| 895 | `0x6a5688` | **INT_ADD** | `(unique, 0x10000c2f, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 896 | `0x6a5688` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 897 | `0x6a5688` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c2f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 898 | `0x6a568b` | **INT_ADD** | `(unique, 0x10000c33, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 899 | `0x6a568b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 900 | `0x6a568b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c33, 4)` | Type cast without changing bit representation |
| | | | | | |
| 901 | `0x6a5691` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x858, 4)` | Integer addition |
| 902 | `0x6a5691` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 903 | `0x6a5691` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| | | | | | |
| 904 | `0x6a5699` | **INT_ADD** | `(unique, 0x10000c37, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 905 | `0x6a5699` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 906 | `0x6a5699` | **SUBPIECE** | `(register, 0x5, 3)` | `(unique, 0x1000094d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 907 | `0x6a5699` | **PIECE** | `(register, 0x4, 4)` | `(register, 0x5, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 908 | `0x6a5699` | **INT_RIGHT** | `(unique, 0x1000094d, 4)` | `(unique, 0x10000c3b, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 909 | `0x6a5699` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c37, 4)` | Type cast without changing bit representation |
| 910 | `0x6a5699` | **CAST** | `(unique, 0x10000c3b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 911 | `0x6a569d` | **INT_ADD** | `(unique, 0x10000c3f, 4)` | `(register, 0x14, 4), (const, 0xffffffb0, 4)` | Integer addition |
| 912 | `0x6a569d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 913 | `0x6a569d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c3f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 914 | `0x6a56a0` | **INT_ADD** | `(unique, 0x10000c43, 4)` | `(register, 0x14, 4), (const, 0xffffffac, 4)` | Integer addition |
| 915 | `0x6a56a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 916 | `0x6a56a0` | **FLOAT_MULT** | `(unique, 0x10000443, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 917 | `0x6a56a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c43, 4)` | Type cast without changing bit representation |
| | | | | | |
| 918 | `0x6a56a7` | **INT_ADD** | `(unique, 0x10000c47, 4)` | `(register, 0x14, 4), (const, 0x24, 4)` | Integer addition |
| 919 | `0x6a56a7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 920 | `0x6a56a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c47, 4)` | Type cast without changing bit representation |
| | | | | | |
| 921 | `0x6a56aa` | **INT_ADD** | `(unique, 0x10000c4b, 4)` | `(register, 0x14, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 922 | `0x6a56aa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 923 | `0x6a56aa` | **FLOAT_MULT** | `(unique, 0x10000453, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 924 | `0x6a56aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c4b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 925 | `0x6a56b1` | **INT_ADD** | `(unique, 0x10000c4f, 4)` | `(register, 0x14, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 926 | `0x6a56b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 927 | `0x6a56b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c4f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 928 | `0x6a56b5` | **INT_ADD** | `(unique, 0x10000c53, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 929 | `0x6a56b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 930 | `0x6a56b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c53, 4)` | Type cast without changing bit representation |
| | | | | | |
| 931 | `0x6a56bb` | **INT_ADD** | `(unique, 0x10000c57, 4)` | `(unique, 0x17200, 4), (const, 0x960, 4)` | Integer addition |
| 932 | `0x6a56bb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 933 | `0x6a56bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c57, 4)` | Type cast without changing bit representation |
| | | | | | |
| 934 | `0x6a56c3` | **INT_ADD** | `(unique, 0x10000c5b, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 935 | `0x6a56c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 936 | `0x6a56c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c5b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 937 | `0x6a56c6` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 938 | `0x6a56c9` | **INT_ADD** | `(unique, 0x10000c5f, 4)` | `(register, 0x14, 4), (const, 0x18, 4)` | Integer addition |
| 939 | `0x6a56c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 940 | `0x6a56c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c5f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 941 | `0x6a56cc` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 942 | `0x6a56cf` | **INT_ADD** | `(unique, 0x10000c63, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 943 | `0x6a56cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 944 | `0x6a56cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c63, 4)` | Type cast without changing bit representation |
| | | | | | |
| 945 | `0x6a56d2` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 946 | `0x6a56d5` | **INT_ADD** | `(unique, 0x10000c67, 4)` | `(register, 0x14, 4), (const, 0x14, 4)` | Integer addition |
| 947 | `0x6a56d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 948 | `0x6a56d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c67, 4)` | Type cast without changing bit representation |
| | | | | | |
| 949 | `0x6a56d8` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 950 | `0x6a56db` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffb4, 4)` | Integer addition |
| | | | | | |
| 951 | `0x6a56df` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffe0, 4)` | Integer addition |
| | | | | | |
| 952 | `0x6a56e9` | **CALL** | `` | `(ram, 0x6d6c00, 8), (unique, 0x6600, 4), (unique, 0x6600,...` | Direct function call |
| 953 | `0x6a56e9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x12e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 954 | `0x6a56ee` | **INT_ADD** | `(unique, 0x10000caf, 4)` | `(register, 0x14, 4), (const, 0xfffffffb, 4)` | Integer addition |
| 955 | `0x6a56ee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 956 | `0x6a56ee` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 957 | `0x6a56ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000caf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 958 | `0x6a56f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 959 | `0x6a56f4` | **CBRANCH** | `` | `(ram, 0x6a572b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 960 | `0x6a56f6` | **INT_ADD** | `(unique, 0x10000cb3, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 961 | `0x6a56f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 962 | `0x6a56f6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cb3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 963 | `0x6a56fc` | **INT_ADD** | `(unique, 0x10000cb7, 4)` | `(unique, 0x17200, 4), (const, 0x49c, 4)` | Integer addition |
| 964 | `0x6a56fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 965 | `0x6a56fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cb7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 966 | `0x6a5702` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 967 | `0x6a570d` | **CBRANCH** | `` | `(ram, 0x6a572b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 968 | `0x6a570f` | **INT_ADD** | `(unique, 0x10000cbb, 4)` | `(register, 0x14, 4), (const, 0xffffffcc, 4)` | Integer addition |
| 969 | `0x6a570f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 970 | `0x6a570f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 971 | `0x6a570f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cbb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 972 | `0x6a5713` | **CBRANCH** | `` | `(ram, 0x6a572b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 973 | `0x6a5715` | **INT_ADD** | `(unique, 0x10000ccf, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 974 | `0x6a5715` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 975 | `0x6a5715` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ccf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 976 | `0x6a5718` | **INT_ADD** | `(unique, 0x10000cd3, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 977 | `0x6a5718` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 978 | `0x6a5718` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cd3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 979 | `0x6a571e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x968, 4)` | Integer addition |
| 980 | `0x6a571e` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 981 | `0x6a571e` | **INT_ADD** | `(unique, 0x10000cd7, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 982 | `0x6a571e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 983 | `0x6a571e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x6a571e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000cd7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 985 | `0x6a5729` | **BRANCH** | `` | `(ram, 0x6a573e, 1)` | Unconditional jump to target address |
| | | | | | |
| 986 | `0x6a572b` | **INT_ADD** | `(unique, 0x10000cbf, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 987 | `0x6a572b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 988 | `0x6a572b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cbf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 989 | `0x6a572e` | **INT_ADD** | `(unique, 0x10000cc3, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 990 | `0x6a572e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 991 | `0x6a572e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cc3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 992 | `0x6a5734` | **INT_ADD** | `(unique, 0x10000cc7, 4)` | `(register, 0x14, 4), (const, 0xffffffcc, 4)` | Integer addition |
| 993 | `0x6a5734` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 994 | `0x6a5734` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cc7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 995 | `0x6a5737` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x968, 4)` | Integer addition |
| 996 | `0x6a5737` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 997 | `0x6a5737` | **INT_ADD** | `(unique, 0x10000ccb, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 998 | `0x6a5737` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 999 | `0x6a5737` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x123c, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x6a5737` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000ccb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1001 | `0x6a573e` | **INT_ADD** | `(unique, 0x10000cdb, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 1002 | `0x6a573e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1003 | `0x6a573e` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1004 | `0x6a573e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cdb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1005 | `0x6a5741` | **INT_ADD** | `(unique, 0x10000cdf, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1006 | `0x6a5741` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1007 | `0x6a5741` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cdf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1008 | `0x6a5747` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x7f4, 4)` | Integer addition |
| 1009 | `0x6a5747` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1010 | `0x6a5747` | **INT_ADD** | `(unique, 0x10000ce3, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 1011 | `0x6a5747` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1012 | `0x6a5747` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000ce3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1013 | `0x6a5756` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1014 | `0x6a5759` | **CBRANCH** | `` | `(ram, 0x6a5c0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1015 | `0x6a575f` | **INT_ADD** | `(unique, 0x10000ce7, 4)` | `(register, 0x14, 4), (const, 0xfffffffb, 4)` | Integer addition |
| 1016 | `0x6a575f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1017 | `0x6a575f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ce7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1018 | `0x6a5763` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1019 | `0x6a5765` | **CBRANCH** | `` | `(ram, 0x6a576f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1020 | `0x6a5767` | **INT_ADD** | `(unique, 0x10000cef, 4)` | `(register, 0x14, 4), (const, 0x20, 4)` | Integer addition |
| 1021 | `0x6a5767` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1022 | `0x6a5767` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1023 | `0x6a576a` | **INT_ADD** | `(unique, 0x10000cf3, 4)` | `(register, 0x14, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 1024 | `0x6a576a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1025 | `0x6a576a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x70a, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x6a576a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cf3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1027 | `0x6a576d` | **BRANCH** | `` | `(ram, 0x6a5776, 1)` | Unconditional jump to target address |
| | | | | | |
| 1028 | `0x6a576f` | **INT_ADD** | `(unique, 0x10000ceb, 4)` | `(register, 0x14, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 1029 | `0x6a576f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1030 | `0x6a576f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x122e, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x6a576f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ceb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1032 | `0x6a5776` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1033 | `0x6a577c` | **CALL** | `` | `(ram, 0x41bd80, 8)` | Direct function call |
| 1034 | `0x6a577c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1035 | `0x6a5783` | **CALL** | `(unique, 0x10000cf7, 4)` | `(ram, 0x41bd10, 8)` | Direct function call |
| 1036 | `0x6a5783` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x6a5783` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000cf7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1038 | `0x6a5788` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1039 | `0x6a578a` | **INT_ADD** | `(unique, 0x10000cfb, 4)` | `(register, 0x14, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 1040 | `0x6a578a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1041 | `0x6a578a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x6a578a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cfb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1043 | `0x6a578d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1044 | `0x6a578d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1045 | `0x6a5790` | **INT_ADD** | `(unique, 0x10000cff, 4)` | `(register, 0x14, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 1046 | `0x6a5790` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1047 | `0x6a5790` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x6a5790` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1049 | `0x6a5793` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1050 | `0x6a5793` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1051 | `0x6a5796` | **INT_ADD** | `(unique, 0x10000d03, 4)` | `(register, 0x14, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 1052 | `0x6a5796` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1053 | `0x6a5796` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x6a5796` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1055 | `0x6a57ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x411ba0, 8)` | Direct function call |
| 1056 | `0x6a57ac` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1057 | `0x6a57b2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffe0, 4)` | Integer addition |
| | | | | | |
| 1058 | `0x6a57b6` | **CALL** | `(unique, 0x10000d07, 10)` | `(ram, 0x40fdb0, 8), (unique, 0x6600, 4), (register, 0x0, 4)` | Direct function call |
| 1059 | `0x6a57b6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x6a57b6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000d07, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1061 | `0x6a57be` | **INT_ADD** | `(unique, 0x10000d11, 4)` | `(register, 0x14, 4), (const, 0xffffffa4, 4)` | Integer addition |
| 1062 | `0x6a57be` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1063 | `0x6a57be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1064 | `0x6a57be` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x6a57be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d11, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1066 | `0x6a57d4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x411ba0, 8)` | Direct function call |
| 1067 | `0x6a57d4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x76f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1068 | `0x6a57da` | **INT_ADD** | `(unique, 0x10000d15, 4)` | `(register, 0x14, 4), (const, 0xffffffa4, 4)` | Integer addition |
| 1069 | `0x6a57da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1070 | `0x6a57da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d15, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1071 | `0x6a57de` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0xffffff2c, 4)` | Integer addition |
| | | | | | |
| 1072 | `0x6a57e5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x6800, 4), (unique, 0x17200...` | Direct function call |
| 1073 | `0x6a57e5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1074 | `0x6a57f1` | **CALL** | `` | `(ram, 0x406d70, 8), (register, 0x0, 4)` | Direct function call |
| 1075 | `0x6a57f1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x791, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1076 | `0x6a57f9` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 1077 | `0x6a57f9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1078 | `0x6a5811` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x411ba0, 8)` | Direct function call |
| 1079 | `0x6a5811` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1080 | `0x6a5817` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffe0, 4)` | Integer addition |
| | | | | | |
| 1081 | `0x6a581b` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0xffffff20, 4)` | Integer addition |
| | | | | | |
| 1082 | `0x6a5822` | **CALL** | `(unique, 0x10000d19, 4)` | `(ram, 0x59c730, 8), (unique, 0x6800, 4), (unique, 0x6600,...` | Direct function call |
| 1083 | `0x6a5822` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x6a5822` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d19, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1085 | `0x6a582a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1086 | `0x6a582c` | **INT_ADD** | `(unique, 0x10000d1d, 4)` | `(register, 0x14, 4), (const, 0xffffffb4, 4)` | Integer addition |
| 1087 | `0x6a582c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1088 | `0x6a582c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x6a582c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d1d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1090 | `0x6a582f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1091 | `0x6a582f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1092 | `0x6a5832` | **INT_ADD** | `(unique, 0x10000d21, 4)` | `(register, 0x14, 4), (const, 0xffffffb8, 4)` | Integer addition |
| 1093 | `0x6a5832` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1094 | `0x6a5832` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x6a5832` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d21, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1096 | `0x6a5835` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1097 | `0x6a5835` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1098 | `0x6a5838` | **INT_ADD** | `(unique, 0x10000d25, 4)` | `(register, 0x14, 4), (const, 0xffffffbc, 4)` | Integer addition |
| 1099 | `0x6a5838` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1100 | `0x6a5838` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x6a5838` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d25, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1102 | `0x6a583e` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 1103 | `0x6a583e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1104 | `0x6a5843` | **INT_ADD** | `(unique, 0x10000d29, 4)` | `(register, 0x14, 4), (const, 0xffffffd7, 4)` | Integer addition |
| 1105 | `0x6a5843` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1106 | `0x6a5843` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d29, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1107 | `0x6a5847` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1108 | `0x6a5849` | **CBRANCH** | `` | `(ram, 0x6a5901, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1109 | `0x6a584f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffb4, 4)` | Integer addition |
| | | | | | |
| 1110 | `0x6a5853` | **INT_ADD** | `(unique, 0x10000d2d, 4)` | `(register, 0x14, 4), (const, 0xffffffec, 4)` | Integer addition |
| 1111 | `0x6a5853` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1112 | `0x6a5853` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d2d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1113 | `0x6a5857` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0xffffff14, 4)` | Integer addition |
| | | | | | |
| 1114 | `0x6a585e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x6800, 4), (unique, 0x17200...` | Direct function call |
| 1115 | `0x6a585e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1116 | `0x6a5867` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffe0, 4)` | Integer addition |
| | | | | | |
| 1117 | `0x6a586b` | **INT_ADD** | `(unique, 0x10000d31, 4)` | `(register, 0x14, 4), (const, 0xffffffd8, 4)` | Integer addition |
| 1118 | `0x6a586b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1119 | `0x6a586b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d31, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1120 | `0x6a586f` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0xffffff08, 4)` | Integer addition |
| | | | | | |
| 1121 | `0x6a5876` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x6800, 4), (unique, 0x17200...` | Direct function call |
| 1122 | `0x6a5876` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1123 | `0x6a587f` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0xfffffefc, 4)` | Integer addition |
| | | | | | |
| 1124 | `0x6a5886` | **CALL** | `(unique, 0x10000d35, 4)` | `(ram, 0x40fe60, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 1125 | `0x6a5886` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x6a5886` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d35, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1127 | `0x6a588e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1128 | `0x6a5890` | **INT_ADD** | `(unique, 0x10000d39, 4)` | `(register, 0x14, 4), (const, 0xffffffc0, 4)` | Integer addition |
| 1129 | `0x6a5890` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1130 | `0x6a5890` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x6a5890` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d39, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1132 | `0x6a5893` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1133 | `0x6a5893` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1134 | `0x6a5896` | **INT_ADD** | `(unique, 0x10000d3d, 4)` | `(register, 0x14, 4), (const, 0xffffffc4, 4)` | Integer addition |
| 1135 | `0x6a5896` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1136 | `0x6a5896` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x6a5896` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d3d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1138 | `0x6a5899` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1139 | `0x6a5899` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1140 | `0x6a589c` | **INT_ADD** | `(unique, 0x10000d41, 4)` | `(register, 0x14, 4), (const, 0xffffffc8, 4)` | Integer addition |
| 1141 | `0x6a589c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1142 | `0x6a589c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x6a589c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d41, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1144 | `0x6a589f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffb4, 4)` | Integer addition |
| | | | | | |
| 1145 | `0x6a58a3` | **INT_ADD** | `(unique, 0x10000d45, 4)` | `(register, 0x14, 4), (const, 0xffffffd8, 4)` | Integer addition |
| 1146 | `0x6a58a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1147 | `0x6a58a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d45, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1148 | `0x6a58a7` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0xfffffef0, 4)` | Integer addition |
| | | | | | |
| 1149 | `0x6a58ae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x6800, 4), (unique, 0x17200...` | Direct function call |
| 1150 | `0x6a58ae` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1151 | `0x6a58b7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffe0, 4)` | Integer addition |
| | | | | | |
| 1152 | `0x6a58bb` | **INT_ADD** | `(unique, 0x10000d49, 4)` | `(register, 0x14, 4), (const, 0xffffffec, 4)` | Integer addition |
| 1153 | `0x6a58bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1154 | `0x6a58bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d49, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1155 | `0x6a58bf` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0xfffffee4, 4)` | Integer addition |
| | | | | | |
| 1156 | `0x6a58c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x6800, 4), (unique, 0x17200...` | Direct function call |
| 1157 | `0x6a58c6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1158 | `0x6a58cf` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0xfffffed8, 4)` | Integer addition |
| | | | | | |
| 1159 | `0x6a58d6` | **CALL** | `(unique, 0x10000d4d, 4)` | `(ram, 0x40fe30, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 1160 | `0x6a58d6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x88d, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x6a58d6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d4d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1162 | `0x6a58de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1163 | `0x6a58e0` | **INT_ADD** | `(unique, 0x10000d51, 4)` | `(register, 0x14, 4), (const, 0xffffffb4, 4)` | Integer addition |
| 1164 | `0x6a58e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1165 | `0x6a58e0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x6a58e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d51, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1167 | `0x6a58e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1168 | `0x6a58e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1169 | `0x6a58e6` | **INT_ADD** | `(unique, 0x10000d55, 4)` | `(register, 0x14, 4), (const, 0xffffffb8, 4)` | Integer addition |
| 1170 | `0x6a58e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1171 | `0x6a58e6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x6a58e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d55, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1173 | `0x6a58e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1174 | `0x6a58e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1175 | `0x6a58ec` | **INT_ADD** | `(unique, 0x10000d59, 4)` | `(register, 0x14, 4), (const, 0xffffffbc, 4)` | Integer addition |
| 1176 | `0x6a58ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1177 | `0x6a58ec` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x6a58ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d59, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1179 | `0x6a58ef` | **INT_ADD** | `(unique, 0x10000d5d, 4)` | `(register, 0x14, 4), (const, 0xffffffc0, 4)` | Integer addition |
| 1180 | `0x6a58ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1181 | `0x6a58ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d5d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1182 | `0x6a58f2` | **INT_ADD** | `(unique, 0x10000d61, 4)` | `(register, 0x14, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 1183 | `0x6a58f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1184 | `0x6a58f2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x6a58f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d61, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1186 | `0x6a58f5` | **INT_ADD** | `(unique, 0x10000d65, 4)` | `(register, 0x14, 4), (const, 0xffffffc4, 4)` | Integer addition |
| 1187 | `0x6a58f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1188 | `0x6a58f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d65, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1189 | `0x6a58f8` | **INT_ADD** | `(unique, 0x10000d69, 4)` | `(register, 0x14, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 1190 | `0x6a58f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1191 | `0x6a58f8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x6a58f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d69, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1193 | `0x6a58fb` | **INT_ADD** | `(unique, 0x10000d6d, 4)` | `(register, 0x14, 4), (const, 0xffffffc8, 4)` | Integer addition |
| 1194 | `0x6a58fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1195 | `0x6a58fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d6d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1196 | `0x6a58fe` | **INT_ADD** | `(unique, 0x10000d71, 4)` | `(register, 0x14, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 1197 | `0x6a58fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1198 | `0x6a58fe` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x6a58fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d71, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1200 | `0x6a5901` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1201 | `0x6a5916` | **CALL** | `` | `(ram, 0x411bf0, 8), (const, 0x3c, 4)` | Direct function call |
| 1202 | `0x6a5916` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1203 | `0x6a591b` | **INT_ADD** | `(unique, 0x10000d75, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 1204 | `0x6a591b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1205 | `0x6a591b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d75, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1206 | `0x6a591e` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 1207 | `0x6a5921` | **INT_ADD** | `(unique, 0x10000d79, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1208 | `0x6a5921` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1209 | `0x6a5921` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d79, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1210 | `0x6a5927` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x724, 4)` | Integer addition |
| 1211 | `0x6a5927` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 1212 | `0x6a5934` | **CALL** | `(unique, 0x10000d7d, 10)` | `(ram, 0x55eb50, 8), (unique, 0x7d00, 4)` | Direct function call |
| 1213 | `0x6a5934` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x6a5934` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000d7d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1215 | `0x6a5939` | **INT_ADD** | `(unique, 0x10000d87, 4)` | `(register, 0x14, 4), (const, 0x1c, 4)` | Integer addition |
| 1216 | `0x6a5939` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1217 | `0x6a5939` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1218 | `0x6a5939` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 1219 | `0x6a5939` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d87, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1220 | `0x6a593c` | **INT_ADD** | `(unique, 0x10000d8b, 4)` | `(register, 0x14, 4), (const, 0xffffffb0, 4)` | Integer addition |
| 1221 | `0x6a593c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1222 | `0x6a593c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1223 | `0x6a593c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x6a593c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d8b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1225 | `0x6a5945` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x541f70, 8)` | Direct function call |
| 1226 | `0x6a5945` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1227 | `0x6a594d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1228 | `0x6a594f` | **CBRANCH** | `` | `(ram, 0x6a5aa9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1229 | `0x6a5968` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x47e050, 8)` | Direct function call |
| 1230 | `0x6a5968` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1231 | `0x6a5976` | **CALL** | `(unique, 0x10000d8f, 10)` | `(ram, 0x55e600, 8), (register, 0x0, 1)` | Direct function call |
| 1232 | `0x6a5976` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x6a5976` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000d8f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1234 | `0x6a597b` | **INT_ADD** | `(unique, 0x10000d99, 4)` | `(register, 0x14, 4), (const, 0xffffffb0, 4)` | Integer addition |
| 1235 | `0x6a597b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1236 | `0x6a597b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1237 | `0x6a597b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 1238 | `0x6a597b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d99, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1239 | `0x6a597e` | **INT_ADD** | `(unique, 0x10000d9d, 4)` | `(register, 0x14, 4), (const, 0xffffffb0, 4)` | Integer addition |
| 1240 | `0x6a597e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1241 | `0x6a597e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1242 | `0x6a597e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x6a597e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d9d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1244 | `0x6a5981` | **INT_ADD** | `(unique, 0x10000da1, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 1245 | `0x6a5981` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1246 | `0x6a5981` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000da1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1247 | `0x6a5984` | **INT_ADD** | `(unique, 0x10000da5, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1248 | `0x6a5984` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1249 | `0x6a5984` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000da5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1250 | `0x6a5990` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x7d4, 4)` | Integer addition |
| 1251 | `0x6a5990` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1252 | `0x6a5990` | **INT_ADD** | `(unique, 0x10000da9, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 1253 | `0x6a5990` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1254 | `0x6a5990` | **FLOAT_SUB** | `(unique, 0x100008c5, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1255 | `0x6a5990` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000da9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1256 | `0x6a5997` | **FLOAT_MULT** | `(unique, 0x100008c9, 4)` | `(unique, 0x100008c5, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1257 | `0x6a599d` | **INT_ADD** | `(unique, 0x10000dad, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1258 | `0x6a599d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1259 | `0x6a599d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1260 | `0x6a59a3` | **INT_ADD** | `(unique, 0x10000db1, 4)` | `(unique, 0x17200, 4), (const, 0x384, 4)` | Integer addition |
| 1261 | `0x6a59a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1262 | `0x6a59a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000db1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1263 | `0x6a59a9` | **INT_ADD** | `(unique, 0x10000db5, 4)` | `(unique, 0x17200, 4), (const, 0xac, 4)` | Integer addition |
| 1264 | `0x6a59a9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1265 | `0x6a59a9` | **FLOAT_MULT** | `(unique, 0x100008cd, 4)` | `(unique, 0x100008c9, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1266 | `0x6a59a9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000db5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1267 | `0x6a59af` | **INT_ADD** | `(unique, 0x10000db9, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 1268 | `0x6a59af` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1269 | `0x6a59af` | **FLOAT_MULT** | `(unique, 0x100008d1, 4)` | `(unique, 0x100008cd, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1270 | `0x6a59af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000db9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1271 | `0x6a59ba` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100008d1, 4), (ram, 0x858ca0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1272 | `0x6a59bd` | **CBRANCH** | `` | `(ram, 0x6a59cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1273 | `0x6a59bf` | **INT_ADD** | `(unique, 0x10000ddd, 4)` | `(register, 0x14, 4), (const, 0xfffffeb8, 4)` | Integer addition |
| 1274 | `0x6a59bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4000000...` | Store value to memory address |
| 1275 | `0x6a59bf` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x98e, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x6a59bf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ddd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1277 | `0x6a59c9` | **BRANCH** | `` | `(ram, 0x6a5a02, 1)` | Unconditional jump to target address |
| | | | | | |
| 1278 | `0x6a59cb` | **INT_ADD** | `(unique, 0x10000dbd, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 1279 | `0x6a59cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1280 | `0x6a59cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dbd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1281 | `0x6a59ce` | **INT_ADD** | `(unique, 0x10000dc1, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1282 | `0x6a59ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1283 | `0x6a59ce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dc1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1284 | `0x6a59da` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x7d4, 4)` | Integer addition |
| 1285 | `0x6a59da` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1286 | `0x6a59da` | **INT_ADD** | `(unique, 0x10000dc5, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 1287 | `0x6a59da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1288 | `0x6a59da` | **FLOAT_SUB** | `(unique, 0x10000583, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1289 | `0x6a59da` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000dc5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1290 | `0x6a59e1` | **FLOAT_MULT** | `(unique, 0x10000587, 4)` | `(unique, 0x10000583, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1291 | `0x6a59e7` | **INT_ADD** | `(unique, 0x10000dc9, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1292 | `0x6a59e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1293 | `0x6a59e7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dc9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1294 | `0x6a59ed` | **INT_ADD** | `(unique, 0x10000dcd, 4)` | `(unique, 0x17200, 4), (const, 0x384, 4)` | Integer addition |
| 1295 | `0x6a59ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1296 | `0x6a59ed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dcd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1297 | `0x6a59f3` | **INT_ADD** | `(unique, 0x10000dd1, 4)` | `(unique, 0x17200, 4), (const, 0xac, 4)` | Integer addition |
| 1298 | `0x6a59f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1299 | `0x6a59f3` | **FLOAT_MULT** | `(unique, 0x1000058b, 4)` | `(unique, 0x10000587, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1300 | `0x6a59f3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dd1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1301 | `0x6a59f9` | **INT_ADD** | `(unique, 0x10000dd5, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 1302 | `0x6a59f9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1303 | `0x6a59f9` | **FLOAT_MULT** | `(unique, 0x1000058f, 4)` | `(unique, 0x1000058b, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1304 | `0x6a59f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dd5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1305 | `0x6a59fc` | **INT_ADD** | `(unique, 0x10000dd9, 4)` | `(register, 0x14, 4), (const, 0xfffffeb8, 4)` | Integer addition |
| 1306 | `0x6a59fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100005...` | Store value to memory address |
| 1307 | `0x6a59fc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1224, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x6a59fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dd9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1309 | `0x6a5a02` | **INT_ADD** | `(unique, 0x10000de1, 4)` | `(register, 0x14, 4), (const, 0xffffffb0, 4)` | Integer addition |
| 1310 | `0x6a5a02` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1311 | `0x6a5a02` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1312 | `0x6a5a02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000de1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1313 | `0x6a5a05` | **INT_ADD** | `(unique, 0x10000de5, 4)` | `(register, 0x14, 4), (const, 0xfffffeb8, 4)` | Integer addition |
| 1314 | `0x6a5a05` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1315 | `0x6a5a05` | **FLOAT_MULT** | `(unique, 0x100005a7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1316 | `0x6a5a05` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000de5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1317 | `0x6a5a0b` | **INT_ADD** | `(unique, 0x10000de9, 4)` | `(register, 0x14, 4), (const, 0xffffffb0, 4)` | Integer addition |
| 1318 | `0x6a5a0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 1319 | `0x6a5a0b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x6a5a0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000de9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1321 | `0x6a5a0e` | **INT_ADD** | `(unique, 0x10000ded, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1322 | `0x6a5a0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1323 | `0x6a5a0e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ded, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1324 | `0x6a5a14` | **INT_ADD** | `(unique, 0x10000df1, 4)` | `(unique, 0x17200, 4), (const, 0x38c, 4)` | Integer addition |
| 1325 | `0x6a5a14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1326 | `0x6a5a14` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000df1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1327 | `0x6a5a1a` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x200000, 4)` | Bitwise AND |
| | | | | | |
| 1328 | `0x6a5a1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1329 | `0x6a5a21` | **CBRANCH** | `` | `(ram, 0x6a5a5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1330 | `0x6a5a36` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x47e050, 8)` | Direct function call |
| 1331 | `0x6a5a36` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1332 | `0x6a5a44` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x55e5c0, 8), (register, 0x0, 1)` | Direct function call |
| 1333 | `0x6a5a44` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1334 | `0x6a5a4c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x2, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 1335 | `0x6a5a4c` | **CBRANCH** | `` | `(ram, 0x6a5a5c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1336 | `0x6a5a4e` | **INT_ADD** | `(unique, 0x10000df5, 4)` | `(register, 0x14, 4), (const, 0xffffffb0, 4)` | Integer addition |
| 1337 | `0x6a5a4e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1338 | `0x6a5a4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000df5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1339 | `0x6a5a51` | **FLOAT_MULT** | `(unique, 0x100005c3, 4)` | `(unique, 0xa900, 4), (const, 0x3fb33333, 4)` | Floating-point multiplication |
| | | | | | |
| 1340 | `0x6a5a57` | **INT_ADD** | `(unique, 0x10000df9, 4)` | `(register, 0x14, 4), (const, 0xffffffb0, 4)` | Integer addition |
| 1341 | `0x6a5a57` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 1342 | `0x6a5a57` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x6a5a57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000df9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1344 | `0x6a5a5a` | **BRANCH** | `` | `(ram, 0x6a5aa9, 1)` | Unconditional jump to target address |
| | | | | | |
| 1345 | `0x6a5a5c` | **INT_ADD** | `(unique, 0x10000dfd, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1346 | `0x6a5a5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1347 | `0x6a5a5c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1348 | `0x6a5a5c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dfd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1349 | `0x6a5a62` | **INT_ADD** | `(unique, 0x10000e01, 4)` | `(unique, 0x17200, 4), (const, 0x38c, 4)` | Integer addition |
| 1350 | `0x6a5a62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1351 | `0x6a5a62` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e01, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1352 | `0x6a5a68` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x100000, 4)` | Bitwise AND |
| | | | | | |
| 1353 | `0x6a5a6e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1354 | `0x6a5a70` | **CBRANCH** | `` | `(ram, 0x6a5aa9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1355 | `0x6a5a85` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x47e050, 8)` | Direct function call |
| 1356 | `0x6a5a85` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x11c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1357 | `0x6a5a93` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x55e5c0, 8), (register, 0x0, 1)` | Direct function call |
| 1358 | `0x6a5a93` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x11cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1359 | `0x6a5a9b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x2, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 1360 | `0x6a5a9b` | **CBRANCH** | `` | `(ram, 0x6a5aa9, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1361 | `0x6a5a9d` | **INT_ADD** | `(unique, 0x10000e05, 4)` | `(register, 0x14, 4), (const, 0xffffffb0, 4)` | Integer addition |
| 1362 | `0x6a5a9d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1363 | `0x6a5a9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e05, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1364 | `0x6a5aa0` | **FLOAT_MULT** | `(unique, 0x100005df, 4)` | `(unique, 0xa900, 4), (const, 0x3f933333, 4)` | Floating-point multiplication |
| | | | | | |
| 1365 | `0x6a5aa6` | **INT_ADD** | `(unique, 0x10000e09, 4)` | `(register, 0x14, 4), (const, 0xffffffb0, 4)` | Integer addition |
| 1366 | `0x6a5aa6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 1367 | `0x6a5aa6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x11ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x6a5aa6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e09, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1369 | `0x6a5aa9` | **INT_ADD** | `(unique, 0x10000e0d, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 1370 | `0x6a5aa9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1371 | `0x6a5aa9` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1372 | `0x6a5aa9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e0d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1373 | `0x6a5aac` | **INT_ADD** | `(unique, 0x10000e11, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1374 | `0x6a5aac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1375 | `0x6a5aac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e11, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1376 | `0x6a5ab2` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x968, 4)` | Integer addition |
| 1377 | `0x6a5ab2` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1378 | `0x6a5ab2` | **INT_ADD** | `(unique, 0x10000e15, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 1379 | `0x6a5ab2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1380 | `0x6a5ab2` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000e15, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1381 | `0x6a5ab9` | **INT_ADD** | `(unique, 0x10000e19, 4)` | `(register, 0x14, 4), (const, 0xffffffcc, 4)` | Integer addition |
| 1382 | `0x6a5ab9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1383 | `0x6a5ab9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x6a5ab9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e19, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1385 | `0x6a5abc` | **INT_ADD** | `(unique, 0x10000e1d, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 1386 | `0x6a5abc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1387 | `0x6a5abc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e1d, 4)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_3.md)