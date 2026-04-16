# Function: `LoadAnimFiles`

> **Qualified Name:** `CAnimManager::LoadAnimFiles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56719c` |
| **Signature** | `void LoadAnimFiles(void)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x56719c` .. `0x56729b` |

## Function Metadata

**Comment:**

AnimManager.cpp:619
DWARF DIE: 84624b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56719c
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: void LoadAnimFiles(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: RwStreamOpen @ 0x322ab0 | (global)
 * CALLEE: LoadAnimFile @ 0x56776c | CAnimManager
 * CALLEE: RwStreamClose @ 0x325d20 | (global)
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: CAnimBlendAssocGroup @ 0x31ca30 | CAnimBlendAssocGroup
 * CALLEE: CreateAnimAssocGroups @ 0x567328 | CAnimManager
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: undefined3 | undefined3
 * TYPE: undefined5 | undefined5
 * TYPE: ulong | ulong
 * TYPE: CAnimBlendAssocGroup * | CAnimBlendAssocGroup
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RwStream * | RwStream
 */

/* AnimManager.cpp:619
   DWARF DIE: 84624b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CAnimManager::LoadAnimFiles(void)

{
  ulong uVar1;
  undefined1[16] auVar2 [16];
  long lVar3;
  int32 iVar4;
  RwStream *pStream;
  ulong *puVar5;
  ulong uVar6;
  CAnimBlendAssocGroup *this;
  ulong uVar7;
  undefined5 uStack_148;
  uint local_143;
  undefined5 uStack_140;
  long local_48;
  
                    /* Begin: inline void LoadAnimFile(char * pShortName)
                       Unresolved local var: char[256] pFilename@[DW_OP_breg31(sp): +8]
                       Unresolved local var: RwStream * pStream@[???] */
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  uStack_140 = 0x5046492e;
  uStack_148 = 0x5c4d494e41;
  local_143 = 0x444550;
  pStream = RwStreamOpen(rwSTREAMFILENAME,rwSTREAMREAD,&uStack_148);
  LoadAnimFile(pStream,true,(char (*) [32])0x0);
  RwStreamClose(pStream,(void *)0x0);
  iVar4 = ms_numAnimAssocDefinitions;
  uVar6 = (ulong)ms_numAnimAssocDefinitions;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar6;
  uVar7 = uVar6 * 0x20;
  uVar1 = uVar7 + 8;
  if (SUB168(auVar2 * ZEXT816(0x20),8) != 0 || 0xfffffffffffffff7 < uVar7) {
    uVar1 = 0xffffffffffffffff;
  }
  puVar5 = operator_new__(uVar1);
  *puVar5 = uVar6;
  this = (CAnimBlendAssocGroup *)(puVar5 + 1);
  if (iVar4 != 0) {
    do {
      CAnimBlendAssocGroup::CAnimBlendAssocGroup(this);
      uVar7 = uVar7 - 0x20;
      this = this + 1;
    } while (uVar7 != 0);
  }
  ms_aAnimAssocGroups = (CAnimBlendAssocGroup *)(puVar5 + 1);
  CreateAnimAssocGroups();
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5671b8` | **CALLOTHER** | `(unique, 0x1000003f, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x5671c0` | **INT_ADD** | `(unique, 0x100000bb, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x5671c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x5671c0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000bb, 8)` | Type cast without changing bit representation |
| 4 | `0x5671d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5671dc` | **COPY** | `(stack, 0xfffffffffffffec0, 5)` | `(const, 0x5046492e, 5)` | Direct copy/assignment of a value |
| 6 | `0x5671e0` | **COPY** | `(stack, 0xfffffffffffffeb8, 5)` | `(const, 0x5c4d494e41, 5)` | Direct copy/assignment of a value |
| 7 | `0x5671e0` | **COPY** | `(stack, 0xfffffffffffffebd, 3)` | `(const, 0x444550, 3)` | Direct copy/assignment of a value |
| 8 | `0x5671e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x1, 4), (unique, 0x2370...` | Direct function call |
| 9 | `0x5671e4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 5)` | `(stack, 0xfffffffffffffeb8, 5), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5671e4` | **INDIRECT** | `(stack, 0xfffffffffffffebd, 3)` | `(stack, 0xfffffffffffffebd, 3), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5671e4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 5)` | `(stack, 0xfffffffffffffec0, 5), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5671e4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4048, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5671e4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5671e4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5671f4` | **CALL** | `` | `(ram, 0x56776c, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 16 | `0x5671f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 5)` | `(stack, 0xfffffffffffffeb8, 5), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5671f4` | **INDIRECT** | `(stack, 0xfffffffffffffebd, 3)` | `(stack, 0xfffffffffffffebd, 3), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5671f4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 5)` | `(stack, 0xfffffffffffffec0, 5), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5671f4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5671f4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5671f4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x567200` | **CALL** | `` | `(ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 23 | `0x567200` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 5)` | `(stack, 0xfffffffffffffeb8, 5), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x567200` | **INDIRECT** | `(stack, 0xfffffffffffffebd, 3)` | `(stack, 0xfffffffffffffebd, 3), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x567200` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 5)` | `(stack, 0xfffffffffffffec0, 5), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x567200` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x567200` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x567200` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x567200` | **COPY** | `(unique, 0x1000009f, 4)` | `(ram, 0xca8918, 4)` | Direct copy/assignment of a value |
| 30 | `0x56720c` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(ram, 0xca8918, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x567214` | **PIECE** | `(unique, 0x84a00, 16)` | `(unique, 0x84a08, 8), (unique, 0x84a00, 8)` | Concatenate two values into a larger one |
| 32 | `0x567214` | **INT_ZEXT** | `(unique, 0x84b00, 16)` | `(const, 0x20, 8)` | Zero-extend integer to a larger bit-width |
| 33 | `0x567214` | **INT_MULT** | `(unique, 0x84d00, 16)` | `(unique, 0x84a00, 16), (unique, 0x84b00, 16)` | Integer multiplication |
| 34 | `0x567214` | **SUBPIECE** | `(register, 0x4040, 8)` | `(unique, 0x84d00, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x567214` | **COPY** | `(unique, 0x84a08, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x567214` | **COPY** | `(unique, 0x84a00, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 37 | `0x567218` | **INT_MULT** | `(register, 0x40b0, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Integer multiplication |
| 38 | `0x56721c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x567224` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfffffffffffffff7, 8), (register, 0x40b0, 8)` | Unsigned integer less-than (<) |
| 40 | `0x567224` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Integer addition |
| 41 | `0x567234` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000081, 1)` | Conditional branch based on boolean condition |
| 42 | `0x567234` | **COPY** | `(unique, 0x3d000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 43 | `0x567234` | **MULTIEQUAL** | `(unique, 0x3d000, 8)` | `(unique, 0x23700, 8), (unique, 0x3d000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x567234` | **BOOL_OR** | `(unique, 0x10000081, 1)` | `(register, 0x108, 1), (register, 0x105, 1)` | Boolean OR |
| 45 | `0x567238` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x3d000, 8)` | Direct function call |
| 46 | `0x567238` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 5)` | `(stack, 0xfffffffffffffeb8, 5), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x567238` | **INDIRECT** | `(stack, 0xfffffffffffffebd, 3)` | `(stack, 0xfffffffffffffebd, 3), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x567238` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 5)` | `(stack, 0xfffffffffffffec0, 5), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x567238` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x567238` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x567238` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x567240` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 53 | `0x567240` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x567240` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x567240` | **PTRADD** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x567240` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100000c3, 8)` | Type cast without changing bit representation |
| 57 | `0x567244` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000009f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 58 | `0x567244` | **CBRANCH** | `` | `(ram, 0x567260, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 59 | `0x567244` | **COPY** | `(unique, 0x100000ab, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 60 | `0x56724c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100000a3, 8), (unique, 0x100000ab, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x56724c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x56724c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 5)` | `(stack, 0xfffffffffffffeb8, 5), (stack, 0xfffffffffffffeb8, 5)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x56724c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebd, 3)` | `(stack, 0xfffffffffffffebd, 3), (stack, 0xfffffffffffffebd, 3)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x56724c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 5)` | `(stack, 0xfffffffffffffec0, 5), (stack, 0xfffffffffffffec0, 5)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x56724c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x56724c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x56724c` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x567250` | **CALL** | `` | `(ram, 0x31ca30, 8), (register, 0x40a0, 8)` | Direct function call |
| 69 | `0x567250` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 5)` | `(stack, 0xfffffffffffffeb8, 5), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x567250` | **INDIRECT** | `(stack, 0xfffffffffffffebd, 3)` | `(stack, 0xfffffffffffffebd, 3), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x567250` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 5)` | `(stack, 0xfffffffffffffec0, 5), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x567250` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x567250` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x567250` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x567254` | **INT_SUB** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Integer subtraction |
| 76 | `0x567258` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x56725c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x56725c` | **CBRANCH** | `` | `(ram, 0x56724c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 79 | `0x56725c` | **COPY** | `(unique, 0x100000a3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 80 | `0x567260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 5)` | `(stack, 0xfffffffffffffeb8, 5), (stack, 0xfffffffffffffeb8, 5)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x567260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebd, 3)` | `(stack, 0xfffffffffffffebd, 3), (stack, 0xfffffffffffffebd, 3)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x567260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 5)` | `(stack, 0xfffffffffffffec0, 5), (stack, 0xfffffffffffffec0, 5)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x567260` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x567260` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x56726c` | **CALL** | `` | `(ram, 0x567328, 8)` | Direct function call |
| 86 | `0x56726c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 5)` | `(stack, 0xfffffffffffffeb8, 5), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x56726c` | **INDIRECT** | `(stack, 0xfffffffffffffebd, 3)` | `(stack, 0xfffffffffffffebd, 3), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x56726c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 5)` | `(stack, 0xfffffffffffffec0, 5), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x56726c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x56726c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(unique, 0x100000b3, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x56726c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x56726c` | **COPY** | `(unique, 0x100000b3, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 93 | `0x567270` | **INT_ADD** | `(unique, 0x100000cb, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 94 | `0x567270` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x567270` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000cb, 8)` | Type cast without changing bit representation |
| 96 | `0x567278` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer inequality comparison (!=) |
| 97 | `0x56727c` | **CBRANCH** | `` | `(ram, 0x567298, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x567294` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 99 | `0x567294` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 100 | `0x567294` | **COPY** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4)` | Direct copy/assignment of a value |
| 101 | `0x567298` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 102 | `0x567298` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 103 | `0x567298` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 5)` | `(stack, 0xfffffffffffffeb8, 5), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x567298` | **INDIRECT** | `(stack, 0xfffffffffffffebd, 3)` | `(stack, 0xfffffffffffffebd, 3), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x567298` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 5)` | `(stack, 0xfffffffffffffec0, 5), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x567298` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x567298` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x567298` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 109 | `0x567298` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x567298` | **COPY** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_OR | Boolean OR |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_48 | (register, 0x4048, 8) | ? | — | 38 | 420 | 382 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 420 | 421 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 421 | 422 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 422 | 423 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 423 | 428 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 424 | 428 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 424 | 428 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 425 | 427 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 163 | 426 | 263 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 426 | 426 | 0 |
| local_143 | (stack, 0xfffffffffffffebd, 3) | ? | — | 390 | 402 | 12 |
| local_143 | (stack, 0xfffffffffffffebd, 3) | ? | — | 402 | 403 | 1 |
| local_143 | (stack, 0xfffffffffffffebd, 3) | ? | — | 403 | 404 | 1 |
| local_143 | (stack, 0xfffffffffffffebd, 3) | ? | — | 404 | 405 | 1 |
| local_143 | (stack, 0xfffffffffffffebd, 3) | ? | — | 405 | 410 | 5 |
| local_143 | (stack, 0xfffffffffffffebd, 3) | ? | — | 406 | 410 | 4 |
| local_143 | (stack, 0xfffffffffffffebd, 3) | ? | — | 406 | 410 | 4 |
| local_143 | (stack, 0xfffffffffffffebd, 3) | ? | — | 407 | 409 | 2 |
| local_143 | (stack, 0xfffffffffffffebd, 3) | ? | — | 407 | 408 | 1 |
| local_143 | (stack, 0xfffffffffffffebd, 3) | ? | — | 408 | 408 | 0 |
| uStack_140 | (stack, 0xfffffffffffffec0, 5) | ? | — | 392 | 411 | 19 |
| uStack_140 | (stack, 0xfffffffffffffec0, 5) | ? | — | 411 | 412 | 1 |
| uStack_140 | (stack, 0xfffffffffffffec0, 5) | ? | — | 412 | 413 | 1 |
| uStack_140 | (stack, 0xfffffffffffffec0, 5) | ? | — | 413 | 414 | 1 |
| uStack_140 | (stack, 0xfffffffffffffec0, 5) | ? | — | 414 | 419 | 5 |
| uStack_140 | (stack, 0xfffffffffffffec0, 5) | ? | — | 415 | 419 | 4 |
| uStack_140 | (stack, 0xfffffffffffffec0, 5) | ? | — | 415 | 419 | 4 |
| uStack_140 | (stack, 0xfffffffffffffec0, 5) | ? | — | 416 | 418 | 2 |
| uStack_140 | (stack, 0xfffffffffffffec0, 5) | ? | — | 416 | 417 | 1 |
| uStack_140 | (stack, 0xfffffffffffffec0, 5) | ? | — | 417 | 417 | 0 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 100 | 225 | 125 |
| uVar1 | (unique, 0x3d000, 8) | ? | — | 126 | 225 | 99 |
| uVar1 | (unique, 0x3d000, 8) | ? | — | 123 | 225 | 102 |
| uStack_148 | (stack, 0xfffffffffffffeb8, 5) | ? | — | 389 | 393 | 4 |
| uStack_148 | (stack, 0xfffffffffffffeb8, 5) | ? | — | 393 | 394 | 1 |
| uStack_148 | (stack, 0xfffffffffffffeb8, 5) | ? | — | 394 | 395 | 1 |
| uStack_148 | (stack, 0xfffffffffffffeb8, 5) | ? | — | 395 | 396 | 1 |
| uStack_148 | (stack, 0xfffffffffffffeb8, 5) | ? | — | 396 | 401 | 5 |
| uStack_148 | (stack, 0xfffffffffffffeb8, 5) | ? | — | 397 | 401 | 4 |
| uStack_148 | (stack, 0xfffffffffffffeb8, 5) | ? | — | 397 | 401 | 4 |
| uStack_148 | (stack, 0xfffffffffffffeb8, 5) | ? | — | 398 | 400 | 2 |
| uStack_148 | (stack, 0xfffffffffffffeb8, 5) | ? | — | 398 | 399 | 1 |
| uStack_148 | (stack, 0xfffffffffffffeb8, 5) | ? | — | 399 | 399 | 0 |
| puVar5 | (register, 0x4000, 8) | ? | — | 126 | 522 | 396 |
| uVar6 | (register, 0x40a0, 8) | ? | — | 76 | 526 | 450 |
| this | (unique, 0x100000a3, 8) | ? | — | 372 | 528 | 156 |
| this | (unique, 0x100000ab, 8) | ? | — | 372 | 529 | 157 |
| this | (register, 0x40a0, 8) | ? | — | 137 | 523 | 386 |
| uVar7 | (register, 0x40b0, 8) | ? | — | 138 | 374 | 236 |
| uVar7 | (register, 0x40b0, 8) | ? | — | 138 | 374 | 236 |
| uVar7 | (register, 0x40b0, 8) | ? | — | 82 | 374 | 292 |
| auVar2 | (unique, 0x84a00, 16) | ? | — | 78 | 80 | 2 |
| lVar3 | (unique, 0x1000003f, 8) | ? | — | 37 | 218 | 181 |
| iVar4 | (unique, 0x1000009f, 4) | ? | — | 132 | 527 | 395 |
| pStream | (register, 0x4000, 8) | ? | — | 61 | 70 | 9 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x56724c | INDIRECT@0x567250 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x567260 | INDIRECT@0x56726c |
| local_143 | (stack, 0xfffffffffffffebd, 3) | 0x56724c | INDIRECT@0x567250 |
| local_143 | (stack, 0xfffffffffffffebd, 3) | 0x567260 | INDIRECT@0x56726c |
| uStack_140 | (stack, 0xfffffffffffffec0, 5) | 0x56724c | INDIRECT@0x567250 |
| uStack_140 | (stack, 0xfffffffffffffec0, 5) | 0x567260 | INDIRECT@0x56726c |
| uVar1 | (unique, 0x3d000, 8) | 0x567234 | CALL@0x567238 |
| uStack_148 | (stack, 0xfffffffffffffeb8, 5) | 0x56724c | INDIRECT@0x567250 |
| uStack_148 | (stack, 0xfffffffffffffeb8, 5) | 0x567260 | INDIRECT@0x56726c |
| this | (register, 0x40a0, 8) | 0x56724c | CALL@0x567250, PTRADD@0x567258 |
| uVar7 | (register, 0x40b0, 8) | 0x56724c | INT_SUB@0x567254 |

### SSA Def-Use Graph

Nodes: 55 | Edges: 124

## Decompiler AST

Nodes: 230 | Edges: 229

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56719c | — |
| block_1 | BlockNode | B1 | 0x567234 | — |
| block_2 | BlockNode | B2 | 0x567234 | — |
| block_3 | BlockNode | B3 | 0x56724c | — |
| block_4 | BlockNode | B4 | 0x567260 | — |
| block_5 | BlockNode | B5 | 0x567280 | — |
| block_6 | BlockNode | B6 | 0x567298 | — |
| stmt_0 | StmtNode | call | 0x5671b8 | 0 |
| expr_1 | ExprNode | (unique, 0x1000003f, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5671c0 | 1 |
| expr_3 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5671c0 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5671c0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bb, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5671d4 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5671dc | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffec0, 5) (const, 0x5046492e, 5) | — | — |
| stmt_12 | StmtNode | assignment | 0x5671e0 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffeb8, 5) (const, 0x5c4d494e41, 5) | — | — |
| stmt_14 | StmtNode | assignment | 0x5671e0 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffebd, 3) (const, 0x444550, 3) | — | — |
| stmt_16 | StmtNode | call | 0x5671e4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x1, 4), (... | — | — |
| stmt_18 | StmtNode | assignment | 0x5671e4 | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffeb8, 5) (stack, 0xfffffffffffffeb8, 5), (const, 0x3d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5671e4 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffebd, 3) (stack, 0xfffffffffffffebd, 3), (const, 0x3d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5671e4 | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffec0, 5) (stack, 0xfffffffffffffec0, 5), (const, 0x3d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5671e4 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4048, 8), (const, 0x3d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5671e4 | 13 |
| expr_27 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x3d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5671e4 | 14 |
| expr_29 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x3d, 4) | — | — |
| stmt_30 | StmtNode | call | 0x5671f4 | 15 |
| expr_31 | ExprNode | None (ram, 0x56776c, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5671f4 | 16 |
| expr_33 | ExprNode | (stack, 0xfffffffffffffeb8, 5) (stack, 0xfffffffffffffeb8, 5), (const, 0x42, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5671f4 | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffffebd, 3) (stack, 0xfffffffffffffebd, 3), (const, 0x42, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5671f4 | 18 |
| expr_37 | ExprNode | (stack, 0xfffffffffffffec0, 5) (stack, 0xfffffffffffffec0, 5), (const, 0x42, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5671f4 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x42, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5671f4 | 20 |
| expr_41 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x42, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5671f4 | 21 |
| expr_43 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x42, 4) | — | — |
| stmt_44 | StmtNode | call | 0x567200 | 22 |
| expr_45 | ExprNode | None (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x567200 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffeb8, 5) (stack, 0xfffffffffffffeb8, 5), (const, 0x46, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x567200 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffebd, 3) (stack, 0xfffffffffffffebd, 3), (const, 0x46, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x567200 | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffec0, 5) (stack, 0xfffffffffffffec0, 5), (const, 0x46, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x567200 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x46, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x567200 | 27 |
| expr_55 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x46, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x567200 | 28 |
| expr_57 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x46, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x567200 | 29 |
| expr_59 | ExprNode | (unique, 0x1000009f, 4) (ram, 0xca8918, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x56720c | 30 |
| expr_61 | ExprNode | (register, 0x40a0, 8) (ram, 0xca8918, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x567214 | 31 |
| expr_63 | ExprNode | (unique, 0x84a00, 16) (unique, 0x84a08, 8), (unique, 0x84a00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x567214 | 32 |
| expr_65 | ExprNode | (unique, 0x84b00, 16) (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x567214 | 33 |
| expr_67 | ExprNode | (unique, 0x84d00, 16) (unique, 0x84a00, 16), (unique, 0x84b00, 16) | — | — |
| stmt_68 | StmtNode | assignment | 0x567214 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (unique, 0x84d00, 16), (const, 0x8, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x567214 | 35 |
| expr_71 | ExprNode | (unique, 0x84a08, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x567214 | 36 |
| expr_73 | ExprNode | (unique, 0x84a00, 8) (register, 0x40a0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x567218 | 37 |
| expr_75 | ExprNode | (register, 0x40b0, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x56721c | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x567224 | 39 |
| expr_79 | ExprNode | (register, 0x105, 1) (const, 0xfffffffffffffff7, 8), (register, 0x40b0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x567224 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x567234 | 41 |
| expr_83 | ExprNode | None (const, 0x2, 1), (unique, 0x10000081, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x567234 | 42 |
| expr_85 | ExprNode | (unique, 0x3d000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x567234 | 43 |
| expr_87 | ExprNode | (unique, 0x3d000, 8) (unique, 0x23700, 8), (unique, 0x3d000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x567234 | 44 |
| expr_89 | ExprNode | (unique, 0x10000081, 1) (register, 0x108, 1), (register, 0x105, 1) | — | — |
| stmt_90 | StmtNode | call | 0x567238 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x567238 | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffeb8, 5) (stack, 0xfffffffffffffeb8, 5), (const, 0x7e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x567238 | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffebd, 3) (stack, 0xfffffffffffffebd, 3), (const, 0x7e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x567238 | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffec0, 5) (stack, 0xfffffffffffffec0, 5), (const, 0x7e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x567238 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x7e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x567238 | 50 |
| expr_101 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x7e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x567238 | 51 |
| expr_103 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x7e, 4) | — | — |
| stmt_104 | StmtNode | store | 0x567240 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x567240 | 53 |
| expr_107 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x83, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x567240 | 54 |
| expr_109 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x83, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x567240 | 55 |
| expr_111 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x567240 | 56 |
| expr_113 | ExprNode | (register, 0x4098, 8) (unique, 0x100000c3, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x567244 | 57 |
| expr_115 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000009f, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x567244 | 58 |
| expr_117 | ExprNode | None (ram, 0x567260, 1), (unique, 0x31500, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x567244 | 59 |
| expr_119 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4098, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x56724c | 60 |
| expr_121 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000a3, 8), (unique, 0x100000ab, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x56724c | 61 |
| expr_123 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x56724c | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffeb8, 5) (stack, 0xfffffffffffffeb8, 5), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x56724c | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffebd, 3) (stack, 0xfffffffffffffebd, 3), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x56724c | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffec0, 5) (stack, 0xfffffffffffffec0, 5), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x56724c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x56724c | 66 |
| expr_133 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x56724c | 67 |
| expr_135 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (ram, 0xca8918, 4) | — | — |
| stmt_136 | StmtNode | call | 0x567250 | 68 |
| expr_137 | ExprNode | None (ram, 0x31ca30, 8), (register, 0x40a0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x567250 | 69 |
| expr_139 | ExprNode | (stack, 0xfffffffffffffeb8, 5) (stack, 0xfffffffffffffeb8, 5), (const, 0x89, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x567250 | 70 |
| expr_141 | ExprNode | (stack, 0xfffffffffffffebd, 3) (stack, 0xfffffffffffffebd, 3), (const, 0x89, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x567250 | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffffec0, 5) (stack, 0xfffffffffffffec0, 5), (const, 0x89, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x567250 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x89, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x567250 | 73 |
| expr_147 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x89, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x567250 | 74 |
| expr_149 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x89, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x567254 | 75 |
| expr_151 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0x20, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x567258 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x56725c | 77 |
| expr_155 | ExprNode | (unique, 0x31400, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x56725c | 78 |
| expr_157 | ExprNode | None (ram, 0x56724c, 1), (unique, 0x31400, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x56725c | 79 |
| expr_159 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x567260 | 80 |
| expr_161 | ExprNode | (stack, 0xfffffffffffffeb8, 5) (stack, 0xfffffffffffffeb8, 5), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x567260 | 81 |
| expr_163 | ExprNode | (stack, 0xfffffffffffffebd, 3) (stack, 0xfffffffffffffebd, 3), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x567260 | 82 |
| expr_165 | ExprNode | (stack, 0xfffffffffffffec0, 5) (stack, 0xfffffffffffffec0, 5), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x567260 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x567260 | 84 |
| expr_169 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (ram, 0xca8918, 4) | — | — |
| stmt_170 | StmtNode | call | 0x56726c | 85 |
| expr_171 | ExprNode | None (ram, 0x567328, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x56726c | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffeb8, 5) (stack, 0xfffffffffffffeb8, 5), (const, 0x9a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x56726c | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffebd, 3) (stack, 0xfffffffffffffebd, 3), (const, 0x9a, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x56726c | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffec0, 5) (stack, 0xfffffffffffffec0, 5), (const, 0x9a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x56726c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x9a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x56726c | 90 |
| expr_181 | ExprNode | (ram, 0xca88a8, 8) (unique, 0x100000b3, 8), (const, 0x9a, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x56726c | 91 |
| expr_183 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x9a, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x56726c | 92 |
| expr_185 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4098, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x567270 | 93 |
| expr_187 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_188 | StmtNode | load | 0x567270 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x567270 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cb, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x567278 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x56727c | 97 |
| expr_195 | ExprNode | None (ram, 0x567298, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | return | 0x567294 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x567294 | 99 |
| expr_199 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x567294 | 100 |
| expr_201 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4) | — | — |
| stmt_202 | StmtNode | call | 0x567298 | 101 |
| expr_203 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_204 | StmtNode | return | 0x567298 | 102 |
| expr_205 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x567298 | 103 |
| expr_207 | ExprNode | (stack, 0xfffffffffffffeb8, 5) (stack, 0xfffffffffffffeb8, 5), (const, 0xc8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x567298 | 104 |
| expr_209 | ExprNode | (stack, 0xfffffffffffffebd, 3) (stack, 0xfffffffffffffebd, 3), (const, 0xc8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x567298 | 105 |
| expr_211 | ExprNode | (stack, 0xfffffffffffffec0, 5) (stack, 0xfffffffffffffec0, 5), (const, 0xc8, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x567298 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xc8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x567298 | 107 |
| expr_215 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xc8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x567298 | 108 |
| expr_217 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x567298 | 109 |
| expr_219 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0xc8, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x567298 | 110 |
| expr_221 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5671b8 | (unique, 0x1000003f, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000003f, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x5671c0 | (unique, 0x100000bb, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x100000bb, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 2 | 0x5671c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x5671c0 | (unique, 0xc200, 8) = cast((unique, 0x100000bb, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bb, 8) | inferred |
| 4 | 0x5671d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 5 | 0x5671dc | (stack, 0xfffffffffffffec0, 5) = copy((const, 0x5046492e, 5)) | (stack, 0xfffffffffffffec0, 5) | (const, 0x5046492e, 5) | inferred |
| 6 | 0x5671e0 | (stack, 0xfffffffffffffeb8, 5) = copy((const, 0x5c4d494e41, 5)) | (stack, 0xfffffffffffffeb8, 5) | (const, 0x5c4d494e41, 5) | inferred |
| 7 | 0x5671e0 | (stack, 0xfffffffffffffebd, 3) = copy((const, 0x444550, 3)) | (stack, 0xfffffffffffffebd, 3) | (const, 0x444550, 3) | inferred |
| 8 | 0x5671e4 | (register, 0x4000, 8) = (ram, 0x322ab0, 8)((const, 0x2, 4), (const, 0x1, 4), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x1, 4), (unique, 0x23... | inferred |
| 9 | 0x5671e4 | (stack, 0xfffffffffffffeb8, 5) = indirect((stack, 0xfffffffffffffeb8, 5), (const, 0x3d, 4)) | (stack, 0xfffffffffffffeb8, 5) | (stack, 0xfffffffffffffeb8, 5), (const, 0x3d, 4) | inferred |
| 10 | 0x5671e4 | (stack, 0xfffffffffffffebd, 3) = indirect((stack, 0xfffffffffffffebd, 3), (const, 0x3d, 4)) | (stack, 0xfffffffffffffebd, 3) | (stack, 0xfffffffffffffebd, 3), (const, 0x3d, 4) | inferred |
| 11 | 0x5671e4 | (stack, 0xfffffffffffffec0, 5) = indirect((stack, 0xfffffffffffffec0, 5), (const, 0x3d, 4)) | (stack, 0xfffffffffffffec0, 5) | (stack, 0xfffffffffffffec0, 5), (const, 0x3d, 4) | inferred |
| 12 | 0x5671e4 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4048, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4048, 8), (const, 0x3d, 4) | inferred |
| 13 | 0x5671e4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x3d, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x3d, 4) | inferred |
| 14 | 0x5671e4 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x3d, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x3d, 4) | inferred |
| 15 | 0x5671f4 | (ram, 0x56776c, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 8)) |  | (ram, 0x56776c, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 16 | 0x5671f4 | (stack, 0xfffffffffffffeb8, 5) = indirect((stack, 0xfffffffffffffeb8, 5), (const, 0x42, 4)) | (stack, 0xfffffffffffffeb8, 5) | (stack, 0xfffffffffffffeb8, 5), (const, 0x42, 4) | inferred |
| 17 | 0x5671f4 | (stack, 0xfffffffffffffebd, 3) = indirect((stack, 0xfffffffffffffebd, 3), (const, 0x42, 4)) | (stack, 0xfffffffffffffebd, 3) | (stack, 0xfffffffffffffebd, 3), (const, 0x42, 4) | inferred |
| 18 | 0x5671f4 | (stack, 0xfffffffffffffec0, 5) = indirect((stack, 0xfffffffffffffec0, 5), (const, 0x42, 4)) | (stack, 0xfffffffffffffec0, 5) | (stack, 0xfffffffffffffec0, 5), (const, 0x42, 4) | inferred |
| 19 | 0x5671f4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x42, 4) | inferred |
| 20 | 0x5671f4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x42, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x42, 4) | inferred |
| 21 | 0x5671f4 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x42, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x42, 4) | inferred |
| 22 | 0x567200 | (ram, 0x325d20, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x567200 | (stack, 0xfffffffffffffeb8, 5) = indirect((stack, 0xfffffffffffffeb8, 5), (const, 0x46, 4)) | (stack, 0xfffffffffffffeb8, 5) | (stack, 0xfffffffffffffeb8, 5), (const, 0x46, 4) | inferred |
| 24 | 0x567200 | (stack, 0xfffffffffffffebd, 3) = indirect((stack, 0xfffffffffffffebd, 3), (const, 0x46, 4)) | (stack, 0xfffffffffffffebd, 3) | (stack, 0xfffffffffffffebd, 3), (const, 0x46, 4) | inferred |
| 25 | 0x567200 | (stack, 0xfffffffffffffec0, 5) = indirect((stack, 0xfffffffffffffec0, 5), (const, 0x46, 4)) | (stack, 0xfffffffffffffec0, 5) | (stack, 0xfffffffffffffec0, 5), (const, 0x46, 4) | inferred |
| 26 | 0x567200 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x46, 4) | inferred |
| 27 | 0x567200 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x46, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x46, 4) | inferred |
| 28 | 0x567200 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x46, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x46, 4) | inferred |
| 29 | 0x567200 | (unique, 0x1000009f, 4) = copy((ram, 0xca8918, 4)) | (unique, 0x1000009f, 4) | (ram, 0xca8918, 4) | inferred |
| 30 | 0x56720c | (register, 0x40a0, 8) = int_sext((ram, 0xca8918, 4)) | (register, 0x40a0, 8) | (ram, 0xca8918, 4) | inferred |
| 31 | 0x567214 | (unique, 0x84a00, 16) = piece((unique, 0x84a08, 8), (unique, 0x84a00, 8)) | (unique, 0x84a00, 16) | (unique, 0x84a08, 8), (unique, 0x84a00, 8) | inferred |
| 32 | 0x567214 | (unique, 0x84b00, 16) = int_zext((const, 0x20, 8)) | (unique, 0x84b00, 16) | (const, 0x20, 8) | inferred |
| 33 | 0x567214 | (unique, 0x84d00, 16) = int_mult((unique, 0x84a00, 16), (unique, 0x84b00, 16)) | (unique, 0x84d00, 16) | (unique, 0x84a00, 16), (unique, 0x84b00, 16) | inferred |
| 34 | 0x567214 | (register, 0x4040, 8) = subpiece((unique, 0x84d00, 16), (const, 0x8, 4)) | (register, 0x4040, 8) | (unique, 0x84d00, 16), (const, 0x8, 4) | inferred |
| 35 | 0x567214 | (unique, 0x84a08, 8) = copy((const, 0x0, 8)) | (unique, 0x84a08, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x567214 | (unique, 0x84a00, 8) = copy((register, 0x40a0, 8)) | (unique, 0x84a00, 8) | (register, 0x40a0, 8) | inferred |
| 37 | 0x567218 | (register, 0x40b0, 8) = int_mult((register, 0x40a0, 8), (const, 0x20, 8)) | (register, 0x40b0, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 38 | 0x56721c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 39 | 0x567224 | (register, 0x105, 1) = int_less((const, 0xfffffffffffffff7, 8), (register, 0x40b0, 8)) | (register, 0x105, 1) | (const, 0xfffffffffffffff7, 8), (register, 0x40b0, 8) | inferred |
| 40 | 0x567224 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | exact |
| 41 | 0x567234 | if ((unique, 0x10000081, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000081, 1) | inferred |
| 42 | 0x567234 | (unique, 0x3d000, 8) = copy((const, 0xffffffffffffffff, 8)) | (unique, 0x3d000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 43 | 0x567234 | (unique, 0x3d000, 8) = phi((unique, 0x23700, 8), (unique, 0x3d000, 8)) | (unique, 0x3d000, 8) | (unique, 0x23700, 8), (unique, 0x3d000, 8) | inferred |
| 44 | 0x567234 | (unique, 0x10000081, 1) = bool_or((register, 0x108, 1), (register, 0x105, 1)) | (unique, 0x10000081, 1) | (register, 0x108, 1), (register, 0x105, 1) | inferred |
| 45 | 0x567238 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x3d000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | inferred |
| 46 | 0x567238 | (stack, 0xfffffffffffffeb8, 5) = indirect((stack, 0xfffffffffffffeb8, 5), (const, 0x7e, 4)) | (stack, 0xfffffffffffffeb8, 5) | (stack, 0xfffffffffffffeb8, 5), (const, 0x7e, 4) | inferred |
| 47 | 0x567238 | (stack, 0xfffffffffffffebd, 3) = indirect((stack, 0xfffffffffffffebd, 3), (const, 0x7e, 4)) | (stack, 0xfffffffffffffebd, 3) | (stack, 0xfffffffffffffebd, 3), (const, 0x7e, 4) | inferred |
| 48 | 0x567238 | (stack, 0xfffffffffffffec0, 5) = indirect((stack, 0xfffffffffffffec0, 5), (const, 0x7e, 4)) | (stack, 0xfffffffffffffec0, 5) | (stack, 0xfffffffffffffec0, 5), (const, 0x7e, 4) | inferred |
| 49 | 0x567238 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x7e, 4) | inferred |
| 50 | 0x567238 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x7e, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x7e, 4) | inferred |
| 51 | 0x567238 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x7e, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x7e, 4) | inferred |
| 52 | 0x567240 | *((register, 0x4000, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a0, 8) | exact |
| 53 | 0x567240 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x83, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x83, 4) | inferred |
| 54 | 0x567240 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x83, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x83, 4) | inferred |
| 55 | 0x567240 | (unique, 0x100000c3, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 56 | 0x567240 | (register, 0x4098, 8) = cast((unique, 0x100000c3, 8)) | (register, 0x4098, 8) | (unique, 0x100000c3, 8) | inferred |
| 57 | 0x567244 | (unique, 0x31500, 1) = int_notequal((unique, 0x1000009f, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x1000009f, 4), (const, 0x0, 4) | inferred |
| 58 | 0x567244 | if ((unique, 0x31500, 1)) goto (ram, 0x567260, 1) |  | (ram, 0x567260, 1), (unique, 0x31500, 1) | inferred |
| 59 | 0x567244 | (unique, 0x100000ab, 8) = copy((register, 0x4098, 8)) | (unique, 0x100000ab, 8) | (register, 0x4098, 8) | inferred |
| 60 | 0x56724c | (register, 0x40a0, 8) = phi((unique, 0x100000a3, 8), (unique, 0x100000ab, 8)) | (register, 0x40a0, 8) | (unique, 0x100000a3, 8), (unique, 0x100000ab, 8) | inferred |
| 61 | 0x56724c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 62 | 0x56724c | (stack, 0xfffffffffffffeb8, 5) = phi((stack, 0xfffffffffffffeb8, 5), (stack, 0xfffffffffffffeb8, 5)) | (stack, 0xfffffffffffffeb8, 5) | (stack, 0xfffffffffffffeb8, 5), (stack, 0xfffffffffffffeb8, 5) | inferred |
| 63 | 0x56724c | (stack, 0xfffffffffffffebd, 3) = phi((stack, 0xfffffffffffffebd, 3), (stack, 0xfffffffffffffebd, 3)) | (stack, 0xfffffffffffffebd, 3) | (stack, 0xfffffffffffffebd, 3), (stack, 0xfffffffffffffebd, 3) | inferred |
| 64 | 0x56724c | (stack, 0xfffffffffffffec0, 5) = phi((stack, 0xfffffffffffffec0, 5), (stack, 0xfffffffffffffec0, 5)) | (stack, 0xfffffffffffffec0, 5) | (stack, 0xfffffffffffffec0, 5), (stack, 0xfffffffffffffec0, 5) | inferred |
| 65 | 0x56724c | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 66 | 0x56724c | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 67 | 0x56724c | (ram, 0xca8918, 4) = phi((ram, 0xca8918, 4), (ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (ram, 0xca8918, 4) | inferred |
| 68 | 0x567250 | (ram, 0x31ca30, 8)((register, 0x40a0, 8)) |  | (ram, 0x31ca30, 8), (register, 0x40a0, 8) | inferred |
| 69 | 0x567250 | (stack, 0xfffffffffffffeb8, 5) = indirect((stack, 0xfffffffffffffeb8, 5), (const, 0x89, 4)) | (stack, 0xfffffffffffffeb8, 5) | (stack, 0xfffffffffffffeb8, 5), (const, 0x89, 4) | inferred |
| 70 | 0x567250 | (stack, 0xfffffffffffffebd, 3) = indirect((stack, 0xfffffffffffffebd, 3), (const, 0x89, 4)) | (stack, 0xfffffffffffffebd, 3) | (stack, 0xfffffffffffffebd, 3), (const, 0x89, 4) | inferred |
| 71 | 0x567250 | (stack, 0xfffffffffffffec0, 5) = indirect((stack, 0xfffffffffffffec0, 5), (const, 0x89, 4)) | (stack, 0xfffffffffffffec0, 5) | (stack, 0xfffffffffffffec0, 5), (const, 0x89, 4) | inferred |
| 72 | 0x567250 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x89, 4) | inferred |
| 73 | 0x567250 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x89, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x89, 4) | inferred |
| 74 | 0x567250 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x89, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x89, 4) | inferred |
| 75 | 0x567254 | (register, 0x40b0, 8) = (register, 0x40b0, 8) - (const, 0x20, 8) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | exact |
| 76 | 0x567258 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 77 | 0x56725c | (unique, 0x31400, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 78 | 0x56725c | if ((unique, 0x31400, 1)) goto (ram, 0x56724c, 1) |  | (ram, 0x56724c, 1), (unique, 0x31400, 1) | inferred |
| 79 | 0x56725c | (unique, 0x100000a3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000a3, 8) | (unique, 0x23700, 8) | inferred |
| 80 | 0x567260 | (stack, 0xfffffffffffffeb8, 5) = phi((stack, 0xfffffffffffffeb8, 5), (stack, 0xfffffffffffffeb8, 5)) | (stack, 0xfffffffffffffeb8, 5) | (stack, 0xfffffffffffffeb8, 5), (stack, 0xfffffffffffffeb8, 5) | inferred |
| 81 | 0x567260 | (stack, 0xfffffffffffffebd, 3) = phi((stack, 0xfffffffffffffebd, 3), (stack, 0xfffffffffffffebd, 3)) | (stack, 0xfffffffffffffebd, 3) | (stack, 0xfffffffffffffebd, 3), (stack, 0xfffffffffffffebd, 3) | inferred |
| 82 | 0x567260 | (stack, 0xfffffffffffffec0, 5) = phi((stack, 0xfffffffffffffec0, 5), (stack, 0xfffffffffffffec0, 5)) | (stack, 0xfffffffffffffec0, 5) | (stack, 0xfffffffffffffec0, 5), (stack, 0xfffffffffffffec0, 5) | inferred |
| 83 | 0x567260 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 84 | 0x567260 | (ram, 0xca8918, 4) = phi((ram, 0xca8918, 4), (ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (ram, 0xca8918, 4) | inferred |
| 85 | 0x56726c | (ram, 0x567328, 8)() |  | (ram, 0x567328, 8) | inferred |
| 86 | 0x56726c | (stack, 0xfffffffffffffeb8, 5) = indirect((stack, 0xfffffffffffffeb8, 5), (const, 0x9a, 4)) | (stack, 0xfffffffffffffeb8, 5) | (stack, 0xfffffffffffffeb8, 5), (const, 0x9a, 4) | inferred |
| 87 | 0x56726c | (stack, 0xfffffffffffffebd, 3) = indirect((stack, 0xfffffffffffffebd, 3), (const, 0x9a, 4)) | (stack, 0xfffffffffffffebd, 3) | (stack, 0xfffffffffffffebd, 3), (const, 0x9a, 4) | inferred |
| 88 | 0x56726c | (stack, 0xfffffffffffffec0, 5) = indirect((stack, 0xfffffffffffffec0, 5), (const, 0x9a, 4)) | (stack, 0xfffffffffffffec0, 5) | (stack, 0xfffffffffffffec0, 5), (const, 0x9a, 4) | inferred |
| 89 | 0x56726c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x9a, 4) | inferred |
| 90 | 0x56726c | (ram, 0xca88a8, 8) = indirect((unique, 0x100000b3, 8), (const, 0x9a, 4)) | (ram, 0xca88a8, 8) | (unique, 0x100000b3, 8), (const, 0x9a, 4) | inferred |
| 91 | 0x56726c | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x9a, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x9a, 4) | inferred |
| 92 | 0x56726c | (unique, 0x100000b3, 8) = copy((register, 0x4098, 8)) | (unique, 0x100000b3, 8) | (register, 0x4098, 8) | inferred |
| 93 | 0x567270 | (unique, 0x100000cb, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x100000cb, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 94 | 0x567270 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x567270 | (unique, 0xc200, 8) = cast((unique, 0x100000cb, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cb, 8) | inferred |
| 96 | 0x567278 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 97 | 0x56727c | if ((register, 0x108, 1)) goto (ram, 0x567298, 1) |  | (ram, 0x567298, 1), (register, 0x108, 1) | inferred |
| 98 | 0x567294 | return  |  | (const, 0x0, 8) | inferred |
| 99 | 0x567294 | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |
| 100 | 0x567294 | (ram, 0xca8918, 4) = copy((ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4) | inferred |
| 101 | 0x567298 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 102 | 0x567298 | return  |  | (const, 0x1, 4) | inferred |
| 103 | 0x567298 | (stack, 0xfffffffffffffeb8, 5) = indirect((stack, 0xfffffffffffffeb8, 5), (const, 0xc8, 4)) | (stack, 0xfffffffffffffeb8, 5) | (stack, 0xfffffffffffffeb8, 5), (const, 0xc8, 4) | inferred |
| 104 | 0x567298 | (stack, 0xfffffffffffffebd, 3) = indirect((stack, 0xfffffffffffffebd, 3), (const, 0xc8, 4)) | (stack, 0xfffffffffffffebd, 3) | (stack, 0xfffffffffffffebd, 3), (const, 0xc8, 4) | inferred |
| 105 | 0x567298 | (stack, 0xfffffffffffffec0, 5) = indirect((stack, 0xfffffffffffffec0, 5), (const, 0xc8, 4)) | (stack, 0xfffffffffffffec0, 5) | (stack, 0xfffffffffffffec0, 5), (const, 0xc8, 4) | inferred |
| 106 | 0x567298 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xc8, 4) | inferred |
| 107 | 0x567298 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xc8, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xc8, 4) | inferred |
| 108 | 0x567298 | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |
| 109 | 0x567298 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xc8, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xc8, 4) | inferred |
| 110 | 0x567298 | (ram, 0xca8918, 4) = copy((ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -323 | local_143 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x56719c\n0x567234"]
    BB1["Block 1\n0x567234\n0x567234"]
    BB2["Block 2\n0x567234\n0x567244"]
    BB3["Block 3\n0x56724c\n0x56725c"]
    BB4["Block 4\n0x567260\n0x56727c"]
    BB5["Block 5\n0x567280\n0x567294"]
    BB6["Block 6\n0x567298\n0x567298"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56719c | 0x567234 | 0 | 2 |
| 1 | 0x567234 | 0x567234 | 1 | 1 |
| 2 | 0x567234 | 0x567244 | 2 | 2 |
| 3 | 0x56724c | 0x56725c | 2 | 2 |
| 4 | 0x567260 | 0x56727c | 2 | 2 |
| 5 | 0x567280 | 0x567294 | 1 | 0 |
| 6 | 0x567298 | 0x567298 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x56719c\n0x567247"]
    BB1["Block 1\n0x567248\n0x56724b"]
    BB2["Block 2\n0x56724c\n0x56725f"]
    BB3["Block 3\n0x567260\n0x56727f"]
    BB4["Block 4\n0x567280\n0x567297"]
    BB5["Block 5\n0x567298\n0x56729b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56719c | 0x567247 | 43 |
| 1 | 0x567248 | 0x56724b | 1 |
| 2 | 0x56724c | 0x56725f | 5 |
| 3 | 0x567260 | 0x56727f | 8 |
| 4 | 0x567280 | 0x567297 | 6 |
| 5 | 0x567298 | 0x56729b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x322ab0, 8) |
| call_arg | callee: (ram, 0x56776c, 8) |
| call_arg | callee: (ram, 0x325d20, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x31ca30, 8) |
| call_arg | callee: (ram, 0x567328, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadAnimFiles["LoadAnimFiles"]
    LoadAnimFiles_caller["LoadAnimFiles"]
    LoadAnimFiles_caller --> LoadAnimFiles
    None_callee[""]
    LoadAnimFiles -->|"call"| None_callee
    RwStreamOpen_callee["RwStreamOpen"]
    LoadAnimFiles -->|"call"| RwStreamOpen_callee
    LoadAnimFile_callee["LoadAnimFile"]
    LoadAnimFiles -->|"call"| LoadAnimFile_callee
    RwStreamClose_callee["RwStreamClose"]
    LoadAnimFiles -->|"call"| RwStreamClose_callee
    operator_new___callee["operator.new[]"]
    LoadAnimFiles -->|"call"| operator_new___callee
    CAnimBlendAssocGroup_callee["CAnimBlendAssocGroup"]
    LoadAnimFiles -->|"call"| CAnimBlendAssocGroup_callee
    CreateAnimAssocGroups_callee["CreateAnimAssocGroups"]
    LoadAnimFiles -->|"call"| CreateAnimAssocGroups_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadAnimFiles -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadAnimFiles` | `CAnimManager` | `0x3309b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x5671b8` | No | No |  |
| `RwStreamOpen` | `—` | `0x322ab0` | `0x5671e4` | No | Yes | RwStreamOpen |
| `LoadAnimFile` | `CAnimManager` | `0x56776c` | `0x5671f4` | No | No |  |
| `RwStreamClose` | `—` | `0x325d20` | `0x567200` | No | Yes | RwStreamClose |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x567238` | No | Yes | operator.new[] |
| `CAnimBlendAssocGroup` | `CAnimBlendAssocGroup` | `0x31ca30` | `0x567250` | No | Yes | CAnimBlendAssocGroup |
| `CreateAnimAssocGroups` | `CAnimManager` | `0x567328` | `0x56726c` | No | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x567298` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949588` | — | — | DATA | No | Yes |
| `0x3309bc` | CAnimManager::LoadAnimFiles | CAnimManager | COMPUTED_CALL | Yes | Yes |
| `0x875f38` | — | — | INDIRECTION | No | Yes |
| `0x8c5b08` | — | — | DATA | No | Yes |

## Class Context: `CAnimManager`

```mermaid
classDiagram
    class CAnimManager {
        undefined ?
        AddAnimation()
        RemoveAnimBlockRef()
        CreateAnimAssocGroups()
        RemoveAnimBlock()
        Shutdown()
    }
    note "No inheritance relations found"
```

