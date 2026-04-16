# Function: `LoadAllRemainingIpls`

> **Qualified Name:** `CIplStore::LoadAllRemainingIpls`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43d0dc` |
| **Signature** | `void LoadAllRemainingIpls(void)` |
| **Return Type** | `void` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x43d0dc` .. `0x43d20b` |

## Function Metadata

**Comment:**

IplStore.cpp:1146
DWARF DIE: 2751a8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43d0dc
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: void LoadAllRemainingIpls(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: isCacheLoading @ 0x31ed00 | CColAccel
 * CALLEE: getIplDef @ 0x329190 | CColAccel
 * CALLEE: AddItem @ 0x321bd0 | CQuadTreeNode
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: RemoveModel @ 0x31c0b0 | CStreaming
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: StorageType * | StorageType
 * TYPE: typedef IplDef anon_struct_52_13_c852c97c | typedef IplDef anon_struct_52_13_c852c97c
 * TYPE: int | int
 * TYPE: uint8 * | uint8
 * TYPE: long | long
 * TYPE: bool | bool
 */

/* IplStore.cpp:1146
   DWARF DIE: 2751a8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CIplStore::LoadAllRemainingIpls(void)

{
  int index;
  uint8 *puVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  StorageType *pauVar6;
  IplDef local_90;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  lVar4 = 1;
  lVar5 = 0x61;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: IplDef * pIplDef@[???] */
                    /* Begin: inline anon_struct_52_13_c852c97c * GetSlot(CPool<IplDef,_IplDef> *
                       this, int32 index) */
    if (-1 < (char)ms_pPool->m_aFlags[lVar4]) {
      pauVar6 = ms_pPool->m_aStorage;
                    /* Begin: inline bool IsInvalid(CRect * this) */
      if ((*(float *)(pauVar6[-1] + lVar5 + 0xf) < ((CRect *)(pauVar6[-1] + lVar5 + 7))->left) ||
         (*(float *)(pauVar6[-1] + lVar5 + 0xb) < *(float *)(pauVar6[-1] + lVar5 + 0x13))) {
        bVar3 = CColAccel::isCacheLoading();
        if (bVar3) {
          CColAccel::getIplDef(&local_90,(int)lVar4);
          puVar1 = *pauVar6 + lVar5;
          puVar1[3] = local_90.ignoreWhenDeleted;
          puVar1[4] = local_90.largeIpl;
          *(undefined8 *)(puVar1 + -5) = local_90._40_8_;
          *(undefined8 *)(puVar1 + -0xd) = local_90._32_8_;
          *(undefined8 *)(puVar1 + -0x15) = local_90.name._8_8_;
          *(undefined8 *)(puVar1 + -0x1d) = local_90.name._0_8_;
          *puVar1 = '\0';
          *(undefined8 *)(puVar1 + -0x25) = local_90.bb._8_8_;
          *(undefined8 *)(puVar1 + -0x2d) = local_90.bb._0_8_;
          CQuadTreeNode::AddItem(ms_pQuadTree,puVar1 + -0x2d,(CRect *)(pauVar6[-1] + lVar5 + 7));
        }
        else {
                    /* Begin: inline void RequestIpl(int32 index, int32 flags) */
          index = (int)lVar4 + 0x62a7;
          CStreaming::RequestModel(index,0x18);
          CStreaming::LoadAllRequestedModels(true);
                    /* Begin: inline void RemoveIpl(int32 index) */
          CStreaming::RemoveModel(index);
        }
      }
    }
    lVar4 = lVar4 + 1;
    lVar5 = lVar5 + 0x34;
  } while (lVar4 != 0x100);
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
| 0 | `0x43d0dc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x43d0f8` | **CALLOTHER** | `(unique, 0x1000003f, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2 | `0x43d104` | **INT_ADD** | `(unique, 0x1000019e, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x43d104` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x43d104` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000019e, 8)` | Type cast without changing bit representation |
| 5 | `0x43d110` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 6 | `0x43d114` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x61, 8)` | Direct copy/assignment of a value |
| 7 | `0x43d120` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x43d120` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x43d120` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x43d120` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x43d120` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x43d120` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x43d120` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x43d120` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x43d120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 2)` | `(stack, 0xffffffffffffffa0, 2), (stack, 0xffffffffffffffa0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x43d120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x43d120` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x43d120` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x43d124` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x43d124` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9be3a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x43d128` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x43d128` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 23 | `0x43d12c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100001a6, 1)` | Signed integer less-than (<) |
| 24 | `0x43d12c` | **CBRANCH** | `` | `(ram, 0x43d1cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x43d12c` | **CAST** | `(unique, 0x100001a6, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 26 | `0x43d130` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8)` | Load value from memory address |
| 27 | `0x43d130` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(ram, 0x9be3a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x43d13c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8)` | Load value from memory address |
| 29 | `0x43d13c` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x43d13c` | **INT_ADD** | `(unique, 0x100000fa, 8)` | `(register, 0x40b0, 8), (const, 0x7, 8)` | Integer addition |
| 31 | `0x43d13c` | **PTRADD** | `(unique, 0x10000102, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x43d13c` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x43d13c` | **PTRADD** | `(unique, 0x100001a7, 8)` | `(unique, 0x1000010a, 8), (unique, 0x100000fa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x43d13c` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100001a7, 8)` | Type cast without changing bit representation |
| 35 | `0x43d140` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001af, 8)` | Load value from memory address |
| 36 | `0x43d140` | **INT_ADD** | `(unique, 0x1000011a, 8)` | `(register, 0x40b0, 8), (const, 0xf, 8)` | Integer addition |
| 37 | `0x43d140` | **PTRADD** | `(unique, 0x10000122, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x43d140` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x43d140` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000012a, 8), (unique, 0x1000011a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x43d140` | **CAST** | `(unique, 0x100001af, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 41 | `0x43d148` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 42 | `0x43d148` | **CBRANCH** | `` | `(ram, 0x43d15c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 43 | `0x43d14c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8)` | Load value from memory address |
| 44 | `0x43d14c` | **INT_ADD** | `(unique, 0x1000013a, 8)` | `(register, 0x40b0, 8), (const, 0x13, 8)` | Integer addition |
| 45 | `0x43d14c` | **PTRADD** | `(unique, 0x10000142, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x43d14c` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x43d14c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000014a, 8), (unique, 0x1000013a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x43d14c` | **CAST** | `(unique, 0x100001b7, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 49 | `0x43d150` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8)` | Load value from memory address |
| 50 | `0x43d150` | **INT_ADD** | `(unique, 0x1000015a, 8)` | `(register, 0x40b0, 8), (const, 0xb, 8)` | Integer addition |
| 51 | `0x43d150` | **PTRADD** | `(unique, 0x10000162, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x43d150` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x43d150` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000016a, 8), (unique, 0x1000015a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x43d150` | **CAST** | `(unique, 0x100001bf, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 55 | `0x43d158` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 56 | `0x43d158` | **CBRANCH** | `` | `(ram, 0x43d1cc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x43d15c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ed00, 8)` | Direct function call |
| 58 | `0x43d15c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x43d15c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x43d15c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x43d15c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x43d15c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x43d15c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x43d15c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 2)` | `(stack, 0xffffffffffffffa0, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x43d15c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x43d15c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x43d15c` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x43d160` | **CBRANCH** | `` | `(ram, 0x43d1ac, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 69 | `0x43d160` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x43d16c` | **CALL** | `` | `(ram, 0x329190, 8), (register, 0x8, 8), (register, 0x4098, 4)` | Direct function call |
| 71 | `0x43d16c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x43d16c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x43d16c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x43d16c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x43d16c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x43d16c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x43d16c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 2)` | `(stack, 0xffffffffffffffa0, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x43d16c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x43d16c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x43d16c` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x43d174` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x43d174` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000017a, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x43d178` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffd3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x43d180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018e, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 85 | `0x43d180` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x43d180` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x43d180` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x43d180` | **SUBPIECE** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa0, 2), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x43d180` | **PTRADD** | `(unique, 0x1000018e, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x43d180` | **PTRADD** | `(unique, 0x10000196, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x43d180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000196, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 92 | `0x43d188` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x43d188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c7, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 94 | `0x43d188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cf, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 95 | `0x43d188` | **PTRADD** | `(unique, 0x1000005f, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x43d188` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x43d188` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x43d188` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x43d188` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x43d188` | **CAST** | `(unique, 0x100001c7, 8)` | `(unique, 0x1000005f, 8)` | Type cast without changing bit representation |
| 101 | `0x43d188` | **CAST** | `(unique, 0x100001cf, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 102 | `0x43d190` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x43d190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d7, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 104 | `0x43d190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001df, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 105 | `0x43d190` | **PTRADD** | `(unique, 0x10000067, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffeb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x43d190` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x43d190` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x43d190` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x43d190` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x43d190` | **CAST** | `(unique, 0x100001d7, 8)` | `(unique, 0x10000067, 8)` | Type cast without changing bit representation |
| 111 | `0x43d190` | **CAST** | `(unique, 0x100001df, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 112 | `0x43d198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1)` | Store value to memory address |
| 113 | `0x43d198` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x43d198` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x43d19c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffd3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x43d19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e7, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 117 | `0x43d19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 118 | `0x43d19c` | **PTRADD** | `(unique, 0x1000006f, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffdb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x43d19c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x43d19c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x43d19c` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x43d19c` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x43d19c` | **CAST** | `(unique, 0x100001e7, 8)` | `(unique, 0x1000006f, 8)` | Type cast without changing bit representation |
| 124 | `0x43d19c` | **CAST** | `(unique, 0x100001ef, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 125 | `0x43d1a4` | **CALL** | `` | `(ram, 0x321bd0, 8), (ram, 0x9be3b8, 8), (register, 0x4008, 8), (regis...` | Direct function call |
| 126 | `0x43d1a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x43d1a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x43d1a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x43d1a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x43d1a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x43d1a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x43d1a4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 2)` | `(stack, 0xffffffffffffffa0, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x43d1a4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x43d1a4` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x43d1a4` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x43d1a8` | **BRANCH** | `` | `(ram, 0x43d1cc, 1)` | Unconditional jump to target address |
| 137 | `0x43d1ac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (const, 0x62a7, 4)` | Integer addition |
| 138 | `0x43d1b8` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x18, 4)` | Direct function call |
| 139 | `0x43d1b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x43d1b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x43d1b8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x43d1b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x43d1b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x43d1b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x43d1b8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 2)` | `(stack, 0xffffffffffffffa0, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x43d1b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x43d1b8` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x43d1b8` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x43d1c0` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x1, 1)` | Direct function call |
| 150 | `0x43d1c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x43d1c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x43d1c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x43d1c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x43d1c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x43d1c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x43d1c0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 2)` | `(stack, 0xffffffffffffffa0, 2), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x43d1c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x43d1c0` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x43d1c0` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x43d1c8` | **CALL** | `` | `(ram, 0x31c0b0, 8), (unique, 0x23d00, 4)` | Direct function call |
| 161 | `0x43d1c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x43d1c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x43d1c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x43d1c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x43d1c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x43d1c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x43d1c8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 2)` | `(stack, 0xffffffffffffffa0, 2), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x43d1c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x43d1c8` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x43d1c8` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x43d1cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 172 | `0x43d1cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x43d1cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x43d1cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x43d1cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x43d1cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x43d1cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x43d1cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 2)` | `(stack, 0xffffffffffffffa0, 2), (stack, 0xffffffffffffffa0, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x43d1cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x43d1cc` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x43d1cc` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x43d1d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 183 | `0x43d1d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x34, 8)` | Integer addition |
| 184 | `0x43d1d8` | **CBRANCH** | `` | `(ram, 0x43d120, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x43d1dc` | **INT_ADD** | `(unique, 0x100001f7, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 186 | `0x43d1dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 187 | `0x43d1dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001f7, 8)` | Type cast without changing bit representation |
| 188 | `0x43d1e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer equality comparison (==) |
| 189 | `0x43d1e8` | **CBRANCH** | `` | `(ram, 0x43d208, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 190 | `0x43d204` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 191 | `0x43d204` | **COPY** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |
| 192 | `0x43d204` | **COPY** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8)` | Direct copy/assignment of a value |
| 193 | `0x43d208` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 194 | `0x43d208` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 195 | `0x43d208` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x43d208` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x43d208` | **COPY** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |
| 198 | `0x43d208` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x43d208` | **COPY** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pauVar6 | (register, 0x40d0, 8) | ? | — | 68 | 938 | 870 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 710 | 710 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 702 | 710 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 702 | 706 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 320 | 707 | 387 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 707 | 709 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 703 | 704 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 704 | 705 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 705 | 709 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 709 | 710 | 1 |
| index | (unique, 0x23d00, 4) | ? | — | 272 | 287 | 15 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 153 | 947 | 794 |
| local_58 | (register, 0x4040, 8) | ? | — | 42 | 773 | 731 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 765 | 773 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 765 | 769 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 769 | 770 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 770 | 772 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 766 | 767 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 767 | 768 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 768 | 772 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 219 | 773 | 554 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 771 | 771 | 0 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 188 | 551 | 363 |
| lVar4 | (register, 0x4098, 8) | ? | — | 59 | 872 | 813 |
| lVar4 | (register, 0x4098, 8) | ? | — | 47 | 551 | 504 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 205 | 556 | 351 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 205 | 939 | 734 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 48 | 556 | 508 |
| lVar2 | (unique, 0x1000003f, 8) | ? | — | 41 | 303 | 262 |
| bVar3 | (register, 0x4000, 1) | ? | — | 133 | 138 | 5 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x43d120 | INDIRECT@0x43d15c, MULTIEQUAL@0x43d1cc, MULTIEQUAL@0x43d1cc |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x43d1cc | MULTIEQUAL@0x43d120 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x43d120 | INDIRECT@0x43d15c, MULTIEQUAL@0x43d1cc, MULTIEQUAL@0x43d1cc |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x43d1cc | MULTIEQUAL@0x43d120, INT_EQUAL@0x43d1e4, INDIRECT@0x43d208 |
| lVar4 | (register, 0x4098, 8) | 0x43d120 | PTRADD@0x43d128, SUBPIECE@0x43d160, INT_ADD@0x43d1cc |
| lVar5 | (register, 0x40b0, 8) | 0x43d120 | INT_ADD@0x43d13c, INT_ADD@0x43d140, INT_ADD@0x43d14c, INT_ADD@0x43d150, PTRADD@0x43d174... |

### SSA Def-Use Graph

Nodes: 30 | Edges: 90

## Decompiler AST

Nodes: 412 | Edges: 411

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43d0dc | — |
| block_1 | BlockNode | B1 | 0x43d120 | — |
| block_2 | BlockNode | B2 | 0x43d130 | — |
| block_3 | BlockNode | B3 | 0x43d14c | — |
| block_4 | BlockNode | B4 | 0x43d15c | — |
| block_5 | BlockNode | B5 | 0x43d1ac | — |
| block_6 | BlockNode | B6 | 0x43d164 | — |
| block_7 | BlockNode | B7 | 0x43d1cc | — |
| block_8 | BlockNode | B8 | 0x43d1dc | — |
| block_9 | BlockNode | B9 | 0x43d208 | — |
| block_10 | BlockNode | B10 | 0x43d1ec | — |
| stmt_0 | StmtNode | assignment | 0x43d0dc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | call | 0x43d0f8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003f, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x43d104 | 2 |
| expr_5 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x43d104 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43d104 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019e, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x43d110 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x43d114 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (const, 0x61, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x43d120 | 7 |
| expr_15 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x43d120 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x43d120 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x43d120 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x43d120 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x43d120 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x43d120 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x43d120 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x43d120 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffa0, 2) (stack, 0xffffffffffffffa0, 2), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x43d120 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x43d120 | 17 |
| expr_35 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x43d120 | 18 |
| expr_37 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | — | — |
| stmt_38 | StmtNode | load | 0x43d124 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x43d124 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (ram, 0x9be3a8, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x43d128 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1... | — | — |
| stmt_44 | StmtNode | load | 0x43d128 | 22 |
| expr_45 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x43d12c | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100001a6, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x43d12c | 24 |
| expr_49 | ExprNode | None (ram, 0x43d1cc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x43d12c | 25 |
| expr_51 | ExprNode | (unique, 0x100001a6, 1) (unique, 0x4b700, 1) | — | — |
| stmt_52 | StmtNode | load | 0x43d130 | 26 |
| expr_53 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0x100000c9, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x43d130 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c9, 8) (ram, 0x9be3a8, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x43d13c | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000d1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x43d13c | 29 |
| expr_59 | ExprNode | (unique, 0x100000d1, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x43d13c | 30 |
| expr_61 | ExprNode | (unique, 0x100000fa, 8) (register, 0x40b0, 8), (const, 0x7, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x43d13c | 31 |
| expr_63 | ExprNode | (unique, 0x10000102, 8) (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_64 | StmtNode | assignment | 0x43d13c | 32 |
| expr_65 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x43d13c | 33 |
| expr_67 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x1000010a, 8), (unique, 0x100000fa, 8), (co... | — | — |
| stmt_68 | StmtNode | assignment | 0x43d13c | 34 |
| expr_69 | ExprNode | (register, 0x40a0, 8) (unique, 0x100001a7, 8) | — | — |
| stmt_70 | StmtNode | load | 0x43d140 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001af, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x43d140 | 36 |
| expr_73 | ExprNode | (unique, 0x1000011a, 8) (register, 0x40b0, 8), (const, 0xf, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x43d140 | 37 |
| expr_75 | ExprNode | (unique, 0x10000122, 8) (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_76 | StmtNode | assignment | 0x43d140 | 38 |
| expr_77 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x43d140 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012a, 8), (unique, 0x1000011a, 8), (const,... | — | — |
| stmt_80 | StmtNode | assignment | 0x43d140 | 40 |
| expr_81 | ExprNode | (unique, 0x100001af, 8) (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x43d148 | 41 |
| expr_83 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x43d148 | 42 |
| expr_85 | ExprNode | None (ram, 0x43d15c, 1), (unique, 0x2800, 1) | — | — |
| stmt_86 | StmtNode | load | 0x43d14c | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001b7, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x43d14c | 44 |
| expr_89 | ExprNode | (unique, 0x1000013a, 8) (register, 0x40b0, 8), (const, 0x13, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x43d14c | 45 |
| expr_91 | ExprNode | (unique, 0x10000142, 8) (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_92 | StmtNode | assignment | 0x43d14c | 46 |
| expr_93 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x43d14c | 47 |
| expr_95 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000014a, 8), (unique, 0x1000013a, 8), (const,... | — | — |
| stmt_96 | StmtNode | assignment | 0x43d14c | 48 |
| expr_97 | ExprNode | (unique, 0x100001b7, 8) (unique, 0xcb00, 8) | — | — |
| stmt_98 | StmtNode | load | 0x43d150 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001bf, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x43d150 | 50 |
| expr_101 | ExprNode | (unique, 0x1000015a, 8) (register, 0x40b0, 8), (const, 0xb, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x43d150 | 51 |
| expr_103 | ExprNode | (unique, 0x10000162, 8) (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_104 | StmtNode | assignment | 0x43d150 | 52 |
| expr_105 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x43d150 | 53 |
| expr_107 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000016a, 8), (unique, 0x1000015a, 8), (const,... | — | — |
| stmt_108 | StmtNode | assignment | 0x43d150 | 54 |
| expr_109 | ExprNode | (unique, 0x100001bf, 8) (unique, 0xcb00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x43d158 | 55 |
| expr_111 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x43d158 | 56 |
| expr_113 | ExprNode | None (ram, 0x43d1cc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_114 | StmtNode | call | 0x43d15c | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (ram, 0x31ed00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x43d15c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x85, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x43d15c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x85, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x43d15c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x85, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x43d15c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x85, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x43d15c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x85, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x43d15c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x85, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x43d15c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffa0, 2) (stack, 0xffffffffffffffa0, 2), (const, 0x85, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x43d15c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x85, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x43d15c | 66 |
| expr_133 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x85, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x43d15c | 67 |
| expr_135 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x85, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x43d160 | 68 |
| expr_137 | ExprNode | None (ram, 0x43d1ac, 1), (register, 0x4000, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x43d160 | 69 |
| expr_139 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | call | 0x43d16c | 70 |
| expr_141 | ExprNode | None (ram, 0x329190, 8), (register, 0x8, 8), (register, 0x4098, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x43d16c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x8e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x43d16c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x8e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x43d16c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x8e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x43d16c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x8e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x43d16c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x8e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x43d16c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x8e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x43d16c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffa0, 2) (stack, 0xffffffffffffffa0, 2), (const, 0x8e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x43d16c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x8e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x43d16c | 79 |
| expr_159 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x8e, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x43d16c | 80 |
| expr_161 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x8e, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x43d174 | 81 |
| expr_163 | ExprNode | (unique, 0x1000017a, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x43d174 | 82 |
| expr_165 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000017a, 8), (register, 0x40b0, 8), (const, ... | — | — |
| stmt_166 | StmtNode | assignment | 0x43d178 | 83 |
| expr_167 | ExprNode | (register, 0x4008, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffd3, 8), (... | — | — |
| stmt_168 | StmtNode | store | 0x43d180 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018e, 8), (stack, 0xffffffffffffffa0, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x43d180 | 85 |
| expr_171 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x9d, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x43d180 | 86 |
| expr_173 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x9d, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x43d180 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 2), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x43d180 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa0, 2), (const, 0x1, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x43d180 | 89 |
| expr_179 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x43d180 | 90 |
| expr_181 | ExprNode | (unique, 0x10000196, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | store | 0x43d180 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000196, 8), (stack, 0xffffffffffffffa1, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x43d188 | 92 |
| expr_185 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xfffffffffffffff3, 8), (co... | — | — |
| stmt_186 | StmtNode | store | 0x43d188 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c7, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_188 | StmtNode | store | 0x43d188 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cf, 8), (stack, 0xffffffffffffff90, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x43d188 | 95 |
| expr_191 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x24100, 8), (const, 0xfffffffffffffffb, 8),... | — | — |
| stmt_192 | StmtNode | assignment | 0x43d188 | 96 |
| expr_193 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x139, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x43d188 | 97 |
| expr_195 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x13a, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x43d188 | 98 |
| expr_197 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x139, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x43d188 | 99 |
| expr_199 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x13a, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x43d188 | 100 |
| expr_201 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x1000005f, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x43d188 | 101 |
| expr_203 | ExprNode | (unique, 0x100001cf, 8) (unique, 0xcb00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x43d190 | 102 |
| expr_205 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffe3, 8), (co... | — | — |
| stmt_206 | StmtNode | store | 0x43d190 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d7, 8), (stack, 0xffffffffffffff88, 8) | — | — |
| stmt_208 | StmtNode | store | 0x43d190 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001df, 8), (stack, 0xffffffffffffff80, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x43d190 | 105 |
| expr_211 | ExprNode | (unique, 0x10000067, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffeb, 8),... | — | — |
| stmt_212 | StmtNode | assignment | 0x43d190 | 106 |
| expr_213 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x13c, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x43d190 | 107 |
| expr_215 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x13d, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x43d190 | 108 |
| expr_217 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x13c, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x43d190 | 109 |
| expr_219 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x13d, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x43d190 | 110 |
| expr_221 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x10000067, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x43d190 | 111 |
| expr_223 | ExprNode | (unique, 0x100001df, 8) (unique, 0xcb00, 8) | — | — |
| stmt_224 | StmtNode | store | 0x43d198 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x43d198 | 113 |
| expr_227 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0xb1, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x43d198 | 114 |
| expr_229 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0xb1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x43d19c | 115 |
| expr_231 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffd3, 8), (co... | — | — |
| stmt_232 | StmtNode | store | 0x43d19c | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e7, 8), (stack, 0xffffffffffffff78, 8) | — | — |
| stmt_234 | StmtNode | store | 0x43d19c | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ef, 8), (stack, 0xffffffffffffff70, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x43d19c | 118 |
| expr_237 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffdb, 8),... | — | — |
| stmt_238 | StmtNode | assignment | 0x43d19c | 119 |
| expr_239 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x13f, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x43d19c | 120 |
| expr_241 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x140, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x43d19c | 121 |
| expr_243 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x13f, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x43d19c | 122 |
| expr_245 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x140, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x43d19c | 123 |
| expr_247 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x1000006f, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x43d19c | 124 |
| expr_249 | ExprNode | (unique, 0x100001ef, 8) (unique, 0xcb00, 8) | — | — |
| stmt_250 | StmtNode | call | 0x43d1a4 | 125 |
| expr_251 | ExprNode | None (ram, 0x321bd0, 8), (ram, 0x9be3b8, 8), (register, 0x4008, 8), (register... | — | — |
| stmt_252 | StmtNode | assignment | 0x43d1a4 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xb7, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x43d1a4 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xb7, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x43d1a4 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xb7, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x43d1a4 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xb7, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x43d1a4 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xb7, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x43d1a4 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xb7, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x43d1a4 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffa0, 2) (stack, 0xffffffffffffffa0, 2), (const, 0xb7, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x43d1a4 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xb7, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x43d1a4 | 134 |
| expr_269 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0xb7, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x43d1a4 | 135 |
| expr_271 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0xb7, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x43d1a8 | 136 |
| expr_273 | ExprNode | None (ram, 0x43d1cc, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x43d1ac | 137 |
| expr_275 | ExprNode | (unique, 0x23d00, 4) (register, 0x4098, 4), (const, 0x62a7, 4) | — | — |
| stmt_276 | StmtNode | call | 0x43d1b8 | 138 |
| expr_277 | ExprNode | None (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x18, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x43d1b8 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x119, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x43d1b8 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x119, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x43d1b8 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x119, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x43d1b8 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x119, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x43d1b8 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x119, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x43d1b8 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x119, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x43d1b8 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffa0, 2) (stack, 0xffffffffffffffa0, 2), (const, 0x119, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x43d1b8 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x119, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x43d1b8 | 147 |
| expr_295 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x119, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x43d1b8 | 148 |
| expr_297 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x119, 4) | — | — |
| stmt_298 | StmtNode | call | 0x43d1c0 | 149 |
| expr_299 | ExprNode | None (ram, 0x32f810, 8), (const, 0x1, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x43d1c0 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x11c, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x43d1c0 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x11c, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x43d1c0 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x11c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x43d1c0 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x11c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x43d1c0 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x11c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x43d1c0 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x11c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x43d1c0 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffa0, 2) (stack, 0xffffffffffffffa0, 2), (const, 0x11c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x43d1c0 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x11c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x43d1c0 | 158 |
| expr_317 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x11c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x43d1c0 | 159 |
| expr_319 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x11c, 4) | — | — |
| stmt_320 | StmtNode | call | 0x43d1c8 | 160 |
| expr_321 | ExprNode | None (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x43d1c8 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x11f, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x43d1c8 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x11f, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x43d1c8 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x11f, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x43d1c8 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x11f, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x43d1c8 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x11f, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x43d1c8 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x11f, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x43d1c8 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffa0, 2) (stack, 0xffffffffffffffa0, 2), (const, 0x11f, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x43d1c8 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x11f, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x43d1c8 | 169 |
| expr_339 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x11f, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x43d1c8 | 170 |
| expr_341 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x11f, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x43d1cc | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x43d1cc | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x43d1cc | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x43d1cc | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x43d1cc | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x43d1cc | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x43d1cc | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x43d1cc | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffa0, 2) (stack, 0xffffffffffffffa0, 2), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x43d1cc | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x43d1cc | 180 |
| expr_361 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)... | — | — |
| stmt_362 | StmtNode | assignment | 0x43d1cc | 181 |
| expr_363 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)... | — | — |
| stmt_364 | StmtNode | assignment | 0x43d1d0 | 182 |
| expr_365 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x43d1d4 | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x34, 8) | — | — |
| stmt_368 | StmtNode | branch | 0x43d1d8 | 184 |
| expr_369 | ExprNode | None (ram, 0x43d120, 1), (register, 0x108, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x43d1dc | 185 |
| expr_371 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_372 | StmtNode | load | 0x43d1dc | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x43d1dc | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f7, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x43d1e4 | 188 |
| expr_377 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_378 | StmtNode | branch | 0x43d1e8 | 189 |
| expr_379 | ExprNode | None (ram, 0x43d208, 1), (register, 0x108, 1) | — | — |
| stmt_380 | StmtNode | return | 0x43d204 | 190 |
| expr_381 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x43d204 | 191 |
| expr_383 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x43d204 | 192 |
| expr_385 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8) | — | — |
| stmt_386 | StmtNode | call | 0x43d208 | 193 |
| expr_387 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_388 | StmtNode | return | 0x43d208 | 194 |
| expr_389 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x43d208 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x10a, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x43d208 | 196 |
| expr_393 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x10a, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x43d208 | 197 |
| expr_395 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x43d208 | 198 |
| expr_397 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x10a, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x43d208 | 199 |
| expr_399 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43d0dc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x43d0f8 | (unique, 0x1000003f, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000003f, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 2 | 0x43d104 | (unique, 0x1000019e, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x1000019e, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 3 | 0x43d104 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x43d104 | (unique, 0xc200, 8) = cast((unique, 0x1000019e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019e, 8) | inferred |
| 5 | 0x43d110 | (register, 0x4098, 8) = copy((const, 0x1, 8)) | (register, 0x4098, 8) | (const, 0x1, 8) | inferred |
| 6 | 0x43d114 | (register, 0x40b0, 8) = copy((const, 0x61, 8)) | (register, 0x40b0, 8) | (const, 0x61, 8) | inferred |
| 7 | 0x43d120 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x43d120 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x43d120 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 10 | 0x43d120 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 11 | 0x43d120 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 12 | 0x43d120 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 13 | 0x43d120 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 14 | 0x43d120 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 15 | 0x43d120 | (stack, 0xffffffffffffffa0, 2) = phi((stack, 0xffffffffffffffa0, 2), (stack, 0xffffffffffffffa0, 2)) | (stack, 0xffffffffffffffa0, 2) | (stack, 0xffffffffffffffa0, 2), (stack, 0xffffffffffffffa0, 2) | inferred |
| 16 | 0x43d120 | (stack, 0xffffffffffffffa8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 17 | 0x43d120 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 18 | 0x43d120 | (ram, 0x9be3b8, 8) = phi((ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | inferred |
| 19 | 0x43d124 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x43d124 | (unique, 0xc200, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x9be3a8, 8), (const, 0x8, 8) | inferred |
| 21 | 0x43d128 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 22 | 0x43d128 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 23 | 0x43d12c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100001a6, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100001a6, 1) | inferred |
| 24 | 0x43d12c | if ((unique, 0x30c00, 1)) goto (ram, 0x43d1cc, 1) |  | (ram, 0x43d1cc, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x43d12c | (unique, 0x100001a6, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100001a6, 1) | (unique, 0x4b700, 1) | inferred |
| 26 | 0x43d130 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0x100000c9, 8) | exact |
| 27 | 0x43d130 | (unique, 0x100000c9, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (ram, 0x9be3a8, 8), (const, 0x0, 8) | inferred |
| 28 | 0x43d13c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000d1, 8) | exact |
| 29 | 0x43d13c | (unique, 0x100000d1, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 30 | 0x43d13c | (unique, 0x100000fa, 8) = (register, 0x40b0, 8) + (const, 0x7, 8) | (unique, 0x100000fa, 8) | (register, 0x40b0, 8), (const, 0x7, 8) | exact |
| 31 | 0x43d13c | (unique, 0x10000102, 8) = ptradd((register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x34, 8)) | (unique, 0x10000102, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x34... | inferred |
| 32 | 0x43d13c | (unique, 0x1000010a, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 33 | 0x43d13c | (unique, 0x100001a7, 8) = ptradd((unique, 0x1000010a, 8), (unique, 0x100000fa, 8), (const, 0x1, 8)) | (unique, 0x100001a7, 8) | (unique, 0x1000010a, 8), (unique, 0x100000fa, 8), (const, 0x1, 8) | inferred |
| 34 | 0x43d13c | (register, 0x40a0, 8) = cast((unique, 0x100001a7, 8)) | (register, 0x40a0, 8) | (unique, 0x100001a7, 8) | inferred |
| 35 | 0x43d140 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001af, 8) | exact |
| 36 | 0x43d140 | (unique, 0x1000011a, 8) = (register, 0x40b0, 8) + (const, 0xf, 8) | (unique, 0x1000011a, 8) | (register, 0x40b0, 8), (const, 0xf, 8) | exact |
| 37 | 0x43d140 | (unique, 0x10000122, 8) = ptradd((register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x34, 8)) | (unique, 0x10000122, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x34... | inferred |
| 38 | 0x43d140 | (unique, 0x1000012a, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 39 | 0x43d140 | (unique, 0xc000, 8) = ptradd((unique, 0x1000012a, 8), (unique, 0x1000011a, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012a, 8), (unique, 0x1000011a, 8), (const, 0x1, 8) | inferred |
| 40 | 0x43d140 | (unique, 0x100001af, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001af, 8) | (unique, 0xc000, 8) | inferred |
| 41 | 0x43d148 | (unique, 0x2800, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x43d148 | if ((unique, 0x2800, 1)) goto (ram, 0x43d15c, 1) |  | (ram, 0x43d15c, 1), (unique, 0x2800, 1) | inferred |
| 43 | 0x43d14c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001b7, 8) | exact |
| 44 | 0x43d14c | (unique, 0x1000013a, 8) = (register, 0x40b0, 8) + (const, 0x13, 8) | (unique, 0x1000013a, 8) | (register, 0x40b0, 8), (const, 0x13, 8) | exact |
| 45 | 0x43d14c | (unique, 0x10000142, 8) = ptradd((register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x34, 8)) | (unique, 0x10000142, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x34... | inferred |
| 46 | 0x43d14c | (unique, 0x1000014a, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 47 | 0x43d14c | (unique, 0xcb00, 8) = ptradd((unique, 0x1000014a, 8), (unique, 0x1000013a, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000014a, 8), (unique, 0x1000013a, 8), (const, 0x1, 8) | inferred |
| 48 | 0x43d14c | (unique, 0x100001b7, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001b7, 8) | (unique, 0xcb00, 8) | inferred |
| 49 | 0x43d150 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001bf, 8) | exact |
| 50 | 0x43d150 | (unique, 0x1000015a, 8) = (register, 0x40b0, 8) + (const, 0xb, 8) | (unique, 0x1000015a, 8) | (register, 0x40b0, 8), (const, 0xb, 8) | exact |
| 51 | 0x43d150 | (unique, 0x10000162, 8) = ptradd((register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x34, 8)) | (unique, 0x10000162, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x34... | inferred |
| 52 | 0x43d150 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 53 | 0x43d150 | (unique, 0xcb00, 8) = ptradd((unique, 0x1000016a, 8), (unique, 0x1000015a, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000016a, 8), (unique, 0x1000015a, 8), (const, 0x1, 8) | inferred |
| 54 | 0x43d150 | (unique, 0x100001bf, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001bf, 8) | (unique, 0xcb00, 8) | inferred |
| 55 | 0x43d158 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x43d158 | if ((unique, 0x2b00, 1)) goto (ram, 0x43d1cc, 1) |  | (ram, 0x43d1cc, 1), (unique, 0x2b00, 1) | inferred |
| 57 | 0x43d15c | (register, 0x4000, 1) = (ram, 0x31ed00, 8)() | (register, 0x4000, 1) | (ram, 0x31ed00, 8) | inferred |
| 58 | 0x43d15c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x85, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x85, 4) | inferred |
| 59 | 0x43d15c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x85, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x85, 4) | inferred |
| 60 | 0x43d15c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x85, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x85, 4) | inferred |
| 61 | 0x43d15c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x85, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x85, 4) | inferred |
| 62 | 0x43d15c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x85, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x85, 4) | inferred |
| 63 | 0x43d15c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x85, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x85, 4) | inferred |
| 64 | 0x43d15c | (stack, 0xffffffffffffffa0, 2) = indirect((stack, 0xffffffffffffffa0, 2), (const, 0x85, 4)) | (stack, 0xffffffffffffffa0, 2) | (stack, 0xffffffffffffffa0, 2), (const, 0x85, 4) | inferred |
| 65 | 0x43d15c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x85, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x85, 4) | inferred |
| 66 | 0x43d15c | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x85, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x85, 4) | inferred |
| 67 | 0x43d15c | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x85, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x85, 4) | inferred |
| 68 | 0x43d160 | if ((register, 0x4000, 1)) goto (ram, 0x43d1ac, 1) |  | (ram, 0x43d1ac, 1), (register, 0x4000, 1) | inferred |
| 69 | 0x43d160 | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 70 | 0x43d16c | (ram, 0x329190, 8)((register, 0x8, 8), (register, 0x4098, 4)) |  | (ram, 0x329190, 8), (register, 0x8, 8), (register, 0x4098, 4) | inferred |
| 71 | 0x43d16c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x8e, 4) | inferred |
| 72 | 0x43d16c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x8e, 4) | inferred |
| 73 | 0x43d16c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x8e, 4) | inferred |
| 74 | 0x43d16c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x8e, 4) | inferred |
| 75 | 0x43d16c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x8e, 4) | inferred |
| 76 | 0x43d16c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x8e, 4) | inferred |
| 77 | 0x43d16c | (stack, 0xffffffffffffffa0, 2) = indirect((stack, 0xffffffffffffffa0, 2), (const, 0x8e, 4)) | (stack, 0xffffffffffffffa0, 2) | (stack, 0xffffffffffffffa0, 2), (const, 0x8e, 4) | inferred |
| 78 | 0x43d16c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x8e, 4) | inferred |
| 79 | 0x43d16c | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x8e, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x8e, 4) | inferred |
| 80 | 0x43d16c | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x8e, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x8e, 4) | inferred |
| 81 | 0x43d174 | (unique, 0x1000017a, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 82 | 0x43d174 | (unique, 0x24100, 8) = ptradd((unique, 0x1000017a, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000017a, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 83 | 0x43d178 | (register, 0x4008, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffd3, 8), (const, 0x1, 8)) | (register, 0x4008, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffd3, 8), (const, 0x1, 8) | inferred |
| 84 | 0x43d180 | *((unique, 0x1000018e, 8)) = (stack, 0xffffffffffffffa0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000018e, 8), (stack, 0xfffffffffffff... | exact |
| 85 | 0x43d180 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x9d, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x9d, 4) | inferred |
| 86 | 0x43d180 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x9d, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x9d, 4) | inferred |
| 87 | 0x43d180 | (stack, 0xffffffffffffffa0, 1) = subpiece((stack, 0xffffffffffffffa0, 2), (const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 2), (const, 0x0, 4) | inferred |
| 88 | 0x43d180 | (stack, 0xffffffffffffffa1, 1) = subpiece((stack, 0xffffffffffffffa0, 2), (const, 0x1, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa0, 2), (const, 0x1, 4) | inferred |
| 89 | 0x43d180 | (unique, 0x1000018e, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x1000018e, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 90 | 0x43d180 | (unique, 0x10000196, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10000196, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 91 | 0x43d180 | *((unique, 0x10000196, 8)) = (stack, 0xffffffffffffffa1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000196, 8), (stack, 0xfffffffffffff... | exact |
| 92 | 0x43d188 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8) | inferred |
| 93 | 0x43d188 | *((unique, 0x100001c7, 8)) = (stack, 0xffffffffffffff98, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c7, 8), (stack, 0xfffffffffffff... | exact |
| 94 | 0x43d188 | *((unique, 0x100001cf, 8)) = (stack, 0xffffffffffffff90, 8) |  | (const, 0x1b1, 4), (unique, 0x100001cf, 8), (stack, 0xfffffffffffff... | exact |
| 95 | 0x43d188 | (unique, 0x1000005f, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)) | (unique, 0x1000005f, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8) | inferred |
| 96 | 0x43d188 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x139, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x139, 4) | inferred |
| 97 | 0x43d188 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x13a, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x13a, 4) | inferred |
| 98 | 0x43d188 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x139, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x139, 4) | inferred |
| 99 | 0x43d188 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x13a, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x13a, 4) | inferred |
| 100 | 0x43d188 | (unique, 0x100001c7, 8) = cast((unique, 0x1000005f, 8)) | (unique, 0x100001c7, 8) | (unique, 0x1000005f, 8) | inferred |
| 101 | 0x43d188 | (unique, 0x100001cf, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001cf, 8) | (unique, 0xcb00, 8) | inferred |
| 102 | 0x43d190 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8) | inferred |
| 103 | 0x43d190 | *((unique, 0x100001d7, 8)) = (stack, 0xffffffffffffff88, 8) |  | (const, 0x1b1, 4), (unique, 0x100001d7, 8), (stack, 0xfffffffffffff... | exact |
| 104 | 0x43d190 | *((unique, 0x100001df, 8)) = (stack, 0xffffffffffffff80, 8) |  | (const, 0x1b1, 4), (unique, 0x100001df, 8), (stack, 0xfffffffffffff... | exact |
| 105 | 0x43d190 | (unique, 0x10000067, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffeb, 8), (const, 0x1, 8)) | (unique, 0x10000067, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffeb, 8), (const, 0x1, 8) | inferred |
| 106 | 0x43d190 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x13c, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x13c, 4) | inferred |
| 107 | 0x43d190 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x13d, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x13d, 4) | inferred |
| 108 | 0x43d190 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x13c, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x13c, 4) | inferred |
| 109 | 0x43d190 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x13d, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x13d, 4) | inferred |
| 110 | 0x43d190 | (unique, 0x100001d7, 8) = cast((unique, 0x10000067, 8)) | (unique, 0x100001d7, 8) | (unique, 0x10000067, 8) | inferred |
| 111 | 0x43d190 | (unique, 0x100001df, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001df, 8) | (unique, 0xcb00, 8) | inferred |
| 112 | 0x43d198 | *((unique, 0x24100, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1) | exact |
| 113 | 0x43d198 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0xb1, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0xb1, 4) | inferred |
| 114 | 0x43d198 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0xb1, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0xb1, 4) | inferred |
| 115 | 0x43d19c | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffd3, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffd3, 8), (const, 0x1, 8) | inferred |
| 116 | 0x43d19c | *((unique, 0x100001e7, 8)) = (stack, 0xffffffffffffff78, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e7, 8), (stack, 0xfffffffffffff... | exact |
| 117 | 0x43d19c | *((unique, 0x100001ef, 8)) = (stack, 0xffffffffffffff70, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ef, 8), (stack, 0xfffffffffffff... | exact |
| 118 | 0x43d19c | (unique, 0x1000006f, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffdb, 8), (const, 0x1, 8)) | (unique, 0x1000006f, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffdb, 8), (const, 0x1, 8) | inferred |
| 119 | 0x43d19c | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x13f, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x13f, 4) | inferred |
| 120 | 0x43d19c | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x140, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x140, 4) | inferred |
| 121 | 0x43d19c | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x13f, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x13f, 4) | inferred |
| 122 | 0x43d19c | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x140, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x140, 4) | inferred |
| 123 | 0x43d19c | (unique, 0x100001e7, 8) = cast((unique, 0x1000006f, 8)) | (unique, 0x100001e7, 8) | (unique, 0x1000006f, 8) | inferred |
| 124 | 0x43d19c | (unique, 0x100001ef, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001ef, 8) | (unique, 0xcb00, 8) | inferred |
| 125 | 0x43d1a4 | (ram, 0x321bd0, 8)((ram, 0x9be3b8, 8), (register, 0x4008, 8), (register, 0x40a0, 8)) |  | (ram, 0x321bd0, 8), (ram, 0x9be3b8, 8), (register, 0x4008, 8), (reg... | inferred |
| 126 | 0x43d1a4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xb7, 4) | inferred |
| 127 | 0x43d1a4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xb7, 4) | inferred |
| 128 | 0x43d1a4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xb7, 4) | inferred |
| 129 | 0x43d1a4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xb7, 4) | inferred |
| 130 | 0x43d1a4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xb7, 4) | inferred |
| 131 | 0x43d1a4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb7, 4) | inferred |
| 132 | 0x43d1a4 | (stack, 0xffffffffffffffa0, 2) = indirect((stack, 0xffffffffffffffa0, 2), (const, 0xb7, 4)) | (stack, 0xffffffffffffffa0, 2) | (stack, 0xffffffffffffffa0, 2), (const, 0xb7, 4) | inferred |
| 133 | 0x43d1a4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xb7, 4) | inferred |
| 134 | 0x43d1a4 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0xb7, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0xb7, 4) | inferred |
| 135 | 0x43d1a4 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0xb7, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0xb7, 4) | inferred |
| 136 | 0x43d1a8 | branch((ram, 0x43d1cc, 1)) |  | (ram, 0x43d1cc, 1) | inferred |
| 137 | 0x43d1ac | (unique, 0x23d00, 4) = (register, 0x4098, 4) + (const, 0x62a7, 4) | (unique, 0x23d00, 4) | (register, 0x4098, 4), (const, 0x62a7, 4) | exact |
| 138 | 0x43d1b8 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x18, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x18, 4) | inferred |
| 139 | 0x43d1b8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x119, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x119, 4) | inferred |
| 140 | 0x43d1b8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x119, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x119, 4) | inferred |
| 141 | 0x43d1b8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x119, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x119, 4) | inferred |
| 142 | 0x43d1b8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x119, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x119, 4) | inferred |
| 143 | 0x43d1b8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x119, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x119, 4) | inferred |
| 144 | 0x43d1b8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x119, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x119, 4) | inferred |
| 145 | 0x43d1b8 | (stack, 0xffffffffffffffa0, 2) = indirect((stack, 0xffffffffffffffa0, 2), (const, 0x119, 4)) | (stack, 0xffffffffffffffa0, 2) | (stack, 0xffffffffffffffa0, 2), (const, 0x119, 4) | inferred |
| 146 | 0x43d1b8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x119, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x119, 4) | inferred |
| 147 | 0x43d1b8 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x119, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x119, 4) | inferred |
| 148 | 0x43d1b8 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x119, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x119, 4) | inferred |
| 149 | 0x43d1c0 | (ram, 0x32f810, 8)((const, 0x1, 1)) |  | (ram, 0x32f810, 8), (const, 0x1, 1) | inferred |
| 150 | 0x43d1c0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x11c, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x11c, 4) | inferred |
| 151 | 0x43d1c0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x11c, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x11c, 4) | inferred |
| 152 | 0x43d1c0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x11c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x11c, 4) | inferred |
| 153 | 0x43d1c0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x11c, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x11c, 4) | inferred |
| 154 | 0x43d1c0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x11c, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x11c, 4) | inferred |
| 155 | 0x43d1c0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x11c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x11c, 4) | inferred |
| 156 | 0x43d1c0 | (stack, 0xffffffffffffffa0, 2) = indirect((stack, 0xffffffffffffffa0, 2), (const, 0x11c, 4)) | (stack, 0xffffffffffffffa0, 2) | (stack, 0xffffffffffffffa0, 2), (const, 0x11c, 4) | inferred |
| 157 | 0x43d1c0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x11c, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x11c, 4) | inferred |
| 158 | 0x43d1c0 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x11c, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x11c, 4) | inferred |
| 159 | 0x43d1c0 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x11c, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x11c, 4) | inferred |
| 160 | 0x43d1c8 | (ram, 0x31c0b0, 8)((unique, 0x23d00, 4)) |  | (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | inferred |
| 161 | 0x43d1c8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x11f, 4) | inferred |
| 162 | 0x43d1c8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x11f, 4) | inferred |
| 163 | 0x43d1c8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x11f, 4) | inferred |
| 164 | 0x43d1c8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x11f, 4) | inferred |
| 165 | 0x43d1c8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x11f, 4) | inferred |
| 166 | 0x43d1c8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x11f, 4) | inferred |
| 167 | 0x43d1c8 | (stack, 0xffffffffffffffa0, 2) = indirect((stack, 0xffffffffffffffa0, 2), (const, 0x11f, 4)) | (stack, 0xffffffffffffffa0, 2) | (stack, 0xffffffffffffffa0, 2), (const, 0x11f, 4) | inferred |
| 168 | 0x43d1c8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x11f, 4) | inferred |
| 169 | 0x43d1c8 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x11f, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x11f, 4) | inferred |
| 170 | 0x43d1c8 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x11f, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x11f, 4) | inferred |
| 171 | 0x43d1cc | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 172 | 0x43d1cc | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 173 | 0x43d1cc | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 174 | 0x43d1cc | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 175 | 0x43d1cc | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 176 | 0x43d1cc | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 177 | 0x43d1cc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 178 | 0x43d1cc | (stack, 0xffffffffffffffa0, 2) = phi((stack, 0xffffffffffffffa0, 2), (stack, 0xffffffffffffffa0, 2), (stack, 0xffffffffffffffa0, 2), (stack, 0xffffffffffffffa0, 2)) | (stack, 0xffffffffffffffa0, 2) | (stack, 0xffffffffffffffa0, 2), (stack, 0xffffffffffffffa0, 2), (st... | inferred |
| 179 | 0x43d1cc | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 180 | 0x43d1cc | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0... | inferred |
| 181 | 0x43d1cc | (ram, 0x9be3b8, 8) = phi((ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0... | inferred |
| 182 | 0x43d1d0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 183 | 0x43d1d4 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x34, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x34, 8) | exact |
| 184 | 0x43d1d8 | if ((register, 0x108, 1)) goto (ram, 0x43d120, 1) |  | (ram, 0x43d120, 1), (register, 0x108, 1) | inferred |
| 185 | 0x43d1dc | (unique, 0x100001f7, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x100001f7, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 186 | 0x43d1dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 187 | 0x43d1dc | (unique, 0xc200, 8) = cast((unique, 0x100001f7, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f7, 8) | inferred |
| 188 | 0x43d1e4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 189 | 0x43d1e8 | if ((register, 0x108, 1)) goto (ram, 0x43d208, 1) |  | (ram, 0x43d208, 1), (register, 0x108, 1) | inferred |
| 190 | 0x43d204 | return  |  | (const, 0x0, 8) | inferred |
| 191 | 0x43d204 | (ram, 0x9be3a8, 8) = copy((ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8) | inferred |
| 192 | 0x43d204 | (ram, 0x9be3b8, 8) = copy((ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8) | inferred |
| 193 | 0x43d208 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 194 | 0x43d208 | return  |  | (const, 0x1, 4) | inferred |
| 195 | 0x43d208 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x10a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x10a, 4) | inferred |
| 196 | 0x43d208 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x10a, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x10a, 4) | inferred |
| 197 | 0x43d208 | (ram, 0x9be3a8, 8) = copy((ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8) | inferred |
| 198 | 0x43d208 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x10a, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x10a, 4) | inferred |
| 199 | 0x43d208 | (ram, 0x9be3b8, 8) = copy((ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined1[16] | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1[16] | local | 0 | 0 | 0 |
| -112 | local_70 | undefined1[16] | local | 0 | 0 | 0 |
| -96 | local_60 | undefined2 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x43d0dc\n0x43d11c"]
    BB1["Block 1\n0x43d120\n0x43d12c"]
    BB2["Block 2\n0x43d130\n0x43d148"]
    BB3["Block 3\n0x43d14c\n0x43d158"]
    BB4["Block 4\n0x43d15c\n0x43d160"]
    BB5["Block 5\n0x43d1ac\n0x43d1c8"]
    BB6["Block 6\n0x43d164\n0x43d1a8"]
    BB7["Block 7\n0x43d1cc\n0x43d1d8"]
    BB8["Block 8\n0x43d1dc\n0x43d1e8"]
    BB9["Block 9\n0x43d208\n0x43d208"]
    BB10["Block 10\n0x43d1ec\n0x43d204"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43d0dc | 0x43d11c | 0 | 1 |
| 1 | 0x43d120 | 0x43d12c | 2 | 2 |
| 2 | 0x43d130 | 0x43d148 | 1 | 2 |
| 3 | 0x43d14c | 0x43d158 | 1 | 2 |
| 4 | 0x43d15c | 0x43d160 | 2 | 2 |
| 5 | 0x43d1ac | 0x43d1c8 | 1 | 1 |
| 6 | 0x43d164 | 0x43d1a8 | 1 | 1 |
| 7 | 0x43d1cc | 0x43d1d8 | 4 | 2 |
| 8 | 0x43d1dc | 0x43d1e8 | 1 | 2 |
| 9 | 0x43d208 | 0x43d208 | 1 | 0 |
| 10 | 0x43d1ec | 0x43d204 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x43d0dc\n0x43d11f"]
    BB1["Block 1\n0x43d120\n0x43d12f"]
    BB2["Block 2\n0x43d130\n0x43d14b"]
    BB3["Block 3\n0x43d14c\n0x43d15b"]
    BB4["Block 4\n0x43d15c\n0x43d163"]
    BB5["Block 5\n0x43d164\n0x43d1ab"]
    BB6["Block 6\n0x43d1ac\n0x43d1cb"]
    BB7["Block 7\n0x43d1cc\n0x43d1db"]
    BB8["Block 8\n0x43d1dc\n0x43d1eb"]
    BB9["Block 9\n0x43d1ec\n0x43d207"]
    BB10["Block 10\n0x43d208\n0x43d20b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43d0dc | 0x43d11f | 17 |
| 1 | 0x43d120 | 0x43d12f | 4 |
| 2 | 0x43d130 | 0x43d14b | 7 |
| 3 | 0x43d14c | 0x43d15b | 4 |
| 4 | 0x43d15c | 0x43d163 | 2 |
| 5 | 0x43d164 | 0x43d1ab | 18 |
| 6 | 0x43d1ac | 0x43d1cb | 8 |
| 7 | 0x43d1cc | 0x43d1db | 4 |
| 8 | 0x43d1dc | 0x43d1eb | 4 |
| 9 | 0x43d1ec | 0x43d207 | 7 |
| 10 | 0x43d208 | 0x43d20b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 1 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31ed00, 8) |
| call_arg | callee: (ram, 0x329190, 8) |
| global_write | addr: (unique, 0x1000018e, 8) |
| global_write | addr: (unique, 0x10000196, 8) |
| global_write | addr: (unique, 0x100001c7, 8) |
| global_write | addr: (unique, 0x100001cf, 8) |
| global_write | addr: (unique, 0x100001d7, 8) |
| global_write | addr: (unique, 0x100001df, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x100001e7, 8) |
| global_write | addr: (unique, 0x100001ef, 8) |
| call_arg | callee: (ram, 0x321bd0, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x31c0b0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadAllRemainingIpls["LoadAllRemainingIpls"]
    LoadAllRemainingIpls_caller["LoadAllRemainingIpls"]
    LoadAllRemainingIpls_caller --> LoadAllRemainingIpls
    None_callee[""]
    LoadAllRemainingIpls -->|"call"| None_callee
    isCacheLoading_callee["isCacheLoading"]
    LoadAllRemainingIpls -->|"call"| isCacheLoading_callee
    getIplDef_callee["getIplDef"]
    LoadAllRemainingIpls -->|"call"| getIplDef_callee
    AddItem_callee["AddItem"]
    LoadAllRemainingIpls -->|"call"| AddItem_callee
    RequestModel_callee["RequestModel"]
    LoadAllRemainingIpls -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    LoadAllRemainingIpls -->|"call"| LoadAllRequestedModels_callee
    RemoveModel_callee["RemoveModel"]
    LoadAllRemainingIpls -->|"call"| RemoveModel_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadAllRemainingIpls -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadAllRemainingIpls` | `CIplStore` | `0x328700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x43d0f8` | No | No |  |
| `isCacheLoading` | `CColAccel` | `0x31ed00` | `0x43d15c` | No | Yes | isCacheLoading |
| `getIplDef` | `CColAccel` | `0x329190` | `0x43d16c` | No | Yes | getIplDef |
| `AddItem` | `CQuadTreeNode` | `0x321bd0` | `0x43d1a4` | No | Yes | AddItem |
| `RequestModel` | `CStreaming` | `0x322000` | `0x43d1b8` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x43d1c0` | No | Yes | LoadAllRequestedModels |
| `RemoveModel` | `CStreaming` | `0x31c0b0` | `0x43d1c8` | No | Yes | RemoveModel |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x43d208` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945430` | — | — | DATA | No | Yes |
| `0x32870c` | CIplStore::LoadAllRemainingIpls | CIplStore | COMPUTED_CALL | Yes | Yes |
| `0x86e1f8` | — | — | INDIRECTION | No | Yes |
| `0x8a59d0` | — | — | DATA | No | Yes |

## Class Context: `CIplStore`

```mermaid
classDiagram
    class CIplStore {
        undefined ?
        RemoveIplWhenFarAway()
        LoadIpl()
        Shutdown()
        IncludeEntity()
        ClearIplsNeededAtPosn()
    }
    note "No inheritance relations found"
```

