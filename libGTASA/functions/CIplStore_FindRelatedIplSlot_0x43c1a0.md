# Function: `FindRelatedIplSlot`

> **Qualified Name:** `CIplStore::FindRelatedIplSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43c1a0` |
| **Signature** | `int32 FindRelatedIplSlot(char * pFilename)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 98 |
| **Body Range** | `0x43c1a0` .. `0x43c327` |

## Function Metadata

**Comment:**

IplStore.cpp:706
DWARF DIE: 273fb2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43c1a0
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: int32 FindRelatedIplSlot(char * pFilename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: strrchr @ 0x328b80 | <EXTERNAL>
 * CALLEE: strchr @ 0x31c350 | <EXTERNAL>
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: ulong | ulong
 * TYPE: uint8 * | uint8
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: long | long
 * TYPE: long[5] | long[5
 * TYPE: undefined1 * | undefined1
 * TYPE: CPool<IplDef,_IplDef> * | CPool<IplDef,_IplDef>
 */

/* IplStore.cpp:706
   DWARF DIE: 273fb2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CIplStore::FindRelatedIplSlot(char *pFilename)

{
  ulong uVar1;
  uint8 *__s2;
  int iVar2;
  long lVar3;
  long *plVar4;
  CPool<IplDef,_IplDef> *pCVar5;
  int iVar6;
  char *__s;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  undefined1 *puVar12;
  long *plVar13;
  ulong uVar14;
  uint8 *puVar15;
  long lVar16;
  long lVar17;
  long local_68 [5];
  
                    /* Unresolved local var: char[32] name@[DW_OP_breg31(sp): +8]
                       Unresolved local var: char * pName@[???]
                       Unresolved local var: char * pDot@[???]
                       Unresolved local var: int32 i@[???] */
  lVar3 = tpidr_el0;
  local_68[4] = *(long *)(lVar3 + 0x28);
                    /* Begin: inline char * strrchr(char * s, int c)
                       Begin: inline char * __bionic_strrchr(char * s, int c) */
  __s = strrchr(pFilename,0x5c);
                    /* Begin: inline char * strchr(char * s, int c)
                       Begin: inline char * __bionic_strchr(char * s, int c) */
  if ((__s == (char *)0x0) ||
     (plVar7 = (long *)strchr(__s,0x2e), pCVar5 = ms_pPool, plVar7 == (long *)0x0))
  goto LAB_0043c2c0;
  plVar8 = (long *)(__s + 1);
  if (plVar8 == plVar7) {
    lVar10 = 0;
  }
  else {
    uVar1 = (long)plVar7 + ~(ulong)__s;
    if (uVar1 < 0x20) {
LAB_0043c228:
      uVar11 = 0;
LAB_0043c22c:
      puVar12 = (undefined1 *)((long)local_68 + uVar11);
      do {
        plVar9 = (long *)((long)plVar8 + 1);
        *puVar12 = (char)*plVar8;
        plVar8 = plVar9;
        puVar12 = puVar12 + 1;
      } while (plVar7 != plVar9);
    }
    else {
      uVar11 = uVar1 & 0xffffffffffffffe0;
      if (uVar11 == 0) goto LAB_0043c22c;
      if ((local_68 < plVar7) && (plVar8 < (long *)((long)plVar7 + (long)local_68 + ~(ulong)__s)))
      goto LAB_0043c228;
      plVar8 = (long *)((long)plVar8 + uVar11);
      plVar9 = (long *)(__s + 0x11);
      plVar13 = local_68 + 2;
      uVar14 = uVar11;
      do {
        plVar4 = plVar9 + -1;
        lVar10 = plVar9[-2];
        lVar17 = plVar9[1];
        lVar16 = *plVar9;
        plVar9 = plVar9 + 4;
        uVar14 = uVar14 - 0x20;
        plVar13[-1] = *plVar4;
        plVar13[-2] = lVar10;
        plVar13[1] = lVar17;
        *plVar13 = lVar16;
        plVar13 = plVar13 + 4;
      } while (uVar14 != 0);
      if (uVar11 != uVar1) goto LAB_0043c22c;
    }
    lVar10 = (long)(int)uVar1;
  }
                    /* Begin: inline int32 FindIplSlot(char * pName)
                       Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  *(undefined8 *)((long)local_68 + lVar10) = 0x6d61657274735f;
  iVar2 = ms_pPool->m_nSize;
  if (0 < iVar2) {
    puVar15 = ms_pPool->m_aFlags;
    lVar10 = 0;
    lVar16 = 0x10;
    do {
                    /* Begin: inline anon_struct_52_13_c852c97c * GetSlot(CPool<IplDef,_IplDef> *
                       this, int32 index) */
      if (((-1 < (char)puVar15[lVar10]) &&
          (__s2 = *pCVar5->m_aStorage + lVar16, __s2 != &DAT_00000010)) &&
         (iVar6 = strcasecmp((char *)local_68,(char *)__s2), iVar6 == 0)) goto LAB_0043c2c4;
      lVar10 = lVar10 + 1;
      lVar16 = lVar16 + 0x34;
    } while (lVar10 < iVar2);
  }
LAB_0043c2c0:
  lVar10 = 0xffffffff;
LAB_0043c2c4:
  if (*(long *)(lVar3 + 0x28) != local_68[4]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return (int32)lVar10;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43c1b8` | **CALLOTHER** | `(unique, 0x10000024, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x43c1bc` | **INT_ADD** | `(unique, 0x100001dc, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x43c1bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x43c1bc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001dc, 8)` | Type cast without changing bit representation |
