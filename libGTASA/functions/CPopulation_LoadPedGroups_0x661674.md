# Function: `LoadPedGroups`

> **Qualified Name:** `CPopulation::LoadPedGroups`

| Property | Value |
| -------- | ----- |
| **Address** | `0x661674` |
| **Signature** | `void LoadPedGroups(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 170 |
| **Body Range** | `0x661674` .. `0x66191b` |

## Function Metadata

**Comment:**

Init_overlay.cpp:4911
DWARF DIE: c3a12b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x661674
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: void LoadPedGroups(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ChangeDir @ 0x3259f0 | CFileMgr
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: ReadLine @ 0x32e4e0 | CFileMgr
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: GetModelInfo @ 0x321610 | CModelInfo
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: bool | bool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: byte | byte
 * TYPE: long | long
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: UInt16[21] * | UInt16[21
 */

/* Init_overlay.cpp:4911
   DWARF DIE: c3a12b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPopulation::LoadPedGroups(void)

{
  bool bVar1;
  byte bVar2;
  long lVar3;
  bool bVar4;
  int32 iVar5;
  u_native id;
  CBaseModelInfo *pCVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  byte *pbVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  long lVar21;
  UInt16 (*paUVar22) [21];
  long local_5a0;
  int32 local_56c;
  char acStack_568 [256];
  byte local_468 [1032];
  
                    /* Unresolved local var: char[1024] line@[DW_OP_breg31(sp): +328]
                       Unresolved local var: char[256] modelname@[DW_OP_breg31(sp): +72]
                       Unresolved local var: u_native fd@[???]
                       Unresolved local var: int32 pedgrp@[???]
                       Unresolved local var: int32 pedsingroup@[???]
                       Unresolved local var: int32 start@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Unresolved local var: int32 end@[???] */
  lVar3 = tpidr_el0;
  lVar7 = *(long *)(lVar3 + 0x28);
  CFileMgr::ChangeDir("\\DATA\\");
  id = CFileMgr::OpenFile("PEDGRP.DAT","r");
  CFileMgr::ChangeDir("\\");
  local_5a0 = 0;
  paUVar22 = m_PedGroups;
  lVar21 = 0;
LAB_00661718:
  bVar4 = CFileMgr::ReadLine(id,(char *)local_468,0x400);
  if (!bVar4) {
    iVar5 = CFileMgr::CloseFile(id);
    if (*(long *)(lVar3 + 0x28) != lVar7) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(iVar5);
    }
    return;
  }
  pbVar10 = local_468;
  do {
    bVar2 = *pbVar10;
    if ((bVar2 == 0xd) || (bVar2 == 0x2c)) {
      *pbVar10 = 0x20;
    }
    else if (bVar2 == 10) break;
    pbVar10 = pbVar10 + 1;
  } while( true );
  bVar4 = false;
  lVar20 = 0;
  iVar17 = 0;
  *pbVar10 = 0;
  iVar18 = 0;
  do {
    iVar19 = (int)lVar20;
                    /* Begin: lexical_block_0_2
                       Unresolved local var: Int32 MI@[???] */
    iVar9 = iVar19 + -1;
    lVar20 = (long)iVar19;
    lVar8 = -(long)iVar19;
    do {
      lVar14 = lVar8;
      lVar12 = lVar20;
      uVar16 = (uint)local_468[lVar12];
      iVar9 = iVar9 + 1;
      lVar20 = lVar12 + 1;
      lVar8 = lVar14 + -1;
    } while (uVar16 - 1 < 0x20);
    if (uVar16 == 0x23) {
LAB_006618d0:
      if (!bVar4) goto LAB_00661718;
      break;
    }
    lVar20 = 0;
    lVar8 = ((ulong)(uint)((int)lVar14 + (int)lVar12) << 0x20) + -0x100000000;
    do {
      lVar14 = lVar20 + (int)lVar12;
      lVar8 = lVar8 + 0x100000000;
      lVar20 = lVar20 + 1;
    } while (0x20 < local_468[lVar14]);
    if ((int)lVar20 == 1) goto LAB_006618d0;
    lVar20 = lVar20 + iVar9 + -1;
    strncpy(acStack_568,(char *)(local_468 + lVar12),lVar8 >> 0x20);
    acStack_568[lVar8 >> 0x20] = '\0';
    pCVar6 = CModelInfo::GetModelInfo(acStack_568,&local_56c);
    if (pCVar6 != (CBaseModelInfo *)0x0) {
                    /* Begin: inline void SetPedGroupPed(Int32 TotalPedGroup, Int32 PedWithinGroup,
                       Int32 MI) */
      m_PedGroups[lVar21][iVar17] = (UInt16)local_56c;
      iVar17 = iVar17 + 1;
    }
    bVar4 = true;
    bVar1 = iVar18 < 0x14;
    iVar18 = iVar18 + 1;
  } while (bVar1);
                    /* Begin: inline void SetNumPedsInGroup(Int32 TotalPedGroup, Int32 Num) */
  m_nNumPedsInGroup[lVar21] = (Int16)iVar17;
  if (iVar17 < 0x15) {
                    /* Begin: inline void SetPedGroupPedIsEmpty(Int32 TotalPedGroup, Int32
                       PedWithinGroup) */
    lVar8 = (long)iVar17;
    lVar20 = lVar8;
    if (lVar8 < 0x15) {
      lVar20 = 0x14;
    }
    uVar11 = (lVar20 + 1) - lVar8;
    if ((0xf < uVar11) && (uVar13 = uVar11 & 0xfffffffffffffff0, uVar13 != 0)) {
      lVar20 = local_5a0 + lVar8 * 2;
      uVar15 = uVar13;
      do {
        uVar15 = uVar15 - 0x10;
        *(undefined8 *)((long)m_PedGroups[0] + lVar20 + 8) = 0x7d007d007d007d0;
        *(undefined8 *)((long)m_PedGroups[0] + lVar20) = 0x7d007d007d007d0;
        *(undefined8 *)((long)m_PedGroups[0] + lVar20 + 0x18) = 0x7d007d007d007d0;
        *(undefined8 *)((long)m_PedGroups[0] + lVar20 + 0x10) = 0x7d007d007d007d0;
        lVar20 = lVar20 + 0x20;
      } while (uVar15 != 0);
      lVar8 = uVar13 + lVar8;
      if (uVar11 == uVar13) goto LAB_00661708;
    }
    do {
      (*paUVar22)[lVar8] = 2000;
      bVar4 = lVar8 < 0x14;
      lVar8 = lVar8 + 1;
    } while (bVar4);
  }
LAB_00661708:
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: bool bIsAGroup@[???] */
  local_5a0 = local_5a0 + 0x2a;
  lVar21 = lVar21 + 1;
  paUVar22 = paUVar22 + 1;
  goto LAB_00661718;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x661694` | **CALLOTHER** | `(unique, 0x10000048, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x66169c` | **INT_ADD** | `(unique, 0x1000036c, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x66169c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x66169c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000036c, 8)` | Type cast without changing bit representation |
