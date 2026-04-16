# Function: `GetFurniture`

> **Qualified Name:** `FurnitureSubGroup_c::GetFurniture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62a7a8` |
| **Signature** | `Furniture_c * GetFurniture(FurnitureSubGroup_c * this, int16 refId, uint8 rating)` |
| **Return Type** | `Furniture_c *` |
| **Namespace** | `FurnitureSubGroup_c` |
| **Class** | `FurnitureSubGroup_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x62a7a8` .. `0x62a8db` |

## Function Metadata

**Comment:**

FurnitureManager.cpp:53
DWARF DIE: b31151
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Furniture_c * GetFurniture(FurnitureSubGroup_c * this, int16 refId, uint8 rating)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62a7a8
 * Qualified namespace: FurnitureSubGroup_c
 * Class / struct (namespace): FurnitureSubGroup_c
 * Signature: Furniture_c * GetFurniture(FurnitureSubGroup_c * this, int16 refId, uint8 rating)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNumItems @ 0x3198b0 | List_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GetItemOffset @ 0x323830 | List_c
 * TYPE: ListItem_c * | ListItem_c
 * TYPE: Furniture_c * | Furniture_c
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: FurnitureSubGroup_c * | FurnitureSubGroup_c
 * TYPE: List_c * | List_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* FurnitureManager.cpp:53
   DWARF DIE: b31151
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Furniture_c * GetFurniture(FurnitureSubGroup_c * this, int16 refId,
   uint8 rating) */

Furniture_c * __thiscall
FurnitureSubGroup_c::GetFurniture(FurnitureSubGroup_c *this,int16 refId,uint8 rating)

