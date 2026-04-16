# Function: `BoundingBoxesPostProcess`

> **Qualified Name:** `CColStore::BoundingBoxesPostProcess`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a6570` |
| **Signature** | `void BoundingBoxesPostProcess(void)` |
| **Return Type** | `void` |
| **Namespace** | `CColStore` |
| **Class** | `CColStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x4a6570` .. `0x4a6673` |

## Function Metadata

**Comment:**

ColStore.cpp:640
DWARF DIE: 4bd4c1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a6570
 * Qualified namespace: CColStore
 * Class / struct (namespace): CColStore
 * Signature: void BoundingBoxesPostProcess(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: isCacheLoading @ 0x31ed00 | CColAccel
 * CALLEE: getColDef @ 0x32fdd0 | CColAccel
 * CALLEE: addColDef @ 0x3295f0 | CColAccel
 * CALLEE: AddItem @ 0x321bd0 | CQuadTreeNode
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: uint8 * | uint8
 * TYPE: /DWARF/ColStore.h/ColDef.conflict
pack()
Structure ColDef.conflict {
   0   CRect   16   bb   ""
    | /DWARF/ColStore.h/ColDef.conflict
pack()
Structure ColDef.conflict {
   0   CRect   16   bb   ""
   16   char[18]   18   name   ""
   34   int16   2   firstModel   ""
   36   int16   2   lastModel   ""
   38   int16   2   refCount   ""
   40   bool   1   loaded   ""
   41   bool   1   required   ""
   42   bool   1   inMemoryAlways   ""
   43   bool   1   interior   ""
}
Length: 44 Alignment: 4
 * TYPE: StorageType * | StorageType
 * TYPE: ColDef.conflict * | ColDef.conflict
 */

/* ColStore.cpp:640
   DWARF DIE: 4bd4c1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CColStore::BoundingBoxesPostProcess(void)

{
  uint8 *puVar1;
  long lVar2;
  bool bVar3;
  ColDef_conflict *colDef;
  long lVar4;
  long lVar5;
  StorageType *pauVar6;
  ColDef_conflict local_90;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  lVar4 = 1;
  lVar5 = 0x2c;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???]
                       Begin: inline bool IsValidSlot(int32 index) */
                    /* Begin: inline anon_struct_44_9_a495ec7f * GetSlot(CPool<ColDef,_ColDef> *
                       this, int32 index) */
    if (-1 < (char)ms_pColPool->m_aFlags[lVar4]) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: ColDef * pColDef@[???]
                       Begin: inline anon_struct_44_9_a495ec7f * GetSlot(CPool<ColDef,_ColDef> *
                       this, int32 index) */
      pauVar6 = ms_pColPool->m_aStorage;
      bVar3 = CColAccel::isCacheLoading();
      if (bVar3) {
        colDef = (ColDef_conflict *)(*pauVar6 + lVar5);
        CColAccel::getColDef(colDef);
      }
      else {
                    /* Begin: inline void Grow(CRect * this, float x, float y) */
        puVar1 = *pauVar6 + lVar5;
        local_90._36_8_ = *(undefined8 *)(puVar1 + 0x24);
        colDef = (ColDef_conflict *)(pauVar6 + lVar4);
        *(ulong *)(puVar1 + 8) =
             CONCAT44((float)((ulong)*(undefined8 *)(puVar1 + 8) >> 0x20) + -120.0,
                      (float)*(undefined8 *)(puVar1 + 8) + 120.0);
        *(ulong *)puVar1 =
             CONCAT44((float)((ulong)*(undefined8 *)puVar1 >> 0x20) + 120.0,
                      (float)*(undefined8 *)puVar1 + -120.0);
        local_90._32_4_ = SUB84((ulong)*(undefined8 *)(puVar1 + 0x1c) >> 0x20,0);
        local_90.name._0_8_ = *(undefined8 *)(puVar1 + 0x10);
        local_90.name._8_4_ = SUB84(*(undefined8 *)(puVar1 + 0x18),0);
        local_90.name._12_4_ = SUB84((ulong)*(undefined8 *)(puVar1 + 0x18) >> 0x20,0);
        local_90.bb._8_8_ = *(undefined8 *)(puVar1 + 8);
        local_90.bb._0_8_ = *(undefined8 *)puVar1;
        CColAccel::addColDef(&local_90);
      }
      CQuadTreeNode::AddItem(ms_pQuadTree,colDef,(CRect *)(*pauVar6 + lVar5));
    }
    lVar4 = lVar4 + 1;
    lVar5 = lVar5 + 0x2c;
  } while (lVar4 != 0xff);
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a6594` | **CALLOTHER** | `(unique, 0x1000002d, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x4a65a0` | **INT_ADD** | `(unique, 0x10000153, 8)` | `(unique, 0x1000002d, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x4a65a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4a65a0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000153, 8)` | Type cast without changing bit representation |
| 4 | `0x4a65b0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 5 | `0x4a65b8` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x2c, 8)` | Direct copy/assignment of a value |
| 6 | `0x4a65c0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4a65c0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4a65c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4a65c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4a65c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4a65c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4a65c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4a65c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4a65c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4a65c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4a65c0` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4a65c0` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4a65c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x4a65c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa76090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4a65c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4a65c8` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 22 | `0x4a65cc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000015b, 1)` | Signed integer less-than (<) |
| 23 | `0x4a65cc` | **CBRANCH** | `` | `(ram, 0x4a6634, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4a65cc` | **CAST** | `(unique, 0x1000015b, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 25 | `0x4a65d0` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8)` | Load value from memory address |
| 26 | `0x4a65d0` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(ram, 0xa76090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4a65d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ed00, 8)` | Direct function call |
| 28 | `0x4a65d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4a65d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4a65d4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4a65d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4a65d4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4a65d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4a65d4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4a65d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4a65d4` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4a65d4` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4a65d8` | **CBRANCH** | `` | `(ram, 0x4a65ec, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4a65dc` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4a65dc` | **PTRADD** | `(unique, 0x100001d4, 8)` | `(unique, 0x100000fb, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4a65dc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100001d4, 8)` | Type cast without changing bit representation |
| 42 | `0x4a65e4` | **CALL** | `` | `(ram, 0x32fdd0, 8), (unique, 0x24100, 8)` | Direct function call |
| 43 | `0x4a65e4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4a65e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4a65e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4a65e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4a65e4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4a65e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4a65e4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4a65e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4a65e4` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4a65e4` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4a65e8` | **BRANCH** | `` | `(ram, 0x4a6624, 1)` | Unconditional jump to target address |
| 54 | `0x4a65ec` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4a65ec` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000010b, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x4a65f0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8)` | Load value from memory address |
| 57 | `0x4a65f0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000164, 8)` | Load value from memory address |
| 58 | `0x4a65f0` | **PTRADD** | `(unique, 0x1000003d, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4a65f0` | **CAST** | `(unique, 0x1000015c, 8)` | `(unique, 0x1000003d, 8)` | Type cast without changing bit representation |
| 60 | `0x4a65f0` | **CAST** | `(unique, 0x10000164, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 61 | `0x4a65f8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x4a65f8` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8)` | Load value from memory address |
| 63 | `0x4a65f8` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000174, 8)` | Load value from memory address |
| 64 | `0x4a65f8` | **PTRADD** | `(unique, 0x10000075, 8)` | `(unique, 0x24100, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x4a65f8` | **CAST** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000075, 8)` | Type cast without changing bit representation |
| 66 | `0x4a65f8` | **CAST** | `(unique, 0x10000174, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 67 | `0x4a65fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4a6600` | **PTRADD** | `(unique, 0x1000017c, 8)` | `(register, 0x40d0, 8), (register, 0x40a8, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x4a6600` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x1000017c, 8)` | Type cast without changing bit representation |
| 70 | `0x4a6604` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc2f00000, 4)` | Floating-point addition |
| 71 | `0x4a6604` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (const, 0x42f00000, 4)` | Floating-point addition |
| 72 | `0x4a6604` | **FLOAT_ADD** | `(register, 0x5008, 4)` | `(register, 0x5008, 4), (const, 0x42f00000, 4)` | Floating-point addition |
| 73 | `0x4a6604` | **FLOAT_ADD** | `(register, 0x500c, 4)` | `(register, 0x500c, 4), (const, 0xc2f00000, 4)` | Floating-point addition |
| 74 | `0x4a6604` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x4a6604` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x10000133, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 76 | `0x4a6604` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 77 | `0x4a6604` | **SUBPIECE** | `(register, 0x5008, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x4a6604` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x1000013b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x4a6604` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 80 | `0x4a6604` | **INT_RIGHT** | `(unique, 0x10000133, 8)` | `(unique, 0x10000184, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 81 | `0x4a6604` | **INT_RIGHT** | `(unique, 0x1000013b, 8)` | `(unique, 0x1000018c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 82 | `0x4a6604` | **CAST** | `(unique, 0x10000184, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 83 | `0x4a6604` | **CAST** | `(unique, 0x1000018c, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 84 | `0x4a6608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000194, 8), (register, 0x5008, 8)` | Store value to memory address |
| 85 | `0x4a6608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8), (register, 0x5000, 8)` | Store value to memory address |
| 86 | `0x4a6608` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4a6608` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4a6608` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4a6608` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4a6608` | **PTRADD** | `(unique, 0x1000005d, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x4a6608` | **CAST** | `(unique, 0x10000194, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 92 | `0x4a6608` | **CAST** | `(unique, 0x1000019c, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 93 | `0x4a660c` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000143, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x4a660c` | **INT_RIGHT** | `(unique, 0x10000143, 8)` | `(unique, 0x100001a4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 95 | `0x4a660c` | **CAST** | `(unique, 0x100001a4, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 96 | `0x4a6610` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8)` | Load value from memory address |
| 97 | `0x4a6610` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8)` | Load value from memory address |
| 98 | `0x4a6610` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x4a6610` | **PTRADD** | `(unique, 0x10000045, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x4a6610` | **CAST** | `(unique, 0x100001ac, 8)` | `(unique, 0x10000045, 8)` | Type cast without changing bit representation |
| 101 | `0x4a6610` | **CAST** | `(unique, 0x100001b4, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 102 | `0x4a6614` | **SUBPIECE** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x4a6614` | **SUBPIECE** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x1000014b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x4a6614` | **INT_RIGHT** | `(unique, 0x1000014b, 8)` | `(unique, 0x100001bc, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 105 | `0x4a6614` | **CAST** | `(unique, 0x100001bc, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 106 | `0x4a6618` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c4, 8)` | Load value from memory address |
| 107 | `0x4a6618` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001cc, 8)` | Load value from memory address |
| 108 | `0x4a6618` | **PTRADD** | `(unique, 0x1000004d, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x4a6618` | **CAST** | `(unique, 0x100001c4, 8)` | `(unique, 0x1000004d, 8)` | Type cast without changing bit representation |
| 110 | `0x4a6618` | **CAST** | `(unique, 0x100001cc, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 111 | `0x4a6620` | **CALL** | `` | `(ram, 0x3295f0, 8), (unique, 0x23700, 8)` | Direct function call |
| 112 | `0x4a6620` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x5000, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4a6620` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x5008, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4a6620` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x5000, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4a6620` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4a6620` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4a6620` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4a6620` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(register, 0x5028, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4a6620` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4a6620` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4a6620` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4a6624` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x24100, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x4a6624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x4a6624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x4a6624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x4a6624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4a6624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x4a6624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4a6624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4a6624` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x4a6624` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x4a6624` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x4a6628` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4a6628` | **PTRADD** | `(unique, 0x100001dc, 8)` | `(unique, 0x10000123, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x4a6628` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100001dc, 8)` | Type cast without changing bit representation |
| 136 | `0x4a6630` | **CALL** | `` | `(ram, 0x321bd0, 8), (ram, 0xa760a0, 8), (register, 0x4098, 8), (uniqu...` | Direct function call |
| 137 | `0x4a6630` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4a6630` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4a6630` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4a6630` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4a6630` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4a6630` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4a6630` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4a6630` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4a6630` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4a6630` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4a6634` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 148 | `0x4a6634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x4a6634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x4a6634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x4a6634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x4a6634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x4a6634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x4a6634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x4a6634` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x4a6634` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x4a6634` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x4a6638` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xff, 8)` | Integer inequality comparison (!=) |
| 159 | `0x4a663c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x2c, 8)` | Integer addition |
| 160 | `0x4a6640` | **CBRANCH** | `` | `(ram, 0x4a65c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 161 | `0x4a6644` | **INT_ADD** | `(unique, 0x100001e4, 8)` | `(unique, 0x1000002d, 8), (const, 0x28, 8)` | Integer addition |
| 162 | `0x4a6644` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x4a6644` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001e4, 8)` | Type cast without changing bit representation |
| 164 | `0x4a664c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer equality comparison (==) |
| 165 | `0x4a6650` | **CBRANCH** | `` | `(ram, 0x4a6670, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 166 | `0x4a666c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 167 | `0x4a666c` | **COPY** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |
| 168 | `0x4a666c` | **COPY** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8)` | Direct copy/assignment of a value |
| 169 | `0x4a6670` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 170 | `0x4a6670` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 171 | `0x4a6670` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4a6670` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4a6670` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4a6670` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4a6670` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4a6670` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4a6670` | **INDIRECT** | `(stack, 0xffffffffffffff94, 8)` | `(stack, 0xffffffffffffff94, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4a6670` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4a6670` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4a6670` | **COPY** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |
| 181 | `0x4a6670` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4a6670` | **COPY** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x1000002d, 8) | ? | — | 47 | 253 | 206 |
| bVar3 | (register, 0x4000, 1) | ? | — | 77 | 82 | 5 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 205 | 799 | 594 |
| local_90 | (register, 0x5000, 8) | ? | — | 261 | 607 | 346 |
| local_90 | (stack, 0xffffffffffffff80, 8) | ? | — | 613 | 613 | 0 |
| local_90 | (stack, 0xffffffffffffff80, 8) | ? | — | 606 | 613 | 7 |
| local_90 | (stack, 0xffffffffffffff80, 8) | ? | — | 606 | 608 | 2 |
| local_90 | (stack, 0xffffffffffffff80, 8) | ? | — | 608 | 612 | 4 |
| local_90 | (stack, 0xffffffffffffff80, 8) | ? | — | 607 | 612 | 5 |
| local_90 | (stack, 0xffffffffffffff80, 8) | ? | — | 609 | 612 | 3 |
| local_90 | (stack, 0xffffffffffffff80, 8) | ? | — | 609 | 611 | 2 |
| local_90 | (stack, 0xffffffffffffff80, 8) | ? | — | 610 | 613 | 3 |
| local_90 | (stack, 0xffffffffffffff80, 8) | ? | — | 610 | 610 | 0 |
| local_58 | (register, 0x4040, 8) | ? | — | 48 | 657 | 609 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 650 | 657 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 650 | 652 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 652 | 656 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 651 | 656 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 653 | 656 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 653 | 655 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 140 | 657 | 517 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 654 | 654 | 0 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 126 | 450 | 324 |
| lVar5 | (register, 0x40c8, 8) | ? | — | 126 | 778 | 652 |
| lVar5 | (register, 0x40c8, 8) | ? | — | 56 | 450 | 394 |
| pauVar6 | (register, 0x40d0, 8) | ? | — | 75 | 777 | 702 |
| colDef | (unique, 0x24100, 8) | ? | — | 92 | 800 | 708 |
| colDef | (register, 0x4098, 8) | ? | — | 105 | 446 | 341 |
| colDef | (register, 0x4098, 8) | ? | — | 446 | 789 | 343 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 109 | 449 | 340 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 66 | 776 | 710 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 54 | 449 | 395 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_90 | (stack, 0xffffffffffffff80, 8) | 0x4a65c0 | INDIRECT@0x4a65d4, MULTIEQUAL@0x4a6634 |
| local_90 | (stack, 0xffffffffffffff80, 8) | 0x4a6624 | INDIRECT@0x4a6630 |
| local_90 | (stack, 0xffffffffffffff80, 8) | 0x4a6634 | MULTIEQUAL@0x4a65c0, INDIRECT@0x4a6670 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x4a65c0 | INDIRECT@0x4a65d4, MULTIEQUAL@0x4a6634 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x4a6624 | INDIRECT@0x4a6630 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x4a6634 | MULTIEQUAL@0x4a65c0, INT_EQUAL@0x4a664c, INDIRECT@0x4a6670 |
| lVar5 | (register, 0x40c8, 8) | 0x4a65c0 | PTRADD@0x4a65ec, PTRADD@0x4a65dc, PTRADD@0x4a6628, INT_ADD@0x4a663c |
| colDef | (register, 0x4098, 8) | 0x4a6624 | CALL@0x4a6630 |
| lVar4 | (register, 0x40a8, 8) | 0x4a65c0 | PTRADD@0x4a65c8, PTRADD@0x4a6600, INT_ADD@0x4a6634 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 87

## Decompiler AST

Nodes: 377 | Edges: 376

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a6570 | — |
| block_1 | BlockNode | B1 | 0x4a65c0 | — |
| block_2 | BlockNode | B2 | 0x4a65d0 | — |
| block_3 | BlockNode | B3 | 0x4a65ec | — |
| block_4 | BlockNode | B4 | 0x4a65dc | — |
| block_5 | BlockNode | B5 | 0x4a6624 | — |
| block_6 | BlockNode | B6 | 0x4a6634 | — |
| block_7 | BlockNode | B7 | 0x4a6644 | — |
| block_8 | BlockNode | B8 | 0x4a6670 | — |
| block_9 | BlockNode | B9 | 0x4a6654 | — |
| stmt_0 | StmtNode | call | 0x4a6594 | 0 |
| expr_1 | ExprNode | (unique, 0x1000002d, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a65a0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000153, 8) (unique, 0x1000002d, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4a65a0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a65a0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000153, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a65b0 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a65b8 | 5 |
| expr_11 | ExprNode | (register, 0x40c8, 8) (const, 0x2c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a65c0 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a65c0 | 7 |
| expr_15 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a65c0 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x4a65c0 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x4a65c0 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x4a65c0 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x4a65c0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x4a65c0 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x4a65c0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x4a65c0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x4a65c0 | 16 |
| expr_33 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a65c0 | 17 |
| expr_35 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4a65c4 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a65c4 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (ram, 0xa76090, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a65c8 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x1... | — | — |
| stmt_42 | StmtNode | load | 0x4a65c8 | 21 |
| expr_43 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a65cc | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000015b, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x4a65cc | 23 |
| expr_47 | ExprNode | None (ram, 0x4a6634, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a65cc | 24 |
| expr_49 | ExprNode | (unique, 0x1000015b, 1) (unique, 0x4b700, 1) | — | — |
| stmt_50 | StmtNode | load | 0x4a65d0 | 25 |
| expr_51 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0x100000c3, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a65d0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000c3, 8) (ram, 0xa76090, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | call | 0x4a65d4 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (ram, 0x31ed00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a65d4 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x4d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a65d4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x4d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a65d4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x4d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a65d4 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x4d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a65d4 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x4d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a65d4 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x4d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a65d4 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0x4d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a65d4 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x4d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a65d4 | 36 |
| expr_73 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x4d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a65d4 | 37 |
| expr_75 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x4d, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x4a65d8 | 38 |
| expr_77 | ExprNode | None (ram, 0x4a65ec, 1), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a65dc | 39 |
| expr_79 | ExprNode | (unique, 0x100000fb, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a65dc | 40 |
| expr_81 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100000fb, 8), (register, 0x40c8, 8), (cons... | — | — |
| stmt_82 | StmtNode | assignment | 0x4a65dc | 41 |
| expr_83 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001d4, 8) | — | — |
| stmt_84 | StmtNode | call | 0x4a65e4 | 42 |
| expr_85 | ExprNode | None (ram, 0x32fdd0, 8), (unique, 0x24100, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a65e4 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x5c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a65e4 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x5c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a65e4 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x5c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a65e4 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x5c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a65e4 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x5c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a65e4 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x5c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a65e4 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0x5c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a65e4 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x5c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a65e4 | 51 |
| expr_103 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x5c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a65e4 | 52 |
| expr_105 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x5c, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x4a65e8 | 53 |
| expr_107 | ExprNode | None (ram, 0x4a6624, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4a65ec | 54 |
| expr_109 | ExprNode | (unique, 0x1000010b, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a65ec | 55 |
| expr_111 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000010b, 8), (register, 0x40c8, 8), (const, ... | — | — |
| stmt_112 | StmtNode | load | 0x4a65f0 | 56 |
| expr_113 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000015c, 8) | — | — |
| stmt_114 | StmtNode | load | 0x4a65f0 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000164, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4a65f0 | 58 |
| expr_117 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4a65f0 | 59 |
| expr_119 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x1000003d, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4a65f0 | 60 |
| expr_121 | ExprNode | (unique, 0x10000164, 8) (unique, 0x24100, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a65f8 | 61 |
| expr_123 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | load | 0x4a65f8 | 62 |
| expr_125 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x1000016c, 8) | — | — |
| stmt_126 | StmtNode | load | 0x4a65f8 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10000174, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a65f8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000075, 8) (unique, 0x24100, 8), (const, 0x24, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4a65f8 | 65 |
| expr_131 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000075, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a65f8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000174, 8) (unique, 0xcb00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4a65fc | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4a6600 | 68 |
| expr_137 | ExprNode | (unique, 0x1000017c, 8) (register, 0x40d0, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_138 | StmtNode | assignment | 0x4a6600 | 69 |
| expr_139 | ExprNode | (register, 0x4098, 8) (unique, 0x1000017c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4a6604 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc2f00000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4a6604 | 71 |
| expr_143 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (const, 0x42f00000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4a6604 | 72 |
| expr_145 | ExprNode | (register, 0x5008, 4) (register, 0x5008, 4), (const, 0x42f00000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4a6604 | 73 |
| expr_147 | ExprNode | (register, 0x500c, 4) (register, 0x500c, 4), (const, 0xc2f00000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a6604 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4a6604 | 75 |
| expr_151 | ExprNode | (register, 0x5004, 4) (unique, 0x10000133, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a6604 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4a6604 | 77 |
| expr_155 | ExprNode | (register, 0x5008, 4) (register, 0x5008, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4a6604 | 78 |
| expr_157 | ExprNode | (register, 0x500c, 4) (unique, 0x1000013b, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4a6604 | 79 |
| expr_159 | ExprNode | (register, 0x5008, 8) (register, 0x500c, 4), (register, 0x5008, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4a6604 | 80 |
| expr_161 | ExprNode | (unique, 0x10000133, 8) (unique, 0x10000184, 8), (const, 0x20, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4a6604 | 81 |
| expr_163 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x1000018c, 8), (const, 0x20, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4a6604 | 82 |
| expr_165 | ExprNode | (unique, 0x10000184, 8) (register, 0x5000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4a6604 | 83 |
| expr_167 | ExprNode | (unique, 0x1000018c, 8) (register, 0x5008, 8) | — | — |
| stmt_168 | StmtNode | store | 0x4a6608 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000194, 8), (register, 0x5008, 8) | — | — |
| stmt_170 | StmtNode | store | 0x4a6608 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019c, 8), (register, 0x5000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4a6608 | 86 |
| expr_173 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x10d, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4a6608 | 87 |
| expr_175 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x10e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4a6608 | 88 |
| expr_177 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x10d, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4a6608 | 89 |
| expr_179 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x10e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4a6608 | 90 |
| expr_181 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4a6608 | 91 |
| expr_183 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4a6608 | 92 |
| expr_185 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x24100, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4a660c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x10000143, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4a660c | 94 |
| expr_189 | ExprNode | (unique, 0x10000143, 8) (unique, 0x100001a4, 8), (const, 0x20, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4a660c | 95 |
| expr_191 | ExprNode | (unique, 0x100001a4, 8) (register, 0x5020, 8) | — | — |
| stmt_192 | StmtNode | load | 0x4a6610 | 96 |
| expr_193 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100001ac, 8) | — | — |
| stmt_194 | StmtNode | load | 0x4a6610 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100001b4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4a6610 | 98 |
| expr_197 | ExprNode | (unique, 0xc400, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4a6610 | 99 |
| expr_199 | ExprNode | (unique, 0x10000045, 8) (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4a6610 | 100 |
| expr_201 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x10000045, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4a6610 | 101 |
| expr_203 | ExprNode | (unique, 0x100001b4, 8) (unique, 0xc400, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4a6614 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5008, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4a6614 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x1000014b, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4a6614 | 104 |
| expr_209 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x100001bc, 8), (const, 0x20, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4a6614 | 105 |
| expr_211 | ExprNode | (unique, 0x100001bc, 8) (register, 0x5008, 8) | — | — |
| stmt_212 | StmtNode | load | 0x4a6618 | 106 |
| expr_213 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100001c4, 8) | — | — |
| stmt_214 | StmtNode | load | 0x4a6618 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100001cc, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4a6618 | 108 |
| expr_217 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4a6618 | 109 |
| expr_219 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4a6618 | 110 |
| expr_221 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x24100, 8) | — | — |
| stmt_222 | StmtNode | call | 0x4a6620 | 111 |
| expr_223 | ExprNode | None (ram, 0x3295f0, 8), (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4a6620 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff70, 8) (register, 0x5000, 8), (const, 0xf1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4a6620 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff78, 8) (register, 0x5008, 8), (const, 0xf1, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4a6620 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x5000, 8), (const, 0xf1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4a6620 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xf1, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4a6620 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xf1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4a6620 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xf1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4a6620 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff94, 8) (register, 0x5028, 8), (const, 0xf1, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4a6620 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xf1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4a6620 | 120 |
| expr_241 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0xf1, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4a6620 | 121 |
| expr_243 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0xf1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4a6624 | 122 |
| expr_245 | ExprNode | (register, 0x4098, 8) (unique, 0x24100, 8), (register, 0x4098, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4a6624 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x4a6624 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x4a6624 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x4a6624 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x4a6624 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x4a6624 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x4a6624 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x4a6624 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x4a6624 | 131 |
| expr_263 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4a6624 | 132 |
| expr_265 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4a6628 | 133 |
| expr_267 | ExprNode | (unique, 0x10000123, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4a6628 | 134 |
| expr_269 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x10000123, 8), (register, 0x40c8, 8), (cons... | — | — |
| stmt_270 | StmtNode | assignment | 0x4a6628 | 135 |
| expr_271 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001dc, 8) | — | — |
| stmt_272 | StmtNode | call | 0x4a6630 | 136 |
| expr_273 | ExprNode | None (ram, 0x321bd0, 8), (ram, 0xa760a0, 8), (register, 0x4098, 8), (unique, ... | — | — |
| stmt_274 | StmtNode | assignment | 0x4a6630 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x69, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4a6630 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x69, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4a6630 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x69, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4a6630 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x69, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4a6630 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x69, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4a6630 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x69, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4a6630 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0x69, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4a6630 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x69, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4a6630 | 145 |
| expr_291 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x69, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4a6630 | 146 |
| expr_293 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x69, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4a6634 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4a6634 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x4a6634 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x4a6634 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x4a6634 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x4a6634 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x4a6634 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x4a6634 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x4a6634 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x4a6634 | 156 |
| expr_313 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4a6634 | 157 |
| expr_315 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4a6638 | 158 |
| expr_317 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xff, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4a663c | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x2c, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x4a6640 | 160 |
| expr_321 | ExprNode | None (ram, 0x4a65c0, 1), (register, 0x108, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x4a6644 | 161 |
| expr_323 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x1000002d, 8), (const, 0x28, 8) | — | — |
| stmt_324 | StmtNode | load | 0x4a6644 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4a6644 | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e4, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4a664c | 164 |
| expr_329 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x4a6650 | 165 |
| expr_331 | ExprNode | None (ram, 0x4a6670, 1), (register, 0x108, 1) | — | — |
| stmt_332 | StmtNode | return | 0x4a666c | 166 |
| expr_333 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4a666c | 167 |
| expr_335 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4a666c | 168 |
| expr_337 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8) | — | — |
| stmt_338 | StmtNode | call | 0x4a6670 | 169 |
| expr_339 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_340 | StmtNode | return | 0x4a6670 | 170 |
| expr_341 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4a6670 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xbb, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4a6670 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xbb, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4a6670 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xbb, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4a6670 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xbb, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4a6670 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xbb, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4a6670 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xbb, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4a6670 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff94, 8) (stack, 0xffffffffffffff94, 8), (const, 0xbb, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4a6670 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xbb, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4a6670 | 179 |
| expr_359 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0xbb, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4a6670 | 180 |
| expr_361 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4a6670 | 181 |
| expr_363 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0xbb, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4a6670 | 182 |
| expr_365 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a6594 | (unique, 0x1000002d, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000002d, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x4a65a0 | (unique, 0x10000153, 8) = (unique, 0x1000002d, 8) + (const, 0x28, 8) | (unique, 0x10000153, 8) | (unique, 0x1000002d, 8), (const, 0x28, 8) | exact |
| 2 | 0x4a65a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4a65a0 | (unique, 0xc200, 8) = cast((unique, 0x10000153, 8)) | (unique, 0xc200, 8) | (unique, 0x10000153, 8) | inferred |
| 4 | 0x4a65b0 | (register, 0x40a8, 8) = copy((const, 0x1, 8)) | (register, 0x40a8, 8) | (const, 0x1, 8) | inferred |
| 5 | 0x4a65b8 | (register, 0x40c8, 8) = copy((const, 0x2c, 8)) | (register, 0x40c8, 8) | (const, 0x2c, 8) | inferred |
| 6 | 0x4a65c0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x4a65c0 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x4a65c0 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 9 | 0x4a65c0 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 10 | 0x4a65c0 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 11 | 0x4a65c0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 12 | 0x4a65c0 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 13 | 0x4a65c0 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 14 | 0x4a65c0 | (stack, 0xffffffffffffff94, 8) = phi((stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8) | inferred |
| 15 | 0x4a65c0 | (stack, 0xffffffffffffffa8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 16 | 0x4a65c0 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 17 | 0x4a65c0 | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | inferred |
| 18 | 0x4a65c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x4a65c4 | (unique, 0xc200, 8) = ptrsub((ram, 0xa76090, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa76090, 8), (const, 0x8, 8) | inferred |
| 20 | 0x4a65c8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 21 | 0x4a65c8 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 22 | 0x4a65cc | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000015b, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000015b, 1) | inferred |
| 23 | 0x4a65cc | if ((unique, 0x30c00, 1)) goto (ram, 0x4a6634, 1) |  | (ram, 0x4a6634, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x4a65cc | (unique, 0x1000015b, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000015b, 1) | (unique, 0x4b700, 1) | inferred |
| 25 | 0x4a65d0 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0x100000c3, 8) | exact |
| 26 | 0x4a65d0 | (unique, 0x100000c3, 8) = ptrsub((ram, 0xa76090, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (ram, 0xa76090, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4a65d4 | (register, 0x4000, 1) = (ram, 0x31ed00, 8)() | (register, 0x4000, 1) | (ram, 0x31ed00, 8) | inferred |
| 28 | 0x4a65d4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x4d, 4) | inferred |
| 29 | 0x4a65d4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x4d, 4) | inferred |
| 30 | 0x4a65d4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x4d, 4) | inferred |
| 31 | 0x4a65d4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x4d, 4) | inferred |
| 32 | 0x4a65d4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x4d, 4) | inferred |
| 33 | 0x4a65d4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x4d, 4) | inferred |
| 34 | 0x4a65d4 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x4d, 4) | inferred |
| 35 | 0x4a65d4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x4d, 4) | inferred |
| 36 | 0x4a65d4 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x4d, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x4d, 4) | inferred |
| 37 | 0x4a65d4 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x4d, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x4d, 4) | inferred |
| 38 | 0x4a65d8 | if ((register, 0x4000, 1)) goto (ram, 0x4a65ec, 1) |  | (ram, 0x4a65ec, 1), (register, 0x4000, 1) | inferred |
| 39 | 0x4a65dc | (unique, 0x100000fb, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4a65dc | (unique, 0x100001d4, 8) = ptradd((unique, 0x100000fb, 8), (register, 0x40c8, 8), (const, 0x1, 8)) | (unique, 0x100001d4, 8) | (unique, 0x100000fb, 8), (register, 0x40c8, 8), (const, 0x1, 8) | inferred |
| 41 | 0x4a65dc | (unique, 0x24100, 8) = cast((unique, 0x100001d4, 8)) | (unique, 0x24100, 8) | (unique, 0x100001d4, 8) | inferred |
| 42 | 0x4a65e4 | (ram, 0x32fdd0, 8)((unique, 0x24100, 8)) |  | (ram, 0x32fdd0, 8), (unique, 0x24100, 8) | inferred |
| 43 | 0x4a65e4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x5c, 4) | inferred |
| 44 | 0x4a65e4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x5c, 4) | inferred |
| 45 | 0x4a65e4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x5c, 4) | inferred |
| 46 | 0x4a65e4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x5c, 4) | inferred |
| 47 | 0x4a65e4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x5c, 4) | inferred |
| 48 | 0x4a65e4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x5c, 4) | inferred |
| 49 | 0x4a65e4 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x5c, 4) | inferred |
| 50 | 0x4a65e4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x5c, 4) | inferred |
| 51 | 0x4a65e4 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x5c, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x5c, 4) | inferred |
| 52 | 0x4a65e4 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x5c, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x5c, 4) | inferred |
| 53 | 0x4a65e8 | branch((ram, 0x4a6624, 1)) |  | (ram, 0x4a6624, 1) | inferred |
| 54 | 0x4a65ec | (unique, 0x1000010b, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4a65ec | (unique, 0x24100, 8) = ptradd((unique, 0x1000010b, 8), (register, 0x40c8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000010b, 8), (register, 0x40c8, 8), (const, 0x1, 8) | inferred |
| 56 | 0x4a65f0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000015c, 8) | exact |
| 57 | 0x4a65f0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000164, 8) | exact |
| 58 | 0x4a65f0 | (unique, 0x1000003d, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x1000003d, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 59 | 0x4a65f0 | (unique, 0x1000015c, 8) = cast((unique, 0x1000003d, 8)) | (unique, 0x1000015c, 8) | (unique, 0x1000003d, 8) | inferred |
| 60 | 0x4a65f0 | (unique, 0x10000164, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000164, 8) | (unique, 0x24100, 8) | inferred |
| 61 | 0x4a65f8 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 62 | 0x4a65f8 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000016c, 8) | exact |
| 63 | 0x4a65f8 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000174, 8) | exact |
| 64 | 0x4a65f8 | (unique, 0x10000075, 8) = ptradd((unique, 0x24100, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0x10000075, 8) | (unique, 0x24100, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 65 | 0x4a65f8 | (unique, 0x1000016c, 8) = cast((unique, 0x10000075, 8)) | (unique, 0x1000016c, 8) | (unique, 0x10000075, 8) | inferred |
| 66 | 0x4a65f8 | (unique, 0x10000174, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000174, 8) | (unique, 0xcb00, 8) | inferred |
| 67 | 0x4a65fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 68 | 0x4a6600 | (unique, 0x1000017c, 8) = ptradd((register, 0x40d0, 8), (register, 0x40a8, 8), (const, 0x2c, 8)) | (unique, 0x1000017c, 8) | (register, 0x40d0, 8), (register, 0x40a8, 8), (const, 0x2c, 8) | inferred |
| 69 | 0x4a6600 | (register, 0x4098, 8) = cast((unique, 0x1000017c, 8)) | (register, 0x4098, 8) | (unique, 0x1000017c, 8) | inferred |
| 70 | 0x4a6604 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc2f00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc2f00000, 4) | inferred |
| 71 | 0x4a6604 | (register, 0x5004, 4) = float_add((register, 0x5004, 4), (const, 0x42f00000, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (const, 0x42f00000, 4) | inferred |
| 72 | 0x4a6604 | (register, 0x5008, 4) = float_add((register, 0x5008, 4), (const, 0x42f00000, 4)) | (register, 0x5008, 4) | (register, 0x5008, 4), (const, 0x42f00000, 4) | inferred |
| 73 | 0x4a6604 | (register, 0x500c, 4) = float_add((register, 0x500c, 4), (const, 0xc2f00000, 4)) | (register, 0x500c, 4) | (register, 0x500c, 4), (const, 0xc2f00000, 4) | inferred |
| 74 | 0x4a6604 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 75 | 0x4a6604 | (register, 0x5004, 4) = subpiece((unique, 0x10000133, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x10000133, 8), (const, 0x0, 4) | inferred |
| 76 | 0x4a6604 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x4a6604 | (register, 0x5008, 4) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (register, 0x5008, 4) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 78 | 0x4a6604 | (register, 0x500c, 4) = subpiece((unique, 0x1000013b, 8), (const, 0x0, 4)) | (register, 0x500c, 4) | (unique, 0x1000013b, 8), (const, 0x0, 4) | inferred |
| 79 | 0x4a6604 | (register, 0x5008, 8) = piece((register, 0x500c, 4), (register, 0x5008, 4)) | (register, 0x5008, 8) | (register, 0x500c, 4), (register, 0x5008, 4) | inferred |
| 80 | 0x4a6604 | (unique, 0x10000133, 8) = int_right((unique, 0x10000184, 8), (const, 0x20, 4)) | (unique, 0x10000133, 8) | (unique, 0x10000184, 8), (const, 0x20, 4) | inferred |
| 81 | 0x4a6604 | (unique, 0x1000013b, 8) = int_right((unique, 0x1000018c, 8), (const, 0x20, 4)) | (unique, 0x1000013b, 8) | (unique, 0x1000018c, 8), (const, 0x20, 4) | inferred |
| 82 | 0x4a6604 | (unique, 0x10000184, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000184, 8) | (register, 0x5000, 8) | inferred |
| 83 | 0x4a6604 | (unique, 0x1000018c, 8) = cast((register, 0x5008, 8)) | (unique, 0x1000018c, 8) | (register, 0x5008, 8) | inferred |
| 84 | 0x4a6608 | *((unique, 0x10000194, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000194, 8), (register, 0x5008, 8) | exact |
| 85 | 0x4a6608 | *((unique, 0x1000019c, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000019c, 8), (register, 0x5000, 8) | exact |
| 86 | 0x4a6608 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x10d, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x10d, 4) | inferred |
| 87 | 0x4a6608 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x10e, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x10e, 4) | inferred |
| 88 | 0x4a6608 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x10d, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x10d, 4) | inferred |
| 89 | 0x4a6608 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x10e, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x10e, 4) | inferred |
| 90 | 0x4a6608 | (unique, 0x1000005d, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x1000005d, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 91 | 0x4a6608 | (unique, 0x10000194, 8) = cast((unique, 0x1000005d, 8)) | (unique, 0x10000194, 8) | (unique, 0x1000005d, 8) | inferred |
| 92 | 0x4a6608 | (unique, 0x1000019c, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000019c, 8) | (unique, 0x24100, 8) | inferred |
| 93 | 0x4a660c | (stack, 0xffffffffffffff90, 4) = subpiece((unique, 0x10000143, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x10000143, 8), (const, 0x0, 4) | inferred |
| 94 | 0x4a660c | (unique, 0x10000143, 8) = int_right((unique, 0x100001a4, 8), (const, 0x20, 4)) | (unique, 0x10000143, 8) | (unique, 0x100001a4, 8), (const, 0x20, 4) | inferred |
| 95 | 0x4a660c | (unique, 0x100001a4, 8) = cast((register, 0x5020, 8)) | (unique, 0x100001a4, 8) | (register, 0x5020, 8) | inferred |
| 96 | 0x4a6610 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100001ac, 8) | exact |
| 97 | 0x4a6610 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100001b4, 8) | exact |
| 98 | 0x4a6610 | (unique, 0xc400, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc400, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 99 | 0x4a6610 | (unique, 0x10000045, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x10000045, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 100 | 0x4a6610 | (unique, 0x100001ac, 8) = cast((unique, 0x10000045, 8)) | (unique, 0x100001ac, 8) | (unique, 0x10000045, 8) | inferred |
| 101 | 0x4a6610 | (unique, 0x100001b4, 8) = cast((unique, 0xc400, 8)) | (unique, 0x100001b4, 8) | (unique, 0xc400, 8) | inferred |
| 102 | 0x4a6614 | (stack, 0xffffffffffffff88, 4) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 103 | 0x4a6614 | (stack, 0xffffffffffffff8c, 4) = subpiece((unique, 0x1000014b, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x1000014b, 8), (const, 0x0, 4) | inferred |
| 104 | 0x4a6614 | (unique, 0x1000014b, 8) = int_right((unique, 0x100001bc, 8), (const, 0x20, 4)) | (unique, 0x1000014b, 8) | (unique, 0x100001bc, 8), (const, 0x20, 4) | inferred |
| 105 | 0x4a6614 | (unique, 0x100001bc, 8) = cast((register, 0x5008, 8)) | (unique, 0x100001bc, 8) | (register, 0x5008, 8) | inferred |
| 106 | 0x4a6618 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100001c4, 8) | exact |
| 107 | 0x4a6618 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100001cc, 8) | exact |
| 108 | 0x4a6618 | (unique, 0x1000004d, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x1000004d, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 109 | 0x4a6618 | (unique, 0x100001c4, 8) = cast((unique, 0x1000004d, 8)) | (unique, 0x100001c4, 8) | (unique, 0x1000004d, 8) | inferred |
| 110 | 0x4a6618 | (unique, 0x100001cc, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100001cc, 8) | (unique, 0x24100, 8) | inferred |
| 111 | 0x4a6620 | (ram, 0x3295f0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3295f0, 8), (unique, 0x23700, 8) | inferred |
| 112 | 0x4a6620 | (stack, 0xffffffffffffff70, 8) = indirect((register, 0x5000, 8), (const, 0xf1, 4)) | (stack, 0xffffffffffffff70, 8) | (register, 0x5000, 8), (const, 0xf1, 4) | inferred |
| 113 | 0x4a6620 | (stack, 0xffffffffffffff78, 8) = indirect((register, 0x5008, 8), (const, 0xf1, 4)) | (stack, 0xffffffffffffff78, 8) | (register, 0x5008, 8), (const, 0xf1, 4) | inferred |
| 114 | 0x4a6620 | (stack, 0xffffffffffffff80, 8) = indirect((register, 0x5000, 8), (const, 0xf1, 4)) | (stack, 0xffffffffffffff80, 8) | (register, 0x5000, 8), (const, 0xf1, 4) | inferred |
| 115 | 0x4a6620 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xf1, 4) | inferred |
| 116 | 0x4a6620 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xf1, 4) | inferred |
| 117 | 0x4a6620 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xf1, 4) | inferred |
| 118 | 0x4a6620 | (stack, 0xffffffffffffff94, 8) = indirect((register, 0x5028, 8), (const, 0xf1, 4)) | (stack, 0xffffffffffffff94, 8) | (register, 0x5028, 8), (const, 0xf1, 4) | inferred |
| 119 | 0x4a6620 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xf1, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xf1, 4) | inferred |
| 120 | 0x4a6620 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0xf1, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0xf1, 4) | inferred |
| 121 | 0x4a6620 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0xf1, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0xf1, 4) | inferred |
| 122 | 0x4a6624 | (register, 0x4098, 8) = phi((unique, 0x24100, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x24100, 8), (register, 0x4098, 8) | inferred |
| 123 | 0x4a6624 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 124 | 0x4a6624 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 125 | 0x4a6624 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 126 | 0x4a6624 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 127 | 0x4a6624 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 128 | 0x4a6624 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 129 | 0x4a6624 | (stack, 0xffffffffffffff94, 8) = phi((stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8) | inferred |
| 130 | 0x4a6624 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 131 | 0x4a6624 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 132 | 0x4a6624 | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | inferred |
| 133 | 0x4a6628 | (unique, 0x10000123, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 134 | 0x4a6628 | (unique, 0x100001dc, 8) = ptradd((unique, 0x10000123, 8), (register, 0x40c8, 8), (const, 0x1, 8)) | (unique, 0x100001dc, 8) | (unique, 0x10000123, 8), (register, 0x40c8, 8), (const, 0x1, 8) | inferred |
| 135 | 0x4a6628 | (unique, 0x24100, 8) = cast((unique, 0x100001dc, 8)) | (unique, 0x24100, 8) | (unique, 0x100001dc, 8) | inferred |
| 136 | 0x4a6630 | (ram, 0x321bd0, 8)((ram, 0xa760a0, 8), (register, 0x4098, 8), (unique, 0x24100, 8)) |  | (ram, 0x321bd0, 8), (ram, 0xa760a0, 8), (register, 0x4098, 8), (uni... | inferred |
| 137 | 0x4a6630 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x69, 4) | inferred |
| 138 | 0x4a6630 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x69, 4) | inferred |
| 139 | 0x4a6630 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x69, 4) | inferred |
| 140 | 0x4a6630 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x69, 4) | inferred |
| 141 | 0x4a6630 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x69, 4) | inferred |
| 142 | 0x4a6630 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x69, 4) | inferred |
| 143 | 0x4a6630 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0x69, 4) | inferred |
| 144 | 0x4a6630 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x69, 4) | inferred |
| 145 | 0x4a6630 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x69, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x69, 4) | inferred |
| 146 | 0x4a6630 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x69, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x69, 4) | inferred |
| 147 | 0x4a6634 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 148 | 0x4a6634 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 149 | 0x4a6634 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 150 | 0x4a6634 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 151 | 0x4a6634 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 152 | 0x4a6634 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 153 | 0x4a6634 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 154 | 0x4a6634 | (stack, 0xffffffffffffff94, 8) = phi((stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (stack, 0xffffffffffffff94, 8) | inferred |
| 155 | 0x4a6634 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 156 | 0x4a6634 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 157 | 0x4a6634 | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | inferred |
| 158 | 0x4a6638 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xff, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xff, 8) | inferred |
| 159 | 0x4a663c | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x2c, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x2c, 8) | exact |
| 160 | 0x4a6640 | if ((register, 0x108, 1)) goto (ram, 0x4a65c0, 1) |  | (ram, 0x4a65c0, 1), (register, 0x108, 1) | inferred |
| 161 | 0x4a6644 | (unique, 0x100001e4, 8) = (unique, 0x1000002d, 8) + (const, 0x28, 8) | (unique, 0x100001e4, 8) | (unique, 0x1000002d, 8), (const, 0x28, 8) | exact |
| 162 | 0x4a6644 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x4a6644 | (unique, 0xc200, 8) = cast((unique, 0x100001e4, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e4, 8) | inferred |
| 164 | 0x4a664c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 165 | 0x4a6650 | if ((register, 0x108, 1)) goto (ram, 0x4a6670, 1) |  | (ram, 0x4a6670, 1), (register, 0x108, 1) | inferred |
| 166 | 0x4a666c | return  |  | (const, 0x0, 8) | inferred |
| 167 | 0x4a666c | (ram, 0xa76090, 8) = copy((ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8) | inferred |
| 168 | 0x4a666c | (ram, 0xa760a0, 8) = copy((ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8) | inferred |
| 169 | 0x4a6670 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 170 | 0x4a6670 | return  |  | (const, 0x1, 4) | inferred |
| 171 | 0x4a6670 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xbb, 4) | inferred |
| 172 | 0x4a6670 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xbb, 4) | inferred |
| 173 | 0x4a6670 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xbb, 4) | inferred |
| 174 | 0x4a6670 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xbb, 4) | inferred |
| 175 | 0x4a6670 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xbb, 4) | inferred |
| 176 | 0x4a6670 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xbb, 4) | inferred |
| 177 | 0x4a6670 | (stack, 0xffffffffffffff94, 8) = indirect((stack, 0xffffffffffffff94, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffff94, 8) | (stack, 0xffffffffffffff94, 8), (const, 0xbb, 4) | inferred |
| 178 | 0x4a6670 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xbb, 4) | inferred |
| 179 | 0x4a6670 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0xbb, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0xbb, 4) | inferred |
| 180 | 0x4a6670 | (ram, 0xa76090, 8) = copy((ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8) | inferred |
| 181 | 0x4a6670 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0xbb, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0xbb, 4) | inferred |
| 182 | 0x4a6670 | (ram, 0xa760a0, 8) = copy((ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined1[16] | local | 0 | 0 | 0 |
| -144 | local_90 | undefined1[16] | local | 0 | 0 | 0 |
| -116 | local_74 | undefined1[16] | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4a6570\n0x4a65bc"]
    BB1["Block 1\n0x4a65c0\n0x4a65cc"]
    BB2["Block 2\n0x4a65d0\n0x4a65d8"]
    BB3["Block 3\n0x4a65ec\n0x4a6620"]
    BB4["Block 4\n0x4a65dc\n0x4a65e8"]
    BB5["Block 5\n0x4a6624\n0x4a6630"]
    BB6["Block 6\n0x4a6634\n0x4a6640"]
    BB7["Block 7\n0x4a6644\n0x4a6650"]
    BB8["Block 8\n0x4a6670\n0x4a6670"]
    BB9["Block 9\n0x4a6654\n0x4a666c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a6570 | 0x4a65bc | 0 | 1 |
| 1 | 0x4a65c0 | 0x4a65cc | 2 | 2 |
| 2 | 0x4a65d0 | 0x4a65d8 | 1 | 2 |
| 3 | 0x4a65ec | 0x4a6620 | 1 | 1 |
| 4 | 0x4a65dc | 0x4a65e8 | 1 | 1 |
| 5 | 0x4a6624 | 0x4a6630 | 2 | 1 |
| 6 | 0x4a6634 | 0x4a6640 | 2 | 2 |
| 7 | 0x4a6644 | 0x4a6650 | 1 | 2 |
| 8 | 0x4a6670 | 0x4a6670 | 1 | 0 |
| 9 | 0x4a6654 | 0x4a666c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4a6570\n0x4a65bf"]
    BB1["Block 1\n0x4a65c0\n0x4a65cf"]
    BB2["Block 2\n0x4a65d0\n0x4a65db"]
    BB3["Block 3\n0x4a65dc\n0x4a65eb"]
    BB4["Block 4\n0x4a65ec\n0x4a6623"]
    BB5["Block 5\n0x4a6624\n0x4a6633"]
    BB6["Block 6\n0x4a6634\n0x4a6643"]
    BB7["Block 7\n0x4a6644\n0x4a6653"]
    BB8["Block 8\n0x4a6654\n0x4a666f"]
    BB9["Block 9\n0x4a6670\n0x4a6673"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a6570 | 0x4a65bf | 20 |
| 1 | 0x4a65c0 | 0x4a65cf | 4 |
| 2 | 0x4a65d0 | 0x4a65db | 3 |
| 3 | 0x4a65dc | 0x4a65eb | 4 |
| 4 | 0x4a65ec | 0x4a6623 | 14 |
| 5 | 0x4a6624 | 0x4a6633 | 4 |
| 6 | 0x4a6634 | 0x4a6643 | 4 |
| 7 | 0x4a6644 | 0x4a6653 | 4 |
| 8 | 0x4a6654 | 0x4a666f | 7 |
| 9 | 0x4a6670 | 0x4a6673 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 1 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31ed00, 8) |
| call_arg | callee: (ram, 0x32fdd0, 8) |
| global_write | addr: (unique, 0x10000194, 8) |
| global_write | addr: (unique, 0x1000019c, 8) |
| call_arg | callee: (ram, 0x3295f0, 8) |
| call_arg | callee: (ram, 0x321bd0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    BoundingBoxesPostProcess["BoundingBoxesPostProcess"]
    BoundingBoxesPostProcess_caller["BoundingBoxesPostProcess"]
    BoundingBoxesPostProcess_caller --> BoundingBoxesPostProcess
    None_callee[""]
    BoundingBoxesPostProcess -->|"call"| None_callee
    isCacheLoading_callee["isCacheLoading"]
    BoundingBoxesPostProcess -->|"call"| isCacheLoading_callee
    getColDef_callee["getColDef"]
    BoundingBoxesPostProcess -->|"call"| getColDef_callee
    addColDef_callee["addColDef"]
    BoundingBoxesPostProcess -->|"call"| addColDef_callee
    AddItem_callee["AddItem"]
    BoundingBoxesPostProcess -->|"call"| AddItem_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    BoundingBoxesPostProcess -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BoundingBoxesPostProcess` | `CColStore` | `0x32a540` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x4a6594` | No | No |  |
| `isCacheLoading` | `CColAccel` | `0x31ed00` | `0x4a65d4` | No | Yes | isCacheLoading |
| `getColDef` | `CColAccel` | `0x32fdd0` | `0x4a65e4` | No | Yes | getColDef |
| `addColDef` | `CColAccel` | `0x3295f0` | `0x4a6620` | No | Yes | addColDef |
| `AddItem` | `CQuadTreeNode` | `0x321bd0` | `0x4a6630` | No | Yes | AddItem |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x4a6670` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946350` | — | — | DATA | No | Yes |
| `0x32a54c` | CColStore::BoundingBoxesPostProcess | CColStore | COMPUTED_CALL | Yes | Yes |
| `0x871130` | — | — | INDIRECTION | No | Yes |
| `0x8b1da8` | — | — | DATA | No | Yes |

## Class Context: `CColStore`

```mermaid
classDiagram
    class CColStore {
        undefined ?
        FindColSlot()
        HasCollisionLoaded()
        LoadAllBoundingBoxes()
        RequestCollision()
        Initialise()
    }
    note "No inheritance relations found"
```