| 4 | `0x43c1c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328b80, 8), (register, 0x4000, 8), (const, 0x5c, 4)` | Direct function call |
| 5 | `0x43c1c8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x43c1c8` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x43c1d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x43c1d0` | **CBRANCH** | `` | `(ram, 0x43c2c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x43c1dc` | **CALL** | `(unique, 0x100001e4, 8)` | `(ram, 0x31c350, 8), (register, 0x4000, 8), (const, 0x2e, 4)` | Direct function call |
| 10 | `0x43c1dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x43c1dc` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x43c1dc` | **COPY** | `(unique, 0x100001ac, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |
| 13 | `0x43c1dc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001e4, 8)` | Type cast without changing bit representation |
| 14 | `0x43c1e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x43c1e0` | **CBRANCH** | `` | `(ram, 0x43c2c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x43c1e4` | **PTRADD** | `(unique, 0x100001ec, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x43c1e4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001ec, 8)` | Type cast without changing bit representation |
| 18 | `0x43c1e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 19 | `0x43c1ec` | **CBRANCH** | `` | `(ram, 0x43c24c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x43c1f0` | **INT_NEGATE** | `(register, 0x4048, 8)` | `(unique, 0x100001f4, 8)` | Bitwise NOT (one's complement) |
| 21 | `0x43c1f0` | **CAST** | `(unique, 0x100001f4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x43c1f4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001fc, 8), (register, 0x4048, 8)` | Integer addition |
| 23 | `0x43c1f4` | **CAST** | `(unique, 0x100001fc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 24 | `0x43c1f8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Unsigned integer less-than (<) |
| 25 | `0x43c1fc` | **CBRANCH** | `` | `(ram, 0x43c228, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 26 | `0x43c200` | **INT_AND** | `(register, 0x4050, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffe0, 8)` | Bitwise AND |
| 27 | `0x43c204` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 28 | `0x43c204` | **CBRANCH** | `` | `(ram, 0x43c22c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x43c208` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x43c20c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | Unsigned integer less-than (<) |
| 31 | `0x43c210` | **CBRANCH** | `` | `(ram, 0x43c2f0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 32 | `0x43c214` | **INT_NEGATE** | `(register, 0x4058, 8)` | `(unique, 0x10000204, 8)` | Bitwise NOT (one's complement) |
| 33 | `0x43c214` | **CAST** | `(unique, 0x10000204, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 34 | `0x43c218` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000020c, 8), (register, 0x4058, 8)` | Integer addition |
| 35 | `0x43c218` | **CAST** | `(unique, 0x1000020c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 36 | `0x43c21c` | **INT_ADD** | `(unique, 0x1000021c, 8)` | `(unique, 0x10000214, 8), (unique, 0x24100, 8)` | Integer addition |
| 37 | `0x43c21c` | **CAST** | `(unique, 0x10000214, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 38 | `0x43c21c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000021c, 8)` | Type cast without changing bit representation |
| 39 | `0x43c220` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 40 | `0x43c224` | **CBRANCH** | `` | `(ram, 0x43c2f0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 41 | `0x43c228` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x43c22c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x43c22c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x43c22c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x43c22c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x43c230` | **INT_ADD** | `(unique, 0x10000244, 8)` | `(unique, 0x1000023c, 8), (register, 0x4050, 8)` | Integer addition |
| 47 | `0x43c230` | **COPY** | `(unique, 0x100001b4, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 48 | `0x43c230` | **COPY** | `(unique, 0x100001c4, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 49 | `0x43c230` | **CAST** | `(unique, 0x1000023c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 50 | `0x43c230` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000244, 8)` | Type cast without changing bit representation |
| 51 | `0x43c234` | **INT_ADD** | `(unique, 0x10000254, 8)` | `(unique, 0x1000024c, 8), (const, 0x1, 8)` | Integer addition |
| 52 | `0x43c234` | **LOAD** | `(unique, 0x100001a4, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 53 | `0x43c234` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100001b4, 8), (unique, 0x100001bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x43c234` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100001c4, 8), (unique, 0x100001cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x43c234` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x43c234` | **SUBPIECE** | `(unique, 0x49f00, 1)` | `(unique, 0x100001a4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x43c234` | **CAST** | `(unique, 0x1000024c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 58 | `0x43c234` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000254, 8)` | Type cast without changing bit representation |
| 59 | `0x43c238` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 60 | `0x43c23c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x43c23c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 62 | `0x43c23c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x43c240` | **CBRANCH** | `` | `(ram, 0x43c234, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x43c240` | **COPY** | `(unique, 0x100001bc, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 65 | `0x43c240` | **COPY** | `(unique, 0x100001cc, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 66 | `0x43c244` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 67 | `0x43c244` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x43c244` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x43c248` | **BRANCH** | `` | `(ram, 0x43c250, 1)` | Unconditional jump to target address |
| 70 | `0x43c24c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 71 | `0x43c250` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x43c250` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x43c270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x6d61657274735f, 8)` | Store value to memory address |
| 74 | `0x43c270` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x43c270` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x43c270` | **INT_ADD** | `(unique, 0x10000264, 8)` | `(unique, 0x1000025c, 8), (register, 0x4040, 8)` | Integer addition |
| 77 | `0x43c270` | **CAST** | `(unique, 0x1000025c, 8)` | `(unique, 0x100000cb, 8)` | Type cast without changing bit representation |
| 78 | `0x43c270` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000264, 8)` | Type cast without changing bit representation |
| 79 | `0x43c274` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x43c274` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 81 | `0x43c274` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x9be3a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x43c27c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 83 | `0x43c27c` | **CBRANCH** | `` | `(ram, 0x43c2c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 84 | `0x43c280` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x43c280` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9be3a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x43c284` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 87 | `0x43c288` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 88 | `0x43c28c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b8, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x43c28c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 90 | `0x43c28c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x43c28c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x43c28c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x43c28c` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x43c290` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000026c, 1)` | Signed integer less-than (<) |
| 95 | `0x43c290` | **CBRANCH** | `` | `(ram, 0x43c2b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x43c290` | **CAST** | `(unique, 0x1000026c, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 97 | `0x43c294` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8)` | Load value from memory address |
| 98 | `0x43c294` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x43c298` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x43c298` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000124, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x43c29c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (unique, 0x100000a3, 8)` | Integer inequality comparison (!=) |
| 102 | `0x43c29c` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(const, 0x0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x43c2a0` | **CBRANCH** | `` | `(ram, 0x43c2b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x43c2a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x43c2a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x1000026d, 8), (unique, 0x10000275, 8)` | Direct function call |
| 106 | `0x43c2a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x43c2a8` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x43c2a8` | **CAST** | `(unique, 0x1000026d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 109 | `0x43c2a8` | **CAST** | `(unique, 0x10000275, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 110 | `0x43c2ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 111 | `0x43c2ac` | **CBRANCH** | `` | `(ram, 0x43c2c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 112 | `0x43c2b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 113 | `0x43c2b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x43c2b0` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x43c2b8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x34, 8)` | Integer addition |
| 116 | `0x43c2bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Signed integer less-than (<) |
| 117 | `0x43c2bc` | **CBRANCH** | `` | `(ram, 0x43c28c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 118 | `0x43c2c0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 119 | `0x43c2c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x43c2c0` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x43c2c4` | **INT_ADD** | `(unique, 0x1000027d, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 122 | `0x43c2c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x43c2c4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x43c2c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x43c2c4` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x43c2c4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000027d, 8)` | Type cast without changing bit representation |
| 127 | `0x43c2cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer inequality comparison (!=) |
| 128 | `0x43c2d0` | **CBRANCH** | `` | `(ram, 0x43c324, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 129 | `0x43c2d4` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x10000080, 4)` | Direct copy/assignment of a value |
| 130 | `0x43c2ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 131 | `0x43c2ec` | **SUBPIECE** | `(unique, 0x10000080, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 132 | `0x43c2ec` | **COPY** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |
| 133 | `0x43c2f0` | **INT_ADD** | `(unique, 0x1000022c, 8)` | `(unique, 0x10000224, 8), (register, 0x4050, 8)` | Integer addition |
| 134 | `0x43c2f0` | **CAST** | `(unique, 0x10000224, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 135 | `0x43c2f0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000022c, 8)` | Type cast without changing bit representation |
| 136 | `0x43c2f4` | **PTRADD** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x43c2f4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000234, 8)` | Type cast without changing bit representation |
| 138 | `0x43c2f8` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x43c2f8` | **PTRADD** | `(unique, 0x10000134, 8)` | `(unique, 0x1000016c, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x43c2fc` | **COPY** | `(unique, 0x100001d4, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 141 | `0x43c300` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8)` | Load value from memory address |
| 142 | `0x43c300` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 143 | `0x43c300` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8)` | Load value from memory address |
| 144 | `0x43c300` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 145 | `0x43c300` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x43c300` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000134, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x43c300` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100001d4, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x43c300` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x43c300` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x43c300` | **PTRADD** | `(unique, 0x1000002c, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x43c300` | **PTRADD** | `(unique, 0x1000003c, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x43c304` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x43c308` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x20, 8)` | Integer subtraction |
| 154 | `0x43c30c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000034, 8), (register, 0x5008, 8)` | Store value to memory address |
| 155 | `0x43c30c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 156 | `0x43c30c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000044, 8), (register, 0x5028, 8)` | Store value to memory address |
| 157 | `0x43c30c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x5020, 8)` | Store value to memory address |
| 158 | `0x43c30c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x43c30c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x43c30c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x43c30c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x43c30c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x43c30c` | **PTRADD** | `(unique, 0x10000034, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x43c30c` | **PTRADD** | `(unique, 0x10000044, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x43c310` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x43c314` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 167 | `0x43c314` | **CBRANCH** | `` | `(ram, 0x43c300, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 168 | `0x43c318` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (unique, 0x24100, 8)` | Integer inequality comparison (!=) |
| 169 | `0x43c31c` | **CBRANCH** | `` | `(ram, 0x43c244, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 170 | `0x43c324` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 171 | `0x43c324` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 172 | `0x43c324` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x43c324` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x43c324` | **COPY** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| INT_SUB | Integer subtraction |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x24100, 8) | ? | — | 70 | 731 | 661 |
| __s2 | (unique, 0x24100, 8) | ? | — | 236 | 1187 | 951 |
| iVar2 | (unique, 0x4cd00, 4) | ? | — | 193 | 205 | 12 |
| pFilename | (register, 0x4000, 8) | ? | — | 39 | 39 | 0 |
| uVar14 | (unique, 0x100001d4, 8) | ? | — | 789 | 1166 | 377 |
| uVar14 | (register, 0x4068, 8) | ? | — | 369 | 789 | 420 |
| uVar14 | (register, 0x4068, 8) | ? | — | 369 | 789 | 420 |
| puVar15 | (register, 0x40b8, 8) | ? | — | 208 | 214 | 6 |
| lVar16 | (unique, 0x23700, 8) | ? | — | 272 | 809 | 537 |
| lVar16 | (register, 0x40c0, 8) | ? | — | 272 | 1145 | 873 |
| lVar16 | (register, 0x40c0, 8) | ? | — | 210 | 809 | 599 |
| lVar16 | (register, 0x5020, 8) | ? | — | 412 | 415 | 3 |
| lVar17 | (register, 0x5028, 8) | ? | — | 411 | 414 | 3 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 256 | 797 | 541 |
| lVar10 | (register, 0x4040, 8) | ? | — | 730 | 1133 | 403 |
| lVar10 | (register, 0x4040, 8) | ? | — | 165 | 730 | 565 |
| lVar10 | (register, 0x4040, 8) | ? | — | 394 | 730 | 336 |
| lVar10 | (register, 0x4098, 8) | ? | — | 798 | 921 | 123 |
| lVar10 | (register, 0x4098, 8) | ? | — | 214 | 798 | 584 |
| lVar10 | (register, 0x4098, 8) | ? | — | 209 | 797 | 588 |
| lVar10 | (register, 0x4098, 8) | ? | — | 278 | 798 | 520 |
| lVar10 | (register, 0x5000, 8) | ? | — | 406 | 409 | 3 |
| local_68 | (register, 0x4040, 8) | ? | — | 34 | 928 | 894 |
| local_68 | (stack, 0xffffffffffffffb8, 8) | ? | — | 928 | 943 | 15 |
| local_68 | (stack, 0xffffffffffffffb8, 8) | ? | — | 929 | 946 | 17 |
| local_68 | (stack, 0xffffffffffffffb8, 8) | ? | — | 940 | 945 | 5 |
| local_68 | (stack, 0xffffffffffffffb8, 8) | ? | — | 932 | 945 | 13 |
| local_68 | (stack, 0xffffffffffffffb8, 8) | ? | — | 932 | 945 | 13 |
| local_68 | (stack, 0xffffffffffffffb8, 8) | ? | — | 939 | 946 | 7 |
| local_68 | (stack, 0xffffffffffffffb8, 8) | ? | — | 933 | 946 | 13 |
| local_68 | (stack, 0xffffffffffffffb8, 8) | ? | — | 933 | 944 | 11 |
| local_68 | (stack, 0xffffffffffffffb8, 8) | ? | — | 930 | 944 | 14 |
| local_68 | (stack, 0xffffffffffffffb8, 8) | ? | — | 930 | 942 | 12 |
| local_68 | (stack, 0xffffffffffffffb8, 8) | ? | — | 942 | 944 | 2 |
| local_68 | (stack, 0xffffffffffffffb8, 8) | ? | — | 941 | 943 | 2 |
| local_68 | (stack, 0xffffffffffffffb8, 8) | ? | — | 287 | 941 | 654 |
| local_68 | (stack, 0xffffffffffffffb8, 8) | ? | — | 934 | 938 | 4 |
| local_68 | (stack, 0xffffffffffffffb8, 8) | ? | — | 934 | 935 | 1 |
| local_68 | (stack, 0xffffffffffffffb8, 8) | ? | — | 935 | 936 | 1 |
| local_68 | (stack, 0xffffffffffffffb8, 8) | ? | — | 936 | 937 | 1 |
| local_68 | (stack, 0xffffffffffffffb8, 8) | ? | — | 937 | 940 | 3 |
| local_68 | (stack, 0xffffffffffffffb8, 8) | ? | — | 931 | 931 | 0 |
| uVar11 | (register, 0x4050, 8) | ? | — | 142 | 752 | 610 |
| uVar11 | (register, 0x4050, 8) | ? | — | 86 | 1166 | 1080 |
| uVar11 | (register, 0x4050, 8) | ? | — | 131 | 752 | 621 |
| puVar12 | (unique, 0x100001c4, 8) | ? | — | 750 | 1164 | 414 |
| puVar12 | (unique, 0x100001cc, 8) | ? | — | 750 | 1165 | 415 |
| puVar12 | (register, 0x4050, 8) | ? | — | 161 | 750 | 589 |
| plVar13 | (unique, 0x23700, 8) | ? | — | 776 | 1142 | 366 |
| plVar13 | (unique, 0x10000134, 8) | ? | — | 776 | 1155 | 379 |
| plVar13 | (register, 0x4060, 8) | ? | — | 415 | 1142 | 727 |
| __s | (register, 0x4000, 8) | ? | — | 39 | 1172 | 1133 |
| plVar7 | (register, 0x4000, 8) | ? | — | 47 | 1174 | 1127 |
| plVar8 | (unique, 0x23700, 8) | ? | — | 60 | 1176 | 1116 |
| plVar8 | (unique, 0x24100, 8) | ? | — | 727 | 1177 | 450 |
| plVar8 | (unique, 0x100001b4, 8) | ? | — | 729 | 1162 | 433 |
| plVar8 | (unique, 0x100001bc, 8) | ? | — | 729 | 1163 | 434 |
| plVar8 | (register, 0x4040, 8) | ? | — | 148 | 1181 | 1033 |
| plVar8 | (register, 0x4040, 8) | ? | — | 727 | 1162 | 435 |
| plVar9 | (unique, 0x23700, 8) | ? | — | 761 | 1178 | 417 |
| plVar9 | (unique, 0x23700, 8) | ? | — | 761 | 1159 | 398 |
| plVar9 | (register, 0x4040, 8) | ? | — | 154 | 1182 | 1028 |
| plVar9 | (register, 0x4058, 8) | ? | — | 412 | 1159 | 747 |
| lVar3 | (unique, 0x10000024, 8) | ? | — | 33 | 404 | 371 |
| plVar4 | (unique, 0x1000002c, 8) | ? | — | 405 | 1157 | 752 |
| pCVar5 | (unique, 0x100001ac, 8) | ? | — | 1136 | 1161 | 25 |
| iVar6 | (register, 0x4000, 4) | ? | — | 250 | 251 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFilename | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar6 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar14 | (register, 0x4068, 8) | 0x43c300 | INT_SUB@0x43c308 |
| lVar16 | (register, 0x40c0, 8) | 0x43c28c | PTRADD@0x43c298, INT_ADD@0x43c2b8 |
| lVar10 | (register, 0x4040, 8) | 0x43c250 | INT_ADD@0x43c270 |
| lVar10 | (register, 0x4098, 8) | 0x43c2c4 | SUBPIECE@0x43c2ec |
| lVar10 | (register, 0x4098, 8) | 0x43c28c | PTRADD@0x43c28c, INT_ADD@0x43c2b0, MULTIEQUAL@0x43c2c4 |
| local_68 | (stack, 0xffffffffffffffb8, 8) | 0x43c22c | MULTIEQUAL@0x43c234 |
| local_68 | (stack, 0xffffffffffffffb8, 8) | 0x43c234 | INDIRECT@0x43c23c |
| local_68 | (stack, 0xffffffffffffffb8, 8) | 0x43c244 | MULTIEQUAL@0x43c250 |
| local_68 | (stack, 0xffffffffffffffb8, 8) | 0x43c250 | INDIRECT@0x43c270 |
| local_68 | (stack, 0xffffffffffffffb8, 8) | 0x43c28c | INDIRECT@0x43c2a8, MULTIEQUAL@0x43c2b0, MULTIEQUAL@0x43c2b0 |
| local_68 | (stack, 0xffffffffffffffb8, 8) | 0x43c2b0 | MULTIEQUAL@0x43c28c, MULTIEQUAL@0x43c2c0 |
| local_68 | (stack, 0xffffffffffffffb8, 8) | 0x43c2c0 | MULTIEQUAL@0x43c2c4 |
| local_68 | (stack, 0xffffffffffffffb8, 8) | 0x43c2c4 | INT_NOTEQUAL@0x43c2cc, INDIRECT@0x43c324 |
| local_68 | (stack, 0xffffffffffffffb8, 8) | 0x43c300 | INDIRECT@0x43c30c |
| uVar11 | (register, 0x4050, 8) | 0x43c22c | INT_ADD@0x43c230 |
| puVar12 | (register, 0x4050, 8) | 0x43c234 | PTRADD@0x43c23c, STORE@0x43c23c |
| plVar13 | (register, 0x4060, 8) | 0x43c300 | PTRADD@0x43c30c, PTRADD@0x43c30c, PTRADD@0x43c30c, STORE@0x43c30c, PTRADD@0x43c310 |
| plVar8 | (register, 0x4040, 8) | 0x43c234 | CAST@0x43c234, LOAD@0x43c234 |
| plVar8 | (register, 0x4040, 8) | 0x43c22c | COPY@0x43c230 |
| plVar9 | (register, 0x4058, 8) | 0x43c300 | PTRADD@0x43c300, PTRADD@0x43c300, PTRADD@0x43c300, LOAD@0x43c300, PTRADD@0x43c304 |

### SSA Def-Use Graph

Nodes: 67 | Edges: 187

## Decompiler AST

Nodes: 376 | Edges: 375

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43c1a0 | — |
| block_1 | BlockNode | B1 | 0x43c1d4 | — |
| block_2 | BlockNode | B2 | 0x43c1e4 | — |
| block_3 | BlockNode | B3 | 0x43c24c | — |
| block_4 | BlockNode | B4 | 0x43c1f0 | — |
| block_5 | BlockNode | B5 | 0x43c200 | — |
| block_6 | BlockNode | B6 | 0x43c208 | — |
| block_7 | BlockNode | B7 | 0x43c214 | — |
| block_8 | BlockNode | B8 | 0x43c228 | — |
| block_9 | BlockNode | B9 | 0x43c2f0 | — |
| block_10 | BlockNode | B10 | 0x43c300 | — |
| block_11 | BlockNode | B11 | 0x43c318 | — |
| block_12 | BlockNode | B12 | 0x43c22c | — |
| block_13 | BlockNode | B13 | 0x43c234 | — |
| block_14 | BlockNode | B14 | 0x43c244 | — |
| block_15 | BlockNode | B15 | 0x43c250 | — |
| block_16 | BlockNode | B16 | 0x43c280 | — |
| block_17 | BlockNode | B17 | 0x43c28c | — |
| block_18 | BlockNode | B18 | 0x43c294 | — |
| block_19 | BlockNode | B19 | 0x43c2a4 | — |
| block_20 | BlockNode | B20 | 0x43c2b0 | — |
| block_21 | BlockNode | B21 | 0x43c2c0 | — |
| block_22 | BlockNode | B22 | 0x43c2c4 | — |
| block_23 | BlockNode | B23 | 0x43c2d4 | — |
| block_24 | BlockNode | B24 | 0x43c324 | — |
| stmt_0 | StmtNode | call | 0x43c1b8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000024, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x43c1bc | 1 |
| expr_3 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x43c1bc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43c1bc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001dc, 8) | — | — |
| stmt_8 | StmtNode | call | 0x43c1c8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x328b80, 8), (register, 0x4000, 8), (const, 0x5c... | — | — |
| stmt_10 | StmtNode | assignment | 0x43c1c8 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x27, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x43c1c8 | 6 |
| expr_13 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x27, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x43c1d0 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x43c1d0 | 8 |
| expr_17 | ExprNode | None (ram, 0x43c2c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x43c1dc | 9 |
| expr_19 | ExprNode | (unique, 0x100001e4, 8) (ram, 0x31c350, 8), (register, 0x4000, 8), (const, 0x... | — | — |
| stmt_20 | StmtNode | assignment | 0x43c1dc | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x2e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x43c1dc | 11 |
| expr_23 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x2e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x43c1dc | 12 |
| expr_25 | ExprNode | (unique, 0x100001ac, 8) (ram, 0x9be3a8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x43c1dc | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (unique, 0x100001e4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x43c1e0 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x43c1e0 | 15 |
| expr_31 | ExprNode | None (ram, 0x43c2c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x43c1e4 | 16 |
| expr_33 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x43c1e4 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ec, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x43c1e8 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x43c1ec | 19 |
| expr_39 | ExprNode | None (ram, 0x43c24c, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x43c1f0 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (unique, 0x100001f4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x43c1f0 | 21 |
| expr_43 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x43c1f4 | 22 |
| expr_45 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001fc, 8), (register, 0x4048, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x43c1f4 | 23 |
| expr_47 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x43c1f8 | 24 |
| expr_49 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x43c1fc | 25 |
| expr_51 | ExprNode | None (ram, 0x43c228, 1), (register, 0x105, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x43c200 | 26 |
| expr_53 | ExprNode | (register, 0x4050, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x43c204 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x43c204 | 28 |
| expr_57 | ExprNode | None (ram, 0x43c22c, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x43c208 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x43c20c | 30 |
| expr_61 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x43c210 | 31 |
| expr_63 | ExprNode | None (ram, 0x43c2f0, 1), (register, 0x105, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x43c214 | 32 |
| expr_65 | ExprNode | (register, 0x4058, 8) (unique, 0x10000204, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x43c214 | 33 |
| expr_67 | ExprNode | (unique, 0x10000204, 8) (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x43c218 | 34 |
| expr_69 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000020c, 8), (register, 0x4058, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x43c218 | 35 |
| expr_71 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x43c21c | 36 |
| expr_73 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x10000214, 8), (unique, 0x24100, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x43c21c | 37 |
| expr_75 | ExprNode | (unique, 0x10000214, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x43c21c | 38 |
| expr_77 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000021c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x43c220 | 39 |
| expr_79 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x43c224 | 40 |
| expr_81 | ExprNode | None (ram, 0x43c2f0, 1), (register, 0x105, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x43c228 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x43c22c | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_86 | StmtNode | assignment | 0x43c22c | 43 |
| expr_87 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_88 | StmtNode | assignment | 0x43c22c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x43c22c | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x43c230 | 46 |
| expr_93 | ExprNode | (unique, 0x10000244, 8) (unique, 0x1000023c, 8), (register, 0x4050, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x43c230 | 47 |
| expr_95 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4040, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x43c230 | 48 |
| expr_97 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x24100, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x43c230 | 49 |
| expr_99 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x43c230 | 50 |
| expr_101 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000244, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x43c234 | 51 |
| expr_103 | ExprNode | (unique, 0x10000254, 8) (unique, 0x1000024c, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | load | 0x43c234 | 52 |
| expr_105 | ExprNode | (unique, 0x100001a4, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x43c234 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (unique, 0x100001b4, 8), (unique, 0x100001bc, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x43c234 | 54 |
| expr_109 | ExprNode | (register, 0x4050, 8) (unique, 0x100001c4, 8), (unique, 0x100001cc, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x43c234 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x43c234 | 56 |
| expr_113 | ExprNode | (unique, 0x49f00, 1) (unique, 0x100001a4, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x43c234 | 57 |
| expr_115 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4040, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x43c234 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (unique, 0x10000254, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x43c238 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x43c23c | 60 |
| expr_121 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | store | 0x43c23c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x49f00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x43c23c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xa2, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x43c240 | 63 |
| expr_127 | ExprNode | None (ram, 0x43c234, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x43c240 | 64 |
| expr_129 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4040, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x43c240 | 65 |
| expr_131 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4050, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x43c244 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (register, 0x4048, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x43c244 | 67 |
| expr_135 | ExprNode | (register, 0x4048, 4) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x43c244 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | branch | 0x43c248 | 69 |
| expr_139 | ExprNode | None (ram, 0x43c250, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x43c24c | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x43c250 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x43c250 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | store | 0x43c270 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x6d61657274735f, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x43c270 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xbf, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x43c270 | 75 |
| expr_151 | ExprNode | (unique, 0x100000cb, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x43c270 | 76 |
| expr_153 | ExprNode | (unique, 0x10000264, 8) (unique, 0x1000025c, 8), (register, 0x4040, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x43c270 | 77 |
| expr_155 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x100000cb, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x43c270 | 78 |
| expr_157 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000264, 8) | — | — |
| stmt_158 | StmtNode | load | 0x43c274 | 79 |
| expr_159 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x43c274 | 80 |
| expr_161 | ExprNode | (register, 0x40b0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x43c274 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (ram, 0x9be3a8, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x43c27c | 82 |
| expr_165 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x43c27c | 83 |
| expr_167 | ExprNode | None (ram, 0x43c2c0, 1), (unique, 0x2400, 1) | — | — |
| stmt_168 | StmtNode | load | 0x43c280 | 84 |
| expr_169 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x43c280 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (ram, 0x9be3a8, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x43c284 | 86 |
| expr_173 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x43c288 | 87 |
| expr_175 | ExprNode | (register, 0x40c0, 8) (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x43c28c | 88 |
| expr_177 | ExprNode | (unique, 0xe300, 8) (register, 0x40b8, 8), (register, 0x4098, 8), (const, 0x1... | — | — |
| stmt_178 | StmtNode | load | 0x43c28c | 89 |
| expr_179 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x43c28c | 90 |
| expr_181 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x43c28c | 91 |
| expr_183 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x43c28c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x43c28c | 93 |
| expr_187 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x43c290 | 94 |
| expr_189 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000026c, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x43c290 | 95 |
| expr_191 | ExprNode | None (ram, 0x43c2b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x43c290 | 96 |
| expr_193 | ExprNode | (unique, 0x1000026c, 1) (unique, 0x4b700, 1) | — | — |
| stmt_194 | StmtNode | load | 0x43c294 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000eb, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x43c294 | 98 |
| expr_197 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x43c298 | 99 |
| expr_199 | ExprNode | (unique, 0x10000124, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x43c298 | 100 |
| expr_201 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000124, 8), (register, 0x40c0, 8), (const, ... | — | — |
| stmt_202 | StmtNode | assignment | 0x43c29c | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (unique, 0x100000a3, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x43c29c | 102 |
| expr_205 | ExprNode | (unique, 0x100000a3, 8) (const, 0x0, 8), (const, 0x10, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x43c2a0 | 103 |
| expr_207 | ExprNode | None (ram, 0x43c2b0, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x43c2a4 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_210 | StmtNode | call | 0x43c2a8 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x1000026d, 8), (unique, 0... | — | — |
| stmt_212 | StmtNode | assignment | 0x43c2a8 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xfa, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x43c2a8 | 107 |
| expr_215 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0xfa, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x43c2a8 | 108 |
| expr_217 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x23700, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x43c2a8 | 109 |
| expr_219 | ExprNode | (unique, 0x10000275, 8) (unique, 0x24100, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x43c2ac | 110 |
| expr_221 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x43c2ac | 111 |
| expr_223 | ExprNode | None (ram, 0x43c2c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x43c2b0 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x43c2b0 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x43c2b0 | 114 |
| expr_229 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x43c2b8 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x34, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x43c2bc | 116 |
| expr_233 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40b0, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x43c2bc | 117 |
| expr_235 | ExprNode | None (ram, 0x43c28c, 1), (unique, 0x2400, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x43c2c0 | 118 |
| expr_237 | ExprNode | (register, 0x4098, 8) (const, 0xffffffff, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x43c2c0 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x43c2c0 | 120 |
| expr_241 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)... | — | — |
| stmt_242 | StmtNode | assignment | 0x43c2c4 | 121 |
| expr_243 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_244 | StmtNode | load | 0x43c2c4 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x43c2c4 | 123 |
| expr_247 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x43c2c4 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x43c2c4 | 125 |
| expr_251 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x43c2c4 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027d, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x43c2cc | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x43c2d0 | 128 |
| expr_257 | ExprNode | None (ram, 0x43c324, 1), (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x43c2d4 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 4) (unique, 0x10000080, 4) | — | — |
| stmt_260 | StmtNode | return | 0x43c2ec | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x43c2ec | 131 |
| expr_263 | ExprNode | (unique, 0x10000080, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x43c2ec | 132 |
| expr_265 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x43c2f0 | 133 |
| expr_267 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x10000224, 8), (register, 0x4050, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x43c2f0 | 134 |
| expr_269 | ExprNode | (unique, 0x10000224, 8) (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x43c2f0 | 135 |
| expr_271 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000022c, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x43c2f4 | 136 |
| expr_273 | ExprNode | (unique, 0x10000234, 8) (register, 0x4000, 8), (const, 0x11, 8), (const, 0x1, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x43c2f4 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000234, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x43c2f8 | 138 |
| expr_277 | ExprNode | (unique, 0x1000016c, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x43c2f8 | 139 |
| expr_279 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000016c, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_280 | StmtNode | assignment | 0x43c2fc | 140 |
| expr_281 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4050, 8) | — | — |
| stmt_282 | StmtNode | load | 0x43c300 | 141 |
| expr_283 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000002c, 8) | — | — |
| stmt_284 | StmtNode | load | 0x43c300 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_286 | StmtNode | load | 0x43c300 | 143 |
| expr_287 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x1000003c, 8) | — | — |
| stmt_288 | StmtNode | load | 0x43c300 | 144 |
| expr_289 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x43c300 | 145 |
| expr_291 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x43c300 | 146 |
| expr_293 | ExprNode | (register, 0x4060, 8) (unique, 0x10000134, 8), (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x43c300 | 147 |
| expr_295 | ExprNode | (register, 0x4068, 8) (unique, 0x100001d4, 8), (register, 0x4068, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x43c300 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x43c300 | 149 |
| expr_299 | ExprNode | (unique, 0xef00, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_300 | StmtNode | assignment | 0x43c300 | 150 |
| expr_301 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_302 | StmtNode | assignment | 0x43c300 | 151 |
| expr_303 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x43c304 | 152 |
| expr_305 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x43c308 | 153 |
| expr_307 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0x20, 8) | — | — |
| stmt_308 | StmtNode | store | 0x43c30c | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000034, 8), (register, 0x5008, 8) | — | — |
| stmt_310 | StmtNode | store | 0x43c30c | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 8) | — | — |
| stmt_312 | StmtNode | store | 0x43c30c | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000044, 8), (register, 0x5028, 8) | — | — |
| stmt_314 | StmtNode | store | 0x43c30c | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x5020, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x43c30c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x198, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x43c30c | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x199, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x43c30c | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x19e, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x43c30c | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x19f, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x43c30c | 162 |
| expr_325 | ExprNode | (unique, 0xef00, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_326 | StmtNode | assignment | 0x43c30c | 163 |
| expr_327 | ExprNode | (unique, 0x10000034, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_328 | StmtNode | assignment | 0x43c30c | 164 |
| expr_329 | ExprNode | (unique, 0x10000044, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x43c310 | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x43c314 | 166 |
| expr_333 | ExprNode | (unique, 0x31400, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | branch | 0x43c314 | 167 |
| expr_335 | ExprNode | None (ram, 0x43c300, 1), (unique, 0x31400, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x43c318 | 168 |
| expr_337 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (unique, 0x24100, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x43c31c | 169 |
| expr_339 | ExprNode | None (ram, 0x43c244, 1), (register, 0x108, 1) | — | — |
| stmt_340 | StmtNode | call | 0x43c324 | 170 |
| expr_341 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_342 | StmtNode | return | 0x43c324 | 171 |
| expr_343 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x43c324 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x149, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x43c324 | 173 |
| expr_347 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x149, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x43c324 | 174 |
| expr_349 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43c1b8 | (unique, 0x10000024, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000024, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x43c1bc | (unique, 0x100001dc, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x100001dc, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 2 | 0x43c1bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x43c1bc | (unique, 0xc200, 8) = cast((unique, 0x100001dc, 8)) | (unique, 0xc200, 8) | (unique, 0x100001dc, 8) | inferred |
| 4 | 0x43c1c8 | (register, 0x4000, 8) = (ram, 0x328b80, 8)((register, 0x4000, 8), (const, 0x5c, 4)) | (register, 0x4000, 8) | (ram, 0x328b80, 8), (register, 0x4000, 8), (const, 0x5c, 4) | inferred |
| 5 | 0x43c1c8 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x27, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x27, 4) | inferred |
| 6 | 0x43c1c8 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x27, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x27, 4) | inferred |
| 7 | 0x43c1d0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x43c1d0 | if ((unique, 0x31600, 1)) goto (ram, 0x43c2c0, 1) |  | (ram, 0x43c2c0, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x43c1dc | (unique, 0x100001e4, 8) = (ram, 0x31c350, 8)((register, 0x4000, 8), (const, 0x2e, 4)) | (unique, 0x100001e4, 8) | (ram, 0x31c350, 8), (register, 0x4000, 8), (const, 0x2e, 4) | inferred |
| 10 | 0x43c1dc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x2e, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x2e, 4) | inferred |
| 11 | 0x43c1dc | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x2e, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x2e, 4) | inferred |
| 12 | 0x43c1dc | (unique, 0x100001ac, 8) = copy((ram, 0x9be3a8, 8)) | (unique, 0x100001ac, 8) | (ram, 0x9be3a8, 8) | inferred |
| 13 | 0x43c1dc | (register, 0x4000, 8) = cast((unique, 0x100001e4, 8)) | (register, 0x4000, 8) | (unique, 0x100001e4, 8) | inferred |
| 14 | 0x43c1e0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x43c1e0 | if ((unique, 0x31600, 1)) goto (ram, 0x43c2c0, 1) |  | (ram, 0x43c2c0, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x43c1e4 | (unique, 0x100001ec, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100001ec, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 17 | 0x43c1e4 | (unique, 0x23700, 8) = cast((unique, 0x100001ec, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ec, 8) | inferred |
| 18 | 0x43c1e8 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x43c1ec | if ((register, 0x108, 1)) goto (ram, 0x43c24c, 1) |  | (ram, 0x43c24c, 1), (register, 0x108, 1) | inferred |
| 20 | 0x43c1f0 | (register, 0x4048, 8) = int_negate((unique, 0x100001f4, 8)) | (register, 0x4048, 8) | (unique, 0x100001f4, 8) | inferred |
| 21 | 0x43c1f0 | (unique, 0x100001f4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001f4, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x43c1f4 | (unique, 0x24100, 8) = (unique, 0x100001fc, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (unique, 0x100001fc, 8), (register, 0x4048, 8) | exact |
| 23 | 0x43c1f4 | (unique, 0x100001fc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001fc, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x43c1f8 | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 25 | 0x43c1fc | if ((register, 0x105, 1)) goto (ram, 0x43c228, 1) |  | (ram, 0x43c228, 1), (register, 0x105, 1) | inferred |
| 26 | 0x43c200 | (register, 0x4050, 8) = int_and((unique, 0x24100, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x4050, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 27 | 0x43c204 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 28 | 0x43c204 | if ((unique, 0x31600, 1)) goto (ram, 0x43c22c, 1) |  | (ram, 0x43c22c, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x43c208 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 30 | 0x43c20c | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x43c210 | if ((register, 0x105, 1)) goto (ram, 0x43c2f0, 1) |  | (ram, 0x43c2f0, 1), (register, 0x105, 1) | inferred |
| 32 | 0x43c214 | (register, 0x4058, 8) = int_negate((unique, 0x10000204, 8)) | (register, 0x4058, 8) | (unique, 0x10000204, 8) | inferred |
| 33 | 0x43c214 | (unique, 0x10000204, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000204, 8) | (register, 0x4000, 8) | inferred |
| 34 | 0x43c218 | (unique, 0x24100, 8) = (unique, 0x1000020c, 8) + (register, 0x4058, 8) | (unique, 0x24100, 8) | (unique, 0x1000020c, 8), (register, 0x4058, 8) | exact |
| 35 | 0x43c218 | (unique, 0x1000020c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000020c, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x43c21c | (unique, 0x1000021c, 8) = (unique, 0x10000214, 8) + (unique, 0x24100, 8) | (unique, 0x1000021c, 8) | (unique, 0x10000214, 8), (unique, 0x24100, 8) | exact |
| 37 | 0x43c21c | (unique, 0x10000214, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000214, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x43c21c | (unique, 0x24100, 8) = cast((unique, 0x1000021c, 8)) | (unique, 0x24100, 8) | (unique, 0x1000021c, 8) | inferred |
| 39 | 0x43c220 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 40 | 0x43c224 | if ((register, 0x105, 1)) goto (ram, 0x43c2f0, 1) |  | (ram, 0x43c2f0, 1), (register, 0x105, 1) | inferred |
| 41 | 0x43c228 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x43c22c | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 43 | 0x43c22c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 44 | 0x43c22c | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 45 | 0x43c22c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 46 | 0x43c230 | (unique, 0x10000244, 8) = (unique, 0x1000023c, 8) + (register, 0x4050, 8) | (unique, 0x10000244, 8) | (unique, 0x1000023c, 8), (register, 0x4050, 8) | exact |
| 47 | 0x43c230 | (unique, 0x100001b4, 8) = copy((register, 0x4040, 8)) | (unique, 0x100001b4, 8) | (register, 0x4040, 8) | inferred |
| 48 | 0x43c230 | (unique, 0x100001c4, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100001c4, 8) | (unique, 0x24100, 8) | inferred |
| 49 | 0x43c230 | (unique, 0x1000023c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000023c, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x43c230 | (unique, 0x24100, 8) = cast((unique, 0x10000244, 8)) | (unique, 0x24100, 8) | (unique, 0x10000244, 8) | inferred |
| 51 | 0x43c234 | (unique, 0x10000254, 8) = (unique, 0x1000024c, 8) + (const, 0x1, 8) | (unique, 0x10000254, 8) | (unique, 0x1000024c, 8), (const, 0x1, 8) | exact |
| 52 | 0x43c234 | (unique, 0x100001a4, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001a4, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 53 | 0x43c234 | (register, 0x4040, 8) = phi((unique, 0x100001b4, 8), (unique, 0x100001bc, 8)) | (register, 0x4040, 8) | (unique, 0x100001b4, 8), (unique, 0x100001bc, 8) | inferred |
| 54 | 0x43c234 | (register, 0x4050, 8) = phi((unique, 0x100001c4, 8), (unique, 0x100001cc, 8)) | (register, 0x4050, 8) | (unique, 0x100001c4, 8), (unique, 0x100001cc, 8) | inferred |
| 55 | 0x43c234 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 56 | 0x43c234 | (unique, 0x49f00, 1) = subpiece((unique, 0x100001a4, 8), (const, 0x0, 4)) | (unique, 0x49f00, 1) | (unique, 0x100001a4, 8), (const, 0x0, 4) | inferred |
| 57 | 0x43c234 | (unique, 0x1000024c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000024c, 8) | (register, 0x4040, 8) | inferred |
| 58 | 0x43c234 | (register, 0x4040, 8) = cast((unique, 0x10000254, 8)) | (register, 0x4040, 8) | (unique, 0x10000254, 8) | inferred |
| 59 | 0x43c238 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 60 | 0x43c23c | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 61 | 0x43c23c | *((register, 0x4050, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x49f00, 1) | exact |
| 62 | 0x43c23c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xa2, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xa2, 4) | inferred |
| 63 | 0x43c240 | if ((register, 0x108, 1)) goto (ram, 0x43c234, 1) |  | (ram, 0x43c234, 1), (register, 0x108, 1) | inferred |
| 64 | 0x43c240 | (unique, 0x100001bc, 8) = copy((register, 0x4040, 8)) | (unique, 0x100001bc, 8) | (register, 0x4040, 8) | inferred |
| 65 | 0x43c240 | (unique, 0x100001cc, 8) = copy((register, 0x4050, 8)) | (unique, 0x100001cc, 8) | (register, 0x4050, 8) | inferred |
| 66 | 0x43c244 | (register, 0x4040, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4040, 8) | (register, 0x4048, 4) | inferred |
| 67 | 0x43c244 | (register, 0x4048, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 68 | 0x43c244 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 69 | 0x43c248 | branch((ram, 0x43c250, 1)) |  | (ram, 0x43c250, 1) | inferred |
| 70 | 0x43c24c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 71 | 0x43c250 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 72 | 0x43c250 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 73 | 0x43c270 | *((unique, 0xe300, 8)) = (const, 0x6d61657274735f, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x6d61657274735f, 8) | exact |
| 74 | 0x43c270 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xbf, 4) | inferred |
| 75 | 0x43c270 | (unique, 0x100000cb, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x100000cb, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 76 | 0x43c270 | (unique, 0x10000264, 8) = (unique, 0x1000025c, 8) + (register, 0x4040, 8) | (unique, 0x10000264, 8) | (unique, 0x1000025c, 8), (register, 0x4040, 8) | exact |
| 77 | 0x43c270 | (unique, 0x1000025c, 8) = cast((unique, 0x100000cb, 8)) | (unique, 0x1000025c, 8) | (unique, 0x100000cb, 8) | inferred |
| 78 | 0x43c270 | (unique, 0xe300, 8) = cast((unique, 0x10000264, 8)) | (unique, 0xe300, 8) | (unique, 0x10000264, 8) | inferred |
| 79 | 0x43c274 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x43c274 | (register, 0x40b0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40b0, 8) | (unique, 0x4cd00, 4) | inferred |
| 81 | 0x43c274 | (unique, 0xc000, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0x9be3a8, 8), (const, 0x10, 8) | inferred |
| 82 | 0x43c27c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 83 | 0x43c27c | if ((unique, 0x2400, 1)) goto (ram, 0x43c2c0, 1) |  | (ram, 0x43c2c0, 1), (unique, 0x2400, 1) | inferred |
| 84 | 0x43c280 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x43c280 | (unique, 0xc200, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x9be3a8, 8), (const, 0x8, 8) | inferred |
| 86 | 0x43c284 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 87 | 0x43c288 | (register, 0x40c0, 8) = copy((const, 0x10, 8)) | (register, 0x40c0, 8) | (const, 0x10, 8) | inferred |
| 88 | 0x43c28c | (unique, 0xe300, 8) = ptradd((register, 0x40b8, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40b8, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 89 | 0x43c28c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 90 | 0x43c28c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 91 | 0x43c28c | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 92 | 0x43c28c | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 93 | 0x43c28c | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 94 | 0x43c290 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000026c, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000026c, 1) | inferred |
| 95 | 0x43c290 | if ((unique, 0x30c00, 1)) goto (ram, 0x43c2b0, 1) |  | (ram, 0x43c2b0, 1), (unique, 0x30c00, 1) | inferred |
| 96 | 0x43c290 | (unique, 0x1000026c, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000026c, 1) | (unique, 0x4b700, 1) | inferred |
| 97 | 0x43c294 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000eb, 8) | exact |
| 98 | 0x43c294 | (unique, 0x100000eb, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0x100001ac, 8), (const, 0x0, 8) | inferred |
| 99 | 0x43c298 | (unique, 0x10000124, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 100 | 0x43c298 | (unique, 0x24100, 8) = ptradd((unique, 0x10000124, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000124, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 101 | 0x43c29c | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (unique, 0x100000a3, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (unique, 0x100000a3, 8) | inferred |
| 102 | 0x43c29c | (unique, 0x100000a3, 8) = ptrsub((const, 0x0, 8), (const, 0x10, 8)) | (unique, 0x100000a3, 8) | (const, 0x0, 8), (const, 0x10, 8) | inferred |
| 103 | 0x43c2a0 | if ((register, 0x108, 1)) goto (ram, 0x43c2b0, 1) |  | (ram, 0x43c2b0, 1), (register, 0x108, 1) | inferred |
| 104 | 0x43c2a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 105 | 0x43c2a8 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x1000026d, 8), (unique, 0x10000275, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x1000026d, 8), (unique, 0x10000275, 8) | inferred |
| 106 | 0x43c2a8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xfa, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xfa, 4) | inferred |
| 107 | 0x43c2a8 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0xfa, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0xfa, 4) | inferred |
| 108 | 0x43c2a8 | (unique, 0x1000026d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000026d, 8) | (unique, 0x23700, 8) | inferred |
| 109 | 0x43c2a8 | (unique, 0x10000275, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000275, 8) | (unique, 0x24100, 8) | inferred |
| 110 | 0x43c2ac | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 111 | 0x43c2ac | if ((unique, 0x31500, 1)) goto (ram, 0x43c2c4, 1) |  | (ram, 0x43c2c4, 1), (unique, 0x31500, 1) | inferred |
| 112 | 0x43c2b0 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 113 | 0x43c2b0 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 114 | 0x43c2b0 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 115 | 0x43c2b8 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x34, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x34, 8) | exact |
| 116 | 0x43c2bc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40b0, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 117 | 0x43c2bc | if ((unique, 0x2400, 1)) goto (ram, 0x43c28c, 1) |  | (ram, 0x43c28c, 1), (unique, 0x2400, 1) | inferred |
| 118 | 0x43c2c0 | (register, 0x4098, 8) = copy((const, 0xffffffff, 8)) | (register, 0x4098, 8) | (const, 0xffffffff, 8) | inferred |
| 119 | 0x43c2c0 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 120 | 0x43c2c0 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0... | inferred |
| 121 | 0x43c2c4 | (unique, 0x1000027d, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x1000027d, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 122 | 0x43c2c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x43c2c4 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 124 | 0x43c2c4 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 125 | 0x43c2c4 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 126 | 0x43c2c4 | (unique, 0xc200, 8) = cast((unique, 0x1000027d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027d, 8) | inferred |
| 127 | 0x43c2cc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 128 | 0x43c2d0 | if ((register, 0x108, 1)) goto (ram, 0x43c324, 1) |  | (ram, 0x43c324, 1), (register, 0x108, 1) | inferred |
| 129 | 0x43c2d4 | (register, 0x4000, 4) = copy((unique, 0x10000080, 4)) | (register, 0x4000, 4) | (unique, 0x10000080, 4) | inferred |
| 130 | 0x43c2ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 131 | 0x43c2ec | (unique, 0x10000080, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x10000080, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 132 | 0x43c2ec | (ram, 0x9be3a8, 8) = copy((ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8) | inferred |
| 133 | 0x43c2f0 | (unique, 0x1000022c, 8) = (unique, 0x10000224, 8) + (register, 0x4050, 8) | (unique, 0x1000022c, 8) | (unique, 0x10000224, 8), (register, 0x4050, 8) | exact |
| 134 | 0x43c2f0 | (unique, 0x10000224, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000224, 8) | (unique, 0x23700, 8) | inferred |
| 135 | 0x43c2f0 | (unique, 0x24100, 8) = cast((unique, 0x1000022c, 8)) | (unique, 0x24100, 8) | (unique, 0x1000022c, 8) | inferred |
| 136 | 0x43c2f4 | (unique, 0x10000234, 8) = ptradd((register, 0x4000, 8), (const, 0x11, 8), (const, 0x1, 8)) | (unique, 0x10000234, 8) | (register, 0x4000, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 137 | 0x43c2f4 | (unique, 0x23700, 8) = cast((unique, 0x10000234, 8)) | (unique, 0x23700, 8) | (unique, 0x10000234, 8) | inferred |
| 138 | 0x43c2f8 | (unique, 0x1000016c, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x1000016c, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 139 | 0x43c2f8 | (unique, 0x10000134, 8) = ptradd((unique, 0x1000016c, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x10000134, 8) | (unique, 0x1000016c, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 140 | 0x43c2fc | (unique, 0x100001d4, 8) = copy((register, 0x4050, 8)) | (unique, 0x100001d4, 8) | (register, 0x4050, 8) | inferred |
| 141 | 0x43c300 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000002c, 8) | exact |
| 142 | 0x43c300 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 143 | 0x43c300 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000003c, 8) | exact |
| 144 | 0x43c300 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 145 | 0x43c300 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 146 | 0x43c300 | (register, 0x4060, 8) = phi((unique, 0x10000134, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x10000134, 8), (unique, 0x23700, 8) | inferred |
| 147 | 0x43c300 | (register, 0x4068, 8) = phi((unique, 0x100001d4, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (unique, 0x100001d4, 8), (register, 0x4068, 8) | inferred |
| 148 | 0x43c300 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 149 | 0x43c300 | (unique, 0xef00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 150 | 0x43c300 | (unique, 0x1000002c, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x1000002c, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 151 | 0x43c300 | (unique, 0x1000003c, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000003c, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 152 | 0x43c304 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 153 | 0x43c308 | (register, 0x4068, 8) = (register, 0x4068, 8) - (const, 0x20, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x20, 8) | exact |
| 154 | 0x43c30c | *((unique, 0x10000034, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000034, 8), (register, 0x5008, 8) | exact |
| 155 | 0x43c30c | *((unique, 0xef00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 8) | exact |
| 156 | 0x43c30c | *((unique, 0x10000044, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000044, 8), (register, 0x5028, 8) | exact |
| 157 | 0x43c30c | *((register, 0x4060, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x5020, 8) | exact |
| 158 | 0x43c30c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x198, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x198, 4) | inferred |
| 159 | 0x43c30c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x199, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x199, 4) | inferred |
| 160 | 0x43c30c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x19e, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x19e, 4) | inferred |
| 161 | 0x43c30c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x19f, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x19f, 4) | inferred |
| 162 | 0x43c30c | (unique, 0xef00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 163 | 0x43c30c | (unique, 0x10000034, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x10000034, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 164 | 0x43c30c | (unique, 0x10000044, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000044, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 165 | 0x43c310 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 166 | 0x43c314 | (unique, 0x31400, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 167 | 0x43c314 | if ((unique, 0x31400, 1)) goto (ram, 0x43c300, 1) |  | (ram, 0x43c300, 1), (unique, 0x31400, 1) | inferred |
| 168 | 0x43c318 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (unique, 0x24100, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (unique, 0x24100, 8) | inferred |
| 169 | 0x43c31c | if ((register, 0x108, 1)) goto (ram, 0x43c244, 1) |  | (ram, 0x43c244, 1), (register, 0x108, 1) | inferred |
| 170 | 0x43c324 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 171 | 0x43c324 | return  |  | (const, 0x1, 4) | inferred |
| 172 | 0x43c324 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x149, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x149, 4) | inferred |
| 173 | 0x43c324 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x149, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x149, 4) | inferred |
| 174 | 0x43c324 | (ram, 0x9be3a8, 8) = copy((ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined1[16] | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x43c1a0\n0x43c1d0"]
    BB1["Block 1\n0x43c1d4\n0x43c1e0"]
    BB2["Block 2\n0x43c1e4\n0x43c1ec"]
    BB3["Block 3\n0x43c24c\n0x43c24c"]
    BB4["Block 4\n0x43c1f0\n0x43c1fc"]
    BB5["Block 5\n0x43c200\n0x43c204"]
    BB6["Block 6\n0x43c208\n0x43c210"]
    BB7["Block 7\n0x43c214\n0x43c224"]
    BB8["Block 8\n0x43c228\n0x43c228"]
    BB9["Block 9\n0x43c2f0\n0x43c2fc"]
    BB10["Block 10\n0x43c300\n0x43c314"]
    BB11["Block 11\n0x43c318\n0x43c31c"]
    BB12["Block 12\n0x43c22c\n0x43c230"]
    BB13["Block 13\n0x43c234\n0x43c240"]
    BB14["Block 14\n0x43c244\n0x43c248"]
    BB15["Block 15\n0x43c250\n0x43c27c"]
    BB16["Block 16\n0x43c280\n0x43c288"]
    BB17["Block 17\n0x43c28c\n0x43c290"]
    BB18["Block 18\n0x43c294\n0x43c2a0"]
    BB19["Block 19\n0x43c2a4\n0x43c2ac"]
    BB20["Block 20\n0x43c2b0\n0x43c2bc"]
    BB21["Block 21\n0x43c2c0\n0x43c2c0"]
    BB22["Block 22\n0x43c2c4\n0x43c2d0"]
    BB23["Block 23\n0x43c2d4\n0x43c2ec"]
    BB24["Block 24\n0x43c324\n0x43c324"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB21
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB21
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB15
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB12
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB17
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43c1a0 | 0x43c1d0 | 0 | 2 |
| 1 | 0x43c1d4 | 0x43c1e0 | 1 | 2 |
| 2 | 0x43c1e4 | 0x43c1ec | 1 | 2 |
| 3 | 0x43c24c | 0x43c24c | 1 | 1 |
| 4 | 0x43c1f0 | 0x43c1fc | 1 | 2 |
| 5 | 0x43c200 | 0x43c204 | 1 | 2 |
| 6 | 0x43c208 | 0x43c210 | 1 | 2 |
| 7 | 0x43c214 | 0x43c224 | 1 | 2 |
| 8 | 0x43c228 | 0x43c228 | 2 | 1 |
| 9 | 0x43c2f0 | 0x43c2fc | 2 | 1 |
| 10 | 0x43c300 | 0x43c314 | 2 | 2 |
| 11 | 0x43c318 | 0x43c31c | 1 | 2 |
| 12 | 0x43c22c | 0x43c230 | 3 | 1 |
| 13 | 0x43c234 | 0x43c240 | 2 | 2 |
| 14 | 0x43c244 | 0x43c248 | 2 | 1 |
| 15 | 0x43c250 | 0x43c27c | 2 | 2 |
| 16 | 0x43c280 | 0x43c288 | 1 | 1 |
| 17 | 0x43c28c | 0x43c290 | 2 | 2 |
| 18 | 0x43c294 | 0x43c2a0 | 1 | 2 |
| 19 | 0x43c2a4 | 0x43c2ac | 1 | 2 |
| 20 | 0x43c2b0 | 0x43c2bc | 3 | 2 |
| 21 | 0x43c2c0 | 0x43c2c0 | 4 | 1 |
| 22 | 0x43c2c4 | 0x43c2d0 | 2 | 2 |
| 23 | 0x43c2d4 | 0x43c2ec | 1 | 0 |
| 24 | 0x43c324 | 0x43c324 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x43c1a0\n0x43c1d3"]
    BB1["Block 1\n0x43c1d4\n0x43c1e3"]
    BB2["Block 2\n0x43c1e4\n0x43c1ef"]
    BB3["Block 3\n0x43c1f0\n0x43c1ff"]
    BB4["Block 4\n0x43c200\n0x43c207"]
    BB5["Block 5\n0x43c208\n0x43c213"]
    BB6["Block 6\n0x43c214\n0x43c227"]
    BB7["Block 7\n0x43c228\n0x43c22b"]
    BB8["Block 8\n0x43c22c\n0x43c233"]
    BB9["Block 9\n0x43c234\n0x43c243"]
    BB10["Block 10\n0x43c244\n0x43c24b"]
    BB11["Block 11\n0x43c24c\n0x43c24f"]
    BB12["Block 12\n0x43c250\n0x43c27f"]
    BB13["Block 13\n0x43c280\n0x43c28b"]
    BB14["Block 14\n0x43c28c\n0x43c293"]
    BB15["Block 15\n0x43c294\n0x43c2a3"]
    BB16["Block 16\n0x43c2a4\n0x43c2af"]
    BB17["Block 17\n0x43c2b0\n0x43c2bf"]
    BB18["Block 18\n0x43c2c0\n0x43c2c3"]
    BB19["Block 19\n0x43c2c4\n0x43c2d3"]
    BB20["Block 20\n0x43c2d4\n0x43c2ef"]
    BB21["Block 21\n0x43c2f0\n0x43c2ff"]
    BB22["Block 22\n0x43c300\n0x43c317"]
    BB23["Block 23\n0x43c318\n0x43c31f"]
    BB24["Block 24\n0x43c320\n0x43c323"]
    BB25["Block 25\n0x43c324\n0x43c327"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB18
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB21
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB21
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB14
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB10
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43c1a0 | 0x43c1d3 | 13 |
| 1 | 0x43c1d4 | 0x43c1e3 | 4 |
| 2 | 0x43c1e4 | 0x43c1ef | 3 |
| 3 | 0x43c1f0 | 0x43c1ff | 4 |
| 4 | 0x43c200 | 0x43c207 | 2 |
| 5 | 0x43c208 | 0x43c213 | 3 |
| 6 | 0x43c214 | 0x43c227 | 5 |
| 7 | 0x43c228 | 0x43c22b | 1 |
| 8 | 0x43c22c | 0x43c233 | 2 |
| 9 | 0x43c234 | 0x43c243 | 4 |
| 10 | 0x43c244 | 0x43c24b | 2 |
| 11 | 0x43c24c | 0x43c24f | 1 |
| 12 | 0x43c250 | 0x43c27f | 12 |
| 13 | 0x43c280 | 0x43c28b | 3 |
| 14 | 0x43c28c | 0x43c293 | 2 |
| 15 | 0x43c294 | 0x43c2a3 | 4 |
| 16 | 0x43c2a4 | 0x43c2af | 3 |
| 17 | 0x43c2b0 | 0x43c2bf | 4 |
| 18 | 0x43c2c0 | 0x43c2c3 | 1 |
| 19 | 0x43c2c4 | 0x43c2d3 | 4 |
| 20 | 0x43c2d4 | 0x43c2ef | 7 |
| 21 | 0x43c2f0 | 0x43c2ff | 4 |
| 22 | 0x43c300 | 0x43c317 | 6 |
| 23 | 0x43c318 | 0x43c31f | 2 |
| 24 | 0x43c320 | 0x43c323 | 1 |
| 25 | 0x43c324 | 0x43c327 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 4 | 12 |
| 12 | 13 |
| 4 | 14 |
| 2 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 0 | 21 |
| 0 | 22 |
| 22 | 23 |
| 22 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFilename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x328b80, 8) |
| call_arg | callee: (ram, 0x31c350, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x10000034, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000044, 8) |
| global_write | addr: (register, 0x4060, 8) |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FindRelatedIplSlot["FindRelatedIplSlot"]
    None_callee[""]
    FindRelatedIplSlot -->|"call"| None_callee
    strrchr_callee["strrchr"]
    FindRelatedIplSlot -->|"call"| strrchr_callee
    strchr_callee["strchr"]
    FindRelatedIplSlot -->|"call"| strchr_callee
    strcasecmp_callee["strcasecmp"]
    FindRelatedIplSlot -->|"call"| strcasecmp_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    FindRelatedIplSlot -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x43c1b8` | No | No |  |
| `strrchr` | `<EXTERNAL>` | `0x328b80` | `0x43c1c8` | No | Yes | strrchr |
| `strchr` | `<EXTERNAL>` | `0x31c350` | `0x43c1dc` | No | Yes | strchr |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x43c2a8` | No | Yes | strcasecmp |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x43c324` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e1a0` | — | — | INDIRECTION | No | Yes |
| `0x8a5828` | — | — | DATA | No | Yes |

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

