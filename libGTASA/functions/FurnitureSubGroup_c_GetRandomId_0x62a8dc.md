# Function: `GetRandomId`

> **Qualified Name:** `FurnitureSubGroup_c::GetRandomId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62a8dc` |
| **Signature** | `int32 GetRandomId(FurnitureSubGroup_c * this, uint8 rating)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `FurnitureSubGroup_c` |
| **Class** | `FurnitureSubGroup_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x62a8dc` .. `0x62a9eb` |

## Function Metadata

**Comment:**

FurnitureManager.cpp:133
DWARF DIE: b31281
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 GetRandomId(FurnitureSubGroup_c * this, uint8 rating)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62a8dc
 * Qualified namespace: FurnitureSubGroup_c
 * Class / struct (namespace): FurnitureSubGroup_c
 * Signature: int32 GetRandomId(FurnitureSubGroup_c * this, uint8 rating)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNumItems @ 0x3198b0 | List_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GetItemOffset @ 0x323830 | List_c
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: ListItem_c * | ListItem_c
 * TYPE: FurnitureSubGroup_c * | FurnitureSubGroup_c
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: List_c * | List_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* FurnitureManager.cpp:133
   DWARF DIE: b31281
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 GetRandomId(FurnitureSubGroup_c * this, uint8 rating) */

int32 __thiscall FurnitureSubGroup_c::GetRandomId(FurnitureSubGroup_c *this,uint8 rating)

{
  List_c *this_00;
  int32 iVar1;
  uint uVar2;
  ListItem_c *pLVar3;
  int iVar4;
  int iVar5;
  
  this_00 = &this->m_furnitureList;
  if (rating == 0xff) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 numItems@[???]
                       Unresolved local var: int32 itemReqd@[???] */
    iVar1 = List_c::GetNumItems(this_00);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar2 = rand();
    pLVar3 = List_c::GetItemOffset
                       (this_00,'\x01',(int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * (float)iVar1)
                       );
LAB_0062a970:
    iVar5 = (int)*(short *)((long)&pLVar3[1].m_prev + 2);
  }
  else {
    pLVar3 = this_00->m_head;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 numItems@[???]
                       Unresolved local var: Furniture_c * pFurn@[???]
                       Unresolved local var: int32 currItem@[???]
                       Unresolved local var: int32 itemReqd@[???] */
    if (pLVar3 == (ListItem_c *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = 0;
      do {
        if ((*(byte *)((long)&pLVar3[1].m_prev + 6) <= rating) &&
           (rating <= *(byte *)((long)&pLVar3[1].m_prev + 7))) {
          iVar5 = iVar5 + 1;
        }
        pLVar3 = pLVar3->m_next;
      } while (pLVar3 != (ListItem_c *)0x0);
    }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar2 = rand();
    pLVar3 = this_00->m_head;
    if (pLVar3 != (ListItem_c *)0x0) {
      iVar4 = 0;
      do {
        if ((*(byte *)((long)&pLVar3[1].m_prev + 6) <= rating) &&
           (rating <= *(byte *)((long)&pLVar3[1].m_prev + 7))) {
          if (iVar4 == (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * (float)iVar5))
          goto LAB_0062a970;
          iVar4 = iVar4 + 1;
        }
        pLVar3 = pLVar3->m_next;
      } while (pLVar3 != (ListItem_c *)0x0);
    }
    iVar5 = -1;
  }
  return iVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62a8f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x62a8fc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 2 | `0x62a8fc` | **CBRANCH** | `` | `(ram, 0x62a930, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x62a900` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003d, 8)` | Load value from memory address |
| 4 | `0x62a900` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x62a904` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x62a904` | **CBRANCH** | `` | `(ram, 0x62a978, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x62a908` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x62a90c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x62a90c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x62a90c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x62a90c` | **PTRADD** | `(unique, 0x1000009d, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x62a90c` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x62a90c` | **INT_ADD** | `(unique, 0x100000dd, 8)` | `(unique, 0x100000d5, 8), (const, 0x6, 8)` | Integer addition |
| 14 | `0x62a90c` | **CAST** | `(unique, 0x100000d5, 8)` | `(unique, 0x100000a5, 8)` | Type cast without changing bit representation |
| 15 | `0x62a90c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000dd, 8)` | Type cast without changing bit representation |
| 16 | `0x62a914` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (register, 0x4008, 1)` | Unsigned integer less-than-or-equal (<=) |
| 17 | `0x62a914` | **CBRANCH** | `` | `(ram, 0x62a924, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x62a918` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x62a918` | **PTRADD** | `(unique, 0x100000b5, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x62a918` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x62a918` | **INT_ADD** | `(unique, 0x100000ed, 8)` | `(unique, 0x100000e5, 8), (const, 0x7, 8)` | Integer addition |
| 22 | `0x62a918` | **CAST** | `(unique, 0x100000e5, 8)` | `(unique, 0x100000bd, 8)` | Type cast without changing bit representation |
| 23 | `0x62a918` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ed, 8)` | Type cast without changing bit representation |
| 24 | `0x62a91c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4008, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than-or-equal (<=) |
| 25 | `0x62a920` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 26 | `0x62a920` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 27 | `0x62a924` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x62a924` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x62a924` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x62a928` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x62a928` | **CBRANCH** | `` | `(ram, 0x62a90c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 32 | `0x62a934` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3198b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 33 | `0x62a93c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 34 | `0x62a948` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 35 | `0x62a94c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 36 | `0x62a954` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 37 | `0x62a958` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 38 | `0x62a95c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 39 | `0x62a960` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 40 | `0x62a968` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323830, 8), (unique, 0x23700, 8), (const, 0x1, 1), (register,...` | Direct function call |
| 41 | `0x62a970` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 42 | `0x62a970` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x62a970` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 44 | `0x62a970` | **PTRADD** | `(unique, 0x10000045, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x62a970` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x62a970` | **INT_ADD** | `(unique, 0x1000011d, 8)` | `(unique, 0x10000115, 8), (const, 0x2, 8)` | Integer addition |
| 47 | `0x62a970` | **CAST** | `(unique, 0x10000115, 8)` | `(unique, 0x1000004d, 8)` | Type cast without changing bit representation |
| 48 | `0x62a970` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000011d, 8)` | Type cast without changing bit representation |
| 49 | `0x62a974` | **BRANCH** | `` | `(ram, 0x62a9dc, 1)` | Unconditional jump to target address |
| 50 | `0x62a978` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x62a97c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 52 | `0x62a97c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x62a980` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005d, 8)` | Load value from memory address |
| 54 | `0x62a980` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x62a984` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x62a984` | **CBRANCH** | `` | `(ram, 0x62a9d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x62a990` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 58 | `0x62a994` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 59 | `0x62a998` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 60 | `0x62a99c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 61 | `0x62a9a0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40a8, 4)` | P-code operation |
| 62 | `0x62a9a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 63 | `0x62a9a8` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 64 | `0x62a9ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x62a9ac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x62a9ac` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x62a9ac` | **PTRADD** | `(unique, 0x10000065, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x62a9ac` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x62a9ac` | **INT_ADD** | `(unique, 0x100000fd, 8)` | `(unique, 0x100000f5, 8), (const, 0x6, 8)` | Integer addition |
| 70 | `0x62a9ac` | **CAST** | `(unique, 0x100000f5, 8)` | `(unique, 0x1000006d, 8)` | Type cast without changing bit representation |
| 71 | `0x62a9ac` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fd, 8)` | Type cast without changing bit representation |
| 72 | `0x62a9b4` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (register, 0x4008, 1)` | Unsigned integer less-than-or-equal (<=) |
| 73 | `0x62a9b4` | **CBRANCH** | `` | `(ram, 0x62a9d0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 74 | `0x62a9b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 75 | `0x62a9b8` | **PTRADD** | `(unique, 0x1000007d, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x62a9b8` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x62a9b8` | **INT_ADD** | `(unique, 0x1000010d, 8)` | `(unique, 0x10000105, 8), (const, 0x7, 8)` | Integer addition |
| 78 | `0x62a9b8` | **CAST** | `(unique, 0x10000105, 8)` | `(unique, 0x10000085, 8)` | Type cast without changing bit representation |
| 79 | `0x62a9b8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000010d, 8)` | Type cast without changing bit representation |
| 80 | `0x62a9bc` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4008, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than-or-equal (<=) |
| 81 | `0x62a9c0` | **CBRANCH** | `` | `(ram, 0x62a9d0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 82 | `0x62a9c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 83 | `0x62a9c8` | **CBRANCH** | `` | `(ram, 0x62a970, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x62a9cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 85 | `0x62a9d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x62a9d0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x62a9d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x62a9d4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 89 | `0x62a9d4` | **CBRANCH** | `` | `(ram, 0x62a9ac, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 90 | `0x62a9d8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 91 | `0x62a9dc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x62a9e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 93 | `0x62a9e8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 176 | 715 | 539 |
| iVar4 | (register, 0x4048, 4) | ? | — | 167 | 715 | 548 |
| iVar4 | (register, 0x4048, 4) | ? | — | 713 | 714 | 1 |
| iVar4 | (register, 0x4048, 4) | ? | — | 714 | 715 | 1 |
| iVar5 | (unique, 0x34700, 4) | ? | — | 80 | 700 | 620 |
| iVar5 | (register, 0x4000, 4) | ? | — | 490 | 723 | 233 |
| iVar5 | (register, 0x4000, 4) | ? | — | 721 | 723 | 2 |
| iVar5 | (register, 0x4000, 4) | ? | — | 722 | 723 | 1 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 114 | 701 | 587 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 701 | 702 | 1 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 80 | 700 | 620 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 698 | 699 | 1 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 699 | 701 | 2 |
| uVar2 | (register, 0x4000, 4) | ? | — | 213 | 221 | 8 |
| uVar2 | (register, 0x4000, 4) | ? | — | 88 | 100 | 12 |
| pLVar3 | (register, 0x4000, 8) | ? | — | 248 | 535 | 287 |
| pLVar3 | (register, 0x4040, 8) | ? | — | 535 | 769 | 234 |
| pLVar3 | (register, 0x4040, 8) | ? | — | 534 | 779 | 245 |
| pLVar3 | (register, 0x4040, 8) | ? | — | 90 | 534 | 444 |
| pLVar3 | (register, 0x4040, 8) | ? | — | 181 | 534 | 353 |
| pLVar3 | (register, 0x4040, 8) | ? | — | 536 | 786 | 250 |
| pLVar3 | (register, 0x4040, 8) | ? | — | 37 | 536 | 499 |
| pLVar3 | (register, 0x4040, 8) | ? | — | 83 | 536 | 453 |
| this | (register, 0x4000, 8) | ? | — | 767 | 767 | 0 |
| rating | (register, 0x4008, 1) | ? | — | 34 | 152 | 118 |
| this_00 | (unique, 0x23700, 8) | ? | — | 210 | 772 | 562 |
| iVar1 | (register, 0x4000, 4) | ? | — | 210 | 234 | 24 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FurnitureSubGroup_c * | 1 |
| rating | typedef uint8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (register, 0x4048, 4) | 0x62a9ac | INT_EQUAL@0x62a9c4, INT_ADD@0x62a9cc, MULTIEQUAL@0x62a9d0, MULTIEQUAL@0x62a9d0 |
| iVar4 | (register, 0x4048, 4) | 0x62a9d0 | MULTIEQUAL@0x62a9ac |
| iVar5 | (register, 0x4000, 4) | 0x62a9dc | COPY@0x62a9e8 |
| iVar5 | (register, 0x40a8, 4) | 0x62a97c | INT2FLOAT@0x62a9a0 |
| iVar5 | (register, 0x40a8, 4) | 0x62a90c | INT_ADD@0x62a920, MULTIEQUAL@0x62a924, MULTIEQUAL@0x62a924 |
| iVar5 | (register, 0x40a8, 4) | 0x62a924 | MULTIEQUAL@0x62a90c, MULTIEQUAL@0x62a97c |
| pLVar3 | (register, 0x4040, 8) | 0x62a970 | PTRADD@0x62a970 |
| pLVar3 | (register, 0x4040, 8) | 0x62a9ac | PTRADD@0x62a9ac, PTRADD@0x62a9b8, MULTIEQUAL@0x62a970, PTRSUB@0x62a9d0 |
| pLVar3 | (register, 0x4040, 8) | 0x62a90c | PTRADD@0x62a90c, PTRADD@0x62a918, PTRSUB@0x62a924 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 74

## Decompiler AST

Nodes: 208 | Edges: 207

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62a8dc | — |
| block_1 | BlockNode | B1 | 0x62a930 | — |
| block_2 | BlockNode | B2 | 0x62a900 | — |
| block_3 | BlockNode | B3 | 0x62a978 | — |
| block_4 | BlockNode | B4 | 0x62a908 | — |
| block_5 | BlockNode | B5 | 0x62a90c | — |
| block_6 | BlockNode | B6 | 0x62a918 | — |
| block_7 | BlockNode | B7 | 0x62a920 | — |
| block_8 | BlockNode | B8 | 0x62a924 | — |
| block_9 | BlockNode | B9 | 0x62a97c | — |
| block_10 | BlockNode | B10 | 0x62a988 | — |
| block_11 | BlockNode | B11 | 0x62a9ac | — |
| block_12 | BlockNode | B12 | 0x62a9b8 | — |
| block_13 | BlockNode | B13 | 0x62a9c4 | — |
| block_14 | BlockNode | B14 | 0x62a970 | — |
| block_15 | BlockNode | B15 | 0x62a9cc | — |
| block_16 | BlockNode | B16 | 0x62a9d0 | — |
| block_17 | BlockNode | B17 | 0x62a9d8 | — |
| block_18 | BlockNode | B18 | 0x62a9dc | — |
| stmt_0 | StmtNode | assignment | 0x62a8f8 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x62a8fc | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0xff, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x62a8fc | 2 |
| expr_5 | ExprNode | None (ram, 0x62a930, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | load | 0x62a900 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003d, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x62a900 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x62a904 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x62a904 | 6 |
| expr_13 | ExprNode | None (ram, 0x62a978, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x62a908 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | load | 0x62a90c | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x62a90c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x62a90c | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x62a90c | 11 |
| expr_23 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x62a90c | 12 |
| expr_25 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x62a90c | 13 |
| expr_27 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x100000d5, 8), (const, 0x6, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x62a90c | 14 |
| expr_29 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x100000a5, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x62a90c | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000dd, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x62a914 | 16 |
| expr_33 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (register, 0x4008, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x62a914 | 17 |
| expr_35 | ExprNode | None (ram, 0x62a924, 1), (unique, 0x1d00, 1) | — | — |
| stmt_36 | StmtNode | load | 0x62a918 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x62a918 | 19 |
| expr_39 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x62a918 | 20 |
| expr_41 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x62a918 | 21 |
| expr_43 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x100000e5, 8), (const, 0x7, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x62a918 | 22 |
| expr_45 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x100000bd, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x62a918 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ed, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x62a91c | 24 |
| expr_49 | ExprNode | (register, 0x105, 1) (register, 0x4008, 1), (unique, 0x4a100, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x62a920 | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x62a920 | 26 |
| expr_53 | ExprNode | (unique, 0x34700, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | load | 0x62a924 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x62a924 | 28 |
| expr_57 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (unique, ... | — | — |
| stmt_58 | StmtNode | assignment | 0x62a924 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x62a928 | 30 |
| expr_61 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x62a928 | 31 |
| expr_63 | ExprNode | None (ram, 0x62a90c, 1), (unique, 0x31400, 1) | — | — |
| stmt_64 | StmtNode | call | 0x62a934 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (ram, 0x3198b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | call | 0x62a93c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x62a948 | 34 |
| expr_69 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x62a94c | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x62a954 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x62a958 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x62a95c | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x62a960 | 39 |
| expr_79 | ExprNode | (register, 0x4010, 4) (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | call | 0x62a968 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x323830, 8), (unique, 0x23700, 8), (const, 0x1, ... | — | — |
| stmt_82 | StmtNode | load | 0x62a970 | 41 |
| expr_83 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x62a970 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x62a970 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x62a970 | 44 |
| expr_89 | ExprNode | (unique, 0x10000045, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x62a970 | 45 |
| expr_91 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x62a970 | 46 |
| expr_93 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x10000115, 8), (const, 0x2, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x62a970 | 47 |
| expr_95 | ExprNode | (unique, 0x10000115, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x62a970 | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000011d, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x62a974 | 49 |
| expr_99 | ExprNode | None (ram, 0x62a9dc, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x62a978 | 50 |
| expr_101 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | call | 0x62a97c | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x62a97c | 52 |
| expr_105 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_106 | StmtNode | load | 0x62a980 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005d, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x62a980 | 54 |
| expr_109 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x62a984 | 55 |
| expr_111 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x62a984 | 56 |
| expr_113 | ExprNode | None (ram, 0x62a9d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x62a990 | 57 |
| expr_115 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x62a994 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x62a998 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x62a99c | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x62a9a0 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (register, 0x40a8, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x62a9a4 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x62a9a8 | 63 |
| expr_127 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | load | 0x62a9ac | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x62a9ac | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x62a9ac | 66 |
| expr_133 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x62a9ac | 67 |
| expr_135 | ExprNode | (unique, 0x10000065, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x62a9ac | 68 |
| expr_137 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x62a9ac | 69 |
| expr_139 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x100000f5, 8), (const, 0x6, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x62a9ac | 70 |
| expr_141 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x1000006d, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x62a9ac | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fd, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x62a9b4 | 72 |
| expr_145 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (register, 0x4008, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x62a9b4 | 73 |
| expr_147 | ExprNode | None (ram, 0x62a9d0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_148 | StmtNode | load | 0x62a9b8 | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x62a9b8 | 75 |
| expr_151 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x62a9b8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000085, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x62a9b8 | 77 |
| expr_155 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x10000105, 8), (const, 0x7, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x62a9b8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000105, 8) (unique, 0x10000085, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x62a9b8 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000010d, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x62a9bc | 80 |
| expr_161 | ExprNode | (register, 0x105, 1) (register, 0x4008, 1), (unique, 0x4a100, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x62a9c0 | 81 |
| expr_163 | ExprNode | None (ram, 0x62a9d0, 1), (register, 0x105, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x62a9c4 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4050, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x62a9c8 | 83 |
| expr_167 | ExprNode | None (ram, 0x62a970, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x62a9cc | 84 |
| expr_169 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_170 | StmtNode | load | 0x62a9d0 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x62a9d0 | 86 |
| expr_173 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (unique, ... | — | — |
| stmt_174 | StmtNode | assignment | 0x62a9d0 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x62a9d4 | 88 |
| expr_177 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x62a9d4 | 89 |
| expr_179 | ExprNode | None (ram, 0x62a9ac, 1), (unique, 0x31400, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x62a9d8 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x62a9dc | 91 |
| expr_183 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_184 | StmtNode | return | 0x62a9e8 | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x62a9e8 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62a8f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 1 | 0x62a8fc | (unique, 0x31500, 1) = int_equal((register, 0x4008, 1), (const, 0xff, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0xff, 1) | inferred |
| 2 | 0x62a8fc | if ((unique, 0x31500, 1)) goto (ram, 0x62a930, 1) |  | (ram, 0x62a930, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x62a900 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003d, 8) | exact |
| 4 | 0x62a900 | (unique, 0x1000003d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 5 | 0x62a904 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x62a904 | if ((unique, 0x31600, 1)) goto (ram, 0x62a978, 1) |  | (ram, 0x62a978, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x62a908 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x62a90c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x62a90c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 10 | 0x62a90c | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 11 | 0x62a90c | (unique, 0x1000009d, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000009d, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 12 | 0x62a90c | (unique, 0x100000a5, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 13 | 0x62a90c | (unique, 0x100000dd, 8) = (unique, 0x100000d5, 8) + (const, 0x6, 8) | (unique, 0x100000dd, 8) | (unique, 0x100000d5, 8), (const, 0x6, 8) | exact |
| 14 | 0x62a90c | (unique, 0x100000d5, 8) = cast((unique, 0x100000a5, 8)) | (unique, 0x100000d5, 8) | (unique, 0x100000a5, 8) | inferred |
| 15 | 0x62a90c | (unique, 0xbc00, 8) = cast((unique, 0x100000dd, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000dd, 8) | inferred |
| 16 | 0x62a914 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x4a100, 1), (register, 0x4008, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (register, 0x4008, 1) | inferred |
| 17 | 0x62a914 | if ((unique, 0x1d00, 1)) goto (ram, 0x62a924, 1) |  | (ram, 0x62a924, 1), (unique, 0x1d00, 1) | inferred |
| 18 | 0x62a918 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x62a918 | (unique, 0x100000b5, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000b5, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 20 | 0x62a918 | (unique, 0x100000bd, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 21 | 0x62a918 | (unique, 0x100000ed, 8) = (unique, 0x100000e5, 8) + (const, 0x7, 8) | (unique, 0x100000ed, 8) | (unique, 0x100000e5, 8), (const, 0x7, 8) | exact |
| 22 | 0x62a918 | (unique, 0x100000e5, 8) = cast((unique, 0x100000bd, 8)) | (unique, 0x100000e5, 8) | (unique, 0x100000bd, 8) | inferred |
| 23 | 0x62a918 | (unique, 0xbc00, 8) = cast((unique, 0x100000ed, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ed, 8) | inferred |
| 24 | 0x62a91c | (register, 0x105, 1) = int_lessequal((register, 0x4008, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (register, 0x4008, 1), (unique, 0x4a100, 1) | inferred |
| 25 | 0x62a920 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 26 | 0x62a920 | (unique, 0x34700, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 27 | 0x62a924 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x62a924 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x34700, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x34700, 4) | inferred |
| 29 | 0x62a924 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 30 | 0x62a928 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x62a928 | if ((unique, 0x31400, 1)) goto (ram, 0x62a90c, 1) |  | (ram, 0x62a90c, 1), (unique, 0x31400, 1) | inferred |
| 32 | 0x62a934 | (register, 0x4000, 4) = (ram, 0x3198b0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x3198b0, 8), (unique, 0x23700, 8) | inferred |
| 33 | 0x62a93c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 34 | 0x62a948 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 35 | 0x62a94c | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 36 | 0x62a954 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 37 | 0x62a958 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 38 | 0x62a95c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x62a960 | (register, 0x4010, 4) = trunc((register, 0x5000, 4)) | (register, 0x4010, 4) | (register, 0x5000, 4) | inferred |
| 40 | 0x62a968 | (register, 0x4000, 8) = (ram, 0x323830, 8)((unique, 0x23700, 8), (const, 0x1, 1), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x323830, 8), (unique, 0x23700, 8), (const, 0x1, 1), (registe... | inferred |
| 41 | 0x62a970 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 42 | 0x62a970 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x62a970 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 44 | 0x62a970 | (unique, 0x10000045, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000045, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 45 | 0x62a970 | (unique, 0x1000004d, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 46 | 0x62a970 | (unique, 0x1000011d, 8) = (unique, 0x10000115, 8) + (const, 0x2, 8) | (unique, 0x1000011d, 8) | (unique, 0x10000115, 8), (const, 0x2, 8) | exact |
| 47 | 0x62a970 | (unique, 0x10000115, 8) = cast((unique, 0x1000004d, 8)) | (unique, 0x10000115, 8) | (unique, 0x1000004d, 8) | inferred |
| 48 | 0x62a970 | (unique, 0xbe00, 8) = cast((unique, 0x1000011d, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000011d, 8) | inferred |
| 49 | 0x62a974 | branch((ram, 0x62a9dc, 1)) |  | (ram, 0x62a9dc, 1) | inferred |
| 50 | 0x62a978 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 51 | 0x62a97c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 52 | 0x62a97c | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 53 | 0x62a980 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005d, 8) | exact |
| 54 | 0x62a980 | (unique, 0x1000005d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 55 | 0x62a984 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 56 | 0x62a984 | if ((unique, 0x31600, 1)) goto (ram, 0x62a9d8, 1) |  | (ram, 0x62a9d8, 1), (unique, 0x31600, 1) | inferred |
| 57 | 0x62a990 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 58 | 0x62a994 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 59 | 0x62a998 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 60 | 0x62a99c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 61 | 0x62a9a0 | (register, 0x5020, 4) = int2float((register, 0x40a8, 4)) | (register, 0x5020, 4) | (register, 0x40a8, 4) | inferred |
| 62 | 0x62a9a4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 63 | 0x62a9a8 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 64 | 0x62a9ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x62a9ac | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 66 | 0x62a9ac | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 67 | 0x62a9ac | (unique, 0x10000065, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000065, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 68 | 0x62a9ac | (unique, 0x1000006d, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 69 | 0x62a9ac | (unique, 0x100000fd, 8) = (unique, 0x100000f5, 8) + (const, 0x6, 8) | (unique, 0x100000fd, 8) | (unique, 0x100000f5, 8), (const, 0x6, 8) | exact |
| 70 | 0x62a9ac | (unique, 0x100000f5, 8) = cast((unique, 0x1000006d, 8)) | (unique, 0x100000f5, 8) | (unique, 0x1000006d, 8) | inferred |
| 71 | 0x62a9ac | (unique, 0xbc00, 8) = cast((unique, 0x100000fd, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fd, 8) | inferred |
| 72 | 0x62a9b4 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x4a100, 1), (register, 0x4008, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (register, 0x4008, 1) | inferred |
| 73 | 0x62a9b4 | if ((unique, 0x1d00, 1)) goto (ram, 0x62a9d0, 1) |  | (ram, 0x62a9d0, 1), (unique, 0x1d00, 1) | inferred |
| 74 | 0x62a9b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 75 | 0x62a9b8 | (unique, 0x1000007d, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000007d, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 76 | 0x62a9b8 | (unique, 0x10000085, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 77 | 0x62a9b8 | (unique, 0x1000010d, 8) = (unique, 0x10000105, 8) + (const, 0x7, 8) | (unique, 0x1000010d, 8) | (unique, 0x10000105, 8), (const, 0x7, 8) | exact |
| 78 | 0x62a9b8 | (unique, 0x10000105, 8) = cast((unique, 0x10000085, 8)) | (unique, 0x10000105, 8) | (unique, 0x10000085, 8) | inferred |
| 79 | 0x62a9b8 | (unique, 0xbc00, 8) = cast((unique, 0x1000010d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000010d, 8) | inferred |
| 80 | 0x62a9bc | (register, 0x105, 1) = int_lessequal((register, 0x4008, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (register, 0x4008, 1), (unique, 0x4a100, 1) | inferred |
| 81 | 0x62a9c0 | if ((register, 0x105, 1)) goto (ram, 0x62a9d0, 1) |  | (ram, 0x62a9d0, 1), (register, 0x105, 1) | inferred |
| 82 | 0x62a9c4 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4050, 4) | inferred |
| 83 | 0x62a9c8 | if ((register, 0x108, 1)) goto (ram, 0x62a970, 1) |  | (ram, 0x62a970, 1), (register, 0x108, 1) | inferred |
| 84 | 0x62a9cc | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 85 | 0x62a9d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x62a9d0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 87 | 0x62a9d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 88 | 0x62a9d4 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 89 | 0x62a9d4 | if ((unique, 0x31400, 1)) goto (ram, 0x62a9ac, 1) |  | (ram, 0x62a9ac, 1), (unique, 0x31400, 1) | inferred |
| 90 | 0x62a9d8 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 91 | 0x62a9dc | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 92 | 0x62a9e8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 93 | 0x62a9e8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x62a8dc\n0x62a8fc"]
    BB1["Block 1\n0x62a930\n0x62a96c"]
    BB2["Block 2\n0x62a900\n0x62a904"]
    BB3["Block 3\n0x62a978\n0x62a978"]
    BB4["Block 4\n0x62a908\n0x62a908"]
    BB5["Block 5\n0x62a90c\n0x62a914"]
    BB6["Block 6\n0x62a918\n0x62a920"]
    BB7["Block 7\n0x62a920\n0x62a920"]
    BB8["Block 8\n0x62a924\n0x62a928"]
    BB9["Block 9\n0x62a97c\n0x62a984"]
    BB10["Block 10\n0x62a988\n0x62a9a8"]
    BB11["Block 11\n0x62a9ac\n0x62a9b4"]
    BB12["Block 12\n0x62a9b8\n0x62a9c0"]
    BB13["Block 13\n0x62a9c4\n0x62a9c8"]
    BB14["Block 14\n0x62a970\n0x62a974"]
    BB15["Block 15\n0x62a9cc\n0x62a9cc"]
    BB16["Block 16\n0x62a9d0\n0x62a9d4"]
    BB17["Block 17\n0x62a9d8\n0x62a9d8"]
    BB18["Block 18\n0x62a9dc\n0x62a9e8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB14
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB5
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB11
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62a8dc | 0x62a8fc | 0 | 2 |
| 1 | 0x62a930 | 0x62a96c | 1 | 1 |
| 2 | 0x62a900 | 0x62a904 | 1 | 2 |
| 3 | 0x62a978 | 0x62a978 | 1 | 1 |
| 4 | 0x62a908 | 0x62a908 | 1 | 1 |
| 5 | 0x62a90c | 0x62a914 | 2 | 2 |
| 6 | 0x62a918 | 0x62a920 | 1 | 2 |
| 7 | 0x62a920 | 0x62a920 | 1 | 1 |
| 8 | 0x62a924 | 0x62a928 | 3 | 2 |
| 9 | 0x62a97c | 0x62a984 | 2 | 2 |
| 10 | 0x62a988 | 0x62a9a8 | 1 | 1 |
| 11 | 0x62a9ac | 0x62a9b4 | 2 | 2 |
| 12 | 0x62a9b8 | 0x62a9c0 | 1 | 2 |
| 13 | 0x62a9c4 | 0x62a9c8 | 1 | 2 |
| 14 | 0x62a970 | 0x62a974 | 2 | 1 |
| 15 | 0x62a9cc | 0x62a9cc | 1 | 1 |
| 16 | 0x62a9d0 | 0x62a9d4 | 3 | 2 |
| 17 | 0x62a9d8 | 0x62a9d8 | 2 | 1 |
| 18 | 0x62a9dc | 0x62a9e8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x62a8dc\n0x62a8ff"]
    BB1["Block 1\n0x62a900\n0x62a907"]
    BB2["Block 2\n0x62a908\n0x62a90b"]
    BB3["Block 3\n0x62a90c\n0x62a917"]
    BB4["Block 4\n0x62a918\n0x62a923"]
    BB5["Block 5\n0x62a924\n0x62a92b"]
    BB6["Block 6\n0x62a92c\n0x62a92f"]
    BB7["Block 7\n0x62a930\n0x62a96f"]
    BB8["Block 8\n0x62a970\n0x62a977"]
    BB9["Block 9\n0x62a978\n0x62a97b"]
    BB10["Block 10\n0x62a97c\n0x62a987"]
    BB11["Block 11\n0x62a988\n0x62a9ab"]
    BB12["Block 12\n0x62a9ac\n0x62a9b7"]
    BB13["Block 13\n0x62a9b8\n0x62a9c3"]
    BB14["Block 14\n0x62a9c4\n0x62a9cb"]
    BB15["Block 15\n0x62a9cc\n0x62a9cf"]
    BB16["Block 16\n0x62a9d0\n0x62a9d7"]
    BB17["Block 17\n0x62a9d8\n0x62a9db"]
    BB18["Block 18\n0x62a9dc\n0x62a9eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB8
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB12
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62a8dc | 0x62a8ff | 9 |
| 1 | 0x62a900 | 0x62a907 | 2 |
| 2 | 0x62a908 | 0x62a90b | 1 |
| 3 | 0x62a90c | 0x62a917 | 3 |
| 4 | 0x62a918 | 0x62a923 | 3 |
| 5 | 0x62a924 | 0x62a92b | 2 |
| 6 | 0x62a92c | 0x62a92f | 1 |
| 7 | 0x62a930 | 0x62a96f | 16 |
| 8 | 0x62a970 | 0x62a977 | 2 |
| 9 | 0x62a978 | 0x62a97b | 1 |
| 10 | 0x62a97c | 0x62a987 | 3 |
| 11 | 0x62a988 | 0x62a9ab | 9 |
| 12 | 0x62a9ac | 0x62a9b7 | 3 |
| 13 | 0x62a9b8 | 0x62a9c3 | 3 |
| 14 | 0x62a9c4 | 0x62a9cb | 2 |
| 15 | 0x62a9cc | 0x62a9cf | 1 |
| 16 | 0x62a9d0 | 0x62a9d7 | 2 |
| 17 | 0x62a9d8 | 0x62a9db | 1 |
| 18 | 0x62a9dc | 0x62a9eb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 2 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 0 | 14 |
| 13 | 15 |
| 11 | 16 |
| 9 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FurnitureSubGroup_c * |
| parameter | rating | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3198b0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x323830, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetRandomId["GetRandomId"]
    GetRandomId_caller["GetRandomId"]
    GetRandomId_caller --> GetRandomId
    GetRandomId_caller["GetRandomId"]
    GetRandomId_caller --> GetRandomId
    GetNumItems_callee["GetNumItems"]
    GetRandomId -->|"call"| GetNumItems_callee
    rand_callee["rand"]
    GetRandomId -->|"call"| rand_callee
    GetItemOffset_callee["GetItemOffset"]
    GetRandomId -->|"call"| GetItemOffset_callee
    rand_callee["rand"]
    GetRandomId -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetRandomId` | `FurnitureGroup_c` | `0x62aac4` |
| `GetRandomId` | `FurnitureManager_c` | `0x62ac90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNumItems` | `List_c` | `0x3198b0` | `0x62a934` | No | Yes | GetNumItems |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x62a93c` | No | Yes | rand |
| `GetItemOffset` | `List_c` | `0x323830` | `0x62a968` | No | Yes | GetItemOffset |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x62a97c` | No | Yes | rand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a590` | — | — | INDIRECTION | No | Yes |
| `0x8d7ec0` | — | — | DATA | No | Yes |
| `0x62aaec` | FurnitureGroup_c::GetRandomId | FurnitureGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62acc0` | FurnitureManager_c::GetRandomId | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | FurnitureSubGroup_c::GetRandomId | FurnitureSubGroup_c | WRITE | Yes | Yes |

## Class Context: `FurnitureSubGroup_c`

```mermaid
classDiagram
    class FurnitureSubGroup_c {
        ListItem_c super_ListItem_c
        int32 m_id
        List_c m_furnitureList
        bool8 m_onWindowTile
        bool8 m_isTall
        GetFurniture()
        GetRandomId()
        AddFurniture()
    }
    note "No inheritance relations found"
```

