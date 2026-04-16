# Function: `CountMembers`

> **Qualified Name:** `CPedGroupMembership::CountMembers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ab938` |
| **Signature** | `int CountMembers(CPedGroupMembership * this)` |
| **Return Type** | `int` |
| **Namespace** | `CPedGroupMembership` |
| **Class** | `CPedGroupMembership` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x6ab938` .. `0x6ab98f` |

## Function Metadata

**Comment:**

PedGroup.cpp:293
DWARF DIE: daf7f2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int CountMembers(CPedGroupMembership * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ab938
 * Qualified namespace: CPedGroupMembership
 * Class / struct (namespace): CPedGroupMembership
 * Signature: int CountMembers(CPedGroupMembership * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:293
   DWARF DIE: daf7f2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int CountMembers(CPedGroupMembership * this) */

int __thiscall CPedGroupMembership::CountMembers(CPedGroupMembership *this)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
                    /* Unresolved local var: int iCountResult@[???]
                       Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  lVar1 = -(ulong)(this->m_pMembers[4] == (CPed *)0x0);
  lVar2 = -(ulong)(this->m_pMembers[5] == (CPed *)0x0);
  lVar3 = -(ulong)(this->m_pMembers[6] == (CPed *)0x0);
  lVar4 = -(ulong)(this->m_pMembers[7] == (CPed *)0x0);
  return ((uint)(~-(this->m_pMembers[0] == (CPed *)0x0) & 1) -
         CONCAT13(~(byte)((ulong)lVar1 >> 0x18),
                  CONCAT12(~(byte)((ulong)lVar1 >> 0x10),
                           CONCAT11(~(byte)((ulong)lVar1 >> 8),~(byte)lVar1)))) +
         ((uint)(~-(this->m_pMembers[1] == (CPed *)0x0) & 1) -
         CONCAT13(~(byte)((ulong)lVar2 >> 0x18),
                  CONCAT12(~(byte)((ulong)lVar2 >> 0x10),
                           CONCAT11(~(byte)((ulong)lVar2 >> 8),~(byte)lVar2)))) +
         ((uint)(~-(this->m_pMembers[2] == (CPed *)0x0) & 1) -
         CONCAT13(~(byte)((ulong)lVar3 >> 0x18),
                  CONCAT12(~(byte)((ulong)lVar3 >> 0x10),
                           CONCAT11(~(byte)((ulong)lVar3 >> 8),~(byte)lVar3)))) +
         ((uint)(~-(this->m_pMembers[3] == (CPed *)0x0) & 1) -
         CONCAT13(~(byte)((ulong)lVar4 >> 0x18),
                  CONCAT12(~(byte)((ulong)lVar4 >> 0x10),
                           CONCAT11(~(byte)((ulong)lVar4 >> 8),~(byte)lVar4))));
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ab938` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 1 | `0x6ab938` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 2 | `0x6ab938` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ab938` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ab938` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000064, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6ab938` | **PTRADD** | `(unique, 0x10000000, 8)` | `(unique, 0x10000074, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6ab93c` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000010, 8)` | Load value from memory address |
| 7 | `0x6ab93c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 8 | `0x6ab93c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6ab93c` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6ab93c` | **PTRADD** | `(unique, 0x10000010, 8)` | `(unique, 0x1000008c, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6ab940` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000008, 8)` | Load value from memory address |
| 12 | `0x6ab940` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 13 | `0x6ab940` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6ab940` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6ab940` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000009c, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6ab940` | **PTRADD** | `(unique, 0x10000008, 8)` | `(unique, 0x100000ac, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6ab944` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000018, 8)` | Load value from memory address |
| 18 | `0x6ab944` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 19 | `0x6ab944` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6ab944` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6ab944` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100000bc, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6ab944` | **PTRADD** | `(unique, 0x10000018, 8)` | `(unique, 0x100000cc, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6ab948` | **INT_EQUAL** | `(unique, 0xcb600, 1)` | `(register, 0x5000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x6ab948` | **INT_ZEXT** | `(unique, 0xcb700, 8)` | `(unique, 0xcb600, 1)` | Zero-extend integer to a larger bit-width |
| 25 | `0x6ab948` | **INT_2COMP** | `(register, 0x5000, 8)` | `(unique, 0xcb700, 8)` | Two's complement negation (unary minus) |
| 26 | `0x6ab948` | **INT_EQUAL** | `(unique, 0xcb900, 1)` | `(register, 0x5008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x6ab948` | **INT_ZEXT** | `(unique, 0xcba00, 8)` | `(unique, 0xcb900, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x6ab948` | **INT_2COMP** | `(register, 0x5008, 8)` | `(unique, 0xcba00, 8)` | Two's complement negation (unary minus) |
| 29 | `0x6ab94c` | **INT_EQUAL** | `(unique, 0xcb600, 1)` | `(register, 0x5040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 30 | `0x6ab94c` | **INT_2COMP** | `(register, 0x5040, 1)` | `(unique, 0xcb600, 1)` | Two's complement negation (unary minus) |
| 31 | `0x6ab94c` | **INT_EQUAL** | `(unique, 0xcb900, 1)` | `(register, 0x5048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 32 | `0x6ab94c` | **INT_2COMP** | `(register, 0x5048, 1)` | `(unique, 0xcb900, 1)` | Two's complement negation (unary minus) |
| 33 | `0x6ab950` | **INT_EQUAL** | `(unique, 0xcb600, 1)` | `(register, 0x5020, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x6ab950` | **INT_ZEXT** | `(unique, 0xcb700, 8)` | `(unique, 0xcb600, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x6ab950` | **INT_2COMP** | `(register, 0x5020, 8)` | `(unique, 0xcb700, 8)` | Two's complement negation (unary minus) |
| 36 | `0x6ab950` | **INT_EQUAL** | `(unique, 0xcb900, 1)` | `(register, 0x5028, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 37 | `0x6ab950` | **INT_ZEXT** | `(unique, 0xcba00, 8)` | `(unique, 0xcb900, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0x6ab950` | **INT_2COMP** | `(register, 0x5028, 8)` | `(unique, 0xcba00, 8)` | Two's complement negation (unary minus) |
| 39 | `0x6ab954` | **INT_EQUAL** | `(unique, 0xcb600, 1)` | `(register, 0x5060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 40 | `0x6ab954` | **INT_2COMP** | `(register, 0x5060, 1)` | `(unique, 0xcb600, 1)` | Two's complement negation (unary minus) |
| 41 | `0x6ab954` | **INT_EQUAL** | `(unique, 0xcb900, 1)` | `(register, 0x5068, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 42 | `0x6ab954` | **INT_2COMP** | `(register, 0x5068, 1)` | `(unique, 0xcb900, 1)` | Two's complement negation (unary minus) |
| 43 | `0x6ab958` | **INT_NEGATE** | `(register, 0x5000, 1)` | `(register, 0x5000, 1)` | Bitwise NOT (one's complement) |
| 44 | `0x6ab958` | **INT_NEGATE** | `(register, 0x5001, 1)` | `(register, 0x5001, 1)` | Bitwise NOT (one's complement) |
| 45 | `0x6ab958` | **INT_NEGATE** | `(register, 0x5002, 1)` | `(register, 0x5002, 1)` | Bitwise NOT (one's complement) |
| 46 | `0x6ab958` | **INT_NEGATE** | `(register, 0x5003, 1)` | `(register, 0x5003, 1)` | Bitwise NOT (one's complement) |
| 47 | `0x6ab958` | **INT_NEGATE** | `(register, 0x5008, 1)` | `(register, 0x5008, 1)` | Bitwise NOT (one's complement) |
| 48 | `0x6ab958` | **INT_NEGATE** | `(register, 0x5009, 1)` | `(register, 0x5009, 1)` | Bitwise NOT (one's complement) |
| 49 | `0x6ab958` | **INT_NEGATE** | `(register, 0x500a, 1)` | `(register, 0x500a, 1)` | Bitwise NOT (one's complement) |
| 50 | `0x6ab958` | **INT_NEGATE** | `(register, 0x500b, 1)` | `(register, 0x500b, 1)` | Bitwise NOT (one's complement) |
| 51 | `0x6ab958` | **SUBPIECE** | `(register, 0x5000, 1)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x6ab958` | **SUBPIECE** | `(register, 0x5001, 1)` | `(unique, 0x10000114, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x6ab958` | **SUBPIECE** | `(register, 0x5002, 1)` | `(unique, 0x1000011c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x6ab958` | **SUBPIECE** | `(register, 0x5003, 1)` | `(unique, 0x10000124, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x6ab958` | **PIECE** | `(register, 0x5000, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 56 | `0x6ab958` | **PIECE** | `(register, 0x5000, 3)` | `(register, 0x5002, 1), (register, 0x5000, 2)` | Concatenate two values into a larger one |
| 57 | `0x6ab958` | **PIECE** | `(register, 0x5000, 4)` | `(register, 0x5003, 1), (register, 0x5000, 3)` | Concatenate two values into a larger one |
| 58 | `0x6ab958` | **SUBPIECE** | `(register, 0x5008, 1)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x6ab958` | **SUBPIECE** | `(register, 0x5009, 1)` | `(unique, 0x1000012c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x6ab958` | **SUBPIECE** | `(register, 0x500a, 1)` | `(unique, 0x10000134, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x6ab958` | **SUBPIECE** | `(register, 0x500b, 1)` | `(unique, 0x1000013c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x6ab958` | **PIECE** | `(register, 0x5008, 2)` | `(register, 0x5009, 1), (register, 0x5008, 1)` | Concatenate two values into a larger one |
| 63 | `0x6ab958` | **PIECE** | `(register, 0x5008, 3)` | `(register, 0x500a, 1), (register, 0x5008, 2)` | Concatenate two values into a larger one |
| 64 | `0x6ab958` | **PIECE** | `(register, 0x5008, 4)` | `(register, 0x500b, 1), (register, 0x5008, 3)` | Concatenate two values into a larger one |
| 65 | `0x6ab958` | **INT_RIGHT** | `(unique, 0x10000114, 8)` | `(unique, 0x10000174, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 66 | `0x6ab958` | **INT_RIGHT** | `(unique, 0x1000011c, 8)` | `(unique, 0x1000017c, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x6ab958` | **INT_RIGHT** | `(unique, 0x10000124, 8)` | `(unique, 0x10000184, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 68 | `0x6ab958` | **INT_RIGHT** | `(unique, 0x1000012c, 8)` | `(unique, 0x1000018c, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 69 | `0x6ab958` | **INT_RIGHT** | `(unique, 0x10000134, 8)` | `(unique, 0x10000194, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 70 | `0x6ab958` | **INT_RIGHT** | `(unique, 0x1000013c, 8)` | `(unique, 0x1000019c, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 71 | `0x6ab958` | **CAST** | `(unique, 0x10000174, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 72 | `0x6ab958` | **CAST** | `(unique, 0x1000017c, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 73 | `0x6ab958` | **CAST** | `(unique, 0x10000184, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 74 | `0x6ab958` | **CAST** | `(unique, 0x1000018c, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 75 | `0x6ab958` | **CAST** | `(unique, 0x10000194, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 76 | `0x6ab958` | **CAST** | `(unique, 0x1000019c, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 77 | `0x6ab95c` | **INT_NEGATE** | `(register, 0x5040, 1)` | `(register, 0x5040, 1)` | Bitwise NOT (one's complement) |
| 78 | `0x6ab95c` | **INT_NEGATE** | `(register, 0x5048, 1)` | `(register, 0x5048, 1)` | Bitwise NOT (one's complement) |
| 79 | `0x6ab960` | **INT_NEGATE** | `(register, 0x5020, 1)` | `(register, 0x5020, 1)` | Bitwise NOT (one's complement) |
| 80 | `0x6ab960` | **INT_NEGATE** | `(register, 0x5021, 1)` | `(register, 0x5021, 1)` | Bitwise NOT (one's complement) |
| 81 | `0x6ab960` | **INT_NEGATE** | `(register, 0x5022, 1)` | `(register, 0x5022, 1)` | Bitwise NOT (one's complement) |
| 82 | `0x6ab960` | **INT_NEGATE** | `(register, 0x5023, 1)` | `(register, 0x5023, 1)` | Bitwise NOT (one's complement) |
| 83 | `0x6ab960` | **INT_NEGATE** | `(register, 0x5028, 1)` | `(register, 0x5028, 1)` | Bitwise NOT (one's complement) |
| 84 | `0x6ab960` | **INT_NEGATE** | `(register, 0x5029, 1)` | `(register, 0x5029, 1)` | Bitwise NOT (one's complement) |
| 85 | `0x6ab960` | **INT_NEGATE** | `(register, 0x502a, 1)` | `(register, 0x502a, 1)` | Bitwise NOT (one's complement) |
| 86 | `0x6ab960` | **INT_NEGATE** | `(register, 0x502b, 1)` | `(register, 0x502b, 1)` | Bitwise NOT (one's complement) |
| 87 | `0x6ab960` | **SUBPIECE** | `(register, 0x5020, 1)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x6ab960` | **SUBPIECE** | `(register, 0x5021, 1)` | `(unique, 0x10000144, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x6ab960` | **SUBPIECE** | `(register, 0x5022, 1)` | `(unique, 0x1000014c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x6ab960` | **SUBPIECE** | `(register, 0x5023, 1)` | `(unique, 0x10000154, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 91 | `0x6ab960` | **PIECE** | `(register, 0x5020, 2)` | `(register, 0x5021, 1), (register, 0x5020, 1)` | Concatenate two values into a larger one |
| 92 | `0x6ab960` | **PIECE** | `(register, 0x5020, 3)` | `(register, 0x5022, 1), (register, 0x5020, 2)` | Concatenate two values into a larger one |
| 93 | `0x6ab960` | **PIECE** | `(register, 0x5020, 4)` | `(register, 0x5023, 1), (register, 0x5020, 3)` | Concatenate two values into a larger one |
| 94 | `0x6ab960` | **SUBPIECE** | `(register, 0x5028, 1)` | `(register, 0x5028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x6ab960` | **SUBPIECE** | `(register, 0x5029, 1)` | `(unique, 0x1000015c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 96 | `0x6ab960` | **SUBPIECE** | `(register, 0x502a, 1)` | `(unique, 0x10000164, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x6ab960` | **SUBPIECE** | `(register, 0x502b, 1)` | `(unique, 0x1000016c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x6ab960` | **PIECE** | `(register, 0x5028, 2)` | `(register, 0x5029, 1), (register, 0x5028, 1)` | Concatenate two values into a larger one |
| 99 | `0x6ab960` | **PIECE** | `(register, 0x5028, 3)` | `(register, 0x502a, 1), (register, 0x5028, 2)` | Concatenate two values into a larger one |
| 100 | `0x6ab960` | **PIECE** | `(register, 0x5028, 4)` | `(register, 0x502b, 1), (register, 0x5028, 3)` | Concatenate two values into a larger one |
| 101 | `0x6ab960` | **INT_RIGHT** | `(unique, 0x10000144, 8)` | `(unique, 0x100001a4, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 102 | `0x6ab960` | **INT_RIGHT** | `(unique, 0x1000014c, 8)` | `(unique, 0x100001ac, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 103 | `0x6ab960` | **INT_RIGHT** | `(unique, 0x10000154, 8)` | `(unique, 0x100001b4, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 104 | `0x6ab960` | **INT_RIGHT** | `(unique, 0x1000015c, 8)` | `(unique, 0x100001bc, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 105 | `0x6ab960` | **INT_RIGHT** | `(unique, 0x10000164, 8)` | `(unique, 0x100001c4, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 106 | `0x6ab960` | **INT_RIGHT** | `(unique, 0x1000016c, 8)` | `(unique, 0x100001cc, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 107 | `0x6ab960` | **CAST** | `(unique, 0x100001a4, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 108 | `0x6ab960` | **CAST** | `(unique, 0x100001ac, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 109 | `0x6ab960` | **CAST** | `(unique, 0x100001b4, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 110 | `0x6ab960` | **CAST** | `(unique, 0x100001bc, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 111 | `0x6ab960` | **CAST** | `(unique, 0x100001c4, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 112 | `0x6ab960` | **CAST** | `(unique, 0x100001cc, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 113 | `0x6ab964` | **INT_NEGATE** | `(register, 0x5060, 1)` | `(register, 0x5060, 1)` | Bitwise NOT (one's complement) |
| 114 | `0x6ab964` | **INT_NEGATE** | `(register, 0x5068, 1)` | `(register, 0x5068, 1)` | Bitwise NOT (one's complement) |
| 115 | `0x6ab97c` | **INT_AND** | `(register, 0x5020, 1)` | `(register, 0x5040, 1), (const, 0x1, 1)` | Bitwise AND |
| 116 | `0x6ab97c` | **INT_AND** | `(register, 0x5024, 1)` | `(register, 0x5048, 1), (const, 0x1, 1)` | Bitwise AND |
| 117 | `0x6ab97c` | **INT_AND** | `(register, 0x5028, 1)` | `(register, 0x5060, 1), (const, 0x1, 1)` | Bitwise AND |
| 118 | `0x6ab97c` | **INT_AND** | `(register, 0x502c, 1)` | `(register, 0x5068, 1), (const, 0x1, 1)` | Bitwise AND |
| 119 | `0x6ab97c` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 120 | `0x6ab97c` | **INT_ZEXT** | `(register, 0x5028, 4)` | `(register, 0x5028, 1)` | Zero-extend integer to a larger bit-width |
| 121 | `0x6ab980` | **INT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Integer subtraction |
| 122 | `0x6ab980` | **INT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5024, 4), (register, 0x5008, 4)` | Integer subtraction |
| 123 | `0x6ab980` | **INT_SUB** | `(register, 0x5008, 4)` | `(register, 0x5028, 4), (register, 0x5020, 4)` | Integer subtraction |
| 124 | `0x6ab980` | **INT_SUB** | `(register, 0x500c, 4)` | `(register, 0x502c, 4), (register, 0x5028, 4)` | Integer subtraction |
| 125 | `0x6ab980` | **INT_ZEXT** | `(register, 0x5024, 4)` | `(register, 0x5024, 1)` | Zero-extend integer to a larger bit-width |
| 126 | `0x6ab980` | **INT_ZEXT** | `(register, 0x502c, 4)` | `(register, 0x502c, 1)` | Zero-extend integer to a larger bit-width |
| 127 | `0x6ab984` | **INT_ADD** | `(unique, 0xada00, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Integer addition |
| 128 | `0x6ab984` | **INT_ADD** | `(unique, 0xade00, 4)` | `(register, 0x5008, 4), (register, 0x500c, 4)` | Integer addition |
| 129 | `0x6ab984` | **INT_ADD** | `(register, 0x5000, 4)` | `(unique, 0xada00, 4), (unique, 0xade00, 4)` | Integer addition |
| 130 | `0x6ab988` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 131 | `0x6ab98c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_NEGATE | Bitwise NOT (one's complement) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (register, 0x5028, 8) | ? | — | 43 | 803 | 760 |
| lVar3 | (register, 0x5020, 8) | ? | — | 40 | 800 | 760 |
| lVar2 | (register, 0x5008, 8) | ? | — | 23 | 797 | 774 |
| lVar1 | (register, 0x5000, 8) | ? | — | 20 | 794 | 774 |
| this | (register, 0x4000, 8) | ? | — | 758 | 771 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupMembership * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 28

## Decompiler AST

Nodes: 266 | Edges: 265

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ab938 | — |
| stmt_0 | StmtNode | load | 0x6ab938 | 0 |
| expr_1 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6ab938 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ab938 | 2 |
| expr_5 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ab938 | 3 |
| expr_7 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ab938 | 4 |
| expr_9 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000064, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ab938 | 5 |
| expr_11 | ExprNode | (unique, 0x10000000, 8) (unique, 0x10000074, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_12 | StmtNode | load | 0x6ab93c | 6 |
| expr_13 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000010, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6ab93c | 7 |
| expr_15 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ab93c | 8 |
| expr_17 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ab93c | 9 |
| expr_19 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ab93c | 10 |
| expr_21 | ExprNode | (unique, 0x10000010, 8) (unique, 0x1000008c, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_22 | StmtNode | load | 0x6ab940 | 11 |
| expr_23 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000008, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6ab940 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ab940 | 13 |
| expr_27 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ab940 | 14 |
| expr_29 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ab940 | 15 |
| expr_31 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000009c, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ab940 | 16 |
| expr_33 | ExprNode | (unique, 0x10000008, 8) (unique, 0x100000ac, 8), (const, 0x7, 8), (const, 0x8... | — | — |
| stmt_34 | StmtNode | load | 0x6ab944 | 17 |
| expr_35 | ExprNode | (register, 0x5068, 8) (const, 0x1b1, 4), (unique, 0x10000018, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6ab944 | 18 |
| expr_37 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ab944 | 19 |
| expr_39 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ab944 | 20 |
| expr_41 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ab944 | 21 |
| expr_43 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000bc, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ab944 | 22 |
| expr_45 | ExprNode | (unique, 0x10000018, 8) (unique, 0x100000cc, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_46 | StmtNode | assignment | 0x6ab948 | 23 |
| expr_47 | ExprNode | (unique, 0xcb600, 1) (register, 0x5000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ab948 | 24 |
| expr_49 | ExprNode | (unique, 0xcb700, 8) (unique, 0xcb600, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ab948 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 8) (unique, 0xcb700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ab948 | 26 |
| expr_53 | ExprNode | (unique, 0xcb900, 1) (register, 0x5008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ab948 | 27 |
| expr_55 | ExprNode | (unique, 0xcba00, 8) (unique, 0xcb900, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ab948 | 28 |
| expr_57 | ExprNode | (register, 0x5008, 8) (unique, 0xcba00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ab94c | 29 |
| expr_59 | ExprNode | (unique, 0xcb600, 1) (register, 0x5040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ab94c | 30 |
| expr_61 | ExprNode | (register, 0x5040, 1) (unique, 0xcb600, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ab94c | 31 |
| expr_63 | ExprNode | (unique, 0xcb900, 1) (register, 0x5048, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ab94c | 32 |
| expr_65 | ExprNode | (register, 0x5048, 1) (unique, 0xcb900, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ab950 | 33 |
| expr_67 | ExprNode | (unique, 0xcb600, 1) (register, 0x5020, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ab950 | 34 |
| expr_69 | ExprNode | (unique, 0xcb700, 8) (unique, 0xcb600, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ab950 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 8) (unique, 0xcb700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ab950 | 36 |
| expr_73 | ExprNode | (unique, 0xcb900, 1) (register, 0x5028, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ab950 | 37 |
| expr_75 | ExprNode | (unique, 0xcba00, 8) (unique, 0xcb900, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ab950 | 38 |
| expr_77 | ExprNode | (register, 0x5028, 8) (unique, 0xcba00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ab954 | 39 |
| expr_79 | ExprNode | (unique, 0xcb600, 1) (register, 0x5060, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ab954 | 40 |
| expr_81 | ExprNode | (register, 0x5060, 1) (unique, 0xcb600, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ab954 | 41 |
| expr_83 | ExprNode | (unique, 0xcb900, 1) (register, 0x5068, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ab954 | 42 |
| expr_85 | ExprNode | (register, 0x5068, 1) (unique, 0xcb900, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ab958 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 1) (register, 0x5000, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ab958 | 44 |
| expr_89 | ExprNode | (register, 0x5001, 1) (register, 0x5001, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ab958 | 45 |
| expr_91 | ExprNode | (register, 0x5002, 1) (register, 0x5002, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ab958 | 46 |
| expr_93 | ExprNode | (register, 0x5003, 1) (register, 0x5003, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ab958 | 47 |
| expr_95 | ExprNode | (register, 0x5008, 1) (register, 0x5008, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ab958 | 48 |
| expr_97 | ExprNode | (register, 0x5009, 1) (register, 0x5009, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ab958 | 49 |
| expr_99 | ExprNode | (register, 0x500a, 1) (register, 0x500a, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ab958 | 50 |
| expr_101 | ExprNode | (register, 0x500b, 1) (register, 0x500b, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ab958 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 1) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ab958 | 52 |
| expr_105 | ExprNode | (register, 0x5001, 1) (unique, 0x10000114, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ab958 | 53 |
| expr_107 | ExprNode | (register, 0x5002, 1) (unique, 0x1000011c, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ab958 | 54 |
| expr_109 | ExprNode | (register, 0x5003, 1) (unique, 0x10000124, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ab958 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 2) (register, 0x5001, 1), (register, 0x5000, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ab958 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 3) (register, 0x5002, 1), (register, 0x5000, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ab958 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5003, 1), (register, 0x5000, 3) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ab958 | 58 |
| expr_117 | ExprNode | (register, 0x5008, 1) (register, 0x5008, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ab958 | 59 |
| expr_119 | ExprNode | (register, 0x5009, 1) (unique, 0x1000012c, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6ab958 | 60 |
| expr_121 | ExprNode | (register, 0x500a, 1) (unique, 0x10000134, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ab958 | 61 |
| expr_123 | ExprNode | (register, 0x500b, 1) (unique, 0x1000013c, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ab958 | 62 |
| expr_125 | ExprNode | (register, 0x5008, 2) (register, 0x5009, 1), (register, 0x5008, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ab958 | 63 |
| expr_127 | ExprNode | (register, 0x5008, 3) (register, 0x500a, 1), (register, 0x5008, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ab958 | 64 |
| expr_129 | ExprNode | (register, 0x5008, 4) (register, 0x500b, 1), (register, 0x5008, 3) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ab958 | 65 |
| expr_131 | ExprNode | (unique, 0x10000114, 8) (unique, 0x10000174, 8), (const, 0x8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ab958 | 66 |
| expr_133 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x1000017c, 8), (const, 0x10, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ab958 | 67 |
| expr_135 | ExprNode | (unique, 0x10000124, 8) (unique, 0x10000184, 8), (const, 0x18, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ab958 | 68 |
| expr_137 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x1000018c, 8), (const, 0x8, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ab958 | 69 |
| expr_139 | ExprNode | (unique, 0x10000134, 8) (unique, 0x10000194, 8), (const, 0x10, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ab958 | 70 |
| expr_141 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x1000019c, 8), (const, 0x18, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6ab958 | 71 |
| expr_143 | ExprNode | (unique, 0x10000174, 8) (register, 0x5000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6ab958 | 72 |
| expr_145 | ExprNode | (unique, 0x1000017c, 8) (register, 0x5000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ab958 | 73 |
| expr_147 | ExprNode | (unique, 0x10000184, 8) (register, 0x5000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6ab958 | 74 |
| expr_149 | ExprNode | (unique, 0x1000018c, 8) (register, 0x5008, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ab958 | 75 |
| expr_151 | ExprNode | (unique, 0x10000194, 8) (register, 0x5008, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6ab958 | 76 |
| expr_153 | ExprNode | (unique, 0x1000019c, 8) (register, 0x5008, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6ab95c | 77 |
| expr_155 | ExprNode | (register, 0x5040, 1) (register, 0x5040, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6ab95c | 78 |
| expr_157 | ExprNode | (register, 0x5048, 1) (register, 0x5048, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x6ab960 | 79 |
| expr_159 | ExprNode | (register, 0x5020, 1) (register, 0x5020, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ab960 | 80 |
| expr_161 | ExprNode | (register, 0x5021, 1) (register, 0x5021, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ab960 | 81 |
| expr_163 | ExprNode | (register, 0x5022, 1) (register, 0x5022, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6ab960 | 82 |
| expr_165 | ExprNode | (register, 0x5023, 1) (register, 0x5023, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6ab960 | 83 |
| expr_167 | ExprNode | (register, 0x5028, 1) (register, 0x5028, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x6ab960 | 84 |
| expr_169 | ExprNode | (register, 0x5029, 1) (register, 0x5029, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6ab960 | 85 |
| expr_171 | ExprNode | (register, 0x502a, 1) (register, 0x502a, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x6ab960 | 86 |
| expr_173 | ExprNode | (register, 0x502b, 1) (register, 0x502b, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ab960 | 87 |
| expr_175 | ExprNode | (register, 0x5020, 1) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6ab960 | 88 |
| expr_177 | ExprNode | (register, 0x5021, 1) (unique, 0x10000144, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6ab960 | 89 |
| expr_179 | ExprNode | (register, 0x5022, 1) (unique, 0x1000014c, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6ab960 | 90 |
| expr_181 | ExprNode | (register, 0x5023, 1) (unique, 0x10000154, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6ab960 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 2) (register, 0x5021, 1), (register, 0x5020, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x6ab960 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 3) (register, 0x5022, 1), (register, 0x5020, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x6ab960 | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (register, 0x5023, 1), (register, 0x5020, 3) | — | — |
| stmt_188 | StmtNode | assignment | 0x6ab960 | 94 |
| expr_189 | ExprNode | (register, 0x5028, 1) (register, 0x5028, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6ab960 | 95 |
| expr_191 | ExprNode | (register, 0x5029, 1) (unique, 0x1000015c, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6ab960 | 96 |
| expr_193 | ExprNode | (register, 0x502a, 1) (unique, 0x10000164, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6ab960 | 97 |
| expr_195 | ExprNode | (register, 0x502b, 1) (unique, 0x1000016c, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6ab960 | 98 |
| expr_197 | ExprNode | (register, 0x5028, 2) (register, 0x5029, 1), (register, 0x5028, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x6ab960 | 99 |
| expr_199 | ExprNode | (register, 0x5028, 3) (register, 0x502a, 1), (register, 0x5028, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x6ab960 | 100 |
| expr_201 | ExprNode | (register, 0x5028, 4) (register, 0x502b, 1), (register, 0x5028, 3) | — | — |
| stmt_202 | StmtNode | assignment | 0x6ab960 | 101 |
| expr_203 | ExprNode | (unique, 0x10000144, 8) (unique, 0x100001a4, 8), (const, 0x8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6ab960 | 102 |
| expr_205 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x100001ac, 8), (const, 0x10, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6ab960 | 103 |
| expr_207 | ExprNode | (unique, 0x10000154, 8) (unique, 0x100001b4, 8), (const, 0x18, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6ab960 | 104 |
| expr_209 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x100001bc, 8), (const, 0x8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6ab960 | 105 |
| expr_211 | ExprNode | (unique, 0x10000164, 8) (unique, 0x100001c4, 8), (const, 0x10, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6ab960 | 106 |
| expr_213 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x100001cc, 8), (const, 0x18, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6ab960 | 107 |
| expr_215 | ExprNode | (unique, 0x100001a4, 8) (register, 0x5020, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6ab960 | 108 |
| expr_217 | ExprNode | (unique, 0x100001ac, 8) (register, 0x5020, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6ab960 | 109 |
| expr_219 | ExprNode | (unique, 0x100001b4, 8) (register, 0x5020, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6ab960 | 110 |
| expr_221 | ExprNode | (unique, 0x100001bc, 8) (register, 0x5028, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6ab960 | 111 |
| expr_223 | ExprNode | (unique, 0x100001c4, 8) (register, 0x5028, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6ab960 | 112 |
| expr_225 | ExprNode | (unique, 0x100001cc, 8) (register, 0x5028, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6ab964 | 113 |
| expr_227 | ExprNode | (register, 0x5060, 1) (register, 0x5060, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x6ab964 | 114 |
| expr_229 | ExprNode | (register, 0x5068, 1) (register, 0x5068, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x6ab97c | 115 |
| expr_231 | ExprNode | (register, 0x5020, 1) (register, 0x5040, 1), (const, 0x1, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x6ab97c | 116 |
| expr_233 | ExprNode | (register, 0x5024, 1) (register, 0x5048, 1), (const, 0x1, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x6ab97c | 117 |
| expr_235 | ExprNode | (register, 0x5028, 1) (register, 0x5060, 1), (const, 0x1, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x6ab97c | 118 |
| expr_237 | ExprNode | (register, 0x502c, 1) (register, 0x5068, 1), (const, 0x1, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x6ab97c | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x6ab97c | 120 |
| expr_241 | ExprNode | (register, 0x5028, 4) (register, 0x5028, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x6ab980 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6ab980 | 122 |
| expr_245 | ExprNode | (register, 0x5004, 4) (register, 0x5024, 4), (register, 0x5008, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6ab980 | 123 |
| expr_247 | ExprNode | (register, 0x5008, 4) (register, 0x5028, 4), (register, 0x5020, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6ab980 | 124 |
| expr_249 | ExprNode | (register, 0x500c, 4) (register, 0x502c, 4), (register, 0x5028, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6ab980 | 125 |
| expr_251 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x6ab980 | 126 |
| expr_253 | ExprNode | (register, 0x502c, 4) (register, 0x502c, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x6ab984 | 127 |
| expr_255 | ExprNode | (unique, 0xada00, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6ab984 | 128 |
| expr_257 | ExprNode | (unique, 0xade00, 4) (register, 0x5008, 4), (register, 0x500c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6ab984 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (unique, 0xada00, 4), (unique, 0xade00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6ab988 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | return | 0x6ab98c | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ab938 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 1 | 0x6ab938 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 2 | 0x6ab938 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6ab938 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6ab938 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000064, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000064, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 5 | 0x6ab938 | (unique, 0x10000000, 8) = ptradd((unique, 0x10000074, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000000, 8) | (unique, 0x10000074, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x6ab93c | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000010, 8) | exact |
| 7 | 0x6ab93c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 8 | 0x6ab93c | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6ab93c | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6ab93c | (unique, 0x10000010, 8) = ptradd((unique, 0x1000008c, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000010, 8) | (unique, 0x1000008c, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6ab940 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000008, 8) | exact |
| 12 | 0x6ab940 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 13 | 0x6ab940 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6ab940 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6ab940 | (unique, 0xcb00, 8) = ptradd((unique, 0x1000009c, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000009c, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6ab940 | (unique, 0x10000008, 8) = ptradd((unique, 0x100000ac, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x10000008, 8) | (unique, 0x100000ac, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6ab944 | (register, 0x5068, 8) = *((const, 0x1b1, 4)) | (register, 0x5068, 8) | (const, 0x1b1, 4), (unique, 0x10000018, 8) | exact |
| 18 | 0x6ab944 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 19 | 0x6ab944 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6ab944 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 21 | 0x6ab944 | (unique, 0xcb00, 8) = ptradd((unique, 0x100000bc, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000bc, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6ab944 | (unique, 0x10000018, 8) = ptradd((unique, 0x100000cc, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000018, 8) | (unique, 0x100000cc, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 23 | 0x6ab948 | (unique, 0xcb600, 1) = int_equal((register, 0x5000, 8), (const, 0x0, 8)) | (unique, 0xcb600, 1) | (register, 0x5000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6ab948 | (unique, 0xcb700, 8) = int_zext((unique, 0xcb600, 1)) | (unique, 0xcb700, 8) | (unique, 0xcb600, 1) | inferred |
| 25 | 0x6ab948 | (register, 0x5000, 8) = int_2comp((unique, 0xcb700, 8)) | (register, 0x5000, 8) | (unique, 0xcb700, 8) | inferred |
| 26 | 0x6ab948 | (unique, 0xcb900, 1) = int_equal((register, 0x5008, 8), (const, 0x0, 8)) | (unique, 0xcb900, 1) | (register, 0x5008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6ab948 | (unique, 0xcba00, 8) = int_zext((unique, 0xcb900, 1)) | (unique, 0xcba00, 8) | (unique, 0xcb900, 1) | inferred |
| 28 | 0x6ab948 | (register, 0x5008, 8) = int_2comp((unique, 0xcba00, 8)) | (register, 0x5008, 8) | (unique, 0xcba00, 8) | inferred |
| 29 | 0x6ab94c | (unique, 0xcb600, 1) = int_equal((register, 0x5040, 8), (const, 0x0, 8)) | (unique, 0xcb600, 1) | (register, 0x5040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6ab94c | (register, 0x5040, 1) = int_2comp((unique, 0xcb600, 1)) | (register, 0x5040, 1) | (unique, 0xcb600, 1) | inferred |
| 31 | 0x6ab94c | (unique, 0xcb900, 1) = int_equal((register, 0x5048, 8), (const, 0x0, 8)) | (unique, 0xcb900, 1) | (register, 0x5048, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6ab94c | (register, 0x5048, 1) = int_2comp((unique, 0xcb900, 1)) | (register, 0x5048, 1) | (unique, 0xcb900, 1) | inferred |
| 33 | 0x6ab950 | (unique, 0xcb600, 1) = int_equal((register, 0x5020, 8), (const, 0x0, 8)) | (unique, 0xcb600, 1) | (register, 0x5020, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6ab950 | (unique, 0xcb700, 8) = int_zext((unique, 0xcb600, 1)) | (unique, 0xcb700, 8) | (unique, 0xcb600, 1) | inferred |
| 35 | 0x6ab950 | (register, 0x5020, 8) = int_2comp((unique, 0xcb700, 8)) | (register, 0x5020, 8) | (unique, 0xcb700, 8) | inferred |
| 36 | 0x6ab950 | (unique, 0xcb900, 1) = int_equal((register, 0x5028, 8), (const, 0x0, 8)) | (unique, 0xcb900, 1) | (register, 0x5028, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6ab950 | (unique, 0xcba00, 8) = int_zext((unique, 0xcb900, 1)) | (unique, 0xcba00, 8) | (unique, 0xcb900, 1) | inferred |
| 38 | 0x6ab950 | (register, 0x5028, 8) = int_2comp((unique, 0xcba00, 8)) | (register, 0x5028, 8) | (unique, 0xcba00, 8) | inferred |
| 39 | 0x6ab954 | (unique, 0xcb600, 1) = int_equal((register, 0x5060, 8), (const, 0x0, 8)) | (unique, 0xcb600, 1) | (register, 0x5060, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6ab954 | (register, 0x5060, 1) = int_2comp((unique, 0xcb600, 1)) | (register, 0x5060, 1) | (unique, 0xcb600, 1) | inferred |
| 41 | 0x6ab954 | (unique, 0xcb900, 1) = int_equal((register, 0x5068, 8), (const, 0x0, 8)) | (unique, 0xcb900, 1) | (register, 0x5068, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6ab954 | (register, 0x5068, 1) = int_2comp((unique, 0xcb900, 1)) | (register, 0x5068, 1) | (unique, 0xcb900, 1) | inferred |
| 43 | 0x6ab958 | (register, 0x5000, 1) = int_negate((register, 0x5000, 1)) | (register, 0x5000, 1) | (register, 0x5000, 1) | inferred |
| 44 | 0x6ab958 | (register, 0x5001, 1) = int_negate((register, 0x5001, 1)) | (register, 0x5001, 1) | (register, 0x5001, 1) | inferred |
| 45 | 0x6ab958 | (register, 0x5002, 1) = int_negate((register, 0x5002, 1)) | (register, 0x5002, 1) | (register, 0x5002, 1) | inferred |
| 46 | 0x6ab958 | (register, 0x5003, 1) = int_negate((register, 0x5003, 1)) | (register, 0x5003, 1) | (register, 0x5003, 1) | inferred |
| 47 | 0x6ab958 | (register, 0x5008, 1) = int_negate((register, 0x5008, 1)) | (register, 0x5008, 1) | (register, 0x5008, 1) | inferred |
| 48 | 0x6ab958 | (register, 0x5009, 1) = int_negate((register, 0x5009, 1)) | (register, 0x5009, 1) | (register, 0x5009, 1) | inferred |
| 49 | 0x6ab958 | (register, 0x500a, 1) = int_negate((register, 0x500a, 1)) | (register, 0x500a, 1) | (register, 0x500a, 1) | inferred |
| 50 | 0x6ab958 | (register, 0x500b, 1) = int_negate((register, 0x500b, 1)) | (register, 0x500b, 1) | (register, 0x500b, 1) | inferred |
| 51 | 0x6ab958 | (register, 0x5000, 1) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 1) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 52 | 0x6ab958 | (register, 0x5001, 1) = subpiece((unique, 0x10000114, 8), (const, 0x0, 4)) | (register, 0x5001, 1) | (unique, 0x10000114, 8), (const, 0x0, 4) | inferred |
| 53 | 0x6ab958 | (register, 0x5002, 1) = subpiece((unique, 0x1000011c, 8), (const, 0x0, 4)) | (register, 0x5002, 1) | (unique, 0x1000011c, 8), (const, 0x0, 4) | inferred |
| 54 | 0x6ab958 | (register, 0x5003, 1) = subpiece((unique, 0x10000124, 8), (const, 0x0, 4)) | (register, 0x5003, 1) | (unique, 0x10000124, 8), (const, 0x0, 4) | inferred |
| 55 | 0x6ab958 | (register, 0x5000, 2) = piece((register, 0x5001, 1), (register, 0x5000, 1)) | (register, 0x5000, 2) | (register, 0x5001, 1), (register, 0x5000, 1) | inferred |
| 56 | 0x6ab958 | (register, 0x5000, 3) = piece((register, 0x5002, 1), (register, 0x5000, 2)) | (register, 0x5000, 3) | (register, 0x5002, 1), (register, 0x5000, 2) | inferred |
| 57 | 0x6ab958 | (register, 0x5000, 4) = piece((register, 0x5003, 1), (register, 0x5000, 3)) | (register, 0x5000, 4) | (register, 0x5003, 1), (register, 0x5000, 3) | inferred |
| 58 | 0x6ab958 | (register, 0x5008, 1) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (register, 0x5008, 1) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 59 | 0x6ab958 | (register, 0x5009, 1) = subpiece((unique, 0x1000012c, 8), (const, 0x0, 4)) | (register, 0x5009, 1) | (unique, 0x1000012c, 8), (const, 0x0, 4) | inferred |
| 60 | 0x6ab958 | (register, 0x500a, 1) = subpiece((unique, 0x10000134, 8), (const, 0x0, 4)) | (register, 0x500a, 1) | (unique, 0x10000134, 8), (const, 0x0, 4) | inferred |
| 61 | 0x6ab958 | (register, 0x500b, 1) = subpiece((unique, 0x1000013c, 8), (const, 0x0, 4)) | (register, 0x500b, 1) | (unique, 0x1000013c, 8), (const, 0x0, 4) | inferred |
| 62 | 0x6ab958 | (register, 0x5008, 2) = piece((register, 0x5009, 1), (register, 0x5008, 1)) | (register, 0x5008, 2) | (register, 0x5009, 1), (register, 0x5008, 1) | inferred |
| 63 | 0x6ab958 | (register, 0x5008, 3) = piece((register, 0x500a, 1), (register, 0x5008, 2)) | (register, 0x5008, 3) | (register, 0x500a, 1), (register, 0x5008, 2) | inferred |
| 64 | 0x6ab958 | (register, 0x5008, 4) = piece((register, 0x500b, 1), (register, 0x5008, 3)) | (register, 0x5008, 4) | (register, 0x500b, 1), (register, 0x5008, 3) | inferred |
| 65 | 0x6ab958 | (unique, 0x10000114, 8) = int_right((unique, 0x10000174, 8), (const, 0x8, 4)) | (unique, 0x10000114, 8) | (unique, 0x10000174, 8), (const, 0x8, 4) | inferred |
| 66 | 0x6ab958 | (unique, 0x1000011c, 8) = int_right((unique, 0x1000017c, 8), (const, 0x10, 4)) | (unique, 0x1000011c, 8) | (unique, 0x1000017c, 8), (const, 0x10, 4) | inferred |
| 67 | 0x6ab958 | (unique, 0x10000124, 8) = int_right((unique, 0x10000184, 8), (const, 0x18, 4)) | (unique, 0x10000124, 8) | (unique, 0x10000184, 8), (const, 0x18, 4) | inferred |
| 68 | 0x6ab958 | (unique, 0x1000012c, 8) = int_right((unique, 0x1000018c, 8), (const, 0x8, 4)) | (unique, 0x1000012c, 8) | (unique, 0x1000018c, 8), (const, 0x8, 4) | inferred |
| 69 | 0x6ab958 | (unique, 0x10000134, 8) = int_right((unique, 0x10000194, 8), (const, 0x10, 4)) | (unique, 0x10000134, 8) | (unique, 0x10000194, 8), (const, 0x10, 4) | inferred |
| 70 | 0x6ab958 | (unique, 0x1000013c, 8) = int_right((unique, 0x1000019c, 8), (const, 0x18, 4)) | (unique, 0x1000013c, 8) | (unique, 0x1000019c, 8), (const, 0x18, 4) | inferred |
| 71 | 0x6ab958 | (unique, 0x10000174, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000174, 8) | (register, 0x5000, 8) | inferred |
| 72 | 0x6ab958 | (unique, 0x1000017c, 8) = cast((register, 0x5000, 8)) | (unique, 0x1000017c, 8) | (register, 0x5000, 8) | inferred |
| 73 | 0x6ab958 | (unique, 0x10000184, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000184, 8) | (register, 0x5000, 8) | inferred |
| 74 | 0x6ab958 | (unique, 0x1000018c, 8) = cast((register, 0x5008, 8)) | (unique, 0x1000018c, 8) | (register, 0x5008, 8) | inferred |
| 75 | 0x6ab958 | (unique, 0x10000194, 8) = cast((register, 0x5008, 8)) | (unique, 0x10000194, 8) | (register, 0x5008, 8) | inferred |
| 76 | 0x6ab958 | (unique, 0x1000019c, 8) = cast((register, 0x5008, 8)) | (unique, 0x1000019c, 8) | (register, 0x5008, 8) | inferred |
| 77 | 0x6ab95c | (register, 0x5040, 1) = int_negate((register, 0x5040, 1)) | (register, 0x5040, 1) | (register, 0x5040, 1) | inferred |
| 78 | 0x6ab95c | (register, 0x5048, 1) = int_negate((register, 0x5048, 1)) | (register, 0x5048, 1) | (register, 0x5048, 1) | inferred |
| 79 | 0x6ab960 | (register, 0x5020, 1) = int_negate((register, 0x5020, 1)) | (register, 0x5020, 1) | (register, 0x5020, 1) | inferred |
| 80 | 0x6ab960 | (register, 0x5021, 1) = int_negate((register, 0x5021, 1)) | (register, 0x5021, 1) | (register, 0x5021, 1) | inferred |
| 81 | 0x6ab960 | (register, 0x5022, 1) = int_negate((register, 0x5022, 1)) | (register, 0x5022, 1) | (register, 0x5022, 1) | inferred |
| 82 | 0x6ab960 | (register, 0x5023, 1) = int_negate((register, 0x5023, 1)) | (register, 0x5023, 1) | (register, 0x5023, 1) | inferred |
| 83 | 0x6ab960 | (register, 0x5028, 1) = int_negate((register, 0x5028, 1)) | (register, 0x5028, 1) | (register, 0x5028, 1) | inferred |
| 84 | 0x6ab960 | (register, 0x5029, 1) = int_negate((register, 0x5029, 1)) | (register, 0x5029, 1) | (register, 0x5029, 1) | inferred |
| 85 | 0x6ab960 | (register, 0x502a, 1) = int_negate((register, 0x502a, 1)) | (register, 0x502a, 1) | (register, 0x502a, 1) | inferred |
| 86 | 0x6ab960 | (register, 0x502b, 1) = int_negate((register, 0x502b, 1)) | (register, 0x502b, 1) | (register, 0x502b, 1) | inferred |
| 87 | 0x6ab960 | (register, 0x5020, 1) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 1) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 88 | 0x6ab960 | (register, 0x5021, 1) = subpiece((unique, 0x10000144, 8), (const, 0x0, 4)) | (register, 0x5021, 1) | (unique, 0x10000144, 8), (const, 0x0, 4) | inferred |
| 89 | 0x6ab960 | (register, 0x5022, 1) = subpiece((unique, 0x1000014c, 8), (const, 0x0, 4)) | (register, 0x5022, 1) | (unique, 0x1000014c, 8), (const, 0x0, 4) | inferred |
| 90 | 0x6ab960 | (register, 0x5023, 1) = subpiece((unique, 0x10000154, 8), (const, 0x0, 4)) | (register, 0x5023, 1) | (unique, 0x10000154, 8), (const, 0x0, 4) | inferred |
| 91 | 0x6ab960 | (register, 0x5020, 2) = piece((register, 0x5021, 1), (register, 0x5020, 1)) | (register, 0x5020, 2) | (register, 0x5021, 1), (register, 0x5020, 1) | inferred |
| 92 | 0x6ab960 | (register, 0x5020, 3) = piece((register, 0x5022, 1), (register, 0x5020, 2)) | (register, 0x5020, 3) | (register, 0x5022, 1), (register, 0x5020, 2) | inferred |
| 93 | 0x6ab960 | (register, 0x5020, 4) = piece((register, 0x5023, 1), (register, 0x5020, 3)) | (register, 0x5020, 4) | (register, 0x5023, 1), (register, 0x5020, 3) | inferred |
| 94 | 0x6ab960 | (register, 0x5028, 1) = subpiece((register, 0x5028, 8), (const, 0x0, 4)) | (register, 0x5028, 1) | (register, 0x5028, 8), (const, 0x0, 4) | inferred |
| 95 | 0x6ab960 | (register, 0x5029, 1) = subpiece((unique, 0x1000015c, 8), (const, 0x0, 4)) | (register, 0x5029, 1) | (unique, 0x1000015c, 8), (const, 0x0, 4) | inferred |
| 96 | 0x6ab960 | (register, 0x502a, 1) = subpiece((unique, 0x10000164, 8), (const, 0x0, 4)) | (register, 0x502a, 1) | (unique, 0x10000164, 8), (const, 0x0, 4) | inferred |
| 97 | 0x6ab960 | (register, 0x502b, 1) = subpiece((unique, 0x1000016c, 8), (const, 0x0, 4)) | (register, 0x502b, 1) | (unique, 0x1000016c, 8), (const, 0x0, 4) | inferred |
| 98 | 0x6ab960 | (register, 0x5028, 2) = piece((register, 0x5029, 1), (register, 0x5028, 1)) | (register, 0x5028, 2) | (register, 0x5029, 1), (register, 0x5028, 1) | inferred |
| 99 | 0x6ab960 | (register, 0x5028, 3) = piece((register, 0x502a, 1), (register, 0x5028, 2)) | (register, 0x5028, 3) | (register, 0x502a, 1), (register, 0x5028, 2) | inferred |
| 100 | 0x6ab960 | (register, 0x5028, 4) = piece((register, 0x502b, 1), (register, 0x5028, 3)) | (register, 0x5028, 4) | (register, 0x502b, 1), (register, 0x5028, 3) | inferred |
| 101 | 0x6ab960 | (unique, 0x10000144, 8) = int_right((unique, 0x100001a4, 8), (const, 0x8, 4)) | (unique, 0x10000144, 8) | (unique, 0x100001a4, 8), (const, 0x8, 4) | inferred |
| 102 | 0x6ab960 | (unique, 0x1000014c, 8) = int_right((unique, 0x100001ac, 8), (const, 0x10, 4)) | (unique, 0x1000014c, 8) | (unique, 0x100001ac, 8), (const, 0x10, 4) | inferred |
| 103 | 0x6ab960 | (unique, 0x10000154, 8) = int_right((unique, 0x100001b4, 8), (const, 0x18, 4)) | (unique, 0x10000154, 8) | (unique, 0x100001b4, 8), (const, 0x18, 4) | inferred |
| 104 | 0x6ab960 | (unique, 0x1000015c, 8) = int_right((unique, 0x100001bc, 8), (const, 0x8, 4)) | (unique, 0x1000015c, 8) | (unique, 0x100001bc, 8), (const, 0x8, 4) | inferred |
| 105 | 0x6ab960 | (unique, 0x10000164, 8) = int_right((unique, 0x100001c4, 8), (const, 0x10, 4)) | (unique, 0x10000164, 8) | (unique, 0x100001c4, 8), (const, 0x10, 4) | inferred |
| 106 | 0x6ab960 | (unique, 0x1000016c, 8) = int_right((unique, 0x100001cc, 8), (const, 0x18, 4)) | (unique, 0x1000016c, 8) | (unique, 0x100001cc, 8), (const, 0x18, 4) | inferred |
| 107 | 0x6ab960 | (unique, 0x100001a4, 8) = cast((register, 0x5020, 8)) | (unique, 0x100001a4, 8) | (register, 0x5020, 8) | inferred |
| 108 | 0x6ab960 | (unique, 0x100001ac, 8) = cast((register, 0x5020, 8)) | (unique, 0x100001ac, 8) | (register, 0x5020, 8) | inferred |
| 109 | 0x6ab960 | (unique, 0x100001b4, 8) = cast((register, 0x5020, 8)) | (unique, 0x100001b4, 8) | (register, 0x5020, 8) | inferred |
| 110 | 0x6ab960 | (unique, 0x100001bc, 8) = cast((register, 0x5028, 8)) | (unique, 0x100001bc, 8) | (register, 0x5028, 8) | inferred |
| 111 | 0x6ab960 | (unique, 0x100001c4, 8) = cast((register, 0x5028, 8)) | (unique, 0x100001c4, 8) | (register, 0x5028, 8) | inferred |
| 112 | 0x6ab960 | (unique, 0x100001cc, 8) = cast((register, 0x5028, 8)) | (unique, 0x100001cc, 8) | (register, 0x5028, 8) | inferred |
| 113 | 0x6ab964 | (register, 0x5060, 1) = int_negate((register, 0x5060, 1)) | (register, 0x5060, 1) | (register, 0x5060, 1) | inferred |
| 114 | 0x6ab964 | (register, 0x5068, 1) = int_negate((register, 0x5068, 1)) | (register, 0x5068, 1) | (register, 0x5068, 1) | inferred |
| 115 | 0x6ab97c | (register, 0x5020, 1) = int_and((register, 0x5040, 1), (const, 0x1, 1)) | (register, 0x5020, 1) | (register, 0x5040, 1), (const, 0x1, 1) | inferred |
| 116 | 0x6ab97c | (register, 0x5024, 1) = int_and((register, 0x5048, 1), (const, 0x1, 1)) | (register, 0x5024, 1) | (register, 0x5048, 1), (const, 0x1, 1) | inferred |
| 117 | 0x6ab97c | (register, 0x5028, 1) = int_and((register, 0x5060, 1), (const, 0x1, 1)) | (register, 0x5028, 1) | (register, 0x5060, 1), (const, 0x1, 1) | inferred |
| 118 | 0x6ab97c | (register, 0x502c, 1) = int_and((register, 0x5068, 1), (const, 0x1, 1)) | (register, 0x502c, 1) | (register, 0x5068, 1), (const, 0x1, 1) | inferred |
| 119 | 0x6ab97c | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 120 | 0x6ab97c | (register, 0x5028, 4) = int_zext((register, 0x5028, 1)) | (register, 0x5028, 4) | (register, 0x5028, 1) | inferred |
| 121 | 0x6ab980 | (register, 0x5000, 4) = (register, 0x5020, 4) - (register, 0x5000, 4) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | exact |
| 122 | 0x6ab980 | (register, 0x5004, 4) = (register, 0x5024, 4) - (register, 0x5008, 4) | (register, 0x5004, 4) | (register, 0x5024, 4), (register, 0x5008, 4) | exact |
| 123 | 0x6ab980 | (register, 0x5008, 4) = (register, 0x5028, 4) - (register, 0x5020, 4) | (register, 0x5008, 4) | (register, 0x5028, 4), (register, 0x5020, 4) | exact |
| 124 | 0x6ab980 | (register, 0x500c, 4) = (register, 0x502c, 4) - (register, 0x5028, 4) | (register, 0x500c, 4) | (register, 0x502c, 4), (register, 0x5028, 4) | exact |
| 125 | 0x6ab980 | (register, 0x5024, 4) = int_zext((register, 0x5024, 1)) | (register, 0x5024, 4) | (register, 0x5024, 1) | inferred |
| 126 | 0x6ab980 | (register, 0x502c, 4) = int_zext((register, 0x502c, 1)) | (register, 0x502c, 4) | (register, 0x502c, 1) | inferred |
| 127 | 0x6ab984 | (unique, 0xada00, 4) = (register, 0x5000, 4) + (register, 0x5004, 4) | (unique, 0xada00, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | exact |
| 128 | 0x6ab984 | (unique, 0xade00, 4) = (register, 0x5008, 4) + (register, 0x500c, 4) | (unique, 0xade00, 4) | (register, 0x5008, 4), (register, 0x500c, 4) | exact |
| 129 | 0x6ab984 | (register, 0x5000, 4) = (unique, 0xada00, 4) + (unique, 0xade00, 4) | (register, 0x5000, 4) | (unique, 0xada00, 4), (unique, 0xade00, 4) | exact |
| 130 | 0x6ab988 | (register, 0x4000, 4) = copy((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 131 | 0x6ab98c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ab938\n0x6ab98c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ab938 | 0x6ab98c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ab938\n0x6ab98f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ab938 | 0x6ab98f | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupMembership * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CountMembers["CountMembers"]
    CountMembers_caller["CountMembers"]
    CountMembers_caller --> CountMembers
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CountMembers` | `CPedGroupMembership` | `0x3293b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945a88` | — | — | DATA | No | Yes |
| `0x3293bc` | CPedGroupMembership::CountMembers | CPedGroupMembership | COMPUTED_CALL | Yes | Yes |
| `0x87d450` | — | — | INDIRECTION | No | Yes |
| `0x8e46b8` | — | — | DATA | No | Yes |

## Class Context: `CPedGroupMembership`

```mermaid
classDiagram
    class CPedGroupMembership {
        CPedGroup * m_pPedGroup
        CPed *[8] m_pMembers
        float m_fMaxSeparation
        GetLeader()
        RemoveNFollowers()
        IsMember()
        SetLeader()
        RemoveMember()
    }
    note "No inheritance relations found"
```