| 4 | `0x6616b0` | **CALL** | `` | `(ram, 0x3259f0, 8), (unique, 0x10000163, 8)` | Direct function call |
| 5 | `0x6616b0` | **INDIRECT** | `(stack, 0xfffffffffffffa94, 4)` | `(stack, 0xfffffffffffffa94, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6616b0` | **COPY** | `(unique, 0x10000163, 8)` | `(const, 0x859e40, 8)` | Direct copy/assignment of a value |
| 7 | `0x6616c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x1000016b, 8), (unique, 0x1000015b, 8)` | Direct function call |
| 8 | `0x6616c4` | **INDIRECT** | `(stack, 0xfffffffffffffa94, 4)` | `(stack, 0xfffffffffffffa94, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6616c4` | **COPY** | `(unique, 0x1000015b, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 10 | `0x6616c4` | **COPY** | `(unique, 0x1000016b, 8)` | `(const, 0x859e47, 8)` | Direct copy/assignment of a value |
| 11 | `0x6616d4` | **CALL** | `` | `(ram, 0x3259f0, 8), (unique, 0x10000153, 8)` | Direct function call |
| 12 | `0x6616d4` | **INDIRECT** | `(stack, 0xfffffffffffffa94, 4)` | `(stack, 0xfffffffffffffa94, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6616d4` | **COPY** | `(unique, 0x10000153, 8)` | `(const, 0x8371f0, 8)` | Direct copy/assignment of a value |
| 14 | `0x6616d8` | **COPY** | `(stack, 0xfffffffffffffa60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x6616e0` | **PTRSUB** | `(register, 0x40c8, 8)` | `(const, 0x0, 8), (const, 0xd90ae8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6616e8` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x661704` | **BRANCH** | `` | `(ram, 0x661718, 1)` | Unconditional jump to target address |
| 18 | `0x661708` | **INT_ADD** | `(unique, 0x23700, 8)` | `(stack, 0xfffffffffffffa60, 8), (const, 0x2a, 8)` | Integer addition |
| 19 | `0x66170c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 20 | `0x661714` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x2a, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x661718` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x661718` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x661718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa60, 8)` | `(stack, 0xfffffffffffffa60, 8), (unique, 0x23700, 8), (stack, 0xfffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x661718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa94, 4)` | `(stack, 0xfffffffffffffa94, 4), (stack, 0xfffffffffffffa94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x66171c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x661724` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x10000374, 8), (...` | Direct function call |
| 27 | `0x661724` | **INDIRECT** | `(stack, 0xfffffffffffffa94, 4)` | `(stack, 0xfffffffffffffa94, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x661724` | **CAST** | `(unique, 0x10000374, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 29 | `0x661728` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 30 | `0x661728` | **CBRANCH** | `` | `(ram, 0x6618d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x661730` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x661734` | **BRANCH** | `` | `(ram, 0x66173c, 1)` | Unconditional jump to target address |
| 33 | `0x661738` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x66173c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 35 | `0x66173c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x661740` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| 37 | `0x661744` | **CBRANCH** | `` | `(ram, 0x66175c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x661748` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2c, 1)` | Integer equality comparison (==) |
| 39 | `0x66174c` | **CBRANCH** | `` | `(ram, 0x66175c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x661750` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| 41 | `0x661754` | **CBRANCH** | `` | `(ram, 0x661738, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x66175c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x20, 1)` | Store value to memory address |
| 43 | `0x661760` | **BRANCH** | `` | `(ram, 0x661738, 1)` | Unconditional jump to target address |
| 44 | `0x661764` | **COPY** | `(unique, 0x10000151, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 45 | `0x661768` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 46 | `0x66176c` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x661770` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x661774` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x661774` | **COPY** | `(unique, 0x10000364, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 50 | `0x661778` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 51 | `0x661778` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x661778` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x661778` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x661778` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000364, 4), (unique, 0x10000368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x661778` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa94, 4)` | `(stack, 0xfffffffffffffa94, 4), (stack, 0xfffffffffffffa94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x661778` | **MULTIEQUAL** | `(unique, 0x1000014e, 1)` | `(unique, 0x10000151, 1), (unique, 0x10000150, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x66177c` | **INT_2COMP** | `(register, 0x4060, 8)` | `(register, 0x4050, 8)` | Two's complement negation (unary minus) |
| 58 | `0x661780` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 59 | `0x661780` | **COPY** | `(unique, 0x1000032c, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 60 | `0x661780` | **COPY** | `(unique, 0x1000034c, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 61 | `0x661784` | **MULTIEQUAL** | `(unique, 0x1000033c, 8)` | `(unique, 0x1000032c, 8), (unique, 0x10000334, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x661784` | **MULTIEQUAL** | `(unique, 0x1000035c, 8)` | `(unique, 0x1000034c, 8), (unique, 0x10000354, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x661784` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x661784` | **COPY** | `(register, 0x4050, 8)` | `(unique, 0x1000033c, 8)` | Direct copy/assignment of a value |
| 65 | `0x661784` | **COPY** | `(register, 0x4060, 8)` | `(unique, 0x1000035c, 8)` | Direct copy/assignment of a value |
| 66 | `0x661788` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x661788` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001e3, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x66178c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 69 | `0x661794` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 70 | `0x661798` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 71 | `0x66179c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0x1, 4)` | Integer subtraction |
| 72 | `0x66179c` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x6617a0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| 74 | `0x6617a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 75 | `0x6617a8` | **CBRANCH** | `` | `(ram, 0x661784, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 76 | `0x6617a8` | **COPY** | `(unique, 0x10000334, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 77 | `0x6617a8` | **COPY** | `(unique, 0x10000354, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 78 | `0x6617ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (const, 0x23, 4)` | Integer equality comparison (==) |
| 79 | `0x6617b0` | **CBRANCH** | `` | `(ram, 0x6618d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6617b4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (register, 0x4058, 4)` | Integer addition |
| 81 | `0x6617b4` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000384, 4)` | Zero-extend integer to a larger bit-width |
| 82 | `0x6617b4` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x6617b4` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x6617b4` | **CAST** | `(unique, 0x10000384, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 85 | `0x6617b8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 86 | `0x6617bc` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4060, 8), (const, 0x20, 4)` | Left bit shift |
| 87 | `0x6617bc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x8800, 8), (const, 0xffffffff00000000, 8)` | Integer addition |
| 88 | `0x6617c0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 89 | `0x6617c4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 90 | `0x6617c4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x6617c4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x6617c4` | **INT_ADD** | `(unique, 0x100001f3, 8)` | `(register, 0x4050, 8), (unique, 0xb700, 8)` | Integer addition |
| 93 | `0x6617c4` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6617c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000203, 8), (unique, 0x100001f3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x6617c8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (const, 0x100000000, 8)` | Integer addition |
| 96 | `0x6617cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 97 | `0x6617d4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x20, 1), (unique, 0x4a300, 1)` | Unsigned integer less-than (<) |
| 98 | `0x6617d4` | **CBRANCH** | `` | `(ram, 0x6617c4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 99 | `0x6617d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 100 | `0x6617d8` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 101 | `0x6617dc` | **CBRANCH** | `` | `(ram, 0x6618d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x6617e0` | **INT_SRIGHT** | `(register, 0x40a0, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 103 | `0x6617e4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 104 | `0x6617e4` | **INT_ADD** | `(unique, 0x22800, 8)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Integer addition |
| 105 | `0x6617e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa98, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6617f0` | **INT_ADD** | `(register, 0x40b8, 8)` | `(unique, 0x22800, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 107 | `0x6617f4` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x23700, 8), (unique, 0x10000388, 8), (r...` | Direct function call |
| 108 | `0x6617f4` | **INDIRECT** | `(stack, 0xfffffffffffffa94, 4)` | `(stack, 0xfffffffffffffa94, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6617f4` | **CAST** | `(unique, 0x10000388, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 110 | `0x6617fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa98, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x661800` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa94, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x661804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 113 | `0x661804` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa98, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x661804` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000023b, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x661808` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321610, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 116 | `0x661808` | **INDIRECT** | `(stack, 0xfffffffffffffa94, 4)` | `(stack, 0xfffffffffffffa94, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x66180c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 118 | `0x66180c` | **CBRANCH** | `` | `(ram, 0x66182c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 119 | `0x661820` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(const, 0x0, 8), (const, 0xd90ae8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x661824` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4098, 4)` | Sign-extend integer to a larger bit-width |
| 121 | `0x661824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 122 | `0x661824` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(stack, 0xfffffffffffffa94, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x661824` | **PTRADD** | `(unique, 0x10000253, 8)` | `(unique, 0x10000173, 8), (register, 0x40c0, 8), (const, 0x2a, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x661824` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0x10000253, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x661824` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000025b, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x661828` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 127 | `0x66182c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x661834` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 129 | `0x661838` | **COPY** | `(unique, 0x10000150, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 130 | `0x66183c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40a8, 4), (const, 0x14, 4)` | Signed integer less-than (<) |
| 131 | `0x66183c` | **CBRANCH** | `` | `(ram, 0x661778, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 132 | `0x66183c` | **COPY** | `(unique, 0x10000368, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 133 | `0x661840` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x661840` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa94, 4)` | `(stack, 0xfffffffffffffa94, 4), (stack, 0xfffffffffffffa94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x661854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 136 | `0x661854` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 137 | `0x661854` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(const, 0x0, 8), (const, 0xd91a5e, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x661854` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001b3, 8), (register, 0x40c0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x661858` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4098, 4), (const, 0x15, 4)` | Signed integer less-than (<) |
| 140 | `0x661858` | **CBRANCH** | `` | `(ram, 0x661708, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 141 | `0x66185c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4098, 4)` | Sign-extend integer to a larger bit-width |
| 142 | `0x661868` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4040, 8), (const, 0x15, 8)` | Signed integer less-than (<) |
| 143 | `0x661868` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 144 | `0x661868` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x14, 8)` | Direct copy/assignment of a value |
| 145 | `0x661868` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002f4, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x661868` | **COPY** | `(unique, 0x100002f4, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 147 | `0x66186c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8)` | Integer addition |
| 148 | `0x661870` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Integer subtraction |
| 149 | `0x661874` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xf, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 150 | `0x661878` | **CBRANCH** | `` | `(ram, 0x6618b8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 151 | `0x661878` | **COPY** | `(unique, 0x100002fc, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 152 | `0x66187c` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff0, 8)` | Bitwise AND |
| 153 | `0x661880` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 154 | `0x661880` | **CBRANCH** | `` | `(ram, 0x6618b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 155 | `0x661880` | **COPY** | `(unique, 0x10000304, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 156 | `0x66188c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Integer addition |
| 157 | `0x661890` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 158 | `0x661890` | **INT_ADD** | `(unique, 0x24100, 8)` | `(stack, 0xfffffffffffffa60, 8), (unique, 0x8800, 8)` | Integer addition |
| 159 | `0x661894` | **COPY** | `(unique, 0x1000031c, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 160 | `0x661894` | **COPY** | `(unique, 0x10000344, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 161 | `0x661898` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000031c, 8), (unique, 0x10000324, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x661898` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000344, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x661898` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(const, 0x0, 8), (const, 0xd90ae8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x661898` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x661898` | **INT_ADD** | `(unique, 0x10000398, 8)` | `(unique, 0x10000390, 8), (register, 0x4040, 8)` | Integer addition |
| 166 | `0x661898` | **CAST** | `(unique, 0x10000390, 8)` | `(unique, 0x10000273, 8)` | Type cast without changing bit representation |
| 167 | `0x661898` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000398, 8)` | Type cast without changing bit representation |
| 168 | `0x66189c` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x10, 8)` | Integer subtraction |
| 169 | `0x6618a0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 170 | `0x6618a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x7d007d007d007d0...` | Store value to memory address |
| 171 | `0x6618a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x7d007d007d007d0, 8)` | Store value to memory address |
| 172 | `0x6618a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x7d007d007d007d0...` | Store value to memory address |
| 173 | `0x6618a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x7d007d007d007d0, 8)` | Store value to memory address |
| 174 | `0x6618a4` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(const, 0x0, 8), (const, 0xd90ae8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6618a4` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(const, 0x0, 8), (const, 0xd90ae8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6618a4` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(const, 0x0, 8), (const, 0xd90ae8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6618a4` | **INT_ADD** | `(unique, 0x10000283, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 178 | `0x6618a4` | **INT_ADD** | `(unique, 0x1000028b, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 179 | `0x6618a4` | **INT_ADD** | `(unique, 0x10000293, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 180 | `0x6618a4` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6618a4` | **INT_ADD** | `(unique, 0x100003b8, 8)` | `(unique, 0x100003b0, 8), (unique, 0x1000028b, 8)` | Integer addition |
| 182 | `0x6618a4` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6618a4` | **INT_ADD** | `(unique, 0x100003a8, 8)` | `(unique, 0x100003a0, 8), (unique, 0x10000283, 8)` | Integer addition |
| 184 | `0x6618a4` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0x100001a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6618a4` | **INT_ADD** | `(unique, 0x100003c8, 8)` | `(unique, 0x100003c0, 8), (unique, 0x10000293, 8)` | Integer addition |
| 186 | `0x6618a4` | **CAST** | `(unique, 0x100003a0, 8)` | `(unique, 0x100002ab, 8)` | Type cast without changing bit representation |
| 187 | `0x6618a4` | **CAST** | `(unique, 0x10000068, 8)` | `(unique, 0x100003a8, 8)` | Type cast without changing bit representation |
| 188 | `0x6618a4` | **CAST** | `(unique, 0x100003b0, 8)` | `(unique, 0x1000029b, 8)` | Type cast without changing bit representation |
| 189 | `0x6618a4` | **CAST** | `(unique, 0x282300, 8)` | `(unique, 0x100003b8, 8)` | Type cast without changing bit representation |
| 190 | `0x6618a4` | **CAST** | `(unique, 0x100003c0, 8)` | `(unique, 0x100002bb, 8)` | Type cast without changing bit representation |
| 191 | `0x6618a4` | **CAST** | `(unique, 0x10000070, 8)` | `(unique, 0x100003c8, 8)` | Type cast without changing bit representation |
| 192 | `0x6618a8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 193 | `0x6618a8` | **CBRANCH** | `` | `(ram, 0x661898, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 194 | `0x6618a8` | **COPY** | `(unique, 0x10000324, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 195 | `0x6618ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 196 | `0x6618b4` | **CBRANCH** | `` | `(ram, 0x661708, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 197 | `0x6618b4` | **COPY** | `(unique, 0x1000030c, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 198 | `0x6618b8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 199 | `0x6618b8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100002fc, 8), (unique, 0x10000304, 8), (unique, 0x1000030c...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x6618c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x7d0, 2)` | Store value to memory address |
| 201 | `0x6618c0` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x6618c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002dc, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x6618c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Signed integer less-than (<) |
| 204 | `0x6618c8` | **CBRANCH** | `` | `(ram, 0x6618b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 205 | `0x6618c8` | **COPY** | `(unique, 0x10000314, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 206 | `0x6618d0` | **CBRANCH** | `` | `(ram, 0x661718, 1), (unique, 0x1000014f, 1)` | Conditional branch based on boolean condition |
| 207 | `0x6618d0` | **BOOL_NEGATE** | `(unique, 0x1000014f, 1)` | `(unique, 0x1000014e, 1)` | Boolean NOT (logical negation) |
| 208 | `0x6618dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 209 | `0x6618e8` | **INT_ADD** | `(unique, 0x1000037c, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 210 | `0x6618e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 211 | `0x6618e8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000037c, 8)` | Type cast without changing bit representation |
| 212 | `0x6618f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 213 | `0x6618f4` | **CBRANCH** | `` | `(ram, 0x661918, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 214 | `0x661914` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 215 | `0x661918` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 216 | `0x661918` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x2400, 1) | ? | — | 434 | 435 | 1 |
| bVar4 | (unique, 0x2400, 1) | ? | — | 579 | 580 | 1 |
| bVar4 | (unique, 0x1000014e, 1) | ? | — | 1894 | 1895 | 1 |
| bVar4 | (unique, 0x10000150, 1) | ? | — | 1894 | 1896 | 2 |
| bVar4 | (unique, 0x10000151, 1) | ? | — | 1894 | 1897 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 143 | 146 | 3 |
| iVar5 | (register, 0x4000, 4) | ? | — | 625 | 697 | 72 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 162 | 191 | 29 |
| lVar3 | (unique, 0x10000048, 8) | ? | — | 47 | 718 | 671 |
| lVar7 | (register, 0x4040, 8) | ? | — | 48 | 643 | 595 |
| lVar8 | (unique, 0x24100, 8) | ? | — | 278 | 1294 | 1016 |
| lVar8 | (unique, 0x24100, 8) | ? | — | 301 | 1294 | 993 |
| lVar8 | (unique, 0x100002fc, 8) | ? | — | 1216 | 1954 | 738 |
| lVar8 | (unique, 0x10000304, 8) | ? | — | 1216 | 1955 | 739 |
| lVar8 | (unique, 0x1000030c, 8) | ? | — | 1216 | 1956 | 740 |
| lVar8 | (unique, 0x10000314, 8) | ? | — | 1216 | 1957 | 741 |
| lVar8 | (unique, 0x1000034c, 8) | ? | — | 1296 | 1964 | 668 |
| lVar8 | (unique, 0x10000354, 8) | ? | — | 1296 | 1965 | 669 |
| lVar8 | (unique, 0x1000035c, 8) | ? | — | 1296 | 1966 | 670 |
| lVar8 | (register, 0x4040, 8) | ? | — | 558 | 1952 | 1394 |
| lVar8 | (register, 0x4040, 8) | ? | — | 462 | 1955 | 1493 |
| lVar8 | (register, 0x4060, 8) | ? | — | 301 | 1294 | 993 |
| id | (register, 0x4000, 8) | ? | — | 85 | 625 | 540 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 387 | 388 | 1 |
| local_5a0 | (unique, 0x23700, 8) | ? | — | 585 | 1561 | 976 |
| local_5a0 | (stack, 0xfffffffffffffa60, 8) | ? | — | 100 | 1561 | 1461 |
| local_5a0 | (stack, 0xfffffffffffffa60, 8) | ? | — | 518 | 1561 | 1043 |
| local_56c | (stack, 0xfffffffffffffa94, 4) | ? | — | 1640 | 1640 | 0 |
| local_56c | (stack, 0xfffffffffffffa94, 4) | ? | — | 1640 | 1641 | 1 |
| local_56c | (stack, 0xfffffffffffffa94, 4) | ? | — | 1641 | 1642 | 1 |
| local_56c | (stack, 0xfffffffffffffa94, 4) | ? | — | 1642 | 1656 | 14 |
| local_56c | (stack, 0xfffffffffffffa94, 4) | ? | — | 1643 | 1656 | 13 |
| local_56c | (stack, 0xfffffffffffffa94, 4) | ? | — | 1643 | 1654 | 11 |
| local_56c | (stack, 0xfffffffffffffa94, 4) | ? | — | 1646 | 1656 | 10 |
| local_56c | (stack, 0xfffffffffffffa94, 4) | ? | — | 1646 | 1647 | 1 |
| local_56c | (stack, 0xfffffffffffffa94, 4) | ? | — | 967 | 1655 | 688 |
| local_56c | (stack, 0xfffffffffffffa94, 4) | ? | — | 1655 | 1656 | 1 |
| uVar11 | (register, 0x4048, 8) | ? | — | 488 | 548 | 60 |
| lVar12 | (register, 0x4050, 8) | ? | — | 229 | 1962 | 1733 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 249 | 1500 | 1251 |
| iVar9 | (unique, 0x78c00, 4) | ? | — | 212 | 1500 | 1288 |
| iVar9 | (register, 0x4048, 4) | ? | — | 249 | 1500 | 1251 |
| pbVar10 | (unique, 0x23700, 8) | ? | — | 1242 | 1916 | 674 |
| pbVar10 | (unique, 0x23700, 8) | ? | — | 614 | 1242 | 628 |
| pbVar10 | (register, 0x4048, 8) | ? | — | 162 | 1242 | 1080 |
| uVar15 | (unique, 0x10000344, 8) | ? | — | 1288 | 1963 | 675 |
| uVar15 | (register, 0x4060, 8) | ? | — | 530 | 1288 | 758 |
| uVar15 | (register, 0x4060, 8) | ? | — | 530 | 1288 | 758 |
| uVar16 | (register, 0x4070, 4) | ? | — | 234 | 1320 | 1086 |
| uVar13 | (register, 0x4050, 8) | ? | — | 501 | 1963 | 1462 |
| lVar14 | (unique, 0x100001f3, 8) | ? | — | 1920 | 1923 | 3 |
| lVar14 | (register, 0x4060, 8) | ? | — | 233 | 1966 | 1733 |
| iVar19 | (register, 0x40b8, 4) | ? | — | 210 | 1390 | 1180 |
| lVar20 | (unique, 0x23700, 8) | ? | — | 308 | 1260 | 952 |
| lVar20 | (unique, 0x3b500, 8) | ? | — | 484 | 938 | 454 |
| lVar20 | (unique, 0x3b500, 8) | ? | — | 479 | 938 | 459 |
| lVar20 | (unique, 0x100002f4, 8) | ? | — | 938 | 1953 | 1015 |
| lVar20 | (unique, 0x1000031c, 8) | ? | — | 1217 | 1958 | 741 |
| lVar20 | (unique, 0x10000324, 8) | ? | — | 1217 | 1959 | 742 |
| lVar20 | (unique, 0x1000032c, 8) | ? | — | 1262 | 1960 | 698 |
| lVar20 | (unique, 0x10000334, 8) | ? | — | 1262 | 1961 | 699 |
| lVar20 | (unique, 0x1000033c, 8) | ? | — | 1262 | 1962 | 700 |
| lVar20 | (register, 0x4040, 8) | ? | — | 534 | 1940 | 1406 |
| lVar20 | (register, 0x4050, 8) | ? | — | 308 | 1920 | 1612 |
| lVar20 | (register, 0x4050, 8) | ? | — | 273 | 1260 | 987 |
| lVar20 | (register, 0x40b8, 8) | ? | — | 1390 | 1392 | 2 |
| lVar20 | (register, 0x40b8, 8) | ? | — | 201 | 1392 | 1191 |
| lVar20 | (register, 0x40b8, 8) | ? | — | 355 | 1392 | 1037 |
| iVar17 | (unique, 0x22f00, 4) | ? | — | 408 | 1493 | 1085 |
| iVar17 | (register, 0x4098, 4) | ? | — | 460 | 1492 | 1032 |
| iVar17 | (register, 0x4098, 4) | ? | — | 400 | 1493 | 1093 |
| iVar17 | (register, 0x4098, 4) | ? | — | 1490 | 1491 | 1 |
| iVar17 | (register, 0x4098, 4) | ? | — | 1491 | 1493 | 2 |
| iVar18 | (unique, 0x10000364, 4) | ? | — | 1496 | 1967 | 471 |
| iVar18 | (unique, 0x10000368, 4) | ? | — | 1496 | 1968 | 472 |
| iVar18 | (register, 0x40a8, 4) | ? | — | 429 | 1496 | 1067 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 592 | 1395 | 803 |
| lVar21 | (register, 0x40c0, 8) | ? | — | 592 | 1935 | 1343 |
| lVar21 | (register, 0x40c0, 8) | ? | — | 105 | 1395 | 1290 |
| paUVar22 | (unique, 0x23700, 8) | ? | — | 1396 | 1948 | 552 |
| paUVar22 | (register, 0x40c8, 8) | ? | — | 1396 | 1950 | 554 |
| paUVar22 | (register, 0x40c8, 8) | ? | — | 103 | 1396 | 1293 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar4 | (unique, 0x1000014e, 1) | 0x661778 | BOOL_NEGATE@0x6618d0 |
| lVar8 | (unique, 0x1000035c, 8) | 0x661784 | COPY@0x661784 |
| lVar8 | (register, 0x4040, 8) | 0x6618b8 | INT_ADD@0x6618b8, PTRADD@0x6618c0, INT_SLESS@0x6618c8 |
| lVar8 | (register, 0x4060, 8) | 0x6617c4 | INT_ADD@0x6617c8 |
| local_5a0 | (stack, 0xfffffffffffffa60, 8) | 0x661718 | MULTIEQUAL@0x661718, INT_ADD@0x661890, INT_ADD@0x661708 |
| local_56c | (stack, 0xfffffffffffffa94, 4) | 0x661718 | INDIRECT@0x661724 |
| local_56c | (stack, 0xfffffffffffffa94, 4) | 0x661778 | MULTIEQUAL@0x661718, INDIRECT@0x6617f4, MULTIEQUAL@0x661840 |
| local_56c | (stack, 0xfffffffffffffa94, 4) | 0x661840 | MULTIEQUAL@0x661718 |
| iVar9 | (register, 0x4048, 4) | 0x661784 | INT_ADD@0x6617a4 |
| pbVar10 | (register, 0x4048, 8) | 0x66173c | LOAD@0x66173c, STORE@0x66175c, STORE@0x661774, PTRADD@0x661738 |
| uVar15 | (register, 0x4060, 8) | 0x661898 | INT_SUB@0x66189c |
| lVar20 | (unique, 0x3b500, 8) | 0x661868 | INT_ADD@0x66186c |
| lVar20 | (unique, 0x1000033c, 8) | 0x661784 | COPY@0x661784 |
| lVar20 | (register, 0x4040, 8) | 0x661898 | INT_ADD@0x661898, INT_ADD@0x6618a0, INT_ADD@0x6618a4, INT_ADD@0x6618a4, INT_ADD@0x6618a4 |
| lVar20 | (register, 0x4050, 8) | 0x6617c4 | INT_ADD@0x6617c4, INT_ADD@0x6617cc |
| lVar20 | (register, 0x40b8, 8) | 0x661778 | SUBPIECE@0x661778 |
| iVar17 | (register, 0x4098, 4) | 0x661840 | SUBPIECE@0x661854, INT_SLESS@0x661858, INT_SEXT@0x66185c |
| iVar17 | (register, 0x4098, 4) | 0x661778 | INT_SEXT@0x661824, INT_ADD@0x661828, MULTIEQUAL@0x66182c, MULTIEQUAL@0x661840 |
| iVar17 | (register, 0x4098, 4) | 0x66182c | MULTIEQUAL@0x661778, MULTIEQUAL@0x661840 |
| iVar18 | (register, 0x40a8, 4) | 0x661778 | INT_ADD@0x661834, INT_SLESS@0x66183c |
| lVar21 | (register, 0x40c0, 8) | 0x661718 | MULTIEQUAL@0x661718, PTRADD@0x661824, PTRADD@0x661854, INT_ADD@0x66170c |
| paUVar22 | (register, 0x40c8, 8) | 0x661718 | MULTIEQUAL@0x661718, PTRSUB@0x6618c0, PTRADD@0x661714 |

### SSA Def-Use Graph

Nodes: 82 | Edges: 216

## Decompiler AST

Nodes: 467 | Edges: 466

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x661674 | — |
| block_1 | BlockNode | B1 | 0x661718 | — |
| block_2 | BlockNode | B2 | 0x6618d8 | — |
| block_3 | BlockNode | B3 | 0x6618f8 | — |
| block_4 | BlockNode | B4 | 0x661918 | — |
| block_5 | BlockNode | B5 | 0x66172c | — |
| block_6 | BlockNode | B6 | 0x66173c | — |
| block_7 | BlockNode | B7 | 0x661748 | — |
| block_8 | BlockNode | B8 | 0x66175c | — |
| block_9 | BlockNode | B9 | 0x661750 | — |
| block_10 | BlockNode | B10 | 0x661758 | — |
| block_11 | BlockNode | B11 | 0x661778 | — |
| block_12 | BlockNode | B12 | 0x661784 | — |
| block_13 | BlockNode | B13 | 0x6617ac | — |
| block_14 | BlockNode | B14 | 0x6617b4 | — |
| block_15 | BlockNode | B15 | 0x6617c4 | — |
| block_16 | BlockNode | B16 | 0x6617d8 | — |
| block_17 | BlockNode | B17 | 0x6618d0 | — |
| block_18 | BlockNode | B18 | 0x6617e0 | — |
| block_19 | BlockNode | B19 | 0x661810 | — |
| block_20 | BlockNode | B20 | 0x66182c | — |
| block_21 | BlockNode | B21 | 0x661840 | — |
| block_22 | BlockNode | B22 | 0x66185c | — |
| block_23 | BlockNode | B23 | 0x661868 | — |
| block_24 | BlockNode | B24 | 0x661868 | — |
| block_25 | BlockNode | B25 | 0x66187c | — |
| block_26 | BlockNode | B26 | 0x661884 | — |
| block_27 | BlockNode | B27 | 0x661898 | — |
| block_28 | BlockNode | B28 | 0x6618ac | — |
| block_29 | BlockNode | B29 | 0x6618b8 | — |
| block_30 | BlockNode | B30 | 0x661708 | — |
| block_31 | BlockNode | B31 | 0x661738 | — |
| stmt_0 | StmtNode | call | 0x661694 | 0 |
| expr_1 | ExprNode | (unique, 0x10000048, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x66169c | 1 |
| expr_3 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x66169c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66169c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000036c, 8) | — | — |
| stmt_8 | StmtNode | call | 0x6616b0 | 4 |
| expr_9 | ExprNode | None (ram, 0x3259f0, 8), (unique, 0x10000163, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6616b0 | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffa94, 4) (stack, 0xfffffffffffffa94, 4), (const, 0x43, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6616b0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000163, 8) (const, 0x859e40, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6616c4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x1000016b, 8), (unique, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x6616c4 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffa94, 4) (stack, 0xfffffffffffffa94, 4), (const, 0x55, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6616c4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000015b, 8) (const, 0x845fd1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6616c4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000016b, 8) (const, 0x859e47, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6616d4 | 11 |
| expr_23 | ExprNode | None (ram, 0x3259f0, 8), (unique, 0x10000153, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6616d4 | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffa94, 4) (stack, 0xfffffffffffffa94, 4), (const, 0x61, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6616d4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000153, 8) (const, 0x8371f0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6616d8 | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffa60, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6616e0 | 15 |
| expr_31 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8), (const, 0xd90ae8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6616e8 | 16 |
| expr_33 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x661704 | 17 |
| expr_35 | ExprNode | None (ram, 0x661718, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x661708 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (stack, 0xfffffffffffffa60, 8), (const, 0x2a, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x66170c | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x661714 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x2a, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x661718 | 21 |
| expr_43 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_44 | StmtNode | assignment | 0x661718 | 22 |
| expr_45 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_46 | StmtNode | assignment | 0x661718 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffa60, 8) (stack, 0xfffffffffffffa60, 8), (unique, 0x237... | — | — |
| stmt_48 | StmtNode | assignment | 0x661718 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffa94, 4) (stack, 0xfffffffffffffa94, 4), (stack, 0xffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x66171c | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | — | — |
| stmt_52 | StmtNode | call | 0x661724 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_54 | StmtNode | assignment | 0x661724 | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffa94, 4) (stack, 0xfffffffffffffa94, 4), (const, 0x8f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x661724 | 28 |
| expr_57 | ExprNode | (unique, 0x10000374, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x661728 | 29 |
| expr_59 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x661728 | 30 |
| expr_61 | ExprNode | None (ram, 0x6618d8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x661730 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x661734 | 32 |
| expr_65 | ExprNode | None (ram, 0x66173c, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x661738 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | load | 0x66173c | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x66173c | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x661740 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xd, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x661744 | 37 |
| expr_75 | ExprNode | None (ram, 0x66175c, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x661748 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2c, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x66174c | 39 |
| expr_79 | ExprNode | None (ram, 0x66175c, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x661750 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xa, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x661754 | 41 |
| expr_83 | ExprNode | None (ram, 0x661738, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | store | 0x66175c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x20, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x661760 | 43 |
| expr_87 | ExprNode | None (ram, 0x661738, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x661764 | 44 |
| expr_89 | ExprNode | (unique, 0x10000151, 1) (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x661768 | 45 |
| expr_91 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x66176c | 46 |
| expr_93 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x661770 | 47 |
| expr_95 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | store | 0x661774 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x661774 | 49 |
| expr_99 | ExprNode | (unique, 0x10000364, 4) (register, 0x40a8, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x661778 | 50 |
| expr_101 | ExprNode | (register, 0x4050, 8) (register, 0x40b8, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x661778 | 51 |
| expr_103 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x661778 | 52 |
| expr_105 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x661778 | 53 |
| expr_107 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (register, 0x4098, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x661778 | 54 |
| expr_109 | ExprNode | (register, 0x40a8, 4) (unique, 0x10000364, 4), (unique, 0x10000368, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x661778 | 55 |
| expr_111 | ExprNode | (stack, 0xfffffffffffffa94, 4) (stack, 0xfffffffffffffa94, 4), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x661778 | 56 |
| expr_113 | ExprNode | (unique, 0x1000014e, 1) (unique, 0x10000151, 1), (unique, 0x10000150, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x66177c | 57 |
| expr_115 | ExprNode | (register, 0x4060, 8) (register, 0x4050, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x661780 | 58 |
| expr_117 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x661780 | 59 |
| expr_119 | ExprNode | (unique, 0x1000032c, 8) (register, 0x4050, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x661780 | 60 |
| expr_121 | ExprNode | (unique, 0x1000034c, 8) (register, 0x4060, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x661784 | 61 |
| expr_123 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x1000032c, 8), (unique, 0x10000334, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x661784 | 62 |
| expr_125 | ExprNode | (unique, 0x1000035c, 8) (unique, 0x1000034c, 8), (unique, 0x10000354, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x661784 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 4) (unique, 0x78c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x661784 | 64 |
| expr_129 | ExprNode | (register, 0x4050, 8) (unique, 0x1000033c, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x661784 | 65 |
| expr_131 | ExprNode | (register, 0x4060, 8) (unique, 0x1000035c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x661788 | 66 |
| expr_133 | ExprNode | (unique, 0x100001e3, 8) (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x661788 | 67 |
| expr_135 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001e3, 8), (register, 0x4050, 8), (const, ... | — | — |
| stmt_136 | StmtNode | load | 0x66178c | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x661794 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x661798 | 70 |
| expr_141 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x66179c | 71 |
| expr_143 | ExprNode | (unique, 0x78c00, 4) (register, 0x4070, 4), (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x66179c | 72 |
| expr_145 | ExprNode | (register, 0x4070, 4) (unique, 0x4a100, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6617a0 | 73 |
| expr_147 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x20, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6617a4 | 74 |
| expr_149 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x6617a8 | 75 |
| expr_151 | ExprNode | None (ram, 0x661784, 1), (register, 0x105, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x6617a8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000334, 8) (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6617a8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000354, 8) (register, 0x4060, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6617ac | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (register, 0x4070, 4), (const, 0x23, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x6617b0 | 79 |
| expr_159 | ExprNode | None (ram, 0x6618d0, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6617b4 | 80 |
| expr_161 | ExprNode | (unique, 0x23d00, 4) (register, 0x4068, 4), (register, 0x4058, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6617b4 | 81 |
| expr_163 | ExprNode | (register, 0x4060, 8) (unique, 0x10000384, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6617b4 | 82 |
| expr_165 | ExprNode | (register, 0x4058, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6617b4 | 83 |
| expr_167 | ExprNode | (register, 0x4068, 4) (register, 0x4060, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6617b4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000384, 4) (unique, 0x23d00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6617b8 | 85 |
| expr_171 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6617bc | 86 |
| expr_173 | ExprNode | (unique, 0x8800, 8) (register, 0x4060, 8), (const, 0x20, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6617bc | 87 |
| expr_175 | ExprNode | (unique, 0x24100, 8) (unique, 0x8800, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6617c0 | 88 |
| expr_177 | ExprNode | (unique, 0xb700, 8) (register, 0x4058, 4) | — | — |
| stmt_178 | StmtNode | load | 0x6617c4 | 89 |
| expr_179 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6617c4 | 90 |
| expr_181 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6617c4 | 91 |
| expr_183 | ExprNode | (register, 0x4060, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6617c4 | 92 |
| expr_185 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4050, 8), (unique, 0xb700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6617c4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000203, 8) (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6617c4 | 94 |
| expr_189 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000203, 8), (unique, 0x100001f3, 8), (const,... | — | — |
| stmt_190 | StmtNode | assignment | 0x6617c8 | 95 |
| expr_191 | ExprNode | (unique, 0x24100, 8) (register, 0x4060, 8), (const, 0x100000000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6617cc | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6617d4 | 97 |
| expr_195 | ExprNode | (unique, 0x1d00, 1) (const, 0x20, 1), (unique, 0x4a300, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x6617d4 | 98 |
| expr_197 | ExprNode | None (ram, 0x6617c4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x6617d8 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6617d8 | 100 |
| expr_201 | ExprNode | (register, 0x4050, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x6617dc | 101 |
| expr_203 | ExprNode | None (ram, 0x6618d0, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x6617e0 | 102 |
| expr_205 | ExprNode | (register, 0x40a0, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6617e4 | 103 |
| expr_207 | ExprNode | (unique, 0xb700, 8) (unique, 0x22f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6617e4 | 104 |
| expr_209 | ExprNode | (unique, 0x22800, 8) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6617e8 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffa98, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6617f0 | 106 |
| expr_213 | ExprNode | (register, 0x40b8, 8) (unique, 0x22800, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_214 | StmtNode | call | 0x6617f4 | 107 |
| expr_215 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x23700, 8), (unique, 0x10000388, 8), (regi... | — | — |
| stmt_216 | StmtNode | assignment | 0x6617f4 | 108 |
| expr_217 | ExprNode | (stack, 0xfffffffffffffa94, 4) (stack, 0xfffffffffffffa94, 4), (const, 0x165, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6617f4 | 109 |
| expr_219 | ExprNode | (unique, 0x10000388, 8) (unique, 0x24100, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6617fc | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffa98, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x661800 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffa94, 8) | — | — |
| stmt_224 | StmtNode | store | 0x661804 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x661804 | 113 |
| expr_227 | ExprNode | (unique, 0x1000023b, 8) (register, 0x8, 8), (const, 0xfffffffffffffa98, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x661804 | 114 |
| expr_229 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000023b, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_230 | StmtNode | call | 0x661808 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (ram, 0x321610, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_232 | StmtNode | assignment | 0x661808 | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffa94, 4) (stack, 0xfffffffffffffa94, 4), (const, 0x183, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x66180c | 117 |
| expr_235 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x66180c | 118 |
| expr_237 | ExprNode | None (ram, 0x66182c, 1), (unique, 0x31600, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x661820 | 119 |
| expr_239 | ExprNode | (unique, 0x10000173, 8) (const, 0x0, 8), (const, 0xd90ae8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x661824 | 120 |
| expr_241 | ExprNode | (unique, 0xb700, 8) (register, 0x4098, 4) | — | — |
| stmt_242 | StmtNode | store | 0x661824 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x661824 | 122 |
| expr_245 | ExprNode | (unique, 0x74c00, 2) (stack, 0xfffffffffffffa94, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x661824 | 123 |
| expr_247 | ExprNode | (unique, 0x10000253, 8) (unique, 0x10000173, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_248 | StmtNode | assignment | 0x661824 | 124 |
| expr_249 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x10000253, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x661824 | 125 |
| expr_251 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000025b, 8), (unique, 0xb700, 8), (const, 0x2... | — | — |
| stmt_252 | StmtNode | assignment | 0x661828 | 126 |
| expr_253 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x66182c | 127 |
| expr_255 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x22f00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x661834 | 128 |
| expr_257 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x661838 | 129 |
| expr_259 | ExprNode | (unique, 0x10000150, 1) (const, 0x1, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x66183c | 130 |
| expr_261 | ExprNode | (unique, 0x2400, 1) (register, 0x40a8, 4), (const, 0x14, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x66183c | 131 |
| expr_263 | ExprNode | None (ram, 0x661778, 1), (unique, 0x2400, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x66183c | 132 |
| expr_265 | ExprNode | (unique, 0x10000368, 4) (unique, 0x22f00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x661840 | 133 |
| expr_267 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (register, 0x4098, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x661840 | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffa94, 4) (stack, 0xfffffffffffffa94, 4), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | store | 0x661854 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x661854 | 136 |
| expr_273 | ExprNode | (unique, 0x74c00, 2) (register, 0x4098, 4), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x661854 | 137 |
| expr_275 | ExprNode | (unique, 0x100001b3, 8) (const, 0x0, 8), (const, 0xd91a5e, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x661854 | 138 |
| expr_277 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001b3, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_278 | StmtNode | assignment | 0x661858 | 139 |
| expr_279 | ExprNode | (unique, 0x2800, 1) (register, 0x4098, 4), (const, 0x15, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x661858 | 140 |
| expr_281 | ExprNode | None (ram, 0x661708, 1), (unique, 0x2800, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x66185c | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (register, 0x4098, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x661868 | 142 |
| expr_285 | ExprNode | (unique, 0x4100, 1) (register, 0x4040, 8), (const, 0x15, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x661868 | 143 |
| expr_287 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x661868 | 144 |
| expr_289 | ExprNode | (unique, 0x3b500, 8) (const, 0x14, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x661868 | 145 |
| expr_291 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002f4, 8), (unique, 0x3b500, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x661868 | 146 |
| expr_293 | ExprNode | (unique, 0x100002f4, 8) (register, 0x4040, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x66186c | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (unique, 0x3b500, 8), (const, 0x1, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x661870 | 148 |
| expr_297 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x661874 | 149 |
| expr_299 | ExprNode | (register, 0x105, 1) (const, 0xf, 8), (register, 0x4048, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x661878 | 150 |
| expr_301 | ExprNode | None (ram, 0x6618b8, 1), (register, 0x105, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x661878 | 151 |
| expr_303 | ExprNode | (unique, 0x100002fc, 8) (register, 0x4040, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x66187c | 152 |
| expr_305 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x661880 | 153 |
| expr_307 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x661880 | 154 |
| expr_309 | ExprNode | None (ram, 0x6618b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x661880 | 155 |
| expr_311 | ExprNode | (unique, 0x10000304, 8) (register, 0x4040, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x66188c | 156 |
| expr_313 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4040, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x661890 | 157 |
| expr_315 | ExprNode | (unique, 0x8800, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x661890 | 158 |
| expr_317 | ExprNode | (unique, 0x24100, 8) (stack, 0xfffffffffffffa60, 8), (unique, 0x8800, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x661894 | 159 |
| expr_319 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x24100, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x661894 | 160 |
| expr_321 | ExprNode | (unique, 0x10000344, 8) (register, 0x4050, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x661898 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (unique, 0x1000031c, 8), (unique, 0x10000324, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x661898 | 162 |
| expr_325 | ExprNode | (register, 0x4060, 8) (unique, 0x10000344, 8), (register, 0x4060, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x661898 | 163 |
| expr_327 | ExprNode | (unique, 0x1000017b, 8) (const, 0x0, 8), (const, 0xd90ae8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x661898 | 164 |
| expr_329 | ExprNode | (unique, 0x10000273, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x661898 | 165 |
| expr_331 | ExprNode | (unique, 0x10000398, 8) (unique, 0x10000390, 8), (register, 0x4040, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x661898 | 166 |
| expr_333 | ExprNode | (unique, 0x10000390, 8) (unique, 0x10000273, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x661898 | 167 |
| expr_335 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000398, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x66189c | 168 |
| expr_337 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x10, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6618a0 | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_340 | StmtNode | store | 0x6618a4 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x7d007d007d007d0, 8) | — | — |
| stmt_342 | StmtNode | store | 0x6618a4 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x7d007d007d007d0, 8) | — | — |
| stmt_344 | StmtNode | store | 0x6618a4 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x7d007d007d007d0, 8) | — | — |
| stmt_346 | StmtNode | store | 0x6618a4 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x7d007d007d007d0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6618a4 | 174 |
| expr_349 | ExprNode | (unique, 0x10000183, 8) (const, 0x0, 8), (const, 0xd90ae8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6618a4 | 175 |
| expr_351 | ExprNode | (unique, 0x10000193, 8) (const, 0x0, 8), (const, 0xd90ae8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6618a4 | 176 |
| expr_353 | ExprNode | (unique, 0x100001a3, 8) (const, 0x0, 8), (const, 0xd90ae8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6618a4 | 177 |
| expr_355 | ExprNode | (unique, 0x10000283, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6618a4 | 178 |
| expr_357 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6618a4 | 179 |
| expr_359 | ExprNode | (unique, 0x10000293, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6618a4 | 180 |
| expr_361 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6618a4 | 181 |
| expr_363 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x100003b0, 8), (unique, 0x1000028b, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6618a4 | 182 |
| expr_365 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6618a4 | 183 |
| expr_367 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x100003a0, 8), (unique, 0x10000283, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6618a4 | 184 |
| expr_369 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x100001a3, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6618a4 | 185 |
| expr_371 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x100003c0, 8), (unique, 0x10000293, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6618a4 | 186 |
| expr_373 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x100002ab, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6618a4 | 187 |
| expr_375 | ExprNode | (unique, 0x10000068, 8) (unique, 0x100003a8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6618a4 | 188 |
| expr_377 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x1000029b, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6618a4 | 189 |
| expr_379 | ExprNode | (unique, 0x282300, 8) (unique, 0x100003b8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6618a4 | 190 |
| expr_381 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x100002bb, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6618a4 | 191 |
| expr_383 | ExprNode | (unique, 0x10000070, 8) (unique, 0x100003c8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6618a8 | 192 |
| expr_385 | ExprNode | (unique, 0x31400, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x6618a8 | 193 |
| expr_387 | ExprNode | None (ram, 0x661898, 1), (unique, 0x31400, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x6618a8 | 194 |
| expr_389 | ExprNode | (unique, 0x10000324, 8) (unique, 0x23700, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6618ac | 195 |
| expr_391 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x6618b4 | 196 |
| expr_393 | ExprNode | None (ram, 0x661708, 1), (register, 0x108, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x6618b4 | 197 |
| expr_395 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x24100, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6618b8 | 198 |
| expr_397 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6618b8 | 199 |
| expr_399 | ExprNode | (register, 0x4040, 8) (unique, 0x100002fc, 8), (unique, 0x10000304, 8), (uniq... | — | — |
| stmt_400 | StmtNode | store | 0x6618c0 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x7d0, 2) | — | — |
| stmt_402 | StmtNode | assignment | 0x6618c0 | 201 |
| expr_403 | ExprNode | (unique, 0x100002dc, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6618c0 | 202 |
| expr_405 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002dc, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_406 | StmtNode | assignment | 0x6618c8 | 203 |
| expr_407 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_408 | StmtNode | branch | 0x6618c8 | 204 |
| expr_409 | ExprNode | None (ram, 0x6618b8, 1), (unique, 0x2400, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x6618c8 | 205 |
| expr_411 | ExprNode | (unique, 0x10000314, 8) (unique, 0x23700, 8) | — | — |
| stmt_412 | StmtNode | branch | 0x6618d0 | 206 |
| expr_413 | ExprNode | None (ram, 0x661718, 1), (unique, 0x1000014f, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x6618d0 | 207 |
| expr_415 | ExprNode | (unique, 0x1000014f, 1) (unique, 0x1000014e, 1) | — | — |
| stmt_416 | StmtNode | call | 0x6618dc | 208 |
| expr_417 | ExprNode | (register, 0x4000, 4) (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6618e8 | 209 |
| expr_419 | ExprNode | (unique, 0x1000037c, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_420 | StmtNode | load | 0x6618e8 | 210 |
| expr_421 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6618e8 | 211 |
| expr_423 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000037c, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6618f0 | 212 |
| expr_425 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_426 | StmtNode | branch | 0x6618f4 | 213 |
| expr_427 | ExprNode | None (ram, 0x661918, 1), (register, 0x108, 1) | — | — |
| stmt_428 | StmtNode | return | 0x661914 | 214 |
| expr_429 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | call | 0x661918 | 215 |
| expr_431 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_432 | StmtNode | return | 0x661918 | 216 |
| expr_433 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x661694 | (unique, 0x10000048, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000048, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x66169c | (unique, 0x1000036c, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x1000036c, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 2 | 0x66169c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x66169c | (unique, 0xc200, 8) = cast((unique, 0x1000036c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036c, 8) | inferred |
| 4 | 0x6616b0 | (ram, 0x3259f0, 8)((unique, 0x10000163, 8)) |  | (ram, 0x3259f0, 8), (unique, 0x10000163, 8) | inferred |
| 5 | 0x6616b0 | (stack, 0xfffffffffffffa94, 4) = indirect((stack, 0xfffffffffffffa94, 4), (const, 0x43, 4)) | (stack, 0xfffffffffffffa94, 4) | (stack, 0xfffffffffffffa94, 4), (const, 0x43, 4) | inferred |
| 6 | 0x6616b0 | (unique, 0x10000163, 8) = copy((const, 0x859e40, 8)) | (unique, 0x10000163, 8) | (const, 0x859e40, 8) | inferred |
| 7 | 0x6616c4 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x1000016b, 8), (unique, 0x1000015b, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x1000016b, 8), (unique, 0x1000015b, 8) | inferred |
| 8 | 0x6616c4 | (stack, 0xfffffffffffffa94, 4) = indirect((stack, 0xfffffffffffffa94, 4), (const, 0x55, 4)) | (stack, 0xfffffffffffffa94, 4) | (stack, 0xfffffffffffffa94, 4), (const, 0x55, 4) | inferred |
| 9 | 0x6616c4 | (unique, 0x1000015b, 8) = copy((const, 0x845fd1, 8)) | (unique, 0x1000015b, 8) | (const, 0x845fd1, 8) | inferred |
| 10 | 0x6616c4 | (unique, 0x1000016b, 8) = copy((const, 0x859e47, 8)) | (unique, 0x1000016b, 8) | (const, 0x859e47, 8) | inferred |
| 11 | 0x6616d4 | (ram, 0x3259f0, 8)((unique, 0x10000153, 8)) |  | (ram, 0x3259f0, 8), (unique, 0x10000153, 8) | inferred |
| 12 | 0x6616d4 | (stack, 0xfffffffffffffa94, 4) = indirect((stack, 0xfffffffffffffa94, 4), (const, 0x61, 4)) | (stack, 0xfffffffffffffa94, 4) | (stack, 0xfffffffffffffa94, 4), (const, 0x61, 4) | inferred |
| 13 | 0x6616d4 | (unique, 0x10000153, 8) = copy((const, 0x8371f0, 8)) | (unique, 0x10000153, 8) | (const, 0x8371f0, 8) | inferred |
| 14 | 0x6616d8 | (stack, 0xfffffffffffffa60, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffa60, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x6616e0 | (register, 0x40c8, 8) = ptrsub((const, 0x0, 8), (const, 0xd90ae8, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8), (const, 0xd90ae8, 8) | inferred |
| 16 | 0x6616e8 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x661704 | branch((ram, 0x661718, 1)) |  | (ram, 0x661718, 1) | inferred |
| 18 | 0x661708 | (unique, 0x23700, 8) = (stack, 0xfffffffffffffa60, 8) + (const, 0x2a, 8) | (unique, 0x23700, 8) | (stack, 0xfffffffffffffa60, 8), (const, 0x2a, 8) | exact |
| 19 | 0x66170c | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 20 | 0x661714 | (unique, 0x23700, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x2a, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x2a, 8) | inferred |
| 21 | 0x661718 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8), (register, 0x40c0, 8) | inferred |
| 22 | 0x661718 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8), (register, 0x40c8, 8) | inferred |
| 23 | 0x661718 | (stack, 0xfffffffffffffa60, 8) = phi((stack, 0xfffffffffffffa60, 8), (unique, 0x23700, 8), (stack, 0xfffffffffffffa60, 8)) | (stack, 0xfffffffffffffa60, 8) | (stack, 0xfffffffffffffa60, 8), (unique, 0x23700, 8), (stack, 0xfff... | inferred |
| 24 | 0x661718 | (stack, 0xfffffffffffffa94, 4) = phi((stack, 0xfffffffffffffa94, 4), (stack, 0xfffffffffffffa94, 4), (stack, 0xfffffffffffffa94, 4)) | (stack, 0xfffffffffffffa94, 4) | (stack, 0xfffffffffffffa94, 4), (stack, 0xfffffffffffffa94, 4), (st... | inferred |
| 25 | 0x66171c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 26 | 0x661724 | (register, 0x4000, 1) = (ram, 0x32e4e0, 8)((register, 0x4000, 8), (unique, 0x10000374, 8), (const, 0x400, 4)) | (register, 0x4000, 1) | (ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x10000374, 8),... | inferred |
| 27 | 0x661724 | (stack, 0xfffffffffffffa94, 4) = indirect((stack, 0xfffffffffffffa94, 4), (const, 0x8f, 4)) | (stack, 0xfffffffffffffa94, 4) | (stack, 0xfffffffffffffa94, 4), (const, 0x8f, 4) | inferred |
| 28 | 0x661724 | (unique, 0x10000374, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000374, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x661728 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 30 | 0x661728 | if ((unique, 0x30c00, 1)) goto (ram, 0x6618d8, 1) |  | (ram, 0x6618d8, 1), (unique, 0x30c00, 1) | inferred |
| 31 | 0x661730 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 32 | 0x661734 | branch((ram, 0x66173c, 1)) |  | (ram, 0x66173c, 1) | inferred |
| 33 | 0x661738 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 34 | 0x66173c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 35 | 0x66173c | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x661740 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xd, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xd, 1) | inferred |
| 37 | 0x661744 | if ((register, 0x108, 1)) goto (ram, 0x66175c, 1) |  | (ram, 0x66175c, 1), (register, 0x108, 1) | inferred |
| 38 | 0x661748 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2c, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2c, 1) | inferred |
| 39 | 0x66174c | if ((register, 0x108, 1)) goto (ram, 0x66175c, 1) |  | (ram, 0x66175c, 1), (register, 0x108, 1) | inferred |
| 40 | 0x661750 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xa, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xa, 1) | inferred |
| 41 | 0x661754 | if ((register, 0x108, 1)) goto (ram, 0x661738, 1) |  | (ram, 0x661738, 1), (register, 0x108, 1) | inferred |
| 42 | 0x66175c | *((register, 0x4048, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x20, 1) | exact |
| 43 | 0x661760 | branch((ram, 0x661738, 1)) |  | (ram, 0x661738, 1) | inferred |
| 44 | 0x661764 | (unique, 0x10000151, 1) = copy((const, 0x0, 1)) | (unique, 0x10000151, 1) | (const, 0x0, 1) | inferred |
| 45 | 0x661768 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 46 | 0x66176c | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x661770 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 48 | 0x661774 | *((register, 0x4048, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 1) | exact |
| 49 | 0x661774 | (unique, 0x10000364, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000364, 4) | (register, 0x40a8, 4) | inferred |
| 50 | 0x661778 | (register, 0x4050, 8) = int_sext((register, 0x40b8, 4)) | (register, 0x4050, 8) | (register, 0x40b8, 4) | inferred |
| 51 | 0x661778 | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 52 | 0x661778 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 53 | 0x661778 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4) | inferred |
| 54 | 0x661778 | (register, 0x40a8, 4) = phi((unique, 0x10000364, 4), (unique, 0x10000368, 4)) | (register, 0x40a8, 4) | (unique, 0x10000364, 4), (unique, 0x10000368, 4) | inferred |
| 55 | 0x661778 | (stack, 0xfffffffffffffa94, 4) = phi((stack, 0xfffffffffffffa94, 4), (stack, 0xfffffffffffffa94, 4)) | (stack, 0xfffffffffffffa94, 4) | (stack, 0xfffffffffffffa94, 4), (stack, 0xfffffffffffffa94, 4) | inferred |
| 56 | 0x661778 | (unique, 0x1000014e, 1) = phi((unique, 0x10000151, 1), (unique, 0x10000150, 1)) | (unique, 0x1000014e, 1) | (unique, 0x10000151, 1), (unique, 0x10000150, 1) | inferred |
| 57 | 0x66177c | (register, 0x4060, 8) = int_2comp((register, 0x4050, 8)) | (register, 0x4060, 8) | (register, 0x4050, 8) | inferred |
| 58 | 0x661780 | (unique, 0x78c00, 4) = (register, 0x40b8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0xffffffff, 4) | exact |
| 59 | 0x661780 | (unique, 0x1000032c, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000032c, 8) | (register, 0x4050, 8) | inferred |
| 60 | 0x661780 | (unique, 0x1000034c, 8) = copy((register, 0x4060, 8)) | (unique, 0x1000034c, 8) | (register, 0x4060, 8) | inferred |
| 61 | 0x661784 | (unique, 0x1000033c, 8) = phi((unique, 0x1000032c, 8), (unique, 0x10000334, 8)) | (unique, 0x1000033c, 8) | (unique, 0x1000032c, 8), (unique, 0x10000334, 8) | inferred |
| 62 | 0x661784 | (unique, 0x1000035c, 8) = phi((unique, 0x1000034c, 8), (unique, 0x10000354, 8)) | (unique, 0x1000035c, 8) | (unique, 0x1000034c, 8), (unique, 0x10000354, 8) | inferred |
| 63 | 0x661784 | (register, 0x4048, 4) = phi((unique, 0x78c00, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (unique, 0x78c00, 4), (unique, 0x22f00, 4) | inferred |
| 64 | 0x661784 | (register, 0x4050, 8) = copy((unique, 0x1000033c, 8)) | (register, 0x4050, 8) | (unique, 0x1000033c, 8) | inferred |
| 65 | 0x661784 | (register, 0x4060, 8) = copy((unique, 0x1000035c, 8)) | (register, 0x4060, 8) | (unique, 0x1000035c, 8) | inferred |
| 66 | 0x661788 | (unique, 0x100001e3, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x100001e3, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 67 | 0x661788 | (unique, 0x24100, 8) = ptradd((unique, 0x100001e3, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100001e3, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 68 | 0x66178c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 69 | 0x661794 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 70 | 0x661798 | (register, 0x4060, 8) = (register, 0x4060, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8) | exact |
| 71 | 0x66179c | (unique, 0x78c00, 4) = (register, 0x4070, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4070, 4), (const, 0x1, 4) | exact |
| 72 | 0x66179c | (register, 0x4070, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4070, 4) | (unique, 0x4a100, 1) | inferred |
| 73 | 0x6617a0 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x20, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x20, 4) | inferred |
| 74 | 0x6617a4 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 75 | 0x6617a8 | if ((register, 0x105, 1)) goto (ram, 0x661784, 1) |  | (ram, 0x661784, 1), (register, 0x105, 1) | inferred |
| 76 | 0x6617a8 | (unique, 0x10000334, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000334, 8) | (unique, 0x23700, 8) | inferred |
| 77 | 0x6617a8 | (unique, 0x10000354, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000354, 8) | (register, 0x4060, 8) | inferred |
| 78 | 0x6617ac | (register, 0x108, 1) = int_equal((register, 0x4070, 4), (const, 0x23, 4)) | (register, 0x108, 1) | (register, 0x4070, 4), (const, 0x23, 4) | inferred |
| 79 | 0x6617b0 | if ((register, 0x108, 1)) goto (ram, 0x6618d0, 1) |  | (ram, 0x6618d0, 1), (register, 0x108, 1) | inferred |
| 80 | 0x6617b4 | (unique, 0x23d00, 4) = (register, 0x4068, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (register, 0x4068, 4), (register, 0x4058, 4) | exact |
| 81 | 0x6617b4 | (register, 0x4060, 8) = int_zext((unique, 0x10000384, 4)) | (register, 0x4060, 8) | (unique, 0x10000384, 4) | inferred |
| 82 | 0x6617b4 | (register, 0x4058, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 83 | 0x6617b4 | (register, 0x4068, 4) = subpiece((register, 0x4060, 8), (const, 0x0, 4)) | (register, 0x4068, 4) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 84 | 0x6617b4 | (unique, 0x10000384, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000384, 4) | (unique, 0x23d00, 4) | inferred |
| 85 | 0x6617b8 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 86 | 0x6617bc | (unique, 0x8800, 8) = int_left((register, 0x4060, 8), (const, 0x20, 4)) | (unique, 0x8800, 8) | (register, 0x4060, 8), (const, 0x20, 4) | inferred |
| 87 | 0x6617bc | (unique, 0x24100, 8) = (unique, 0x8800, 8) + (const, 0xffffffff00000000, 8) | (unique, 0x24100, 8) | (unique, 0x8800, 8), (const, 0xffffffff00000000, 8) | exact |
| 88 | 0x6617c0 | (unique, 0xb700, 8) = int_sext((register, 0x4058, 4)) | (unique, 0xb700, 8) | (register, 0x4058, 4) | inferred |
| 89 | 0x6617c4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 90 | 0x6617c4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 91 | 0x6617c4 | (register, 0x4060, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4060, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 92 | 0x6617c4 | (unique, 0x100001f3, 8) = (register, 0x4050, 8) + (unique, 0xb700, 8) | (unique, 0x100001f3, 8) | (register, 0x4050, 8), (unique, 0xb700, 8) | exact |
| 93 | 0x6617c4 | (unique, 0x10000203, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x10000203, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 94 | 0x6617c4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000203, 8), (unique, 0x100001f3, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000203, 8), (unique, 0x100001f3, 8), (const, 0x1, 8) | inferred |
| 95 | 0x6617c8 | (unique, 0x24100, 8) = (register, 0x4060, 8) + (const, 0x100000000, 8) | (unique, 0x24100, 8) | (register, 0x4060, 8), (const, 0x100000000, 8) | exact |
| 96 | 0x6617cc | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 97 | 0x6617d4 | (unique, 0x1d00, 1) = int_less((const, 0x20, 1), (unique, 0x4a300, 1)) | (unique, 0x1d00, 1) | (const, 0x20, 1), (unique, 0x4a300, 1) | inferred |
| 98 | 0x6617d4 | if ((unique, 0x1d00, 1)) goto (ram, 0x6617c4, 1) |  | (ram, 0x6617c4, 1), (unique, 0x1d00, 1) | inferred |
| 99 | 0x6617d8 | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0x1, 4) | inferred |
| 100 | 0x6617d8 | (register, 0x4050, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 101 | 0x6617dc | if ((register, 0x108, 1)) goto (ram, 0x6618d0, 1) |  | (ram, 0x6618d0, 1), (register, 0x108, 1) | inferred |
| 102 | 0x6617e0 | (register, 0x40a0, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x40a0, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 103 | 0x6617e4 | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 104 | 0x6617e4 | (unique, 0x22800, 8) = (unique, 0x23700, 8) + (unique, 0xb700, 8) | (unique, 0x22800, 8) | (unique, 0x23700, 8), (unique, 0xb700, 8) | exact |
| 105 | 0x6617e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffa98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffa98, 8) | inferred |
| 106 | 0x6617f0 | (register, 0x40b8, 8) = (unique, 0x22800, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b8, 8) | (unique, 0x22800, 8), (const, 0xffffffffffffffff, 8) | exact |
| 107 | 0x6617f4 | (ram, 0x32f890, 8)((unique, 0x23700, 8), (unique, 0x10000388, 8), (register, 0x40a0, 8)) |  | (ram, 0x32f890, 8), (unique, 0x23700, 8), (unique, 0x10000388, 8), ... | inferred |
| 108 | 0x6617f4 | (stack, 0xfffffffffffffa94, 4) = indirect((stack, 0xfffffffffffffa94, 4), (const, 0x165, 4)) | (stack, 0xfffffffffffffa94, 4) | (stack, 0xfffffffffffffa94, 4), (const, 0x165, 4) | inferred |
| 109 | 0x6617f4 | (unique, 0x10000388, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000388, 8) | (unique, 0x24100, 8) | inferred |
| 110 | 0x6617fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffa98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffa98, 8) | inferred |
| 111 | 0x661800 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffa94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffa94, 8) | inferred |
| 112 | 0x661804 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 113 | 0x661804 | (unique, 0x1000023b, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffa98, 8)) | (unique, 0x1000023b, 8) | (register, 0x8, 8), (const, 0xfffffffffffffa98, 8) | inferred |
| 114 | 0x661804 | (unique, 0xe300, 8) = ptradd((unique, 0x1000023b, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000023b, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 115 | 0x661808 | (register, 0x4000, 8) = (ram, 0x321610, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x321610, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 116 | 0x661808 | (stack, 0xfffffffffffffa94, 4) = indirect((stack, 0xfffffffffffffa94, 4), (const, 0x183, 4)) | (stack, 0xfffffffffffffa94, 4) | (stack, 0xfffffffffffffa94, 4), (const, 0x183, 4) | inferred |
| 117 | 0x66180c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x66180c | if ((unique, 0x31600, 1)) goto (ram, 0x66182c, 1) |  | (ram, 0x66182c, 1), (unique, 0x31600, 1) | inferred |
| 119 | 0x661820 | (unique, 0x10000173, 8) = ptrsub((const, 0x0, 8), (const, 0xd90ae8, 8)) | (unique, 0x10000173, 8) | (const, 0x0, 8), (const, 0xd90ae8, 8) | inferred |
| 120 | 0x661824 | (unique, 0xb700, 8) = int_sext((register, 0x4098, 4)) | (unique, 0xb700, 8) | (register, 0x4098, 4) | inferred |
| 121 | 0x661824 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 122 | 0x661824 | (unique, 0x74c00, 2) = subpiece((stack, 0xfffffffffffffa94, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (stack, 0xfffffffffffffa94, 4), (const, 0x0, 4) | inferred |
| 123 | 0x661824 | (unique, 0x10000253, 8) = ptradd((unique, 0x10000173, 8), (register, 0x40c0, 8), (const, 0x2a, 8)) | (unique, 0x10000253, 8) | (unique, 0x10000173, 8), (register, 0x40c0, 8), (const, 0x2a, 8) | inferred |
| 124 | 0x661824 | (unique, 0x1000025b, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (unique, 0x10000253, 8), (const, 0x0, 8) | inferred |
| 125 | 0x661824 | (unique, 0xe300, 8) = ptradd((unique, 0x1000025b, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000025b, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 126 | 0x661828 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 127 | 0x66182c | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 128 | 0x661834 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 129 | 0x661838 | (unique, 0x10000150, 1) = copy((const, 0x1, 1)) | (unique, 0x10000150, 1) | (const, 0x1, 1) | inferred |
| 130 | 0x66183c | (unique, 0x2400, 1) = int_sless((register, 0x40a8, 4), (const, 0x14, 4)) | (unique, 0x2400, 1) | (register, 0x40a8, 4), (const, 0x14, 4) | inferred |
| 131 | 0x66183c | if ((unique, 0x2400, 1)) goto (ram, 0x661778, 1) |  | (ram, 0x661778, 1), (unique, 0x2400, 1) | inferred |
| 132 | 0x66183c | (unique, 0x10000368, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000368, 4) | (unique, 0x22f00, 4) | inferred |
| 133 | 0x661840 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4) | inferred |
| 134 | 0x661840 | (stack, 0xfffffffffffffa94, 4) = phi((stack, 0xfffffffffffffa94, 4), (stack, 0xfffffffffffffa94, 4)) | (stack, 0xfffffffffffffa94, 4) | (stack, 0xfffffffffffffa94, 4), (stack, 0xfffffffffffffa94, 4) | inferred |
| 135 | 0x661854 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 136 | 0x661854 | (unique, 0x74c00, 2) = subpiece((register, 0x4098, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 137 | 0x661854 | (unique, 0x100001b3, 8) = ptrsub((const, 0x0, 8), (const, 0xd91a5e, 8)) | (unique, 0x100001b3, 8) | (const, 0x0, 8), (const, 0xd91a5e, 8) | inferred |
| 138 | 0x661854 | (unique, 0xe300, 8) = ptradd((unique, 0x100001b3, 8), (register, 0x40c0, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b3, 8), (register, 0x40c0, 8), (const, 0x2, 8) | inferred |
| 139 | 0x661858 | (unique, 0x2800, 1) = int_sless((register, 0x4098, 4), (const, 0x15, 4)) | (unique, 0x2800, 1) | (register, 0x4098, 4), (const, 0x15, 4) | inferred |
| 140 | 0x661858 | if ((unique, 0x2800, 1)) goto (ram, 0x661708, 1) |  | (ram, 0x661708, 1), (unique, 0x2800, 1) | inferred |
| 141 | 0x66185c | (register, 0x4040, 8) = int_sext((register, 0x4098, 4)) | (register, 0x4040, 8) | (register, 0x4098, 4) | inferred |
| 142 | 0x661868 | (unique, 0x4100, 1) = int_sless((register, 0x4040, 8), (const, 0x15, 8)) | (unique, 0x4100, 1) | (register, 0x4040, 8), (const, 0x15, 8) | inferred |
| 143 | 0x661868 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 144 | 0x661868 | (unique, 0x3b500, 8) = copy((const, 0x14, 8)) | (unique, 0x3b500, 8) | (const, 0x14, 8) | inferred |
| 145 | 0x661868 | (unique, 0x3b500, 8) = phi((unique, 0x100002f4, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002f4, 8), (unique, 0x3b500, 8) | inferred |
| 146 | 0x661868 | (unique, 0x100002f4, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002f4, 8) | (register, 0x4040, 8) | inferred |
| 147 | 0x66186c | (unique, 0x23700, 8) = (unique, 0x3b500, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (unique, 0x3b500, 8), (const, 0x1, 8) | exact |
| 148 | 0x661870 | (register, 0x4048, 8) = (unique, 0x23700, 8) - (register, 0x4040, 8) | (register, 0x4048, 8) | (unique, 0x23700, 8), (register, 0x4040, 8) | exact |
| 149 | 0x661874 | (register, 0x105, 1) = int_less((const, 0xf, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (const, 0xf, 8), (register, 0x4048, 8) | inferred |
| 150 | 0x661878 | if ((register, 0x105, 1)) goto (ram, 0x6618b8, 1) |  | (ram, 0x6618b8, 1), (register, 0x105, 1) | inferred |
| 151 | 0x661878 | (unique, 0x100002fc, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002fc, 8) | (register, 0x4040, 8) | inferred |
| 152 | 0x66187c | (register, 0x4050, 8) = int_and((register, 0x4048, 8), (const, 0xfffffffffffffff0, 8)) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 153 | 0x661880 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 154 | 0x661880 | if ((unique, 0x31600, 1)) goto (ram, 0x6618b8, 1) |  | (ram, 0x6618b8, 1), (unique, 0x31600, 1) | inferred |
| 155 | 0x661880 | (unique, 0x10000304, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000304, 8) | (register, 0x4040, 8) | inferred |
| 156 | 0x66188c | (unique, 0x24100, 8) = (register, 0x4050, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4040, 8) | exact |
| 157 | 0x661890 | (unique, 0x8800, 8) = int_mult((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 158 | 0x661890 | (unique, 0x24100, 8) = (stack, 0xfffffffffffffa60, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (stack, 0xfffffffffffffa60, 8), (unique, 0x8800, 8) | exact |
| 159 | 0x661894 | (unique, 0x1000031c, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000031c, 8) | (unique, 0x24100, 8) | inferred |
| 160 | 0x661894 | (unique, 0x10000344, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000344, 8) | (register, 0x4050, 8) | inferred |
| 161 | 0x661898 | (register, 0x4040, 8) = phi((unique, 0x1000031c, 8), (unique, 0x10000324, 8)) | (register, 0x4040, 8) | (unique, 0x1000031c, 8), (unique, 0x10000324, 8) | inferred |
| 162 | 0x661898 | (register, 0x4060, 8) = phi((unique, 0x10000344, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (unique, 0x10000344, 8), (register, 0x4060, 8) | inferred |
| 163 | 0x661898 | (unique, 0x1000017b, 8) = ptrsub((const, 0x0, 8), (const, 0xd90ae8, 8)) | (unique, 0x1000017b, 8) | (const, 0x0, 8), (const, 0xd90ae8, 8) | inferred |
| 164 | 0x661898 | (unique, 0x10000273, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 165 | 0x661898 | (unique, 0x10000398, 8) = (unique, 0x10000390, 8) + (register, 0x4040, 8) | (unique, 0x10000398, 8) | (unique, 0x10000390, 8), (register, 0x4040, 8) | exact |
| 166 | 0x661898 | (unique, 0x10000390, 8) = cast((unique, 0x10000273, 8)) | (unique, 0x10000390, 8) | (unique, 0x10000273, 8) | inferred |
| 167 | 0x661898 | (unique, 0x24100, 8) = cast((unique, 0x10000398, 8)) | (unique, 0x24100, 8) | (unique, 0x10000398, 8) | inferred |
| 168 | 0x66189c | (register, 0x4060, 8) = (register, 0x4060, 8) - (const, 0x10, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x10, 8) | exact |
| 169 | 0x6618a0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 170 | 0x6618a4 | *((unique, 0x10000068, 8)) = (const, 0x7d007d007d007d0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x7d007d007d007... | exact |
| 171 | 0x6618a4 | *((unique, 0x24100, 8)) = (const, 0x7d007d007d007d0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x7d007d007d007d0, 8) | exact |
| 172 | 0x6618a4 | *((unique, 0x10000070, 8)) = (const, 0x7d007d007d007d0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x7d007d007d007... | exact |
| 173 | 0x6618a4 | *((unique, 0x282300, 8)) = (const, 0x7d007d007d007d0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x7d007d007d007d0... | exact |
| 174 | 0x6618a4 | (unique, 0x10000183, 8) = ptrsub((const, 0x0, 8), (const, 0xd90ae8, 8)) | (unique, 0x10000183, 8) | (const, 0x0, 8), (const, 0xd90ae8, 8) | inferred |
| 175 | 0x6618a4 | (unique, 0x10000193, 8) = ptrsub((const, 0x0, 8), (const, 0xd90ae8, 8)) | (unique, 0x10000193, 8) | (const, 0x0, 8), (const, 0xd90ae8, 8) | inferred |
| 176 | 0x6618a4 | (unique, 0x100001a3, 8) = ptrsub((const, 0x0, 8), (const, 0xd90ae8, 8)) | (unique, 0x100001a3, 8) | (const, 0x0, 8), (const, 0xd90ae8, 8) | inferred |
| 177 | 0x6618a4 | (unique, 0x10000283, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000283, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 178 | 0x6618a4 | (unique, 0x1000028b, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x1000028b, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 179 | 0x6618a4 | (unique, 0x10000293, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x10000293, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 180 | 0x6618a4 | (unique, 0x1000029b, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 181 | 0x6618a4 | (unique, 0x100003b8, 8) = (unique, 0x100003b0, 8) + (unique, 0x1000028b, 8) | (unique, 0x100003b8, 8) | (unique, 0x100003b0, 8), (unique, 0x1000028b, 8) | exact |
| 182 | 0x6618a4 | (unique, 0x100002ab, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 183 | 0x6618a4 | (unique, 0x100003a8, 8) = (unique, 0x100003a0, 8) + (unique, 0x10000283, 8) | (unique, 0x100003a8, 8) | (unique, 0x100003a0, 8), (unique, 0x10000283, 8) | exact |
| 184 | 0x6618a4 | (unique, 0x100002bb, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (unique, 0x100001a3, 8), (const, 0x0, 8) | inferred |
| 185 | 0x6618a4 | (unique, 0x100003c8, 8) = (unique, 0x100003c0, 8) + (unique, 0x10000293, 8) | (unique, 0x100003c8, 8) | (unique, 0x100003c0, 8), (unique, 0x10000293, 8) | exact |
| 186 | 0x6618a4 | (unique, 0x100003a0, 8) = cast((unique, 0x100002ab, 8)) | (unique, 0x100003a0, 8) | (unique, 0x100002ab, 8) | inferred |
| 187 | 0x6618a4 | (unique, 0x10000068, 8) = cast((unique, 0x100003a8, 8)) | (unique, 0x10000068, 8) | (unique, 0x100003a8, 8) | inferred |
| 188 | 0x6618a4 | (unique, 0x100003b0, 8) = cast((unique, 0x1000029b, 8)) | (unique, 0x100003b0, 8) | (unique, 0x1000029b, 8) | inferred |
| 189 | 0x6618a4 | (unique, 0x282300, 8) = cast((unique, 0x100003b8, 8)) | (unique, 0x282300, 8) | (unique, 0x100003b8, 8) | inferred |
| 190 | 0x6618a4 | (unique, 0x100003c0, 8) = cast((unique, 0x100002bb, 8)) | (unique, 0x100003c0, 8) | (unique, 0x100002bb, 8) | inferred |
| 191 | 0x6618a4 | (unique, 0x10000070, 8) = cast((unique, 0x100003c8, 8)) | (unique, 0x10000070, 8) | (unique, 0x100003c8, 8) | inferred |
| 192 | 0x6618a8 | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 193 | 0x6618a8 | if ((unique, 0x31400, 1)) goto (ram, 0x661898, 1) |  | (ram, 0x661898, 1), (unique, 0x31400, 1) | inferred |
| 194 | 0x6618a8 | (unique, 0x10000324, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000324, 8) | (unique, 0x23700, 8) | inferred |
| 195 | 0x6618ac | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4050, 8) | inferred |
| 196 | 0x6618b4 | if ((register, 0x108, 1)) goto (ram, 0x661708, 1) |  | (ram, 0x661708, 1), (register, 0x108, 1) | inferred |
| 197 | 0x6618b4 | (unique, 0x1000030c, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000030c, 8) | (unique, 0x24100, 8) | inferred |
| 198 | 0x6618b8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 199 | 0x6618b8 | (register, 0x4040, 8) = phi((unique, 0x100002fc, 8), (unique, 0x10000304, 8), (unique, 0x1000030c, 8), (unique, 0x10000314, 8)) | (register, 0x4040, 8) | (unique, 0x100002fc, 8), (unique, 0x10000304, 8), (unique, 0x100003... | inferred |
| 200 | 0x6618c0 | *((unique, 0xe300, 8)) = (const, 0x7d0, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x7d0, 2) | exact |
| 201 | 0x6618c0 | (unique, 0x100002dc, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 202 | 0x6618c0 | (unique, 0xe300, 8) = ptradd((unique, 0x100002dc, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100002dc, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 203 | 0x6618c8 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 204 | 0x6618c8 | if ((unique, 0x2400, 1)) goto (ram, 0x6618b8, 1) |  | (ram, 0x6618b8, 1), (unique, 0x2400, 1) | inferred |
| 205 | 0x6618c8 | (unique, 0x10000314, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000314, 8) | (unique, 0x23700, 8) | inferred |
| 206 | 0x6618d0 | if ((unique, 0x1000014f, 1)) goto (ram, 0x661718, 1) |  | (ram, 0x661718, 1), (unique, 0x1000014f, 1) | inferred |
| 207 | 0x6618d0 | (unique, 0x1000014f, 1) = bool_negate((unique, 0x1000014e, 1)) | (unique, 0x1000014f, 1) | (unique, 0x1000014e, 1) | inferred |
| 208 | 0x6618dc | (register, 0x4000, 4) = (ram, 0x32f800, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 209 | 0x6618e8 | (unique, 0x1000037c, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x1000037c, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 210 | 0x6618e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 211 | 0x6618e8 | (unique, 0xc200, 8) = cast((unique, 0x1000037c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000037c, 8) | inferred |
| 212 | 0x6618f0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 213 | 0x6618f4 | if ((register, 0x108, 1)) goto (ram, 0x661918, 1) |  | (ram, 0x661918, 1), (register, 0x108, 1) | inferred |
| 214 | 0x661914 | return  |  | (const, 0x0, 8) | inferred |
| 215 | 0x661918 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 216 | 0x661918 | return  |  | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1448 | local_5a8 | undefined8 | local | 0 | 0 | 0 |
| -1440 | local_5a0 | undefined8 | local | 0 | 0 | 0 |
| -1432 | local_598 | undefined8 | local | 0 | 0 | 0 |
| -1424 | local_590 | undefined1[16] | local | 0 | 0 | 0 |
| -1400 | local_578 | undefined8 | local | 0 | 0 | 0 |
| -1388 | local_56c | undefined4 | local | 0 | 0 | 0 |
| -1128 | local_468 | undefined1 | local | 0 | 0 | 0 |
| -1127 | local_467 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x661674\n0x661704"]
    BB1["Block 1\n0x661718\n0x661728"]
    BB2["Block 2\n0x6618d8\n0x6618f4"]
    BB3["Block 3\n0x6618f8\n0x661914"]
    BB4["Block 4\n0x661918\n0x661918"]
    BB5["Block 5\n0x66172c\n0x661734"]
    BB6["Block 6\n0x66173c\n0x661744"]
    BB7["Block 7\n0x661748\n0x66174c"]
    BB8["Block 8\n0x66175c\n0x661760"]
    BB9["Block 9\n0x661750\n0x661754"]
    BB10["Block 10\n0x661758\n0x661774"]
    BB11["Block 11\n0x661778\n0x661780"]
    BB12["Block 12\n0x661784\n0x6617a8"]
    BB13["Block 13\n0x6617ac\n0x6617b0"]
    BB14["Block 14\n0x6617b4\n0x6617c0"]
    BB15["Block 15\n0x6617c4\n0x6617d4"]
    BB16["Block 16\n0x6617d8\n0x6617dc"]
    BB17["Block 17\n0x6618d0\n0x6618d0"]
    BB18["Block 18\n0x6617e0\n0x66180c"]
    BB19["Block 19\n0x661810\n0x661828"]
    BB20["Block 20\n0x66182c\n0x66183c"]
    BB21["Block 21\n0x661840\n0x661858"]
    BB22["Block 22\n0x66185c\n0x661868"]
    BB23["Block 23\n0x661868\n0x661868"]
    BB24["Block 24\n0x661868\n0x661878"]
    BB25["Block 25\n0x66187c\n0x661880"]
    BB26["Block 26\n0x661884\n0x661894"]
    BB27["Block 27\n0x661898\n0x6618a8"]
    BB28["Block 28\n0x6618ac\n0x6618b4"]
    BB29["Block 29\n0x6618b8\n0x6618c8"]
    BB30["Block 30\n0x661708\n0x661714"]
    BB31["Block 31\n0x661738\n0x661738"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB31
    BB9 -->|"branch false"| BB31
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB1
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB11
    BB21 -->|"branch false"| BB30
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
    BB30 -->|"fallthrough"| BB1
    BB31 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x661674 | 0x661704 | 0 | 1 |
| 1 | 0x661718 | 0x661728 | 3 | 2 |
| 2 | 0x6618d8 | 0x6618f4 | 1 | 2 |
| 3 | 0x6618f8 | 0x661914 | 1 | 0 |
| 4 | 0x661918 | 0x661918 | 1 | 0 |
| 5 | 0x66172c | 0x661734 | 1 | 1 |
| 6 | 0x66173c | 0x661744 | 2 | 2 |
| 7 | 0x661748 | 0x66174c | 1 | 2 |
| 8 | 0x66175c | 0x661760 | 2 | 1 |
| 9 | 0x661750 | 0x661754 | 1 | 2 |
| 10 | 0x661758 | 0x661774 | 1 | 1 |
| 11 | 0x661778 | 0x661780 | 2 | 1 |
| 12 | 0x661784 | 0x6617a8 | 2 | 2 |
| 13 | 0x6617ac | 0x6617b0 | 1 | 2 |
| 14 | 0x6617b4 | 0x6617c0 | 1 | 1 |
| 15 | 0x6617c4 | 0x6617d4 | 2 | 2 |
| 16 | 0x6617d8 | 0x6617dc | 1 | 2 |
| 17 | 0x6618d0 | 0x6618d0 | 2 | 2 |
| 18 | 0x6617e0 | 0x66180c | 1 | 2 |
| 19 | 0x661810 | 0x661828 | 1 | 1 |
| 20 | 0x66182c | 0x66183c | 2 | 2 |
| 21 | 0x661840 | 0x661858 | 2 | 2 |
| 22 | 0x66185c | 0x661868 | 1 | 2 |
| 23 | 0x661868 | 0x661868 | 1 | 1 |
| 24 | 0x661868 | 0x661878 | 2 | 2 |
| 25 | 0x66187c | 0x661880 | 1 | 2 |
| 26 | 0x661884 | 0x661894 | 1 | 1 |
| 27 | 0x661898 | 0x6618a8 | 2 | 2 |
| 28 | 0x6618ac | 0x6618b4 | 1 | 2 |
| 29 | 0x6618b8 | 0x6618c8 | 4 | 2 |
| 30 | 0x661708 | 0x661714 | 3 | 1 |
| 31 | 0x661738 | 0x661738 | 2 | 1 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x661674\n0x661707"]
    BB1["Block 1\n0x661708\n0x661717"]
    BB2["Block 2\n0x661718\n0x66172b"]
    BB3["Block 3\n0x66172c\n0x661737"]
    BB4["Block 4\n0x661738\n0x66173b"]
    BB5["Block 5\n0x66173c\n0x661747"]
    BB6["Block 6\n0x661748\n0x66174f"]
    BB7["Block 7\n0x661750\n0x661757"]
    BB8["Block 8\n0x661758\n0x66175b"]
    BB9["Block 9\n0x66175c\n0x661763"]
    BB10["Block 10\n0x661764\n0x661777"]
    BB11["Block 11\n0x661778\n0x661783"]
    BB12["Block 12\n0x661784\n0x6617ab"]
    BB13["Block 13\n0x6617ac\n0x6617b3"]
    BB14["Block 14\n0x6617b4\n0x6617c3"]
    BB15["Block 15\n0x6617c4\n0x6617d7"]
    BB16["Block 16\n0x6617d8\n0x6617df"]
    BB17["Block 17\n0x6617e0\n0x66180f"]
    BB18["Block 18\n0x661810\n0x66182b"]
    BB19["Block 19\n0x66182c\n0x66183f"]
    BB20["Block 20\n0x661840\n0x66185b"]
    BB21["Block 21\n0x66185c\n0x66187b"]
    BB22["Block 22\n0x66187c\n0x661883"]
    BB23["Block 23\n0x661884\n0x661897"]
    BB24["Block 24\n0x661898\n0x6618ab"]
    BB25["Block 25\n0x6618ac\n0x6618b7"]
    BB26["Block 26\n0x6618b8\n0x6618cb"]
    BB27["Block 27\n0x6618cc\n0x6618cf"]
    BB28["Block 28\n0x6618d0\n0x6618d3"]
    BB29["Block 29\n0x6618d4\n0x6618d7"]
    BB30["Block 30\n0x6618d8\n0x6618f7"]
    BB31["Block 31\n0x6618f8\n0x661917"]
    BB32["Block 32\n0x661918\n0x66191b"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB30
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"UNCONDITIONAL JUMP"| BB4
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB28
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB28
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB11
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB1
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB1
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB1
    BB28 -->|"CONDITIONAL JUMP"| BB2
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB20
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x661674 | 0x661707 | 37 |
| 1 | 0x661708 | 0x661717 | 4 |
| 2 | 0x661718 | 0x66172b | 5 |
| 3 | 0x66172c | 0x661737 | 3 |
| 4 | 0x661738 | 0x66173b | 1 |
| 5 | 0x66173c | 0x661747 | 3 |
| 6 | 0x661748 | 0x66174f | 2 |
| 7 | 0x661750 | 0x661757 | 2 |
| 8 | 0x661758 | 0x66175b | 1 |
| 9 | 0x66175c | 0x661763 | 2 |
| 10 | 0x661764 | 0x661777 | 5 |
| 11 | 0x661778 | 0x661783 | 3 |
| 12 | 0x661784 | 0x6617ab | 10 |
| 13 | 0x6617ac | 0x6617b3 | 2 |
| 14 | 0x6617b4 | 0x6617c3 | 4 |
| 15 | 0x6617c4 | 0x6617d7 | 5 |
| 16 | 0x6617d8 | 0x6617df | 2 |
| 17 | 0x6617e0 | 0x66180f | 12 |
| 18 | 0x661810 | 0x66182b | 7 |
| 19 | 0x66182c | 0x66183f | 5 |
| 20 | 0x661840 | 0x66185b | 7 |
| 21 | 0x66185c | 0x66187b | 8 |
| 22 | 0x66187c | 0x661883 | 2 |
| 23 | 0x661884 | 0x661897 | 5 |
| 24 | 0x661898 | 0x6618ab | 5 |
| 25 | 0x6618ac | 0x6618b7 | 3 |
| 26 | 0x6618b8 | 0x6618cb | 5 |
| 27 | 0x6618cc | 0x6618cf | 1 |
| 28 | 0x6618d0 | 0x6618d3 | 1 |
| 29 | 0x6618d4 | 0x6618d7 | 1 |
| 30 | 0x6618d8 | 0x6618f7 | 8 |
| 31 | 0x6618f8 | 0x661917 | 8 |
| 32 | 0x661918 | 0x66191b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 13 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 13 | 21 |
| 21 | 22 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 24 | 29 |
| 6 | 31 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x3259f0, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x3259f0, 8) |
| call_arg | callee: (ram, 0x32e4e0, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x321610, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000068, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadPedGroups["LoadPedGroups"]
    LoadPedGroups_caller["LoadPedGroups"]
    LoadPedGroups_caller --> LoadPedGroups
    None_callee[""]
    LoadPedGroups -->|"call"| None_callee
    ChangeDir_callee["ChangeDir"]
    LoadPedGroups -->|"call"| ChangeDir_callee
    OpenFile_callee["OpenFile"]
    LoadPedGroups -->|"call"| OpenFile_callee
    ChangeDir_callee["ChangeDir"]
    LoadPedGroups -->|"call"| ChangeDir_callee
    ReadLine_callee["ReadLine"]
    LoadPedGroups -->|"call"| ReadLine_callee
    strncpy_callee["strncpy"]
    LoadPedGroups -->|"call"| strncpy_callee
    GetModelInfo_callee["GetModelInfo"]
    LoadPedGroups -->|"call"| GetModelInfo_callee
    CloseFile_callee["CloseFile"]
    LoadPedGroups -->|"call"| CloseFile_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadPedGroups -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadPedGroups` | `CPopulation` | `0x320f30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x661694` | No | No |  |
| `ChangeDir` | `CFileMgr` | `0x3259f0` | `0x6616b0` | No | Yes | ChangeDir |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x6616c4` | No | Yes | OpenFile |
| `ChangeDir` | `CFileMgr` | `0x3259f0` | `0x6616d4` | No | Yes | ChangeDir |
| `ReadLine` | `CFileMgr` | `0x32e4e0` | `0x661724` | No | Yes | ReadLine |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x6617f4` | No | Yes | strncpy |
| `GetModelInfo` | `CModelInfo` | `0x321610` | `0x661808` | No | Yes | GetModelInfo |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x6618dc` | No | Yes | CloseFile |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x661918` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941848` | — | — | DATA | No | Yes |
| `0x320f3c` | CPopulation::LoadPedGroups | CPopulation | COMPUTED_CALL | Yes | Yes |
| `0x87b720` | — | — | INDIRECTION | No | Yes |
| `0x8dcc28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CPopulation::LoadPedGroups | CPopulation | WRITE | Yes | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

