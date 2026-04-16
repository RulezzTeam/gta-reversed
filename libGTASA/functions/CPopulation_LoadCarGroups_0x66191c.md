# Function: `LoadCarGroups`

> **Qualified Name:** `CPopulation::LoadCarGroups`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66191c` |
| **Signature** | `void LoadCarGroups(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 182 |
| **Body Range** | `0x66191c` .. `0x661bf3` |

## Function Metadata

**Comment:**

Init_overlay.cpp:5016
DWARF DIE: c3a29a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66191c
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: void LoadCarGroups(void)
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
 * TYPE: long | long
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: UInt16[23] * | UInt16[23
 * TYPE: byte * | byte
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

/* Init_overlay.cpp:5016
   DWARF DIE: c3a29a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPopulation::LoadCarGroups(void)

{
  byte bVar1;
  long lVar2;
  bool bVar3;
  int32 iVar4;
  u_native id;
  CBaseModelInfo *pCVar5;
  int iVar6;
  long lVar7;
  UInt16 (*paUVar8) [23];
  byte *pbVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  uint uVar16;
  int iVar17;
  long lVar18;
  int iVar19;
  int iVar20;
  long lVar21;
  long local_5a8;
  int32 local_56c;
  char acStack_568 [256];
  byte local_468 [1032];
  
                    /* Unresolved local var: char[1024] line@[DW_OP_breg31(sp): +344]
                       Unresolved local var: char[256] modelname@[DW_OP_breg31(sp): +88]
                       Unresolved local var: u_native fd@[???]
                       Unresolved local var: int32 cargrp@[???]
                       Unresolved local var: int32 carsingroup@[???]
                       Unresolved local var: int32 start@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Unresolved local var: int32 end@[???] */
  lVar2 = tpidr_el0;
  lVar7 = *(long *)(lVar2 + 0x28);
  CFileMgr::ChangeDir("\\DATA\\");
  id = CFileMgr::OpenFile("CARGRP.DAT","r");
  CFileMgr::ChangeDir("\\");
  local_5a8 = 0;
  paUVar8 = m_CarGroups;
  lVar18 = 0;
LAB_006619d0:
  bVar3 = CFileMgr::ReadLine(id,(char *)local_468,0x400);
  if (!bVar3) {
    iVar4 = CFileMgr::CloseFile(id);
    if (*(long *)(lVar2 + 0x28) != lVar7) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(iVar4);
    }
    return;
  }
  pbVar9 = local_468;
  do {
    bVar1 = *pbVar9;
    if ((bVar1 == 0xd) || (bVar1 == 0x2c)) {
      *pbVar9 = 0x20;
    }
    else if (bVar1 == 10) break;
    pbVar9 = pbVar9 + 1;
  } while( true );
  lVar21 = 0;
  iVar17 = 0;
  *pbVar9 = 0;
  iVar19 = 0;
  do {
    iVar20 = (int)lVar21;
                    /* Begin: lexical_block_2
                       Unresolved local var: Int32 MI@[???] */
    iVar6 = iVar20 + -1;
    lVar21 = (long)iVar20;
    lVar10 = -(long)iVar20;
    do {
      lVar14 = lVar10;
      lVar11 = lVar21;
      uVar16 = (uint)local_468[lVar11];
      iVar6 = iVar6 + 1;
      lVar21 = lVar11 + 1;
      lVar10 = lVar14 + -1;
    } while (uVar16 - 1 < 0x20);
    if (uVar16 == 0x23) break;
    lVar21 = 0;
    lVar10 = ((ulong)(uint)((int)lVar14 + (int)lVar11) << 0x20) + -0x100000000;
    do {
      lVar14 = lVar21 + (int)lVar11;
      lVar10 = lVar10 + 0x100000000;
      lVar21 = lVar21 + 1;
    } while (0x20 < local_468[lVar14]);
    if ((int)lVar21 == 1) break;
    lVar21 = lVar21 + iVar6 + -1;
    strncpy(acStack_568,(char *)(local_468 + lVar11),lVar10 >> 0x20);
    acStack_568[lVar10 >> 0x20] = '\0';
    pCVar5 = CModelInfo::GetModelInfo(acStack_568,&local_56c);
    if (pCVar5 != (CBaseModelInfo *)0x0) {
                    /* Begin: inline void SetCarGroupCar(Int32 CarGroup, Int32 CarWithinGroup, Int32
                       MI) */
      m_CarGroups[lVar18][iVar17] = (UInt16)local_56c;
      iVar17 = iVar17 + 1;
    }
    bVar3 = iVar19 < 0x16;
    iVar19 = iVar19 + 1;
  } while (bVar3);
  if (iVar17 < 1) goto LAB_006619d0;
                    /* Begin: inline void SetNumCarsInGroup(Int32 CarGroup, Int32 Num) */
  m_nNumCarsInGroup[lVar18] = (Int16)iVar17;
  if (iVar17 < 0x17) {
                    /* Begin: inline void SetCarGroupCarIsEmpty(Int32 CarGroup, Int32
                       CarWithinGroup) */
    lVar10 = (long)iVar17;
    lVar21 = lVar10;
    if (lVar10 < 0x17) {
      lVar21 = 0x16;
    }
    uVar12 = (lVar21 + 1) - lVar10;
    if ((0xf < uVar12) && (uVar13 = uVar12 & 0xfffffffffffffff0, uVar13 != 0)) {
      lVar21 = local_5a8 + lVar10 * 2;
      uVar15 = uVar13;
      do {
        uVar15 = uVar15 - 0x10;
        *(undefined8 *)((long)m_CarGroups[0] + lVar21 + 8) = 0x7d007d007d007d0;
        *(undefined8 *)((long)m_CarGroups[0] + lVar21) = 0x7d007d007d007d0;
        *(undefined8 *)((long)m_CarGroups[0] + lVar21 + 0x18) = 0x7d007d007d007d0;
        *(undefined8 *)((long)m_CarGroups[0] + lVar21 + 0x10) = 0x7d007d007d007d0;
        lVar21 = lVar21 + 0x20;
      } while (uVar15 != 0);
      lVar10 = uVar13 + lVar10;
      if (uVar12 == uVar13) goto LAB_006619b4;
    }
    do {
      (*paUVar8)[lVar10] = 2000;
      bVar3 = lVar10 < 0x16;
      lVar10 = lVar10 + 1;
    } while (bVar3);
  }
LAB_006619b4:
  paUVar8 = paUVar8 + 1;
  lVar18 = lVar18 + 1;
  local_5a8 = local_5a8 + 0x2e;
  goto LAB_006619d0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66193c` | **CALLOTHER** | `(unique, 0x10000048, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x661944` | **INT_ADD** | `(unique, 0x100003b4, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x661944` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x661944` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003b4, 8)` | Type cast without changing bit representation |
| 4 | `0x661958` | **CALL** | `` | `(ram, 0x3259f0, 8), (unique, 0x100001a7, 8)` | Direct function call |
| 5 | `0x661958` | **INDIRECT** | `(stack, 0xfffffffffffffa94, 4)` | `(stack, 0xfffffffffffffa94, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x661958` | **COPY** | `(unique, 0x100001a7, 8)` | `(const, 0x859e40, 8)` | Direct copy/assignment of a value |
| 7 | `0x66196c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x100001af, 8), (unique, 0x1000019f, 8)` | Direct function call |
| 8 | `0x66196c` | **INDIRECT** | `(stack, 0xfffffffffffffa94, 4)` | `(stack, 0xfffffffffffffa94, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x66196c` | **COPY** | `(unique, 0x1000019f, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 10 | `0x66196c` | **COPY** | `(unique, 0x100001af, 8)` | `(const, 0x859e52, 8)` | Direct copy/assignment of a value |
| 11 | `0x66197c` | **CALL** | `` | `(ram, 0x3259f0, 8), (unique, 0x10000197, 8)` | Direct function call |
| 12 | `0x66197c` | **INDIRECT** | `(stack, 0xfffffffffffffa94, 4)` | `(stack, 0xfffffffffffffa94, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x66197c` | **COPY** | `(unique, 0x10000197, 8)` | `(const, 0x8371f0, 8)` | Direct copy/assignment of a value |
| 14 | `0x661980` | **COPY** | `(stack, 0xfffffffffffffa58, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x661988` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xd91442, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x661990` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x6619b0` | **BRANCH** | `` | `(ram, 0x6619cc, 1)` | Unconditional jump to target address |
| 18 | `0x6619b8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6619bc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 20 | `0x6619c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(stack, 0xfffffffffffffa58, 8), (const, 0x2e, 8)` | Integer addition |
| 21 | `0x6619d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa94, 4)` | `(unique, 0x10000336, 4), (stack, 0xfffffffffffffa94, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6619d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa58, 8)` | `(stack, 0xfffffffffffffa58, 8), (stack, 0xfffffffffffffa58, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6619d0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6619d0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6619d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6619dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x100003bc, 8), (...` | Direct function call |
| 27 | `0x6619dc` | **INDIRECT** | `(stack, 0xfffffffffffffa94, 4)` | `(stack, 0xfffffffffffffa94, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6619dc` | **CAST** | `(unique, 0x100003bc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 29 | `0x6619e0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 30 | `0x6619e0` | **CBRANCH** | `` | `(ram, 0x661bb0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6619e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6619ec` | **BRANCH** | `` | `(ram, 0x6619f4, 1)` | Unconditional jump to target address |
| 33 | `0x6619f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6619f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 35 | `0x6619f4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x6619f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| 37 | `0x6619fc` | **CBRANCH** | `` | `(ram, 0x661a14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x661a00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2c, 1)` | Integer equality comparison (==) |
| 39 | `0x661a04` | **CBRANCH** | `` | `(ram, 0x661a14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x661a08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| 41 | `0x661a0c` | **CBRANCH** | `` | `(ram, 0x6619f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x661a14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x20, 1)` | Store value to memory address |
| 43 | `0x661a18` | **BRANCH** | `` | `(ram, 0x6619f0, 1)` | Unconditional jump to target address |
| 44 | `0x661a1c` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 45 | `0x661a20` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x661a24` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x661a28` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x661a28` | **COPY** | `(unique, 0x100003ac, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 49 | `0x661a2c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x40e0, 4)` | Sign-extend integer to a larger bit-width |
| 50 | `0x661a2c` | **SUBPIECE** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x661a2c` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x661a2c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x661a2c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x100003ac, 4), (unique, 0x100003b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x661a2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa94, 4)` | `(stack, 0xfffffffffffffa94, 4), (stack, 0xfffffffffffffa94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x661a30` | **INT_2COMP** | `(register, 0x4058, 8)` | `(register, 0x4048, 8)` | Two's complement negation (unary minus) |
| 56 | `0x661a34` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40e0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 57 | `0x661a34` | **COPY** | `(unique, 0x10000374, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 58 | `0x661a34` | **COPY** | `(unique, 0x1000038c, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 59 | `0x661a38` | **MULTIEQUAL** | `(unique, 0x10000384, 8)` | `(unique, 0x10000374, 8), (unique, 0x1000037c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x661a38` | **MULTIEQUAL** | `(unique, 0x1000039c, 8)` | `(unique, 0x1000038c, 8), (unique, 0x10000394, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x661a38` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x661a38` | **COPY** | `(register, 0x4048, 8)` | `(unique, 0x10000384, 8)` | Direct copy/assignment of a value |
| 63 | `0x661a38` | **COPY** | `(register, 0x4058, 8)` | `(unique, 0x1000039c, 8)` | Direct copy/assignment of a value |
| 64 | `0x661a3c` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x661a3c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000022f, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x661a40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 67 | `0x661a48` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 68 | `0x661a4c` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 69 | `0x661a50` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer subtraction |
| 70 | `0x661a50` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 71 | `0x661a54` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| 72 | `0x661a58` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 73 | `0x661a5c` | **CBRANCH** | `` | `(ram, 0x661a38, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 74 | `0x661a5c` | **COPY** | `(unique, 0x1000037c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 75 | `0x661a5c` | **COPY** | `(unique, 0x10000394, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 76 | `0x661a60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (const, 0x23, 4)` | Integer equality comparison (==) |
| 77 | `0x661a64` | **CBRANCH** | `` | `(ram, 0x661aec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x661a68` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (register, 0x4050, 4)` | Integer addition |
| 79 | `0x661a68` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x100003cc, 4)` | Zero-extend integer to a larger bit-width |
| 80 | `0x661a68` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x661a68` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x661a68` | **CAST** | `(unique, 0x100003cc, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 83 | `0x661a6c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 84 | `0x661a70` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x20, 4)` | Left bit shift |
| 85 | `0x661a70` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x8800, 8), (const, 0xffffffff00000000, 8)` | Integer addition |
| 86 | `0x661a74` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 87 | `0x661a78` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 88 | `0x661a78` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x661a78` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x661a78` | **INT_ADD** | `(unique, 0x1000023f, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8)` | Integer addition |
| 91 | `0x661a78` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x661a78` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000024f, 8), (unique, 0x1000023f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x661a7c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (const, 0x100000000, 8)` | Integer addition |
| 94 | `0x661a80` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 95 | `0x661a88` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x20, 1), (unique, 0x4a300, 1)` | Unsigned integer less-than (<) |
| 96 | `0x661a88` | **CBRANCH** | `` | `(ram, 0x661a78, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 97 | `0x661a8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 98 | `0x661a8c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x661a90` | **CBRANCH** | `` | `(ram, 0x661af8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x661a94` | **INT_SRIGHT** | `(register, 0x40a0, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 101 | `0x661a98` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 102 | `0x661a98` | **INT_ADD** | `(unique, 0x22800, 8)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Integer addition |
| 103 | `0x661a9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa98, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x661aa4` | **INT_ADD** | `(register, 0x40e0, 8)` | `(unique, 0x22800, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 105 | `0x661aa8` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x23700, 8), (unique, 0x100003d0, 8), (r...` | Direct function call |
| 106 | `0x661aa8` | **INDIRECT** | `(stack, 0xfffffffffffffa94, 4)` | `(stack, 0xfffffffffffffa94, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x661aa8` | **CAST** | `(unique, 0x100003d0, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 108 | `0x661aac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa98, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x661ab0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa94, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x661ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 111 | `0x661ab4` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa98, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x661ab4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000027f, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x661ab8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321610, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 114 | `0x661ab8` | **INDIRECT** | `(stack, 0xfffffffffffffa94, 4)` | `(stack, 0xfffffffffffffa94, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x661abc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 116 | `0x661abc` | **CBRANCH** | `` | `(ram, 0x661adc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 117 | `0x661ad0` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(const, 0x0, 8), (const, 0xd91442, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x661ad4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4098, 4)` | Sign-extend integer to a larger bit-width |
| 119 | `0x661ad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 120 | `0x661ad4` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(stack, 0xfffffffffffffa94, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 121 | `0x661ad4` | **PTRADD** | `(unique, 0x10000297, 8)` | `(unique, 0x100001b7, 8), (register, 0x40c0, 8), (const, 0x2e, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x661ad4` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(unique, 0x10000297, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x661ad4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000029f, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x661ad8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 125 | `0x661adc` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x661ae4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 127 | `0x661ae8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40c8, 4), (const, 0x16, 4)` | Signed integer less-than (<) |
| 128 | `0x661ae8` | **CBRANCH** | `` | `(ram, 0x661a2c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 129 | `0x661ae8` | **COPY** | `(unique, 0x100003b0, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 130 | `0x661b00` | **INT_SLESS** | `(unique, 0x10000331, 1)` | `(unique, 0x10000332, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 131 | `0x661b00` | **CBRANCH** | `` | `(ram, 0x6619d0, 1), (unique, 0x10000331, 1)` | Conditional branch based on boolean condition |
| 132 | `0x661b00` | **MULTIEQUAL** | `(unique, 0x10000332, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x661b00` | **MULTIEQUAL** | `(unique, 0x10000336, 4)` | `(stack, 0xfffffffffffffa94, 4), (stack, 0xfffffffffffffa94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x661b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 135 | `0x661b14` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(unique, 0x10000332, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 136 | `0x661b14` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(const, 0x0, 8), (const, 0xd91ad0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x661b14` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001f7, 8), (register, 0x40c0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x661b18` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000332, 4), (const, 0x17, 4)` | Signed integer less-than (<) |
| 139 | `0x661b18` | **CBRANCH** | `` | `(ram, 0x6619b4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 140 | `0x661b1c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000332, 4)` | Sign-extend integer to a larger bit-width |
| 141 | `0x661b28` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4040, 8), (const, 0x17, 8)` | Signed integer less-than (<) |
| 142 | `0x661b28` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 143 | `0x661b28` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x16, 8)` | Direct copy/assignment of a value |
| 144 | `0x661b28` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000344, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x661b28` | **COPY** | `(unique, 0x10000344, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 146 | `0x661b2c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8)` | Integer addition |
| 147 | `0x661b30` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Integer subtraction |
| 148 | `0x661b34` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xf, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 149 | `0x661b38` | **CBRANCH** | `` | `(ram, 0x661b48, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 150 | `0x661b4c` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff0, 8)` | Bitwise AND |
| 151 | `0x661b54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 152 | `0x661b54` | **CBRANCH** | `` | `(ram, 0x661b98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 153 | `0x661b54` | **COPY** | `(unique, 0x10000354, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 154 | `0x661b64` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Integer addition |
| 155 | `0x661b68` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 156 | `0x661b68` | **INT_ADD** | `(unique, 0x24100, 8)` | `(stack, 0xfffffffffffffa58, 8), (unique, 0x8800, 8)` | Integer addition |
| 157 | `0x661b6c` | **COPY** | `(unique, 0x10000364, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 158 | `0x661b6c` | **COPY** | `(unique, 0x100003a4, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 159 | `0x661b70` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000364, 8), (unique, 0x1000036c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x661b70` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100003a4, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x661b70` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(const, 0x0, 8), (const, 0xd91442, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x661b70` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(unique, 0x100001bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x661b70` | **INT_ADD** | `(unique, 0x100003e0, 8)` | `(unique, 0x100003d8, 8), (register, 0x4040, 8)` | Integer addition |
| 164 | `0x661b70` | **CAST** | `(unique, 0x100003d8, 8)` | `(unique, 0x100002b7, 8)` | Type cast without changing bit representation |
| 165 | `0x661b70` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100003e0, 8)` | Type cast without changing bit representation |
| 166 | `0x661b74` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x10, 8)` | Integer subtraction |
| 167 | `0x661b78` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 168 | `0x661b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x7d007d007d007d0...` | Store value to memory address |
| 169 | `0x661b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x7d007d007d007d0, 8)` | Store value to memory address |
| 170 | `0x661b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x7d007d007d007d0...` | Store value to memory address |
| 171 | `0x661b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x7d007d007d007d0, 8)` | Store value to memory address |
| 172 | `0x661b7c` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(const, 0x0, 8), (const, 0xd91442, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x661b7c` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(const, 0x0, 8), (const, 0xd91442, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x661b7c` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(const, 0x0, 8), (const, 0xd91442, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x661b7c` | **INT_ADD** | `(unique, 0x100002c7, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 176 | `0x661b7c` | **INT_ADD** | `(unique, 0x100002cf, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 177 | `0x661b7c` | **INT_ADD** | `(unique, 0x100002d7, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 178 | `0x661b7c` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x100001d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x661b7c` | **INT_ADD** | `(unique, 0x10000400, 8)` | `(unique, 0x100003f8, 8), (unique, 0x100002cf, 8)` | Integer addition |
| 180 | `0x661b7c` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x100001c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x661b7c` | **INT_ADD** | `(unique, 0x100003f0, 8)` | `(unique, 0x100003e8, 8), (unique, 0x100002c7, 8)` | Integer addition |
| 182 | `0x661b7c` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(unique, 0x100001e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x661b7c` | **INT_ADD** | `(unique, 0x10000410, 8)` | `(unique, 0x10000408, 8), (unique, 0x100002d7, 8)` | Integer addition |
| 184 | `0x661b7c` | **CAST** | `(unique, 0x100003e8, 8)` | `(unique, 0x100002ef, 8)` | Type cast without changing bit representation |
| 185 | `0x661b7c` | **CAST** | `(unique, 0x10000070, 8)` | `(unique, 0x100003f0, 8)` | Type cast without changing bit representation |
| 186 | `0x661b7c` | **CAST** | `(unique, 0x100003f8, 8)` | `(unique, 0x100002df, 8)` | Type cast without changing bit representation |
| 187 | `0x661b7c` | **CAST** | `(unique, 0x282300, 8)` | `(unique, 0x10000400, 8)` | Type cast without changing bit representation |
| 188 | `0x661b7c` | **CAST** | `(unique, 0x10000408, 8)` | `(unique, 0x100002ff, 8)` | Type cast without changing bit representation |
| 189 | `0x661b7c` | **CAST** | `(unique, 0x10000078, 8)` | `(unique, 0x10000410, 8)` | Type cast without changing bit representation |
| 190 | `0x661b80` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 191 | `0x661b80` | **CBRANCH** | `` | `(ram, 0x661b70, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 192 | `0x661b80` | **COPY** | `(unique, 0x1000036c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 193 | `0x661b88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 194 | `0x661b94` | **CBRANCH** | `` | `(ram, 0x6619b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 195 | `0x661b94` | **COPY** | `(unique, 0x1000035c, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 196 | `0x661b98` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 197 | `0x661b98` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000034c, 8), (unique, 0x10000354, 8), (unique, 0x1000035c...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x661ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x7d0, 2)` | Store value to memory address |
| 199 | `0x661ba0` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x661ba0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000321, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x661ba8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x16, 8)` | Signed integer less-than (<) |
| 202 | `0x661ba8` | **CBRANCH** | `` | `(ram, 0x661b98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 203 | `0x661ba8` | **COPY** | `(unique, 0x1000034c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 204 | `0x661bb4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 205 | `0x661bc0` | **INT_ADD** | `(unique, 0x100003c4, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 206 | `0x661bc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x661bc0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003c4, 8)` | Type cast without changing bit representation |
| 208 | `0x661bc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 209 | `0x661bcc` | **CBRANCH** | `` | `(ram, 0x661bf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 210 | `0x661bec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 211 | `0x661bf0` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 212 | `0x661bf0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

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
| local_5a8 | (unique, 0x23700, 8) | ? | — | 561 | 2077 | 1516 |
| local_5a8 | (stack, 0xfffffffffffffa58, 8) | ? | — | 100 | 2077 | 1977 |
| local_5a8 | (stack, 0xfffffffffffffa58, 8) | ? | — | 561 | 2077 | 1516 |
| local_56c | (unique, 0x10000336, 4) | ? | — | 1811 | 2135 | 324 |
| local_56c | (stack, 0xfffffffffffffa94, 4) | ? | — | 1795 | 1795 | 0 |
| local_56c | (stack, 0xfffffffffffffa94, 4) | ? | — | 1795 | 1796 | 1 |
| local_56c | (stack, 0xfffffffffffffa94, 4) | ? | — | 1796 | 1797 | 1 |
| local_56c | (stack, 0xfffffffffffffa94, 4) | ? | — | 1797 | 1811 | 14 |
| local_56c | (stack, 0xfffffffffffffa94, 4) | ? | — | 1798 | 1811 | 13 |
| local_56c | (stack, 0xfffffffffffffa94, 4) | ? | — | 1798 | 1809 | 11 |
| local_56c | (stack, 0xfffffffffffffa94, 4) | ? | — | 1801 | 2135 | 334 |
| local_56c | (stack, 0xfffffffffffffa94, 4) | ? | — | 1801 | 1802 | 1 |
| local_56c | (stack, 0xfffffffffffffa94, 4) | ? | — | 1053 | 2135 | 1082 |
| lVar7 | (register, 0x4040, 8) | ? | — | 48 | 678 | 630 |
| paUVar8 | (unique, 0x23700, 8) | ? | — | 2079 | 2129 | 50 |
| paUVar8 | (register, 0x4040, 8) | ? | — | 2079 | 2131 | 52 |
| paUVar8 | (register, 0x4040, 8) | ? | — | 103 | 2079 | 1976 |
| pbVar9 | (unique, 0x23700, 8) | ? | — | 1323 | 2097 | 774 |
| pbVar9 | (unique, 0x23700, 8) | ? | — | 649 | 1323 | 674 |
| pbVar9 | (register, 0x4040, 8) | ? | — | 171 | 1323 | 1152 |
| lVar10 | (unique, 0x24100, 8) | ? | — | 285 | 1389 | 1104 |
| lVar10 | (unique, 0x24100, 8) | ? | — | 308 | 1389 | 1081 |
| lVar10 | (unique, 0x1000034c, 8) | ? | — | 1314 | 2140 | 826 |
| lVar10 | (unique, 0x10000354, 8) | ? | — | 1314 | 2141 | 827 |
| lVar10 | (unique, 0x1000035c, 8) | ? | — | 1314 | 2142 | 828 |
| lVar10 | (unique, 0x1000038c, 8) | ? | — | 1392 | 2148 | 756 |
| lVar10 | (unique, 0x10000394, 8) | ? | — | 1392 | 2149 | 757 |
| lVar10 | (unique, 0x1000039c, 8) | ? | — | 1392 | 2150 | 758 |
| lVar10 | (register, 0x4040, 8) | ? | — | 518 | 2136 | 1618 |
| lVar10 | (register, 0x4040, 8) | ? | — | 473 | 2141 | 1668 |
| lVar10 | (register, 0x4058, 8) | ? | — | 308 | 1389 | 1081 |
| lVar11 | (register, 0x4048, 8) | ? | — | 236 | 2147 | 1911 |
| uVar12 | (register, 0x4048, 8) | ? | — | 499 | 622 | 123 |
| uVar13 | (register, 0x4050, 8) | ? | — | 570 | 2151 | 1581 |
| lVar14 | (unique, 0x1000023f, 8) | ? | — | 2101 | 2104 | 3 |
| lVar14 | (register, 0x4058, 8) | ? | — | 240 | 2150 | 1910 |
| uVar15 | (unique, 0x100003a4, 8) | ? | — | 1409 | 2151 | 742 |
| uVar15 | (register, 0x4060, 8) | ? | — | 602 | 1409 | 807 |
| uVar15 | (register, 0x4060, 8) | ? | — | 602 | 1409 | 807 |
| uVar16 | (register, 0x4068, 4) | ? | — | 241 | 1417 | 1176 |
| iVar17 | (unique, 0x22f00, 4) | ? | — | 408 | 1608 | 1200 |
| iVar17 | (unique, 0x10000332, 4) | ? | — | 471 | 2134 | 1663 |
| iVar17 | (register, 0x4098, 4) | ? | — | 400 | 2134 | 1734 |
| iVar17 | (register, 0x4098, 4) | ? | — | 1604 | 1605 | 1 |
| iVar17 | (register, 0x4098, 4) | ? | — | 1605 | 2134 | 529 |
| lVar18 | (unique, 0x23700, 8) | ? | — | 554 | 2078 | 1524 |
| lVar18 | (register, 0x40c0, 8) | ? | — | 554 | 2115 | 1561 |
| lVar18 | (register, 0x40c0, 8) | ? | — | 105 | 2078 | 1973 |
| iVar19 | (unique, 0x100003ac, 4) | ? | — | 1611 | 2152 | 541 |
| iVar19 | (unique, 0x100003b0, 4) | ? | — | 1611 | 2153 | 542 |
| iVar19 | (register, 0x40c8, 4) | ? | — | 429 | 1611 | 1182 |
| iVar20 | (register, 0x40e0, 4) | ? | — | 217 | 1496 | 1279 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 315 | 1351 | 1036 |
| lVar21 | (unique, 0x3b500, 8) | ? | — | 495 | 1015 | 520 |
| lVar21 | (unique, 0x3b500, 8) | ? | — | 490 | 1015 | 525 |
| lVar21 | (unique, 0x10000344, 8) | ? | — | 1015 | 2139 | 1124 |
| lVar21 | (unique, 0x10000364, 8) | ? | — | 1315 | 2143 | 828 |
| lVar21 | (unique, 0x1000036c, 8) | ? | — | 1315 | 2144 | 829 |
| lVar21 | (unique, 0x10000374, 8) | ? | — | 1354 | 2145 | 791 |
| lVar21 | (unique, 0x1000037c, 8) | ? | — | 1354 | 2146 | 792 |
| lVar21 | (unique, 0x10000384, 8) | ? | — | 1354 | 2147 | 793 |
| lVar21 | (register, 0x4040, 8) | ? | — | 606 | 2120 | 1514 |
| lVar21 | (register, 0x4048, 8) | ? | — | 315 | 2101 | 1786 |
| lVar21 | (register, 0x4048, 8) | ? | — | 280 | 1351 | 1071 |
| lVar21 | (register, 0x40e0, 8) | ? | — | 1496 | 1498 | 2 |
| lVar21 | (register, 0x40e0, 8) | ? | — | 208 | 1498 | 1290 |
| lVar21 | (register, 0x40e0, 8) | ? | — | 362 | 1498 | 1136 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 171 | 200 | 29 |
| lVar2 | (unique, 0x10000048, 8) | ? | — | 47 | 753 | 706 |
| bVar3 | (unique, 0x2400, 1) | ? | — | 433 | 434 | 1 |
| bVar3 | (unique, 0x2400, 1) | ? | — | 539 | 540 | 1 |
| bVar3 | (register, 0x4000, 1) | ? | — | 152 | 155 | 3 |
| iVar4 | (register, 0x4000, 4) | ? | — | 660 | 732 | 72 |
| id | (register, 0x4000, 8) | ? | — | 85 | 660 | 575 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 387 | 388 | 1 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 256 | 1615 | 1359 |
| iVar6 | (unique, 0x78c00, 4) | ? | — | 219 | 1615 | 1396 |
| iVar6 | (register, 0x4040, 4) | ? | — | 256 | 1615 | 1359 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_5a8 | (stack, 0xfffffffffffffa58, 8) | 0x6619d0 | MULTIEQUAL@0x6619d0, INT_ADD@0x661b68, INT_ADD@0x6619c0 |
| local_56c | (unique, 0x10000336, 4) | 0x661b00 | MULTIEQUAL@0x6619d0, MULTIEQUAL@0x6619d0 |
| local_56c | (stack, 0xfffffffffffffa94, 4) | 0x6619d0 | INDIRECT@0x6619dc |
| local_56c | (stack, 0xfffffffffffffa94, 4) | 0x661a2c | INDIRECT@0x661aa8, MULTIEQUAL@0x661b00, MULTIEQUAL@0x661b00 |
| paUVar8 | (register, 0x4040, 8) | 0x6619d0 | MULTIEQUAL@0x6619d0, PTRSUB@0x661ba0, PTRADD@0x6619b8 |
| pbVar9 | (register, 0x4040, 8) | 0x6619f4 | LOAD@0x6619f4, STORE@0x661a14, STORE@0x661a28, PTRADD@0x6619f0 |
| lVar10 | (unique, 0x1000039c, 8) | 0x661a38 | COPY@0x661a38 |
| lVar10 | (register, 0x4040, 8) | 0x661b98 | INT_ADD@0x661b98, PTRADD@0x661ba0, INT_SLESS@0x661ba8 |
| lVar10 | (register, 0x4058, 8) | 0x661a78 | INT_ADD@0x661a7c |
| uVar15 | (register, 0x4060, 8) | 0x661b70 | INT_SUB@0x661b74 |
| iVar17 | (unique, 0x10000332, 4) | 0x661b00 | INT_SLESS@0x661b00, SUBPIECE@0x661b14, INT_SLESS@0x661b18, INT_SEXT@0x661b1c |
| iVar17 | (register, 0x4098, 4) | 0x661a2c | INT_SEXT@0x661ad4, INT_ADD@0x661ad8, MULTIEQUAL@0x661adc, MULTIEQUAL@0x661b00, MULTIEQU... |
| iVar17 | (register, 0x4098, 4) | 0x661adc | MULTIEQUAL@0x661a2c, MULTIEQUAL@0x661b00 |
| lVar18 | (register, 0x40c0, 8) | 0x6619d0 | MULTIEQUAL@0x6619d0, PTRADD@0x661ad4, PTRADD@0x661b14, INT_ADD@0x6619bc |
| iVar19 | (register, 0x40c8, 4) | 0x661a2c | INT_ADD@0x661ae4, INT_SLESS@0x661ae8 |
| lVar21 | (unique, 0x3b500, 8) | 0x661b28 | INT_ADD@0x661b2c |
| lVar21 | (unique, 0x10000384, 8) | 0x661a38 | COPY@0x661a38 |
| lVar21 | (register, 0x4040, 8) | 0x661b70 | INT_ADD@0x661b70, INT_ADD@0x661b78, INT_ADD@0x661b7c, INT_ADD@0x661b7c, INT_ADD@0x661b7c |
| lVar21 | (register, 0x4048, 8) | 0x661a78 | INT_ADD@0x661a78, INT_ADD@0x661a80 |
| lVar21 | (register, 0x40e0, 8) | 0x661a2c | SUBPIECE@0x661a2c |
| iVar6 | (register, 0x4040, 4) | 0x661a38 | INT_ADD@0x661a58 |

### SSA Def-Use Graph

Nodes: 78 | Edges: 211

## Decompiler AST

Nodes: 459 | Edges: 458

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66191c | — |
| block_1 | BlockNode | B1 | 0x6619d0 | — |
| block_2 | BlockNode | B2 | 0x661bb0 | — |
| block_3 | BlockNode | B3 | 0x661bd0 | — |
| block_4 | BlockNode | B4 | 0x661bf0 | — |
| block_5 | BlockNode | B5 | 0x6619e4 | — |
| block_6 | BlockNode | B6 | 0x6619f4 | — |
| block_7 | BlockNode | B7 | 0x661a00 | — |
| block_8 | BlockNode | B8 | 0x661a14 | — |
| block_9 | BlockNode | B9 | 0x661a08 | — |
| block_10 | BlockNode | B10 | 0x661a10 | — |
| block_11 | BlockNode | B11 | 0x661a2c | — |
| block_12 | BlockNode | B12 | 0x661a38 | — |
| block_13 | BlockNode | B13 | 0x661a60 | — |
| block_14 | BlockNode | B14 | 0x661a68 | — |
| block_15 | BlockNode | B15 | 0x661a78 | — |
| block_16 | BlockNode | B16 | 0x661a8c | — |
| block_17 | BlockNode | B17 | 0x661a94 | — |
| block_18 | BlockNode | B18 | 0x661ac0 | — |
| block_19 | BlockNode | B19 | 0x661adc | — |
| block_20 | BlockNode | B20 | 0x661b00 | — |
| block_21 | BlockNode | B21 | 0x661b04 | — |
| block_22 | BlockNode | B22 | 0x661b1c | — |
| block_23 | BlockNode | B23 | 0x661b28 | — |
| block_24 | BlockNode | B24 | 0x661b28 | — |
| block_25 | BlockNode | B25 | 0x661b48 | — |
| block_26 | BlockNode | B26 | 0x661b58 | — |
| block_27 | BlockNode | B27 | 0x661b70 | — |
| block_28 | BlockNode | B28 | 0x661b84 | — |
| block_29 | BlockNode | B29 | 0x661b98 | — |
| block_30 | BlockNode | B30 | 0x6619b4 | — |
| block_31 | BlockNode | B31 | 0x6619f0 | — |
| stmt_0 | StmtNode | call | 0x66193c | 0 |
| expr_1 | ExprNode | (unique, 0x10000048, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x661944 | 1 |
| expr_3 | ExprNode | (unique, 0x100003b4, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x661944 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x661944 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003b4, 8) | — | — |
| stmt_8 | StmtNode | call | 0x661958 | 4 |
| expr_9 | ExprNode | None (ram, 0x3259f0, 8), (unique, 0x100001a7, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x661958 | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffa94, 4) (stack, 0xfffffffffffffa94, 4), (const, 0x43, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x661958 | 6 |
| expr_13 | ExprNode | (unique, 0x100001a7, 8) (const, 0x859e40, 8) | — | — |
| stmt_14 | StmtNode | call | 0x66196c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x100001af, 8), (unique, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x66196c | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffa94, 4) (stack, 0xfffffffffffffa94, 4), (const, 0x55, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x66196c | 9 |
| expr_19 | ExprNode | (unique, 0x1000019f, 8) (const, 0x845fd1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x66196c | 10 |
| expr_21 | ExprNode | (unique, 0x100001af, 8) (const, 0x859e52, 8) | — | — |
| stmt_22 | StmtNode | call | 0x66197c | 11 |
| expr_23 | ExprNode | None (ram, 0x3259f0, 8), (unique, 0x10000197, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x66197c | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffa94, 4) (stack, 0xfffffffffffffa94, 4), (const, 0x61, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x66197c | 13 |
| expr_27 | ExprNode | (unique, 0x10000197, 8) (const, 0x8371f0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x661980 | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffa58, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x661988 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xd91442, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x661990 | 16 |
| expr_33 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6619b0 | 17 |
| expr_35 | ExprNode | None (ram, 0x6619cc, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6619b8 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2e, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6619bc | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6619c0 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (stack, 0xfffffffffffffa58, 8), (const, 0x2e, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6619d0 | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffa94, 4) (unique, 0x10000336, 4), (stack, 0xfffffffffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x6619d0 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffa58, 8) (stack, 0xfffffffffffffa58, 8), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x6619d0 | 23 |
| expr_47 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8), (unique, ... | — | — |
| stmt_48 | StmtNode | assignment | 0x6619d0 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (unique, ... | — | — |
| stmt_50 | StmtNode | assignment | 0x6619d4 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | — | — |
| stmt_52 | StmtNode | call | 0x6619dc | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_54 | StmtNode | assignment | 0x6619dc | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffa94, 4) (stack, 0xfffffffffffffa94, 4), (const, 0x98, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6619dc | 28 |
| expr_57 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6619e0 | 29 |
| expr_59 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x6619e0 | 30 |
| expr_61 | ExprNode | None (ram, 0x661bb0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6619e8 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x6619ec | 32 |
| expr_65 | ExprNode | None (ram, 0x6619f4, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6619f0 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6619f4 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6619f4 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6619f8 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xd, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x6619fc | 37 |
| expr_75 | ExprNode | None (ram, 0x661a14, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x661a00 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2c, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x661a04 | 39 |
| expr_79 | ExprNode | None (ram, 0x661a14, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x661a08 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xa, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x661a0c | 41 |
| expr_83 | ExprNode | None (ram, 0x6619f0, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | store | 0x661a14 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x20, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x661a18 | 43 |
| expr_87 | ExprNode | None (ram, 0x6619f0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x661a1c | 44 |
| expr_89 | ExprNode | (register, 0x40e0, 8) (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x661a20 | 45 |
| expr_91 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x661a24 | 46 |
| expr_93 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | store | 0x661a28 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x661a28 | 48 |
| expr_97 | ExprNode | (unique, 0x100003ac, 4) (register, 0x40c8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x661a2c | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (register, 0x40e0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x661a2c | 50 |
| expr_101 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x661a2c | 51 |
| expr_103 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (register, 0x40e0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x661a2c | 52 |
| expr_105 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (register, 0x4098, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x661a2c | 53 |
| expr_107 | ExprNode | (register, 0x40c8, 4) (unique, 0x100003ac, 4), (unique, 0x100003b0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x661a2c | 54 |
| expr_109 | ExprNode | (stack, 0xfffffffffffffa94, 4) (stack, 0xfffffffffffffa94, 4), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x661a30 | 55 |
| expr_111 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x661a34 | 56 |
| expr_113 | ExprNode | (unique, 0x78c00, 4) (register, 0x40e0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x661a34 | 57 |
| expr_115 | ExprNode | (unique, 0x10000374, 8) (register, 0x4048, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x661a34 | 58 |
| expr_117 | ExprNode | (unique, 0x1000038c, 8) (register, 0x4058, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x661a38 | 59 |
| expr_119 | ExprNode | (unique, 0x10000384, 8) (unique, 0x10000374, 8), (unique, 0x1000037c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x661a38 | 60 |
| expr_121 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x1000038c, 8), (unique, 0x10000394, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x661a38 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 4) (unique, 0x78c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x661a38 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (unique, 0x10000384, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x661a38 | 63 |
| expr_127 | ExprNode | (register, 0x4058, 8) (unique, 0x1000039c, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x661a3c | 64 |
| expr_129 | ExprNode | (unique, 0x1000022f, 8) (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x661a3c | 65 |
| expr_131 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000022f, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_132 | StmtNode | load | 0x661a40 | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x661a48 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x661a4c | 68 |
| expr_137 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x661a50 | 69 |
| expr_139 | ExprNode | (unique, 0x78c00, 4) (register, 0x4068, 4), (const, 0x1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x661a50 | 70 |
| expr_141 | ExprNode | (register, 0x4068, 4) (unique, 0x4a100, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x661a54 | 71 |
| expr_143 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x20, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x661a58 | 72 |
| expr_145 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x661a5c | 73 |
| expr_147 | ExprNode | None (ram, 0x661a38, 1), (register, 0x105, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x661a5c | 74 |
| expr_149 | ExprNode | (unique, 0x1000037c, 8) (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x661a5c | 75 |
| expr_151 | ExprNode | (unique, 0x10000394, 8) (register, 0x4058, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x661a60 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (register, 0x4068, 4), (const, 0x23, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x661a64 | 77 |
| expr_155 | ExprNode | None (ram, 0x661aec, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x661a68 | 78 |
| expr_157 | ExprNode | (unique, 0x23d00, 4) (register, 0x4060, 4), (register, 0x4050, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x661a68 | 79 |
| expr_159 | ExprNode | (register, 0x4058, 8) (unique, 0x100003cc, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x661a68 | 80 |
| expr_161 | ExprNode | (register, 0x4050, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x661a68 | 81 |
| expr_163 | ExprNode | (register, 0x4060, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x661a68 | 82 |
| expr_165 | ExprNode | (unique, 0x100003cc, 4) (unique, 0x23d00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x661a6c | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x661a70 | 84 |
| expr_169 | ExprNode | (unique, 0x8800, 8) (register, 0x4058, 8), (const, 0x20, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x661a70 | 85 |
| expr_171 | ExprNode | (unique, 0x24100, 8) (unique, 0x8800, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x661a74 | 86 |
| expr_173 | ExprNode | (unique, 0xb700, 8) (register, 0x4050, 4) | — | — |
| stmt_174 | StmtNode | load | 0x661a78 | 87 |
| expr_175 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x661a78 | 88 |
| expr_177 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x661a78 | 89 |
| expr_179 | ExprNode | (register, 0x4058, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x661a78 | 90 |
| expr_181 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4048, 8), (unique, 0xb700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x661a78 | 91 |
| expr_183 | ExprNode | (unique, 0x1000024f, 8) (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x661a78 | 92 |
| expr_185 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000024f, 8), (unique, 0x1000023f, 8), (const,... | — | — |
| stmt_186 | StmtNode | assignment | 0x661a7c | 93 |
| expr_187 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (const, 0x100000000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x661a80 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x661a88 | 95 |
| expr_191 | ExprNode | (unique, 0x1d00, 1) (const, 0x20, 1), (unique, 0x4a300, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x661a88 | 96 |
| expr_193 | ExprNode | None (ram, 0x661a78, 1), (unique, 0x1d00, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x661a8c | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x661a8c | 98 |
| expr_197 | ExprNode | (register, 0x4048, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x661a90 | 99 |
| expr_199 | ExprNode | None (ram, 0x661af8, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x661a94 | 100 |
| expr_201 | ExprNode | (register, 0x40a0, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x661a98 | 101 |
| expr_203 | ExprNode | (unique, 0xb700, 8) (unique, 0x22f00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x661a98 | 102 |
| expr_205 | ExprNode | (unique, 0x22800, 8) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x661a9c | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffa98, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x661aa4 | 104 |
| expr_209 | ExprNode | (register, 0x40e0, 8) (unique, 0x22800, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_210 | StmtNode | call | 0x661aa8 | 105 |
| expr_211 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x23700, 8), (unique, 0x100003d0, 8), (regi... | — | — |
| stmt_212 | StmtNode | assignment | 0x661aa8 | 106 |
| expr_213 | ExprNode | (stack, 0xfffffffffffffa94, 4) (stack, 0xfffffffffffffa94, 4), (const, 0x16c, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x661aa8 | 107 |
| expr_215 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x24100, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x661aac | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffa98, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x661ab0 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffa94, 8) | — | — |
| stmt_220 | StmtNode | store | 0x661ab4 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x661ab4 | 111 |
| expr_223 | ExprNode | (unique, 0x1000027f, 8) (register, 0x8, 8), (const, 0xfffffffffffffa98, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x661ab4 | 112 |
| expr_225 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000027f, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_226 | StmtNode | call | 0x661ab8 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (ram, 0x321610, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_228 | StmtNode | assignment | 0x661ab8 | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffa94, 4) (stack, 0xfffffffffffffa94, 4), (const, 0x183, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x661abc | 115 |
| expr_231 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x661abc | 116 |
| expr_233 | ExprNode | None (ram, 0x661adc, 1), (unique, 0x31600, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x661ad0 | 117 |
| expr_235 | ExprNode | (unique, 0x100001b7, 8) (const, 0x0, 8), (const, 0xd91442, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x661ad4 | 118 |
| expr_237 | ExprNode | (unique, 0xb700, 8) (register, 0x4098, 4) | — | — |
| stmt_238 | StmtNode | store | 0x661ad4 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x661ad4 | 120 |
| expr_241 | ExprNode | (unique, 0x74c00, 2) (stack, 0xfffffffffffffa94, 4), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x661ad4 | 121 |
| expr_243 | ExprNode | (unique, 0x10000297, 8) (unique, 0x100001b7, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_244 | StmtNode | assignment | 0x661ad4 | 122 |
| expr_245 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x10000297, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x661ad4 | 123 |
| expr_247 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000029f, 8), (unique, 0xb700, 8), (const, 0x2... | — | — |
| stmt_248 | StmtNode | assignment | 0x661ad8 | 124 |
| expr_249 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x661adc | 125 |
| expr_251 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x22f00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x661ae4 | 126 |
| expr_253 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c8, 4), (const, 0x1, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x661ae8 | 127 |
| expr_255 | ExprNode | (unique, 0x2400, 1) (register, 0x40c8, 4), (const, 0x16, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x661ae8 | 128 |
| expr_257 | ExprNode | None (ram, 0x661a2c, 1), (unique, 0x2400, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x661ae8 | 129 |
| expr_259 | ExprNode | (unique, 0x100003b0, 4) (unique, 0x22f00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x661b00 | 130 |
| expr_261 | ExprNode | (unique, 0x10000331, 1) (unique, 0x10000332, 4), (const, 0x1, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x661b00 | 131 |
| expr_263 | ExprNode | None (ram, 0x6619d0, 1), (unique, 0x10000331, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x661b00 | 132 |
| expr_265 | ExprNode | (unique, 0x10000332, 4) (register, 0x4098, 4), (register, 0x4098, 4), (regist... | — | — |
| stmt_266 | StmtNode | assignment | 0x661b00 | 133 |
| expr_267 | ExprNode | (unique, 0x10000336, 4) (stack, 0xfffffffffffffa94, 4), (stack, 0xfffffffffff... | — | — |
| stmt_268 | StmtNode | store | 0x661b14 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x661b14 | 135 |
| expr_271 | ExprNode | (unique, 0x74c00, 2) (unique, 0x10000332, 4), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x661b14 | 136 |
| expr_273 | ExprNode | (unique, 0x100001f7, 8) (const, 0x0, 8), (const, 0xd91ad0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x661b14 | 137 |
| expr_275 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001f7, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_276 | StmtNode | assignment | 0x661b18 | 138 |
| expr_277 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000332, 4), (const, 0x17, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x661b18 | 139 |
| expr_279 | ExprNode | None (ram, 0x6619b4, 1), (unique, 0x2800, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x661b1c | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (unique, 0x10000332, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x661b28 | 141 |
| expr_283 | ExprNode | (unique, 0x4100, 1) (register, 0x4040, 8), (const, 0x17, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x661b28 | 142 |
| expr_285 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x661b28 | 143 |
| expr_287 | ExprNode | (unique, 0x3b500, 8) (const, 0x16, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x661b28 | 144 |
| expr_289 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000344, 8), (unique, 0x3b500, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x661b28 | 145 |
| expr_291 | ExprNode | (unique, 0x10000344, 8) (register, 0x4040, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x661b2c | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (unique, 0x3b500, 8), (const, 0x1, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x661b30 | 147 |
| expr_295 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x661b34 | 148 |
| expr_297 | ExprNode | (register, 0x105, 1) (const, 0xf, 8), (register, 0x4048, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x661b38 | 149 |
| expr_299 | ExprNode | None (ram, 0x661b48, 1), (register, 0x105, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x661b4c | 150 |
| expr_301 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x661b54 | 151 |
| expr_303 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x661b54 | 152 |
| expr_305 | ExprNode | None (ram, 0x661b98, 1), (unique, 0x31600, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x661b54 | 153 |
| expr_307 | ExprNode | (unique, 0x10000354, 8) (register, 0x4040, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x661b64 | 154 |
| expr_309 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4040, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x661b68 | 155 |
| expr_311 | ExprNode | (unique, 0x8800, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x661b68 | 156 |
| expr_313 | ExprNode | (unique, 0x24100, 8) (stack, 0xfffffffffffffa58, 8), (unique, 0x8800, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x661b6c | 157 |
| expr_315 | ExprNode | (unique, 0x10000364, 8) (unique, 0x24100, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x661b6c | 158 |
| expr_317 | ExprNode | (unique, 0x100003a4, 8) (register, 0x4050, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x661b70 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (unique, 0x10000364, 8), (unique, 0x1000036c, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x661b70 | 160 |
| expr_321 | ExprNode | (register, 0x4060, 8) (unique, 0x100003a4, 8), (register, 0x4060, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x661b70 | 161 |
| expr_323 | ExprNode | (unique, 0x100001bf, 8) (const, 0x0, 8), (const, 0xd91442, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x661b70 | 162 |
| expr_325 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x100001bf, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x661b70 | 163 |
| expr_327 | ExprNode | (unique, 0x100003e0, 8) (unique, 0x100003d8, 8), (register, 0x4040, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x661b70 | 164 |
| expr_329 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x100002b7, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x661b70 | 165 |
| expr_331 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003e0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x661b74 | 166 |
| expr_333 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x10, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x661b78 | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_336 | StmtNode | store | 0x661b7c | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x7d007d007d007d0, 8) | — | — |
| stmt_338 | StmtNode | store | 0x661b7c | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x7d007d007d007d0, 8) | — | — |
| stmt_340 | StmtNode | store | 0x661b7c | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x7d007d007d007d0, 8) | — | — |
| stmt_342 | StmtNode | store | 0x661b7c | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x7d007d007d007d0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x661b7c | 172 |
| expr_345 | ExprNode | (unique, 0x100001c7, 8) (const, 0x0, 8), (const, 0xd91442, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x661b7c | 173 |
| expr_347 | ExprNode | (unique, 0x100001d7, 8) (const, 0x0, 8), (const, 0xd91442, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x661b7c | 174 |
| expr_349 | ExprNode | (unique, 0x100001e7, 8) (const, 0x0, 8), (const, 0xd91442, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x661b7c | 175 |
| expr_351 | ExprNode | (unique, 0x100002c7, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x661b7c | 176 |
| expr_353 | ExprNode | (unique, 0x100002cf, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x661b7c | 177 |
| expr_355 | ExprNode | (unique, 0x100002d7, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x661b7c | 178 |
| expr_357 | ExprNode | (unique, 0x100002df, 8) (unique, 0x100001d7, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x661b7c | 179 |
| expr_359 | ExprNode | (unique, 0x10000400, 8) (unique, 0x100003f8, 8), (unique, 0x100002cf, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x661b7c | 180 |
| expr_361 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x100001c7, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x661b7c | 181 |
| expr_363 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x100003e8, 8), (unique, 0x100002c7, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x661b7c | 182 |
| expr_365 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x100001e7, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x661b7c | 183 |
| expr_367 | ExprNode | (unique, 0x10000410, 8) (unique, 0x10000408, 8), (unique, 0x100002d7, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x661b7c | 184 |
| expr_369 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x100002ef, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x661b7c | 185 |
| expr_371 | ExprNode | (unique, 0x10000070, 8) (unique, 0x100003f0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x661b7c | 186 |
| expr_373 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x100002df, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x661b7c | 187 |
| expr_375 | ExprNode | (unique, 0x282300, 8) (unique, 0x10000400, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x661b7c | 188 |
| expr_377 | ExprNode | (unique, 0x10000408, 8) (unique, 0x100002ff, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x661b7c | 189 |
| expr_379 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000410, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x661b80 | 190 |
| expr_381 | ExprNode | (unique, 0x31400, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x661b80 | 191 |
| expr_383 | ExprNode | None (ram, 0x661b70, 1), (unique, 0x31400, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x661b80 | 192 |
| expr_385 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x23700, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x661b88 | 193 |
| expr_387 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_388 | StmtNode | branch | 0x661b94 | 194 |
| expr_389 | ExprNode | None (ram, 0x6619b4, 1), (register, 0x108, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x661b94 | 195 |
| expr_391 | ExprNode | (unique, 0x1000035c, 8) (unique, 0x24100, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x661b98 | 196 |
| expr_393 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x661b98 | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (unique, 0x1000034c, 8), (unique, 0x10000354, 8), (uniq... | — | — |
| stmt_396 | StmtNode | store | 0x661ba0 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x7d0, 2) | — | — |
| stmt_398 | StmtNode | assignment | 0x661ba0 | 199 |
| expr_399 | ExprNode | (unique, 0x10000321, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x661ba0 | 200 |
| expr_401 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000321, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_402 | StmtNode | assignment | 0x661ba8 | 201 |
| expr_403 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (const, 0x16, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x661ba8 | 202 |
| expr_405 | ExprNode | None (ram, 0x661b98, 1), (unique, 0x2400, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x661ba8 | 203 |
| expr_407 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x23700, 8) | — | — |
| stmt_408 | StmtNode | call | 0x661bb4 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 4) (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x661bc0 | 205 |
| expr_411 | ExprNode | (unique, 0x100003c4, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_412 | StmtNode | load | 0x661bc0 | 206 |
| expr_413 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x661bc0 | 207 |
| expr_415 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003c4, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x661bc8 | 208 |
| expr_417 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_418 | StmtNode | branch | 0x661bcc | 209 |
| expr_419 | ExprNode | None (ram, 0x661bf0, 1), (register, 0x108, 1) | — | — |
| stmt_420 | StmtNode | return | 0x661bec | 210 |
| expr_421 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | call | 0x661bf0 | 211 |
| expr_423 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_424 | StmtNode | return | 0x661bf0 | 212 |
| expr_425 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66193c | (unique, 0x10000048, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000048, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x661944 | (unique, 0x100003b4, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x100003b4, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 2 | 0x661944 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x661944 | (unique, 0xc200, 8) = cast((unique, 0x100003b4, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b4, 8) | inferred |
| 4 | 0x661958 | (ram, 0x3259f0, 8)((unique, 0x100001a7, 8)) |  | (ram, 0x3259f0, 8), (unique, 0x100001a7, 8) | inferred |
| 5 | 0x661958 | (stack, 0xfffffffffffffa94, 4) = indirect((stack, 0xfffffffffffffa94, 4), (const, 0x43, 4)) | (stack, 0xfffffffffffffa94, 4) | (stack, 0xfffffffffffffa94, 4), (const, 0x43, 4) | inferred |
| 6 | 0x661958 | (unique, 0x100001a7, 8) = copy((const, 0x859e40, 8)) | (unique, 0x100001a7, 8) | (const, 0x859e40, 8) | inferred |
| 7 | 0x66196c | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x100001af, 8), (unique, 0x1000019f, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x100001af, 8), (unique, 0x1000019f, 8) | inferred |
| 8 | 0x66196c | (stack, 0xfffffffffffffa94, 4) = indirect((stack, 0xfffffffffffffa94, 4), (const, 0x55, 4)) | (stack, 0xfffffffffffffa94, 4) | (stack, 0xfffffffffffffa94, 4), (const, 0x55, 4) | inferred |
| 9 | 0x66196c | (unique, 0x1000019f, 8) = copy((const, 0x845fd1, 8)) | (unique, 0x1000019f, 8) | (const, 0x845fd1, 8) | inferred |
| 10 | 0x66196c | (unique, 0x100001af, 8) = copy((const, 0x859e52, 8)) | (unique, 0x100001af, 8) | (const, 0x859e52, 8) | inferred |
| 11 | 0x66197c | (ram, 0x3259f0, 8)((unique, 0x10000197, 8)) |  | (ram, 0x3259f0, 8), (unique, 0x10000197, 8) | inferred |
| 12 | 0x66197c | (stack, 0xfffffffffffffa94, 4) = indirect((stack, 0xfffffffffffffa94, 4), (const, 0x61, 4)) | (stack, 0xfffffffffffffa94, 4) | (stack, 0xfffffffffffffa94, 4), (const, 0x61, 4) | inferred |
| 13 | 0x66197c | (unique, 0x10000197, 8) = copy((const, 0x8371f0, 8)) | (unique, 0x10000197, 8) | (const, 0x8371f0, 8) | inferred |
| 14 | 0x661980 | (stack, 0xfffffffffffffa58, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffa58, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x661988 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xd91442, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xd91442, 8) | inferred |
| 16 | 0x661990 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x6619b0 | branch((ram, 0x6619cc, 1)) |  | (ram, 0x6619cc, 1) | inferred |
| 18 | 0x6619b8 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x2e, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2e, 8) | inferred |
| 19 | 0x6619bc | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 20 | 0x6619c0 | (unique, 0x23700, 8) = (stack, 0xfffffffffffffa58, 8) + (const, 0x2e, 8) | (unique, 0x23700, 8) | (stack, 0xfffffffffffffa58, 8), (const, 0x2e, 8) | exact |
| 21 | 0x6619d0 | (stack, 0xfffffffffffffa94, 4) = phi((unique, 0x10000336, 4), (stack, 0xfffffffffffffa94, 4), (unique, 0x10000336, 4)) | (stack, 0xfffffffffffffa94, 4) | (unique, 0x10000336, 4), (stack, 0xfffffffffffffa94, 4), (unique, 0... | inferred |
| 22 | 0x6619d0 | (stack, 0xfffffffffffffa58, 8) = phi((stack, 0xfffffffffffffa58, 8), (stack, 0xfffffffffffffa58, 8), (unique, 0x23700, 8)) | (stack, 0xfffffffffffffa58, 8) | (stack, 0xfffffffffffffa58, 8), (stack, 0xfffffffffffffa58, 8), (un... | inferred |
| 23 | 0x6619d0 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x6619d0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x6619d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 26 | 0x6619dc | (register, 0x4000, 1) = (ram, 0x32e4e0, 8)((register, 0x4000, 8), (unique, 0x100003bc, 8), (const, 0x400, 4)) | (register, 0x4000, 1) | (ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x100003bc, 8),... | inferred |
| 27 | 0x6619dc | (stack, 0xfffffffffffffa94, 4) = indirect((stack, 0xfffffffffffffa94, 4), (const, 0x98, 4)) | (stack, 0xfffffffffffffa94, 4) | (stack, 0xfffffffffffffa94, 4), (const, 0x98, 4) | inferred |
| 28 | 0x6619dc | (unique, 0x100003bc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003bc, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x6619e0 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 30 | 0x6619e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x661bb0, 1) |  | (ram, 0x661bb0, 1), (unique, 0x30c00, 1) | inferred |
| 31 | 0x6619e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 32 | 0x6619ec | branch((ram, 0x6619f4, 1)) |  | (ram, 0x6619f4, 1) | inferred |
| 33 | 0x6619f0 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 34 | 0x6619f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 35 | 0x6619f4 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x6619f8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xd, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xd, 1) | inferred |
| 37 | 0x6619fc | if ((register, 0x108, 1)) goto (ram, 0x661a14, 1) |  | (ram, 0x661a14, 1), (register, 0x108, 1) | inferred |
| 38 | 0x661a00 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2c, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2c, 1) | inferred |
| 39 | 0x661a04 | if ((register, 0x108, 1)) goto (ram, 0x661a14, 1) |  | (ram, 0x661a14, 1), (register, 0x108, 1) | inferred |
| 40 | 0x661a08 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xa, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xa, 1) | inferred |
| 41 | 0x661a0c | if ((register, 0x108, 1)) goto (ram, 0x6619f0, 1) |  | (ram, 0x6619f0, 1), (register, 0x108, 1) | inferred |
| 42 | 0x661a14 | *((register, 0x4040, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x20, 1) | exact |
| 43 | 0x661a18 | branch((ram, 0x6619f0, 1)) |  | (ram, 0x6619f0, 1) | inferred |
| 44 | 0x661a1c | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 45 | 0x661a20 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 46 | 0x661a24 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x661a28 | *((register, 0x4040, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | exact |
| 48 | 0x661a28 | (unique, 0x100003ac, 4) = copy((register, 0x40c8, 4)) | (unique, 0x100003ac, 4) | (register, 0x40c8, 4) | inferred |
| 49 | 0x661a2c | (register, 0x4048, 8) = int_sext((register, 0x40e0, 4)) | (register, 0x4048, 8) | (register, 0x40e0, 4) | inferred |
| 50 | 0x661a2c | (register, 0x40e0, 4) = subpiece((register, 0x40e0, 8), (const, 0x0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 8), (const, 0x0, 4) | inferred |
| 51 | 0x661a2c | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (register, 0x40e0, 8) | inferred |
| 52 | 0x661a2c | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4) | inferred |
| 53 | 0x661a2c | (register, 0x40c8, 4) = phi((unique, 0x100003ac, 4), (unique, 0x100003b0, 4)) | (register, 0x40c8, 4) | (unique, 0x100003ac, 4), (unique, 0x100003b0, 4) | inferred |
| 54 | 0x661a2c | (stack, 0xfffffffffffffa94, 4) = phi((stack, 0xfffffffffffffa94, 4), (stack, 0xfffffffffffffa94, 4)) | (stack, 0xfffffffffffffa94, 4) | (stack, 0xfffffffffffffa94, 4), (stack, 0xfffffffffffffa94, 4) | inferred |
| 55 | 0x661a30 | (register, 0x4058, 8) = int_2comp((register, 0x4048, 8)) | (register, 0x4058, 8) | (register, 0x4048, 8) | inferred |
| 56 | 0x661a34 | (unique, 0x78c00, 4) = (register, 0x40e0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40e0, 4), (const, 0xffffffff, 4) | exact |
| 57 | 0x661a34 | (unique, 0x10000374, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000374, 8) | (register, 0x4048, 8) | inferred |
| 58 | 0x661a34 | (unique, 0x1000038c, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000038c, 8) | (register, 0x4058, 8) | inferred |
| 59 | 0x661a38 | (unique, 0x10000384, 8) = phi((unique, 0x10000374, 8), (unique, 0x1000037c, 8)) | (unique, 0x10000384, 8) | (unique, 0x10000374, 8), (unique, 0x1000037c, 8) | inferred |
| 60 | 0x661a38 | (unique, 0x1000039c, 8) = phi((unique, 0x1000038c, 8), (unique, 0x10000394, 8)) | (unique, 0x1000039c, 8) | (unique, 0x1000038c, 8), (unique, 0x10000394, 8) | inferred |
| 61 | 0x661a38 | (register, 0x4040, 4) = phi((unique, 0x78c00, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (unique, 0x78c00, 4), (unique, 0x22f00, 4) | inferred |
| 62 | 0x661a38 | (register, 0x4048, 8) = copy((unique, 0x10000384, 8)) | (register, 0x4048, 8) | (unique, 0x10000384, 8) | inferred |
| 63 | 0x661a38 | (register, 0x4058, 8) = copy((unique, 0x1000039c, 8)) | (register, 0x4058, 8) | (unique, 0x1000039c, 8) | inferred |
| 64 | 0x661a3c | (unique, 0x1000022f, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x1000022f, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 65 | 0x661a3c | (unique, 0x24100, 8) = ptradd((unique, 0x1000022f, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000022f, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 66 | 0x661a40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 67 | 0x661a48 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 68 | 0x661a4c | (register, 0x4058, 8) = (register, 0x4058, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | exact |
| 69 | 0x661a50 | (unique, 0x78c00, 4) = (register, 0x4068, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4068, 4), (const, 0x1, 4) | exact |
| 70 | 0x661a50 | (register, 0x4068, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4068, 4) | (unique, 0x4a100, 1) | inferred |
| 71 | 0x661a54 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x20, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x20, 4) | inferred |
| 72 | 0x661a58 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 73 | 0x661a5c | if ((register, 0x105, 1)) goto (ram, 0x661a38, 1) |  | (ram, 0x661a38, 1), (register, 0x105, 1) | inferred |
| 74 | 0x661a5c | (unique, 0x1000037c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000037c, 8) | (unique, 0x23700, 8) | inferred |
| 75 | 0x661a5c | (unique, 0x10000394, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000394, 8) | (register, 0x4058, 8) | inferred |
| 76 | 0x661a60 | (register, 0x108, 1) = int_equal((register, 0x4068, 4), (const, 0x23, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (const, 0x23, 4) | inferred |
| 77 | 0x661a64 | if ((register, 0x108, 1)) goto (ram, 0x661aec, 1) |  | (ram, 0x661aec, 1), (register, 0x108, 1) | inferred |
| 78 | 0x661a68 | (unique, 0x23d00, 4) = (register, 0x4060, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (register, 0x4060, 4), (register, 0x4050, 4) | exact |
| 79 | 0x661a68 | (register, 0x4058, 8) = int_zext((unique, 0x100003cc, 4)) | (register, 0x4058, 8) | (unique, 0x100003cc, 4) | inferred |
| 80 | 0x661a68 | (register, 0x4050, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 81 | 0x661a68 | (register, 0x4060, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 82 | 0x661a68 | (unique, 0x100003cc, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100003cc, 4) | (unique, 0x23d00, 4) | inferred |
| 83 | 0x661a6c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 84 | 0x661a70 | (unique, 0x8800, 8) = int_left((register, 0x4058, 8), (const, 0x20, 4)) | (unique, 0x8800, 8) | (register, 0x4058, 8), (const, 0x20, 4) | inferred |
| 85 | 0x661a70 | (unique, 0x24100, 8) = (unique, 0x8800, 8) + (const, 0xffffffff00000000, 8) | (unique, 0x24100, 8) | (unique, 0x8800, 8), (const, 0xffffffff00000000, 8) | exact |
| 86 | 0x661a74 | (unique, 0xb700, 8) = int_sext((register, 0x4050, 4)) | (unique, 0xb700, 8) | (register, 0x4050, 4) | inferred |
| 87 | 0x661a78 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 88 | 0x661a78 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 89 | 0x661a78 | (register, 0x4058, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4058, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 90 | 0x661a78 | (unique, 0x1000023f, 8) = (register, 0x4048, 8) + (unique, 0xb700, 8) | (unique, 0x1000023f, 8) | (register, 0x4048, 8), (unique, 0xb700, 8) | exact |
| 91 | 0x661a78 | (unique, 0x1000024f, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x1000024f, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 92 | 0x661a78 | (unique, 0xe300, 8) = ptradd((unique, 0x1000024f, 8), (unique, 0x1000023f, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000024f, 8), (unique, 0x1000023f, 8), (const, 0x1, 8) | inferred |
| 93 | 0x661a7c | (unique, 0x24100, 8) = (register, 0x4058, 8) + (const, 0x100000000, 8) | (unique, 0x24100, 8) | (register, 0x4058, 8), (const, 0x100000000, 8) | exact |
| 94 | 0x661a80 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 95 | 0x661a88 | (unique, 0x1d00, 1) = int_less((const, 0x20, 1), (unique, 0x4a300, 1)) | (unique, 0x1d00, 1) | (const, 0x20, 1), (unique, 0x4a300, 1) | inferred |
| 96 | 0x661a88 | if ((unique, 0x1d00, 1)) goto (ram, 0x661a78, 1) |  | (ram, 0x661a78, 1), (unique, 0x1d00, 1) | inferred |
| 97 | 0x661a8c | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0x1, 4) | inferred |
| 98 | 0x661a8c | (register, 0x4048, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 99 | 0x661a90 | if ((register, 0x108, 1)) goto (ram, 0x661af8, 1) |  | (ram, 0x661af8, 1), (register, 0x108, 1) | inferred |
| 100 | 0x661a94 | (register, 0x40a0, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x40a0, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 101 | 0x661a98 | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 102 | 0x661a98 | (unique, 0x22800, 8) = (unique, 0x23700, 8) + (unique, 0xb700, 8) | (unique, 0x22800, 8) | (unique, 0x23700, 8), (unique, 0xb700, 8) | exact |
| 103 | 0x661a9c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffa98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffa98, 8) | inferred |
| 104 | 0x661aa4 | (register, 0x40e0, 8) = (unique, 0x22800, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40e0, 8) | (unique, 0x22800, 8), (const, 0xffffffffffffffff, 8) | exact |
| 105 | 0x661aa8 | (ram, 0x32f890, 8)((unique, 0x23700, 8), (unique, 0x100003d0, 8), (register, 0x40a0, 8)) |  | (ram, 0x32f890, 8), (unique, 0x23700, 8), (unique, 0x100003d0, 8), ... | inferred |
| 106 | 0x661aa8 | (stack, 0xfffffffffffffa94, 4) = indirect((stack, 0xfffffffffffffa94, 4), (const, 0x16c, 4)) | (stack, 0xfffffffffffffa94, 4) | (stack, 0xfffffffffffffa94, 4), (const, 0x16c, 4) | inferred |
| 107 | 0x661aa8 | (unique, 0x100003d0, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100003d0, 8) | (unique, 0x24100, 8) | inferred |
| 108 | 0x661aac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffa98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffa98, 8) | inferred |
| 109 | 0x661ab0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffa94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffa94, 8) | inferred |
| 110 | 0x661ab4 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 111 | 0x661ab4 | (unique, 0x1000027f, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffa98, 8)) | (unique, 0x1000027f, 8) | (register, 0x8, 8), (const, 0xfffffffffffffa98, 8) | inferred |
| 112 | 0x661ab4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000027f, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000027f, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 113 | 0x661ab8 | (register, 0x4000, 8) = (ram, 0x321610, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x321610, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 114 | 0x661ab8 | (stack, 0xfffffffffffffa94, 4) = indirect((stack, 0xfffffffffffffa94, 4), (const, 0x183, 4)) | (stack, 0xfffffffffffffa94, 4) | (stack, 0xfffffffffffffa94, 4), (const, 0x183, 4) | inferred |
| 115 | 0x661abc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x661abc | if ((unique, 0x31600, 1)) goto (ram, 0x661adc, 1) |  | (ram, 0x661adc, 1), (unique, 0x31600, 1) | inferred |
| 117 | 0x661ad0 | (unique, 0x100001b7, 8) = ptrsub((const, 0x0, 8), (const, 0xd91442, 8)) | (unique, 0x100001b7, 8) | (const, 0x0, 8), (const, 0xd91442, 8) | inferred |
| 118 | 0x661ad4 | (unique, 0xb700, 8) = int_sext((register, 0x4098, 4)) | (unique, 0xb700, 8) | (register, 0x4098, 4) | inferred |
| 119 | 0x661ad4 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 120 | 0x661ad4 | (unique, 0x74c00, 2) = subpiece((stack, 0xfffffffffffffa94, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (stack, 0xfffffffffffffa94, 4), (const, 0x0, 4) | inferred |
| 121 | 0x661ad4 | (unique, 0x10000297, 8) = ptradd((unique, 0x100001b7, 8), (register, 0x40c0, 8), (const, 0x2e, 8)) | (unique, 0x10000297, 8) | (unique, 0x100001b7, 8), (register, 0x40c0, 8), (const, 0x2e, 8) | inferred |
| 122 | 0x661ad4 | (unique, 0x1000029f, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x0, 8)) | (unique, 0x1000029f, 8) | (unique, 0x10000297, 8), (const, 0x0, 8) | inferred |
| 123 | 0x661ad4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000029f, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000029f, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 124 | 0x661ad8 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 125 | 0x661adc | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 126 | 0x661ae4 | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 127 | 0x661ae8 | (unique, 0x2400, 1) = int_sless((register, 0x40c8, 4), (const, 0x16, 4)) | (unique, 0x2400, 1) | (register, 0x40c8, 4), (const, 0x16, 4) | inferred |
| 128 | 0x661ae8 | if ((unique, 0x2400, 1)) goto (ram, 0x661a2c, 1) |  | (ram, 0x661a2c, 1), (unique, 0x2400, 1) | inferred |
| 129 | 0x661ae8 | (unique, 0x100003b0, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100003b0, 4) | (unique, 0x22f00, 4) | inferred |
| 130 | 0x661b00 | (unique, 0x10000331, 1) = int_sless((unique, 0x10000332, 4), (const, 0x1, 4)) | (unique, 0x10000331, 1) | (unique, 0x10000332, 4), (const, 0x1, 4) | inferred |
| 131 | 0x661b00 | if ((unique, 0x10000331, 1)) goto (ram, 0x6619d0, 1) |  | (ram, 0x6619d0, 1), (unique, 0x10000331, 1) | inferred |
| 132 | 0x661b00 | (unique, 0x10000332, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4)) | (unique, 0x10000332, 4) | (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4) | inferred |
| 133 | 0x661b00 | (unique, 0x10000336, 4) = phi((stack, 0xfffffffffffffa94, 4), (stack, 0xfffffffffffffa94, 4), (stack, 0xfffffffffffffa94, 4)) | (unique, 0x10000336, 4) | (stack, 0xfffffffffffffa94, 4), (stack, 0xfffffffffffffa94, 4), (st... | inferred |
| 134 | 0x661b14 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 135 | 0x661b14 | (unique, 0x74c00, 2) = subpiece((unique, 0x10000332, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (unique, 0x10000332, 4), (const, 0x0, 4) | inferred |
| 136 | 0x661b14 | (unique, 0x100001f7, 8) = ptrsub((const, 0x0, 8), (const, 0xd91ad0, 8)) | (unique, 0x100001f7, 8) | (const, 0x0, 8), (const, 0xd91ad0, 8) | inferred |
| 137 | 0x661b14 | (unique, 0xe300, 8) = ptradd((unique, 0x100001f7, 8), (register, 0x40c0, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100001f7, 8), (register, 0x40c0, 8), (const, 0x2, 8) | inferred |
| 138 | 0x661b18 | (unique, 0x2800, 1) = int_sless((unique, 0x10000332, 4), (const, 0x17, 4)) | (unique, 0x2800, 1) | (unique, 0x10000332, 4), (const, 0x17, 4) | inferred |
| 139 | 0x661b18 | if ((unique, 0x2800, 1)) goto (ram, 0x6619b4, 1) |  | (ram, 0x6619b4, 1), (unique, 0x2800, 1) | inferred |
| 140 | 0x661b1c | (register, 0x4040, 8) = int_sext((unique, 0x10000332, 4)) | (register, 0x4040, 8) | (unique, 0x10000332, 4) | inferred |
| 141 | 0x661b28 | (unique, 0x4100, 1) = int_sless((register, 0x4040, 8), (const, 0x17, 8)) | (unique, 0x4100, 1) | (register, 0x4040, 8), (const, 0x17, 8) | inferred |
| 142 | 0x661b28 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 143 | 0x661b28 | (unique, 0x3b500, 8) = copy((const, 0x16, 8)) | (unique, 0x3b500, 8) | (const, 0x16, 8) | inferred |
| 144 | 0x661b28 | (unique, 0x3b500, 8) = phi((unique, 0x10000344, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000344, 8), (unique, 0x3b500, 8) | inferred |
| 145 | 0x661b28 | (unique, 0x10000344, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000344, 8) | (register, 0x4040, 8) | inferred |
| 146 | 0x661b2c | (unique, 0x23700, 8) = (unique, 0x3b500, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (unique, 0x3b500, 8), (const, 0x1, 8) | exact |
| 147 | 0x661b30 | (register, 0x4048, 8) = (unique, 0x23700, 8) - (register, 0x4040, 8) | (register, 0x4048, 8) | (unique, 0x23700, 8), (register, 0x4040, 8) | exact |
| 148 | 0x661b34 | (register, 0x105, 1) = int_less((const, 0xf, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (const, 0xf, 8), (register, 0x4048, 8) | inferred |
| 149 | 0x661b38 | if ((register, 0x105, 1)) goto (ram, 0x661b48, 1) |  | (ram, 0x661b48, 1), (register, 0x105, 1) | inferred |
| 150 | 0x661b4c | (register, 0x4050, 8) = int_and((register, 0x4048, 8), (const, 0xfffffffffffffff0, 8)) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 151 | 0x661b54 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 152 | 0x661b54 | if ((unique, 0x31600, 1)) goto (ram, 0x661b98, 1) |  | (ram, 0x661b98, 1), (unique, 0x31600, 1) | inferred |
| 153 | 0x661b54 | (unique, 0x10000354, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000354, 8) | (register, 0x4040, 8) | inferred |
| 154 | 0x661b64 | (unique, 0x24100, 8) = (register, 0x4050, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4040, 8) | exact |
| 155 | 0x661b68 | (unique, 0x8800, 8) = int_mult((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 156 | 0x661b68 | (unique, 0x24100, 8) = (stack, 0xfffffffffffffa58, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (stack, 0xfffffffffffffa58, 8), (unique, 0x8800, 8) | exact |
| 157 | 0x661b6c | (unique, 0x10000364, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000364, 8) | (unique, 0x24100, 8) | inferred |
| 158 | 0x661b6c | (unique, 0x100003a4, 8) = copy((register, 0x4050, 8)) | (unique, 0x100003a4, 8) | (register, 0x4050, 8) | inferred |
| 159 | 0x661b70 | (register, 0x4040, 8) = phi((unique, 0x10000364, 8), (unique, 0x1000036c, 8)) | (register, 0x4040, 8) | (unique, 0x10000364, 8), (unique, 0x1000036c, 8) | inferred |
| 160 | 0x661b70 | (register, 0x4060, 8) = phi((unique, 0x100003a4, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (unique, 0x100003a4, 8), (register, 0x4060, 8) | inferred |
| 161 | 0x661b70 | (unique, 0x100001bf, 8) = ptrsub((const, 0x0, 8), (const, 0xd91442, 8)) | (unique, 0x100001bf, 8) | (const, 0x0, 8), (const, 0xd91442, 8) | inferred |
| 162 | 0x661b70 | (unique, 0x100002b7, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (unique, 0x100001bf, 8), (const, 0x0, 8) | inferred |
| 163 | 0x661b70 | (unique, 0x100003e0, 8) = (unique, 0x100003d8, 8) + (register, 0x4040, 8) | (unique, 0x100003e0, 8) | (unique, 0x100003d8, 8), (register, 0x4040, 8) | exact |
| 164 | 0x661b70 | (unique, 0x100003d8, 8) = cast((unique, 0x100002b7, 8)) | (unique, 0x100003d8, 8) | (unique, 0x100002b7, 8) | inferred |
| 165 | 0x661b70 | (unique, 0x24100, 8) = cast((unique, 0x100003e0, 8)) | (unique, 0x24100, 8) | (unique, 0x100003e0, 8) | inferred |
| 166 | 0x661b74 | (register, 0x4060, 8) = (register, 0x4060, 8) - (const, 0x10, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x10, 8) | exact |
| 167 | 0x661b78 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 168 | 0x661b7c | *((unique, 0x10000070, 8)) = (const, 0x7d007d007d007d0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x7d007d007d007... | exact |
| 169 | 0x661b7c | *((unique, 0x24100, 8)) = (const, 0x7d007d007d007d0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x7d007d007d007d0, 8) | exact |
| 170 | 0x661b7c | *((unique, 0x10000078, 8)) = (const, 0x7d007d007d007d0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x7d007d007d007... | exact |
| 171 | 0x661b7c | *((unique, 0x282300, 8)) = (const, 0x7d007d007d007d0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x7d007d007d007d0... | exact |
| 172 | 0x661b7c | (unique, 0x100001c7, 8) = ptrsub((const, 0x0, 8), (const, 0xd91442, 8)) | (unique, 0x100001c7, 8) | (const, 0x0, 8), (const, 0xd91442, 8) | inferred |
| 173 | 0x661b7c | (unique, 0x100001d7, 8) = ptrsub((const, 0x0, 8), (const, 0xd91442, 8)) | (unique, 0x100001d7, 8) | (const, 0x0, 8), (const, 0xd91442, 8) | inferred |
| 174 | 0x661b7c | (unique, 0x100001e7, 8) = ptrsub((const, 0x0, 8), (const, 0xd91442, 8)) | (unique, 0x100001e7, 8) | (const, 0x0, 8), (const, 0xd91442, 8) | inferred |
| 175 | 0x661b7c | (unique, 0x100002c7, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100002c7, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 176 | 0x661b7c | (unique, 0x100002cf, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x100002cf, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 177 | 0x661b7c | (unique, 0x100002d7, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x100002d7, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 178 | 0x661b7c | (unique, 0x100002df, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (unique, 0x100001d7, 8), (const, 0x0, 8) | inferred |
| 179 | 0x661b7c | (unique, 0x10000400, 8) = (unique, 0x100003f8, 8) + (unique, 0x100002cf, 8) | (unique, 0x10000400, 8) | (unique, 0x100003f8, 8), (unique, 0x100002cf, 8) | exact |
| 180 | 0x661b7c | (unique, 0x100002ef, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (unique, 0x100001c7, 8), (const, 0x0, 8) | inferred |
| 181 | 0x661b7c | (unique, 0x100003f0, 8) = (unique, 0x100003e8, 8) + (unique, 0x100002c7, 8) | (unique, 0x100003f0, 8) | (unique, 0x100003e8, 8), (unique, 0x100002c7, 8) | exact |
| 182 | 0x661b7c | (unique, 0x100002ff, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (unique, 0x100001e7, 8), (const, 0x0, 8) | inferred |
| 183 | 0x661b7c | (unique, 0x10000410, 8) = (unique, 0x10000408, 8) + (unique, 0x100002d7, 8) | (unique, 0x10000410, 8) | (unique, 0x10000408, 8), (unique, 0x100002d7, 8) | exact |
| 184 | 0x661b7c | (unique, 0x100003e8, 8) = cast((unique, 0x100002ef, 8)) | (unique, 0x100003e8, 8) | (unique, 0x100002ef, 8) | inferred |
| 185 | 0x661b7c | (unique, 0x10000070, 8) = cast((unique, 0x100003f0, 8)) | (unique, 0x10000070, 8) | (unique, 0x100003f0, 8) | inferred |
| 186 | 0x661b7c | (unique, 0x100003f8, 8) = cast((unique, 0x100002df, 8)) | (unique, 0x100003f8, 8) | (unique, 0x100002df, 8) | inferred |
| 187 | 0x661b7c | (unique, 0x282300, 8) = cast((unique, 0x10000400, 8)) | (unique, 0x282300, 8) | (unique, 0x10000400, 8) | inferred |
| 188 | 0x661b7c | (unique, 0x10000408, 8) = cast((unique, 0x100002ff, 8)) | (unique, 0x10000408, 8) | (unique, 0x100002ff, 8) | inferred |
| 189 | 0x661b7c | (unique, 0x10000078, 8) = cast((unique, 0x10000410, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000410, 8) | inferred |
| 190 | 0x661b80 | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 191 | 0x661b80 | if ((unique, 0x31400, 1)) goto (ram, 0x661b70, 1) |  | (ram, 0x661b70, 1), (unique, 0x31400, 1) | inferred |
| 192 | 0x661b80 | (unique, 0x1000036c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000036c, 8) | (unique, 0x23700, 8) | inferred |
| 193 | 0x661b88 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4050, 8) | inferred |
| 194 | 0x661b94 | if ((register, 0x108, 1)) goto (ram, 0x6619b4, 1) |  | (ram, 0x6619b4, 1), (register, 0x108, 1) | inferred |
| 195 | 0x661b94 | (unique, 0x1000035c, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000035c, 8) | (unique, 0x24100, 8) | inferred |
| 196 | 0x661b98 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 197 | 0x661b98 | (register, 0x4040, 8) = phi((unique, 0x1000034c, 8), (unique, 0x10000354, 8), (unique, 0x1000035c, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x1000034c, 8), (unique, 0x10000354, 8), (unique, 0x100003... | inferred |
| 198 | 0x661ba0 | *((unique, 0xe300, 8)) = (const, 0x7d0, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x7d0, 2) | exact |
| 199 | 0x661ba0 | (unique, 0x10000321, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 200 | 0x661ba0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000321, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000321, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 201 | 0x661ba8 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (const, 0x16, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (const, 0x16, 8) | inferred |
| 202 | 0x661ba8 | if ((unique, 0x2400, 1)) goto (ram, 0x661b98, 1) |  | (ram, 0x661b98, 1), (unique, 0x2400, 1) | inferred |
| 203 | 0x661ba8 | (unique, 0x1000034c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000034c, 8) | (unique, 0x23700, 8) | inferred |
| 204 | 0x661bb4 | (register, 0x4000, 4) = (ram, 0x32f800, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 205 | 0x661bc0 | (unique, 0x100003c4, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x100003c4, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 206 | 0x661bc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x661bc0 | (unique, 0xc200, 8) = cast((unique, 0x100003c4, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c4, 8) | inferred |
| 208 | 0x661bc8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 209 | 0x661bcc | if ((register, 0x108, 1)) goto (ram, 0x661bf0, 1) |  | (ram, 0x661bf0, 1), (register, 0x108, 1) | inferred |
| 210 | 0x661bec | return  |  | (const, 0x0, 8) | inferred |
| 211 | 0x661bf0 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 212 | 0x661bf0 | return  |  | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1456 | local_5b0 | undefined8 | local | 0 | 0 | 0 |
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
    BB0["Block 0\n0x66191c\n0x6619b0"]
    BB1["Block 1\n0x6619d0\n0x6619e0"]
    BB2["Block 2\n0x661bb0\n0x661bcc"]
    BB3["Block 3\n0x661bd0\n0x661bec"]
    BB4["Block 4\n0x661bf0\n0x661bf0"]
    BB5["Block 5\n0x6619e4\n0x6619ec"]
    BB6["Block 6\n0x6619f4\n0x6619fc"]
    BB7["Block 7\n0x661a00\n0x661a04"]
    BB8["Block 8\n0x661a14\n0x661a18"]
    BB9["Block 9\n0x661a08\n0x661a0c"]
    BB10["Block 10\n0x661a10\n0x661a28"]
    BB11["Block 11\n0x661a2c\n0x661a34"]
    BB12["Block 12\n0x661a38\n0x661a5c"]
    BB13["Block 13\n0x661a60\n0x661a64"]
    BB14["Block 14\n0x661a68\n0x661a74"]
    BB15["Block 15\n0x661a78\n0x661a88"]
    BB16["Block 16\n0x661a8c\n0x661a90"]
    BB17["Block 17\n0x661a94\n0x661abc"]
    BB18["Block 18\n0x661ac0\n0x661ad8"]
    BB19["Block 19\n0x661adc\n0x661ae8"]
    BB20["Block 20\n0x661b00\n0x661b00"]
    BB21["Block 21\n0x661b04\n0x661b18"]
    BB22["Block 22\n0x661b1c\n0x661b28"]
    BB23["Block 23\n0x661b28\n0x661b28"]
    BB24["Block 24\n0x661b28\n0x661b38"]
    BB25["Block 25\n0x661b48\n0x661b54"]
    BB26["Block 26\n0x661b58\n0x661b6c"]
    BB27["Block 27\n0x661b70\n0x661b80"]
    BB28["Block 28\n0x661b84\n0x661b94"]
    BB29["Block 29\n0x661b98\n0x661ba8"]
    BB30["Block 30\n0x6619b4\n0x6619c8"]
    BB31["Block 31\n0x6619f0\n0x6619f0"]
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
    BB13 -->|"branch true"| BB20
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB11
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB1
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
| 0 | 0x66191c | 0x6619b0 | 0 | 1 |
| 1 | 0x6619d0 | 0x6619e0 | 3 | 2 |
| 2 | 0x661bb0 | 0x661bcc | 1 | 2 |
| 3 | 0x661bd0 | 0x661bec | 1 | 0 |
| 4 | 0x661bf0 | 0x661bf0 | 1 | 0 |
| 5 | 0x6619e4 | 0x6619ec | 1 | 1 |
| 6 | 0x6619f4 | 0x6619fc | 2 | 2 |
| 7 | 0x661a00 | 0x661a04 | 1 | 2 |
| 8 | 0x661a14 | 0x661a18 | 2 | 1 |
| 9 | 0x661a08 | 0x661a0c | 1 | 2 |
| 10 | 0x661a10 | 0x661a28 | 1 | 1 |
| 11 | 0x661a2c | 0x661a34 | 2 | 1 |
| 12 | 0x661a38 | 0x661a5c | 2 | 2 |
| 13 | 0x661a60 | 0x661a64 | 1 | 2 |
| 14 | 0x661a68 | 0x661a74 | 1 | 1 |
| 15 | 0x661a78 | 0x661a88 | 2 | 2 |
| 16 | 0x661a8c | 0x661a90 | 1 | 2 |
| 17 | 0x661a94 | 0x661abc | 1 | 2 |
| 18 | 0x661ac0 | 0x661ad8 | 1 | 1 |
| 19 | 0x661adc | 0x661ae8 | 2 | 2 |
| 20 | 0x661b00 | 0x661b00 | 3 | 2 |
| 21 | 0x661b04 | 0x661b18 | 1 | 2 |
| 22 | 0x661b1c | 0x661b28 | 1 | 2 |
| 23 | 0x661b28 | 0x661b28 | 1 | 1 |
| 24 | 0x661b28 | 0x661b38 | 2 | 2 |
| 25 | 0x661b48 | 0x661b54 | 1 | 2 |
| 26 | 0x661b58 | 0x661b6c | 1 | 1 |
| 27 | 0x661b70 | 0x661b80 | 2 | 2 |
| 28 | 0x661b84 | 0x661b94 | 1 | 2 |
| 29 | 0x661b98 | 0x661ba8 | 4 | 2 |
| 30 | 0x6619b4 | 0x6619c8 | 3 | 1 |
| 31 | 0x6619f0 | 0x6619f0 | 2 | 1 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x66191c\n0x6619b3"]
    BB1["Block 1\n0x6619b4\n0x6619cb"]
    BB2["Block 2\n0x6619cc\n0x6619cf"]
    BB3["Block 3\n0x6619d0\n0x6619e3"]
    BB4["Block 4\n0x6619e4\n0x6619ef"]
    BB5["Block 5\n0x6619f0\n0x6619f3"]
    BB6["Block 6\n0x6619f4\n0x6619ff"]
    BB7["Block 7\n0x661a00\n0x661a07"]
    BB8["Block 8\n0x661a08\n0x661a0f"]
    BB9["Block 9\n0x661a10\n0x661a13"]
    BB10["Block 10\n0x661a14\n0x661a1b"]
    BB11["Block 11\n0x661a1c\n0x661a2b"]
    BB12["Block 12\n0x661a2c\n0x661a37"]
    BB13["Block 13\n0x661a38\n0x661a5f"]
    BB14["Block 14\n0x661a60\n0x661a67"]
    BB15["Block 15\n0x661a68\n0x661a77"]
    BB16["Block 16\n0x661a78\n0x661a8b"]
    BB17["Block 17\n0x661a8c\n0x661a93"]
    BB18["Block 18\n0x661a94\n0x661abf"]
    BB19["Block 19\n0x661ac0\n0x661adb"]
    BB20["Block 20\n0x661adc\n0x661aeb"]
    BB21["Block 21\n0x661aec\n0x661af3"]
    BB22["Block 22\n0x661af4\n0x661af7"]
    BB23["Block 23\n0x661af8\n0x661b03"]
    BB24["Block 24\n0x661b04\n0x661b1b"]
    BB25["Block 25\n0x661b1c\n0x661b3b"]
    BB26["Block 26\n0x661b3c\n0x661b47"]
    BB27["Block 27\n0x661b48\n0x661b57"]
    BB28["Block 28\n0x661b58\n0x661b6f"]
    BB29["Block 29\n0x661b70\n0x661b83"]
    BB30["Block 30\n0x661b84\n0x661b97"]
    BB31["Block 31\n0x661b98\n0x661bab"]
    BB32["Block 32\n0x661bac\n0x661baf"]
    BB33["Block 33\n0x661bb0\n0x661bcf"]
    BB34["Block 34\n0x661bd0\n0x661bef"]
    BB35["Block 35\n0x661bf0\n0x661bf3"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB33
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"UNCONDITIONAL JUMP"| BB5
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB12
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB3
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"CONDITIONAL JUMP"| BB3
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB1
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB31
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB1
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB1
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66191c | 0x6619b3 | 38 |
| 1 | 0x6619b4 | 0x6619cb | 6 |
| 2 | 0x6619cc | 0x6619cf | 1 |
| 3 | 0x6619d0 | 0x6619e3 | 5 |
| 4 | 0x6619e4 | 0x6619ef | 3 |
| 5 | 0x6619f0 | 0x6619f3 | 1 |
| 6 | 0x6619f4 | 0x6619ff | 3 |
| 7 | 0x661a00 | 0x661a07 | 2 |
| 8 | 0x661a08 | 0x661a0f | 2 |
| 9 | 0x661a10 | 0x661a13 | 1 |
| 10 | 0x661a14 | 0x661a1b | 2 |
| 11 | 0x661a1c | 0x661a2b | 4 |
| 12 | 0x661a2c | 0x661a37 | 3 |
| 13 | 0x661a38 | 0x661a5f | 10 |
| 14 | 0x661a60 | 0x661a67 | 2 |
| 15 | 0x661a68 | 0x661a77 | 4 |
| 16 | 0x661a78 | 0x661a8b | 5 |
| 17 | 0x661a8c | 0x661a93 | 2 |
| 18 | 0x661a94 | 0x661abf | 11 |
| 19 | 0x661ac0 | 0x661adb | 7 |
| 20 | 0x661adc | 0x661aeb | 4 |
| 21 | 0x661aec | 0x661af3 | 2 |
| 22 | 0x661af4 | 0x661af7 | 1 |
| 23 | 0x661af8 | 0x661b03 | 3 |
| 24 | 0x661b04 | 0x661b1b | 6 |
| 25 | 0x661b1c | 0x661b3b | 8 |
| 26 | 0x661b3c | 0x661b47 | 3 |
| 27 | 0x661b48 | 0x661b57 | 4 |
| 28 | 0x661b58 | 0x661b6f | 6 |
| 29 | 0x661b70 | 0x661b83 | 5 |
| 30 | 0x661b84 | 0x661b97 | 5 |
| 31 | 0x661b98 | 0x661bab | 5 |
| 32 | 0x661bac | 0x661baf | 1 |
| 33 | 0x661bb0 | 0x661bcf | 8 |
| 34 | 0x661bd0 | 0x661bef | 8 |
| 35 | 0x661bf0 | 0x661bf3 | 1 |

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
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 13 | 20 |
| 20 | 21 |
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
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x321610, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x10000078, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadCarGroups["LoadCarGroups"]
    LoadCarGroups_caller["LoadCarGroups"]
    LoadCarGroups_caller --> LoadCarGroups
    None_callee[""]
    LoadCarGroups -->|"call"| None_callee
    ChangeDir_callee["ChangeDir"]
    LoadCarGroups -->|"call"| ChangeDir_callee
    OpenFile_callee["OpenFile"]
    LoadCarGroups -->|"call"| OpenFile_callee
    ChangeDir_callee["ChangeDir"]
    LoadCarGroups -->|"call"| ChangeDir_callee
    ReadLine_callee["ReadLine"]
    LoadCarGroups -->|"call"| ReadLine_callee
    strncpy_callee["strncpy"]
    LoadCarGroups -->|"call"| strncpy_callee
    GetModelInfo_callee["GetModelInfo"]
    LoadCarGroups -->|"call"| GetModelInfo_callee
    CloseFile_callee["CloseFile"]
    LoadCarGroups -->|"call"| CloseFile_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadCarGroups -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCarGroups` | `CPopulation` | `0x32ab60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x66193c` | No | No |  |
| `ChangeDir` | `CFileMgr` | `0x3259f0` | `0x661958` | No | Yes | ChangeDir |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x66196c` | No | Yes | OpenFile |
| `ChangeDir` | `CFileMgr` | `0x3259f0` | `0x66197c` | No | Yes | ChangeDir |
| `ReadLine` | `CFileMgr` | `0x32e4e0` | `0x6619dc` | No | Yes | ReadLine |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x661aa8` | No | Yes | strncpy |
| `GetModelInfo` | `CModelInfo` | `0x321610` | `0x661ab8` | No | Yes | GetModelInfo |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x661bb4` | No | Yes | CloseFile |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x661bf0` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946660` | — | — | DATA | No | Yes |
| `0x32ab6c` | CPopulation::LoadCarGroups | CPopulation | COMPUTED_CALL | Yes | Yes |
| `0x87b728` | — | — | INDIRECTION | No | Yes |
| `0x8dcc58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CPopulation::LoadCarGroups | CPopulation | WRITE | Yes | Yes |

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