{
  List_c *this_00;
  int32 iVar1;
  uint uVar2;
  Furniture_c *pFVar3;
  ListItem_c *pLVar4;
  Furniture_c *pFVar5;
  int iVar6;
  int iVar7;
  
  if (refId < 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 currItem@[???]
                       Unresolved local var: int32 itemReqd@[???] */
    this_00 = &this->m_furnitureList;
    if (rating == 0xff) {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: int32 numItems@[???] */
      iVar1 = List_c::GetNumItems(this_00);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar2 = rand();
      pFVar3 = (Furniture_c *)
               List_c::GetItemOffset
                         (this_00,'\x01',
                          (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * (float)iVar1));
    }
    else {
      pLVar4 = this_00->m_head;
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: int32 numItems@[???]
                       Unresolved local var: Furniture_c * pFurn@[???]
                       Unresolved local var: int32 currItem@[???] */
      if (pLVar4 == (ListItem_c *)0x0) {
        iVar7 = 0;
      }
      else {
        iVar7 = 0;
        do {
          if ((*(byte *)((long)&pLVar4[1].m_prev + 6) <= rating) &&
             (rating <= *(byte *)((long)&pLVar4[1].m_prev + 7))) {
            iVar7 = iVar7 + 1;
          }
          pLVar4 = pLVar4->m_next;
        } while (pLVar4 != (ListItem_c *)0x0);
      }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar2 = rand();
      pFVar5 = (Furniture_c *)this_00->m_head;
      pFVar3 = (Furniture_c *)0x0;
      if (pFVar5 != (Furniture_c *)0x0) {
        iVar6 = 0;
        do {
          if ((pFVar5->m_ratingMin <= rating) && (rating <= pFVar5->m_ratingMax)) {
            if (iVar6 == (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * (float)iVar7)) {
              return pFVar5;
            }
            iVar6 = iVar6 + 1;
          }
          pFVar5 = (Furniture_c *)(pFVar5->super_ListItem_c).m_next;
          pFVar3 = (Furniture_c *)0x0;
        } while (pFVar5 != (Furniture_c *)0x0);
      }
    }
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: Furniture_c * pFurn@[???] */
    for (pFVar3 = (Furniture_c *)(this->m_furnitureList).m_head;
        (pFVar3 != (Furniture_c *)0x0 && (pFVar3->m_refId != refId));
        pFVar3 = (Furniture_c *)(pFVar3->super_ListItem_c).m_next) {
    }
  }
  return pFVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62a7c0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 1 | `0x62a7c0` | **CBRANCH** | `` | `(ram, 0x62a7e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x62a7c4` | **LOAD** | `(unique, 0x10000138, 8)` | `(const, 0x1b1, 4), (unique, 0x10000046, 8)` | Load value from memory address |
| 3 | `0x62a7c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x62a7c4` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x62a7c4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000138, 8)` | Type cast without changing bit representation |
| 6 | `0x62a7c8` | **INT_NOTEQUAL** | `(unique, 0x100000a6, 1)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x62a7c8` | **CBRANCH** | `` | `(ram, 0x62a8c8, 1), (unique, 0x100000a6, 1)` | Conditional branch based on boolean condition |
| 8 | `0x62a7c8` | **MULTIEQUAL** | `(unique, 0x1000009e, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x62a7cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 10 | `0x62a7cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000009e, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x62a7d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (register, 0x4008, 2)` | Integer inequality comparison (!=) |
| 12 | `0x62a7d4` | **CBRANCH** | `` | `(ram, 0x62a8c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x62a7d8` | **LOAD** | `(unique, 0x10000140, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x62a7d8` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x62a7d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000056, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x62a7d8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000140, 8)` | Type cast without changing bit representation |
| 17 | `0x62a7ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x62a7f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 19 | `0x62a7f0` | **CBRANCH** | `` | `(ram, 0x62a824, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x62a7f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8)` | Load value from memory address |
| 21 | `0x62a7f4` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x62a7f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x62a7f8` | **CBRANCH** | `` | `(ram, 0x62a868, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x62a7fc` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x62a800` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x62a800` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x62a800` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x62a800` | **PTRADD** | `(unique, 0x100000af, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x62a800` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x62a800` | **INT_ADD** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8), (const, 0x6, 8)` | Integer addition |
| 31 | `0x62a800` | **CAST** | `(unique, 0x10000108, 8)` | `(unique, 0x100000b7, 8)` | Type cast without changing bit representation |
| 32 | `0x62a800` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000110, 8)` | Type cast without changing bit representation |
| 33 | `0x62a808` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (register, 0x4010, 1)` | Unsigned integer less-than-or-equal (<=) |
| 34 | `0x62a808` | **CBRANCH** | `` | `(ram, 0x62a818, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x62a80c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x62a80c` | **PTRADD** | `(unique, 0x100000c7, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x62a80c` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x100000c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x62a80c` | **INT_ADD** | `(unique, 0x10000120, 8)` | `(unique, 0x10000118, 8), (const, 0x7, 8)` | Integer addition |
| 39 | `0x62a80c` | **CAST** | `(unique, 0x10000118, 8)` | `(unique, 0x100000cf, 8)` | Type cast without changing bit representation |
| 40 | `0x62a80c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000120, 8)` | Type cast without changing bit representation |
| 41 | `0x62a810` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4010, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than-or-equal (<=) |
| 42 | `0x62a814` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 43 | `0x62a814` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 44 | `0x62a818` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x62a818` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x62a818` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x62a81c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x62a81c` | **CBRANCH** | `` | `(ram, 0x62a800, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 49 | `0x62a828` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3198b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 50 | `0x62a830` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 51 | `0x62a83c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 52 | `0x62a840` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 53 | `0x62a848` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 54 | `0x62a84c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 55 | `0x62a850` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 56 | `0x62a854` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 57 | `0x62a85c` | **CALL** | `(unique, 0x10000100, 8)` | `(ram, 0x323830, 8), (unique, 0x23700, 8), (const, 0x1, 1), (register,...` | Direct function call |
| 58 | `0x62a85c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000100, 8)` | Type cast without changing bit representation |
| 59 | `0x62a864` | **BRANCH** | `` | `(ram, 0x62a8c8, 1)` | Unconditional jump to target address |
| 60 | `0x62a868` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 61 | `0x62a86c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 62 | `0x62a86c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x62a870` | **LOAD** | `(unique, 0x10000128, 8)` | `(const, 0x1b1, 4), (unique, 0x10000076, 8)` | Load value from memory address |
| 64 | `0x62a870` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x62a870` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000128, 8)` | Type cast without changing bit representation |
| 66 | `0x62a874` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x62a874` | **CBRANCH** | `` | `(ram, 0x62a8c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x62a874` | **COPY** | `(unique, 0x100000f0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 69 | `0x62a880` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 70 | `0x62a884` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 71 | `0x62a888` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 72 | `0x62a88c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 73 | `0x62a890` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40a8, 4)` | P-code operation |
| 74 | `0x62a894` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 75 | `0x62a898` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 76 | `0x62a89c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 77 | `0x62a89c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x62a89c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x62a89c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x62a8a4` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (register, 0x4010, 1)` | Unsigned integer less-than-or-equal (<=) |
| 81 | `0x62a8a4` | **CBRANCH** | `` | `(ram, 0x62a8c0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x62a8a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 83 | `0x62a8a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x62a8ac` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4010, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than-or-equal (<=) |
| 85 | `0x62a8b0` | **CBRANCH** | `` | `(ram, 0x62a8c0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 86 | `0x62a8b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 87 | `0x62a8b8` | **CBRANCH** | `` | `(ram, 0x62a8c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x62a8bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 89 | `0x62a8c0` | **LOAD** | `(unique, 0x10000130, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x62a8c0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x62a8c0` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x62a8c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x62a8c0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000130, 8)` | Type cast without changing bit representation |
| 94 | `0x62a8c4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 95 | `0x62a8c4` | **CBRANCH** | `` | `(ram, 0x62a89c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 96 | `0x62a8c4` | **COPY** | `(unique, 0x100000f8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 97 | `0x62a8c8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000009e, 8), (unique, 0x1000009e, 8), (unique, 0x100000f0...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x62a8d0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 99 | `0x62a8d0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 100 | `0x62a8d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 101 | `0x62a8d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pLVar4 | (register, 0x4040, 8) | ? | — | 535 | 770 | 235 |
| pLVar4 | (register, 0x4040, 8) | ? | — | 89 | 535 | 446 |
| pLVar4 | (register, 0x4040, 8) | ? | — | 135 | 535 | 400 |
| pFVar5 | (register, 0x4040, 8) | ? | — | 534 | 774 | 240 |
| pFVar5 | (register, 0x4040, 8) | ? | — | 143 | 783 | 640 |
| pFVar5 | (register, 0x4040, 8) | ? | — | 234 | 784 | 550 |
| uVar2 | (register, 0x4000, 4) | ? | — | 243 | 251 | 8 |
| uVar2 | (register, 0x4000, 4) | ? | — | 140 | 152 | 12 |
| pFVar3 | (unique, 0x1000009e, 8) | ? | — | 33 | 761 | 728 |
| pFVar3 | (unique, 0x100000f0, 8) | ? | — | 533 | 776 | 243 |
| pFVar3 | (unique, 0x100000f8, 8) | ? | — | 533 | 777 | 244 |
| pFVar3 | (register, 0x4000, 8) | ? | — | 533 | 778 | 245 |
| pFVar3 | (register, 0x4040, 8) | ? | — | 69 | 533 | 464 |
| pFVar3 | (register, 0x4040, 8) | ? | — | 761 | 785 | 24 |
| pFVar3 | (register, 0x4040, 8) | ? | — | 761 | 786 | 25 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 228 | 699 | 471 |
| iVar6 | (register, 0x4048, 4) | ? | — | 219 | 699 | 480 |
| iVar6 | (register, 0x4048, 4) | ? | — | 697 | 698 | 1 |
| iVar6 | (register, 0x4048, 4) | ? | — | 698 | 699 | 1 |
| rating | (register, 0x4010, 1) | ? | — | 86 | 204 | 118 |
| iVar7 | (unique, 0x34700, 4) | ? | — | 132 | 682 | 550 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 166 | 683 | 517 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 683 | 684 | 1 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 132 | 682 | 550 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 680 | 681 | 1 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 681 | 683 | 2 |
| refId | (register, 0x4008, 2) | ? | — | 28 | 46 | 18 |
| this | (register, 0x4000, 8) | ? | — | 749 | 754 | 5 |
| this_00 | (unique, 0x23700, 8) | ? | — | 240 | 756 | 516 |
| iVar1 | (register, 0x4000, 4) | ? | — | 240 | 264 | 24 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rating | typedef uint8 uchar | 1 |
| refId | typedef int16 sword | 1 |
| this | FurnitureSubGroup_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pFVar3 | Furniture_c * | (register, 0x4000, 8) |
| this | FurnitureSubGroup_c * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pLVar4 | (register, 0x4040, 8) | 0x62a800 | PTRADD@0x62a800, PTRADD@0x62a80c, PTRSUB@0x62a818 |
| pFVar5 | (register, 0x4040, 8) | 0x62a89c | PTRSUB@0x62a89c, PTRSUB@0x62a8a8, COPY@0x62a8d0, PTRSUB@0x62a8c0 |
| pFVar3 | (unique, 0x1000009e, 8) | 0x62a7c8 | INT_NOTEQUAL@0x62a7c8, PTRSUB@0x62a7cc, PTRSUB@0x62a7d8, MULTIEQUAL@0x62a8c8, MULTIEQUA... |
| pFVar3 | (register, 0x4040, 8) | 0x62a8c8 | COPY@0x62a8d0 |
| iVar6 | (register, 0x4048, 4) | 0x62a89c | INT_EQUAL@0x62a8b4, INT_ADD@0x62a8bc, MULTIEQUAL@0x62a8c0, MULTIEQUAL@0x62a8c0 |
| iVar6 | (register, 0x4048, 4) | 0x62a8c0 | MULTIEQUAL@0x62a89c |
| iVar7 | (register, 0x40a8, 4) | 0x62a86c | INT2FLOAT@0x62a890 |
| iVar7 | (register, 0x40a8, 4) | 0x62a800 | INT_ADD@0x62a814, MULTIEQUAL@0x62a818, MULTIEQUAL@0x62a818 |
| iVar7 | (register, 0x40a8, 4) | 0x62a818 | MULTIEQUAL@0x62a800, MULTIEQUAL@0x62a86c |

### SSA Def-Use Graph

Nodes: 30 | Edges: 85

## Decompiler AST

Nodes: 228 | Edges: 227

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62a7a8 | — |
| block_1 | BlockNode | B1 | 0x62a7e4 | — |
| block_2 | BlockNode | B2 | 0x62a824 | — |
| block_3 | BlockNode | B3 | 0x62a7f4 | — |
| block_4 | BlockNode | B4 | 0x62a868 | — |
| block_5 | BlockNode | B5 | 0x62a7fc | — |
| block_6 | BlockNode | B6 | 0x62a800 | — |
| block_7 | BlockNode | B7 | 0x62a80c | — |
| block_8 | BlockNode | B8 | 0x62a814 | — |
| block_9 | BlockNode | B9 | 0x62a818 | — |
| block_10 | BlockNode | B10 | 0x62a86c | — |
| block_11 | BlockNode | B11 | 0x62a878 | — |
| block_12 | BlockNode | B12 | 0x62a89c | — |
| block_13 | BlockNode | B13 | 0x62a8a8 | — |
| block_14 | BlockNode | B14 | 0x62a8b4 | — |
| block_15 | BlockNode | B15 | 0x62a8c8 | — |
| block_16 | BlockNode | B16 | 0x62a8bc | — |
| block_17 | BlockNode | B17 | 0x62a8c0 | — |
| block_18 | BlockNode | B18 | 0x62a7c4 | — |
| block_19 | BlockNode | B19 | 0x62a7c8 | — |
| block_20 | BlockNode | B20 | 0x62a7cc | — |
| block_21 | BlockNode | B21 | 0x62a7d8 | — |
| block_22 | BlockNode | B22 | 0x62a8c8 | — |
| stmt_0 | StmtNode | assignment | 0x62a7c0 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (register, 0x4008, 2), (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x62a7c0 | 1 |
| expr_3 | ExprNode | None (ram, 0x62a7e4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | load | 0x62a7c4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000138, 8) (const, 0x1b1, 4), (unique, 0x10000046, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x62a7c4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x62a7c4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000046, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x62a7c4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x10000138, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x62a7c8 | 6 |
| expr_13 | ExprNode | (unique, 0x100000a6, 1) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x62a7c8 | 7 |
| expr_15 | ExprNode | None (ram, 0x62a8c8, 1), (unique, 0x100000a6, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x62a7c8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | load | 0x62a7cc | 9 |
| expr_19 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x62a7cc | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000009e, 8), (const, 0x12, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x62a7d0 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (register, 0x4008, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x62a7d4 | 12 |
| expr_25 | ExprNode | None (ram, 0x62a8c8, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x62a7d8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000140, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x62a7d8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000056, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x62a7d8 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000056, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x62a7d8 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x10000140, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x62a7ec | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x62a7f0 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 1), (const, 0xff, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x62a7f0 | 19 |
| expr_39 | ExprNode | None (ram, 0x62a824, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | load | 0x62a7f4 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006e, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x62a7f4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x62a7f8 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x62a7f8 | 23 |
| expr_47 | ExprNode | None (ram, 0x62a868, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x62a7fc | 24 |
| expr_49 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | load | 0x62a800 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x62a800 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x62a800 | 27 |
| expr_55 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x62a800 | 28 |
| expr_57 | ExprNode | (unique, 0x100000af, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x62a800 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x62a800 | 30 |
| expr_61 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8), (const, 0x6, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x62a800 | 31 |
| expr_63 | ExprNode | (unique, 0x10000108, 8) (unique, 0x100000b7, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x62a800 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000110, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x62a808 | 33 |
| expr_67 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (register, 0x4010, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x62a808 | 34 |
| expr_69 | ExprNode | None (ram, 0x62a818, 1), (unique, 0x1d00, 1) | — | — |
| stmt_70 | StmtNode | load | 0x62a80c | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x62a80c | 36 |
| expr_73 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x62a80c | 37 |
| expr_75 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x100000c7, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x62a80c | 38 |
| expr_77 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000118, 8), (const, 0x7, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x62a80c | 39 |
| expr_79 | ExprNode | (unique, 0x10000118, 8) (unique, 0x100000cf, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x62a80c | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000120, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x62a810 | 41 |
| expr_83 | ExprNode | (register, 0x105, 1) (register, 0x4010, 1), (unique, 0x4a100, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x62a814 | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x62a814 | 43 |
| expr_87 | ExprNode | (unique, 0x34700, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | load | 0x62a818 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x62a818 | 45 |
| expr_91 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (unique, ... | — | — |
| stmt_92 | StmtNode | assignment | 0x62a818 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x62a81c | 47 |
| expr_95 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x62a81c | 48 |
| expr_97 | ExprNode | None (ram, 0x62a800, 1), (unique, 0x31400, 1) | — | — |
| stmt_98 | StmtNode | call | 0x62a828 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (ram, 0x3198b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | call | 0x62a830 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x62a83c | 51 |
| expr_103 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x62a840 | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x62a848 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x62a84c | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x62a850 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x62a854 | 56 |
| expr_113 | ExprNode | (register, 0x4010, 4) (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | call | 0x62a85c | 57 |
| expr_115 | ExprNode | (unique, 0x10000100, 8) (ram, 0x323830, 8), (unique, 0x23700, 8), (const, 0x1... | — | — |
| stmt_116 | StmtNode | assignment | 0x62a85c | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (unique, 0x10000100, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x62a864 | 59 |
| expr_119 | ExprNode | None (ram, 0x62a8c8, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x62a868 | 60 |
| expr_121 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | call | 0x62a86c | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x62a86c | 62 |
| expr_125 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_126 | StmtNode | load | 0x62a870 | 63 |
| expr_127 | ExprNode | (unique, 0x10000128, 8) (const, 0x1b1, 4), (unique, 0x10000076, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x62a870 | 64 |
| expr_129 | ExprNode | (unique, 0x10000076, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x62a870 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (unique, 0x10000128, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x62a874 | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x62a874 | 67 |
| expr_135 | ExprNode | None (ram, 0x62a8c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x62a874 | 68 |
| expr_137 | ExprNode | (unique, 0x100000f0, 8) (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x62a880 | 69 |
| expr_139 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x62a884 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x62a888 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x62a88c | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x62a890 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (register, 0x40a8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x62a894 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x62a898 | 75 |
| expr_151 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | load | 0x62a89c | 76 |
| expr_153 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x62a89c | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x62a89c | 78 |
| expr_157 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x62a89c | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x16, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x62a8a4 | 80 |
| expr_161 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (register, 0x4010, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x62a8a4 | 81 |
| expr_163 | ExprNode | None (ram, 0x62a8c0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_164 | StmtNode | load | 0x62a8a8 | 82 |
| expr_165 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x62a8a8 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x17, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x62a8ac | 84 |
| expr_169 | ExprNode | (register, 0x105, 1) (register, 0x4010, 1), (unique, 0x4a100, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x62a8b0 | 85 |
| expr_171 | ExprNode | None (ram, 0x62a8c0, 1), (register, 0x105, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x62a8b4 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4050, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x62a8b8 | 87 |
| expr_175 | ExprNode | None (ram, 0x62a8c8, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x62a8bc | 88 |
| expr_177 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_178 | StmtNode | load | 0x62a8c0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000130, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x62a8c0 | 90 |
| expr_181 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (unique, ... | — | — |
| stmt_182 | StmtNode | assignment | 0x62a8c0 | 91 |
| expr_183 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x62a8c0 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008e, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x62a8c0 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (unique, 0x10000130, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x62a8c4 | 94 |
| expr_189 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x62a8c4 | 95 |
| expr_191 | ExprNode | None (ram, 0x62a89c, 1), (unique, 0x31400, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x62a8c4 | 96 |
| expr_193 | ExprNode | (unique, 0x100000f8, 8) (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x62a8c8 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (unique, 0x1000009e, 8), (unique, 0x1000009e, 8), (uniq... | — | — |
| stmt_196 | StmtNode | assignment | 0x62a8d0 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x62a8d0 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_200 | StmtNode | return | 0x62a8d8 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | return | 0x62a8d8 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62a7c0 | (unique, 0x30c00, 1) = int_sless((register, 0x4008, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (register, 0x4008, 2), (const, 0x0, 2) | inferred |
| 1 | 0x62a7c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x62a7e4, 1) |  | (ram, 0x62a7e4, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x62a7c4 | (unique, 0x10000138, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000138, 8) | (const, 0x1b1, 4), (unique, 0x10000046, 8) | exact |
| 3 | 0x62a7c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x62a7c4 | (unique, 0x10000046, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 5 | 0x62a7c4 | (register, 0x4040, 8) = cast((unique, 0x10000138, 8)) | (register, 0x4040, 8) | (unique, 0x10000138, 8) | inferred |
| 6 | 0x62a7c8 | (unique, 0x100000a6, 1) = int_notequal((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 1) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 7 | 0x62a7c8 | if ((unique, 0x100000a6, 1)) goto (ram, 0x62a8c8, 1) |  | (ram, 0x62a8c8, 1), (unique, 0x100000a6, 1) | inferred |
| 8 | 0x62a7c8 | (unique, 0x1000009e, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x1000009e, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 9 | 0x62a7cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 10 | 0x62a7cc | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000009e, 8), (const, 0x12, 8) | inferred |
| 11 | 0x62a7d0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (register, 0x4008, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (register, 0x4008, 2) | inferred |
| 12 | 0x62a7d4 | if ((register, 0x108, 1)) goto (ram, 0x62a8c8, 1) |  | (ram, 0x62a8c8, 1), (register, 0x108, 1) | inferred |
| 13 | 0x62a7d8 | (unique, 0x10000140, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000140, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x62a7d8 | (unique, 0x10000056, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 15 | 0x62a7d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000056, 8), (const, 0x8, 8) | inferred |
| 16 | 0x62a7d8 | (register, 0x4040, 8) = cast((unique, 0x10000140, 8)) | (register, 0x4040, 8) | (unique, 0x10000140, 8) | inferred |
| 17 | 0x62a7ec | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 18 | 0x62a7f0 | (unique, 0x31500, 1) = int_equal((register, 0x4010, 1), (const, 0xff, 1)) | (unique, 0x31500, 1) | (register, 0x4010, 1), (const, 0xff, 1) | inferred |
| 19 | 0x62a7f0 | if ((unique, 0x31500, 1)) goto (ram, 0x62a824, 1) |  | (ram, 0x62a824, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x62a7f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006e, 8) | exact |
| 21 | 0x62a7f4 | (unique, 0x1000006e, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 22 | 0x62a7f8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x62a7f8 | if ((unique, 0x31600, 1)) goto (ram, 0x62a868, 1) |  | (ram, 0x62a868, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x62a7fc | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x62a800 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x62a800 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 27 | 0x62a800 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 28 | 0x62a800 | (unique, 0x100000af, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000af, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 29 | 0x62a800 | (unique, 0x100000b7, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 30 | 0x62a800 | (unique, 0x10000110, 8) = (unique, 0x10000108, 8) + (const, 0x6, 8) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8), (const, 0x6, 8) | exact |
| 31 | 0x62a800 | (unique, 0x10000108, 8) = cast((unique, 0x100000b7, 8)) | (unique, 0x10000108, 8) | (unique, 0x100000b7, 8) | inferred |
| 32 | 0x62a800 | (unique, 0xbc00, 8) = cast((unique, 0x10000110, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000110, 8) | inferred |
| 33 | 0x62a808 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x4a100, 1), (register, 0x4010, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (register, 0x4010, 1) | inferred |
| 34 | 0x62a808 | if ((unique, 0x1d00, 1)) goto (ram, 0x62a818, 1) |  | (ram, 0x62a818, 1), (unique, 0x1d00, 1) | inferred |
| 35 | 0x62a80c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x62a80c | (unique, 0x100000c7, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000c7, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 37 | 0x62a80c | (unique, 0x100000cf, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x100000c7, 8), (const, 0x0, 8) | inferred |
| 38 | 0x62a80c | (unique, 0x10000120, 8) = (unique, 0x10000118, 8) + (const, 0x7, 8) | (unique, 0x10000120, 8) | (unique, 0x10000118, 8), (const, 0x7, 8) | exact |
| 39 | 0x62a80c | (unique, 0x10000118, 8) = cast((unique, 0x100000cf, 8)) | (unique, 0x10000118, 8) | (unique, 0x100000cf, 8) | inferred |
| 40 | 0x62a80c | (unique, 0xbc00, 8) = cast((unique, 0x10000120, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000120, 8) | inferred |
| 41 | 0x62a810 | (register, 0x105, 1) = int_lessequal((register, 0x4010, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (register, 0x4010, 1), (unique, 0x4a100, 1) | inferred |
| 42 | 0x62a814 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 43 | 0x62a814 | (unique, 0x34700, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 44 | 0x62a818 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x62a818 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x34700, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x34700, 4) | inferred |
| 46 | 0x62a818 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 47 | 0x62a81c | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 48 | 0x62a81c | if ((unique, 0x31400, 1)) goto (ram, 0x62a800, 1) |  | (ram, 0x62a800, 1), (unique, 0x31400, 1) | inferred |
| 49 | 0x62a828 | (register, 0x4000, 4) = (ram, 0x3198b0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x3198b0, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x62a830 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 51 | 0x62a83c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 52 | 0x62a840 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 53 | 0x62a848 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 54 | 0x62a84c | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 55 | 0x62a850 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 56 | 0x62a854 | (register, 0x4010, 4) = trunc((register, 0x5000, 4)) | (register, 0x4010, 4) | (register, 0x5000, 4) | inferred |
| 57 | 0x62a85c | (unique, 0x10000100, 8) = (ram, 0x323830, 8)((unique, 0x23700, 8), (const, 0x1, 1), (register, 0x4010, 4)) | (unique, 0x10000100, 8) | (ram, 0x323830, 8), (unique, 0x23700, 8), (const, 0x1, 1), (registe... | inferred |
| 58 | 0x62a85c | (register, 0x4000, 8) = cast((unique, 0x10000100, 8)) | (register, 0x4000, 8) | (unique, 0x10000100, 8) | inferred |
| 59 | 0x62a864 | branch((ram, 0x62a8c8, 1)) |  | (ram, 0x62a8c8, 1) | inferred |
| 60 | 0x62a868 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 61 | 0x62a86c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 62 | 0x62a86c | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 63 | 0x62a870 | (unique, 0x10000128, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000128, 8) | (const, 0x1b1, 4), (unique, 0x10000076, 8) | exact |
| 64 | 0x62a870 | (unique, 0x10000076, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 65 | 0x62a870 | (register, 0x4040, 8) = cast((unique, 0x10000128, 8)) | (register, 0x4040, 8) | (unique, 0x10000128, 8) | inferred |
| 66 | 0x62a874 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 67 | 0x62a874 | if ((unique, 0x31600, 1)) goto (ram, 0x62a8c8, 1) |  | (ram, 0x62a8c8, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x62a874 | (unique, 0x100000f0, 8) = copy((const, 0x0, 8)) | (unique, 0x100000f0, 8) | (const, 0x0, 8) | inferred |
| 69 | 0x62a880 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 70 | 0x62a884 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 71 | 0x62a888 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 72 | 0x62a88c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 73 | 0x62a890 | (register, 0x5020, 4) = int2float((register, 0x40a8, 4)) | (register, 0x5020, 4) | (register, 0x40a8, 4) | inferred |
| 74 | 0x62a894 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 75 | 0x62a898 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 76 | 0x62a89c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 77 | 0x62a89c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 78 | 0x62a89c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 79 | 0x62a89c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x16, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x16, 8) | inferred |
| 80 | 0x62a8a4 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x4a100, 1), (register, 0x4010, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (register, 0x4010, 1) | inferred |
| 81 | 0x62a8a4 | if ((unique, 0x1d00, 1)) goto (ram, 0x62a8c0, 1) |  | (ram, 0x62a8c0, 1), (unique, 0x1d00, 1) | inferred |
| 82 | 0x62a8a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 83 | 0x62a8a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x17, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x17, 8) | inferred |
| 84 | 0x62a8ac | (register, 0x105, 1) = int_lessequal((register, 0x4010, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (register, 0x4010, 1), (unique, 0x4a100, 1) | inferred |
| 85 | 0x62a8b0 | if ((register, 0x105, 1)) goto (ram, 0x62a8c0, 1) |  | (ram, 0x62a8c0, 1), (register, 0x105, 1) | inferred |
| 86 | 0x62a8b4 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4050, 4) | inferred |
| 87 | 0x62a8b8 | if ((register, 0x108, 1)) goto (ram, 0x62a8c8, 1) |  | (ram, 0x62a8c8, 1), (register, 0x108, 1) | inferred |
| 88 | 0x62a8bc | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 89 | 0x62a8c0 | (unique, 0x10000130, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000130, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x62a8c0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 91 | 0x62a8c0 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 92 | 0x62a8c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008e, 8), (const, 0x8, 8) | inferred |
| 93 | 0x62a8c0 | (register, 0x4040, 8) = cast((unique, 0x10000130, 8)) | (register, 0x4040, 8) | (unique, 0x10000130, 8) | inferred |
| 94 | 0x62a8c4 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 95 | 0x62a8c4 | if ((unique, 0x31400, 1)) goto (ram, 0x62a89c, 1) |  | (ram, 0x62a89c, 1), (unique, 0x31400, 1) | inferred |
| 96 | 0x62a8c4 | (unique, 0x100000f8, 8) = copy((const, 0x0, 8)) | (unique, 0x100000f8, 8) | (const, 0x0, 8) | inferred |
| 97 | 0x62a8c8 | (register, 0x4040, 8) = phi((unique, 0x1000009e, 8), (unique, 0x1000009e, 8), (unique, 0x100000f0, 8), (unique, 0x100000f8, 8), (register, 0x4000, 8)) | (register, 0x4040, 8) | (unique, 0x1000009e, 8), (unique, 0x1000009e, 8), (unique, 0x100000... | inferred |
| 98 | 0x62a8d0 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 99 | 0x62a8d0 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 100 | 0x62a8d8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 101 | 0x62a8d8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x62a7a8\n0x62a7c0"]
    BB1["Block 1\n0x62a7e4\n0x62a7f0"]
    BB2["Block 2\n0x62a824\n0x62a864"]
    BB3["Block 3\n0x62a7f4\n0x62a7f8"]
    BB4["Block 4\n0x62a868\n0x62a868"]
    BB5["Block 5\n0x62a7fc\n0x62a7fc"]
    BB6["Block 6\n0x62a800\n0x62a808"]
    BB7["Block 7\n0x62a80c\n0x62a814"]
    BB8["Block 8\n0x62a814\n0x62a814"]
    BB9["Block 9\n0x62a818\n0x62a81c"]
    BB10["Block 10\n0x62a86c\n0x62a874"]
    BB11["Block 11\n0x62a878\n0x62a898"]
    BB12["Block 12\n0x62a89c\n0x62a8a4"]
    BB13["Block 13\n0x62a8a8\n0x62a8b0"]
    BB14["Block 14\n0x62a8b4\n0x62a8b8"]
    BB15["Block 15\n0x62a8c8\n0x62a8d8"]
    BB16["Block 16\n0x62a8bc\n0x62a8bc"]
    BB17["Block 17\n0x62a8c0\n0x62a8c4"]
    BB18["Block 18\n0x62a7c4\n0x62a7c8"]
    BB19["Block 19\n0x62a7c8\n0x62a7c8"]
    BB20["Block 20\n0x62a7cc\n0x62a7d4"]
    BB21["Block 21\n0x62a7d8\n0x62a7dc"]
    BB22["Block 22\n0x62a8c8\n0x62a8d8"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB22
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB22
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB22
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB12
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62a7a8 | 0x62a7c0 | 0 | 2 |
| 1 | 0x62a7e4 | 0x62a7f0 | 1 | 2 |
| 2 | 0x62a824 | 0x62a864 | 1 | 1 |
| 3 | 0x62a7f4 | 0x62a7f8 | 1 | 2 |
| 4 | 0x62a868 | 0x62a868 | 1 | 1 |
| 5 | 0x62a7fc | 0x62a7fc | 1 | 1 |
| 6 | 0x62a800 | 0x62a808 | 2 | 2 |
| 7 | 0x62a80c | 0x62a814 | 1 | 2 |
| 8 | 0x62a814 | 0x62a814 | 1 | 1 |
| 9 | 0x62a818 | 0x62a81c | 3 | 2 |
| 10 | 0x62a86c | 0x62a874 | 2 | 2 |
| 11 | 0x62a878 | 0x62a898 | 1 | 1 |
| 12 | 0x62a89c | 0x62a8a4 | 2 | 2 |
| 13 | 0x62a8a8 | 0x62a8b0 | 1 | 2 |
| 14 | 0x62a8b4 | 0x62a8b8 | 1 | 2 |
| 15 | 0x62a8c8 | 0x62a8d8 | 1 | 0 |
| 16 | 0x62a8bc | 0x62a8bc | 1 | 1 |
| 17 | 0x62a8c0 | 0x62a8c4 | 3 | 2 |
| 18 | 0x62a7c4 | 0x62a7c8 | 1 | 1 |
| 19 | 0x62a7c8 | 0x62a7c8 | 2 | 2 |
| 20 | 0x62a7cc | 0x62a7d4 | 1 | 2 |
| 21 | 0x62a7d8 | 0x62a7dc | 1 | 1 |
| 22 | 0x62a8c8 | 0x62a8d8 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x62a7a8\n0x62a7c3"]
    BB1["Block 1\n0x62a7c4\n0x62a7cb"]
    BB2["Block 2\n0x62a7cc\n0x62a7d7"]
    BB3["Block 3\n0x62a7d8\n0x62a7df"]
    BB4["Block 4\n0x62a7e0\n0x62a7e3"]
    BB5["Block 5\n0x62a7e4\n0x62a7f3"]
    BB6["Block 6\n0x62a7f4\n0x62a7fb"]
    BB7["Block 7\n0x62a7fc\n0x62a7ff"]
    BB8["Block 8\n0x62a800\n0x62a80b"]
    BB9["Block 9\n0x62a80c\n0x62a817"]
    BB10["Block 10\n0x62a818\n0x62a81f"]
    BB11["Block 11\n0x62a820\n0x62a823"]
    BB12["Block 12\n0x62a824\n0x62a867"]
    BB13["Block 13\n0x62a868\n0x62a86b"]
    BB14["Block 14\n0x62a86c\n0x62a877"]
    BB15["Block 15\n0x62a878\n0x62a89b"]
    BB16["Block 16\n0x62a89c\n0x62a8a7"]
    BB17["Block 17\n0x62a8a8\n0x62a8b3"]
    BB18["Block 18\n0x62a8b4\n0x62a8bb"]
    BB19["Block 19\n0x62a8bc\n0x62a8bf"]
    BB20["Block 20\n0x62a8c0\n0x62a8c7"]
    BB21["Block 21\n0x62a8c8\n0x62a8db"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB21
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB21
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB21
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB8
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"UNCONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB16
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62a7a8 | 0x62a7c3 | 7 |
| 1 | 0x62a7c4 | 0x62a7cb | 2 |
| 2 | 0x62a7cc | 0x62a7d7 | 3 |
| 3 | 0x62a7d8 | 0x62a7df | 2 |
| 4 | 0x62a7e0 | 0x62a7e3 | 1 |
| 5 | 0x62a7e4 | 0x62a7f3 | 4 |
| 6 | 0x62a7f4 | 0x62a7fb | 2 |
| 7 | 0x62a7fc | 0x62a7ff | 1 |
| 8 | 0x62a800 | 0x62a80b | 3 |
| 9 | 0x62a80c | 0x62a817 | 3 |
| 10 | 0x62a818 | 0x62a81f | 2 |
| 11 | 0x62a820 | 0x62a823 | 1 |
| 12 | 0x62a824 | 0x62a867 | 17 |
| 13 | 0x62a868 | 0x62a86b | 1 |
| 14 | 0x62a86c | 0x62a877 | 3 |
| 15 | 0x62a878 | 0x62a89b | 9 |
| 16 | 0x62a89c | 0x62a8a7 | 3 |
| 17 | 0x62a8a8 | 0x62a8b3 | 3 |
| 18 | 0x62a8b4 | 0x62a8bb | 2 |
| 19 | 0x62a8bc | 0x62a8bf | 1 |
| 20 | 0x62a8c0 | 0x62a8c7 | 2 |
| 21 | 0x62a8c8 | 0x62a8db | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 3 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 16 |
| 12 | 17 |
| 0 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 0 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rating | typedef uint8 uchar |
| parameter | refId | typedef int16 sword |
| parameter | this | FurnitureSubGroup_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3198b0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x323830, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetFurniture["GetFurniture"]
    GetFurniture_caller["GetFurniture"]
    GetFurniture_caller --> GetFurniture
    GetFurniture_caller["GetFurniture"]
    GetFurniture_caller --> GetFurniture
    GetNumItems_callee["GetNumItems"]
    GetFurniture -->|"call"| GetNumItems_callee
    rand_callee["rand"]
    GetFurniture -->|"call"| rand_callee
    GetItemOffset_callee["GetItemOffset"]
    GetFurniture -->|"call"| GetItemOffset_callee
    rand_callee["rand"]
    GetFurniture -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetFurniture` | `FurnitureGroup_c` | `0x62aa94` |
| `GetFurniture` | `FurnitureManager_c` | `0x62ac58` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNumItems` | `List_c` | `0x3198b0` | `0x62a828` | No | Yes | GetNumItems |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x62a830` | No | Yes | rand |
| `GetItemOffset` | `List_c` | `0x323830` | `0x62a85c` | No | Yes | GetItemOffset |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x62a86c` | No | Yes | rand |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a588` | — | — | INDIRECTION | No | Yes |
| `0x8d7ea0` | — | — | DATA | No | Yes |
| `0x6297a8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62aac0` | FurnitureGroup_c::GetFurniture | FurnitureGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ac8c` | FurnitureManager_c::GetFurniture | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | FurnitureSubGroup_c::GetFurniture | FurnitureSubGroup_c | WRITE | Yes | Yes |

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

