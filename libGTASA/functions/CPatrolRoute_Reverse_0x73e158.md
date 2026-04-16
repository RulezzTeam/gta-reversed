# Function: `Reverse`

> **Qualified Name:** `CPatrolRoute::Reverse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73e158` |
| **Signature** | `void Reverse(CPatrolRoute * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPatrolRoute` |
| **Class** | `CPatrolRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 91 |
| **Body Range** | `0x73e158` .. `0x73e2c3` |

## Function Metadata

**Comment:**

Route.h:314
DWARF DIE: fca21c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Reverse(CPatrolRoute * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73e158
 * Qualified namespace: CPatrolRoute
 * Class / struct (namespace): CPatrolRoute
 * Signature: void Reverse(CPatrolRoute * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: CPatrolRoute * | CPatrolRoute
 * TYPE: char * | char
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 */

/* Route.h:314
   DWARF DIE: fca21c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Reverse(CPatrolRoute * this) */

void __thiscall CPatrolRoute::Reverse(CPatrolRoute *this)

{
  bool bVar1;
  char *pcVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  char *pcVar10;
  char *pcVar11;
  long lVar12;
  long lVar13;
  char acStack_90 [24];
  char acStack_78 [16];
  long local_68;
  
                    /* Unresolved local var: int i0@[???]
                       Unresolved local var: int i1@[???] */
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  lVar5 = (long)this->m_iRouteSize;
  if (1 < this->m_iRouteSize) {
    lVar7 = 0;
    lVar8 = 0;
    lVar13 = lVar5 * 0x28;
    lVar12 = lVar5 * 0xc + 0x138;
    lVar9 = 0x144;
    lVar5 = lVar5 + -2;
    do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CAnimNameDescriptor b@[???]
                       Unresolved local var: CVector a@[???] */
      pcVar2 = this->m_anims[0].m_animName + lVar9 + -4;
      uVar3 = *(undefined4 *)(pcVar2 + 8);
      pcVar11 = this->m_anims[0].m_animName + lVar12 + -4;
                    /* Begin: inline void CAnimNameDescriptor(CAnimNameDescriptor * this,
                       CAnimNameDescriptor * src)
                       Begin: inline void From(CAnimNameDescriptor * this, CAnimNameDescriptor *
                       src) */
      pcVar10 = this->m_anims[0].m_animName + lVar7;
      uVar6 = *(undefined8 *)pcVar2;
      *(undefined4 *)(pcVar2 + 8) = *(undefined4 *)(pcVar11 + 8);
      *(undefined8 *)pcVar2 = *(undefined8 *)pcVar11;
      *(undefined4 *)(pcVar11 + 8) = uVar3;
      *(undefined8 *)pcVar11 = uVar6;
      strcpy(acStack_90,pcVar10);
      pcVar2 = this->m_anims[0].m_animGroupName + lVar7;
      strcpy(acStack_78,pcVar2);
                    /* Begin: inline CAnimNameDescriptor * operator=(CAnimNameDescriptor * this,
                       CAnimNameDescriptor * src)
                       Begin: inline void From(CAnimNameDescriptor * this, CAnimNameDescriptor *
                       src) */
      pcVar11 = (char *)((long)(this->m_anims + -1) + lVar13);
      strcpy(pcVar10,pcVar11);
      pcVar10 = this->m_anims[0].m_animName + lVar13 + -0x10;
      strcpy(pcVar2,pcVar10);
                    /* Begin: inline CAnimNameDescriptor * operator=(CAnimNameDescriptor * this,
                       CAnimNameDescriptor * src)
                       Begin: inline void From(CAnimNameDescriptor * this, CAnimNameDescriptor *
                       src) */
      strcpy(pcVar11,acStack_90);
      strcpy(pcVar10,acStack_78);
      lVar9 = lVar9 + 0xc;
      lVar12 = lVar12 + -0xc;
      lVar13 = lVar13 + -0x28;
      lVar8 = lVar8 + 1;
      lVar7 = lVar7 + 0x28;
      bVar1 = lVar8 < lVar5;
      lVar5 = lVar5 + -1;
    } while (bVar1);
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73e178` | **CALLOTHER** | `(unique, 0x1000003f, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x73e180` | **INT_ADD** | `(unique, 0x1000020d, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x73e180` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x73e180` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000020d, 8)` | Type cast without changing bit representation |
| 4 | `0x73e18c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8)` | Load value from memory address |
| 5 | `0x73e18c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x73e18c` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73e194` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 8 | `0x73e194` | **CBRANCH** | `` | `(ram, 0x73e28c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 9 | `0x73e1a4` | **INT_ADD** | `(register, 0x40d8, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 10 | `0x73e1a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x73e1ac` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer multiplication |
| 12 | `0x73e1b0` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x73e1b4` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x73e1b8` | **INT_MULT** | `(register, 0x40e0, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer multiplication |
| 15 | `0x73e1bc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x138, 8)` | Integer addition |
| 16 | `0x73e1c0` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x144, 8)` | Direct copy/assignment of a value |
| 17 | `0x73e1c8` | **COPY** | `(unique, 0x100001fd, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 18 | `0x73e1cc` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x73e1cc` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x73e1cc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x73e1cc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x73e1cc` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x100001fd, 8), (unique, 0x10000205, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x73e1cc` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x73e1cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x73e1d0` | **INT_ADD** | `(unique, 0x100000ad, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 26 | `0x73e1d0` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x73e1d0` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x73e1d0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000018d, 8), (unique, 0x100000ad, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x73e1d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000215, 8)` | Load value from memory address |
| 30 | `0x73e1d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x73e1d4` | **CAST** | `(unique, 0x10000215, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 32 | `0x73e1d8` | **INT_ADD** | `(unique, 0x100000cd, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 33 | `0x73e1d8` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x73e1d8` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x73e1d8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000019d, 8), (unique, 0x100000cd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x73e1e0` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x73e1e0` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x73e1e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001ad, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x73e1e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021d, 8)` | Load value from memory address |
| 40 | `0x73e1e8` | **CAST** | `(unique, 0x1000021d, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 41 | `0x73e1ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x73e1f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000225, 8)` | Load value from memory address |
| 43 | `0x73e1f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x73e1f8` | **CAST** | `(unique, 0x10000225, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 45 | `0x73e1fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022d, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 46 | `0x73e1fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x73e1fc` | **CAST** | `(unique, 0x1000022d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 48 | `0x73e200` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000235, 8)` | Load value from memory address |
| 49 | `0x73e200` | **CAST** | `(unique, 0x10000235, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 50 | `0x73e204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023d, 8), (register, 0x4048, 8)` | Store value to memory address |
| 51 | `0x73e204` | **CAST** | `(unique, 0x1000023d, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 52 | `0x73e20c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000245, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 53 | `0x73e20c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x73e20c` | **CAST** | `(unique, 0x10000245, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 55 | `0x73e214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024d, 8), (register, 0x4048, 8)` | Store value to memory address |
| 56 | `0x73e214` | **CAST** | `(unique, 0x1000024d, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 57 | `0x73e218` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 58 | `0x73e218` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x73e21c` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x73e21c` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x10000135, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x73e21c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001c5, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x73e228` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 63 | `0x73e228` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x73e230` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x73e230` | **PTRADD** | `(unique, 0x100001d5, 8)` | `(unique, 0x1000015d, 8), (const, 0xffffffffffffffff, 8), (const, 0x28...` | Pointer arithmetic with element-size scaling |
| 66 | `0x73e230` | **INT_ADD** | `(unique, 0x1000025d, 8)` | `(unique, 0x10000255, 8), (register, 0x40e0, 8)` | Integer addition |
| 67 | `0x73e230` | **CAST** | `(unique, 0x10000255, 8)` | `(unique, 0x100001d5, 8)` | Type cast without changing bit representation |
| 68 | `0x73e230` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x1000025d, 8)` | Type cast without changing bit representation |
| 69 | `0x73e23c` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x40b8, 8)` | Direct function call |
| 70 | `0x73e23c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x73e240` | **INT_ADD** | `(unique, 0x1000016d, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 72 | `0x73e240` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x73e240` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x73e240` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x100001ed, 8), (unique, 0x1000016d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x73e24c` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x40a8, 8)` | Direct function call |
| 76 | `0x73e24c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x73e250` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x73e258` | **CALL** | `` | `(ram, 0x32b850, 8), (register, 0x40b8, 8), (unique, 0x23700, 8)` | Direct function call |
| 79 | `0x73e258` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x73e264` | **CALL** | `` | `(ram, 0x32b850, 8), (register, 0x40a8, 8), (unique, 0x23700, 8)` | Direct function call |
| 81 | `0x73e264` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x73e26c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0xc, 8)` | Integer addition |
| 83 | `0x73e270` | **INT_ADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffff4, 8)` | Integer addition |
| 84 | `0x73e274` | **INT_ADD** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 85 | `0x73e278` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 86 | `0x73e27c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x28, 8)` | Integer addition |
| 87 | `0x73e284` | **INT_ADD** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 88 | `0x73e288` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40d8, 8)` | Signed integer less-than (<) |
| 89 | `0x73e288` | **CBRANCH** | `` | `(ram, 0x73e1cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 90 | `0x73e288` | **COPY** | `(unique, 0x10000205, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 91 | `0x73e28c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x73e290` | **INT_ADD** | `(unique, 0x10000265, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 93 | `0x73e290` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x73e290` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000265, 8)` | Type cast without changing bit representation |
| 95 | `0x73e298` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 96 | `0x73e29c` | **CBRANCH** | `` | `(ram, 0x73e2c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x73e2bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 98 | `0x73e2c0` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 99 | `0x73e2c0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 100 | `0x73e2c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_68 | (register, 0x4040, 8) | ? | — | 48 | 628 | 580 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 620 | 628 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 620 | 621 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 621 | 622 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 622 | 623 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 623 | 624 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 624 | 625 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 625 | 628 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 272 | 627 | 355 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 626 | 626 | 0 |
| this | (register, 0x4000, 8) | ? | — | 739 | 766 | 27 |
| lVar13 | (register, 0x40e0, 8) | ? | — | 235 | 780 | 545 |
| lVar13 | (register, 0x40e0, 8) | ? | — | 96 | 549 | 453 |
| lVar13 | (register, 0x40e0, 8) | ? | — | 235 | 549 | 314 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 100 | 544 | 444 |
| lVar12 | (register, 0x40c0, 8) | ? | — | 234 | 745 | 511 |
| lVar12 | (register, 0x40c0, 8) | ? | — | 234 | 544 | 310 |
| pcVar11 | (unique, 0x24100, 8) | ? | — | 754 | 793 | 39 |
| pcVar11 | (register, 0x40b8, 8) | ? | — | 201 | 795 | 594 |
| pcVar10 | (unique, 0x23700, 8) | ? | — | 178 | 774 | 596 |
| pcVar10 | (register, 0x40a8, 8) | ? | — | 206 | 782 | 576 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 230 | 536 | 306 |
| lVar9 | (register, 0x40a0, 8) | ? | — | 230 | 741 | 511 |
| lVar9 | (register, 0x40a0, 8) | ? | — | 104 | 536 | 432 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 239 | 532 | 293 |
| lVar8 | (register, 0x4068, 8) | ? | — | 239 | 532 | 293 |
| lVar8 | (register, 0x4068, 8) | ? | — | 95 | 532 | 437 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 246 | 523 | 277 |
| lVar7 | (register, 0x4060, 8) | ? | — | 246 | 777 | 531 |
| lVar7 | (register, 0x4060, 8) | ? | — | 94 | 523 | 429 |
| uVar6 | (register, 0x4048, 8) | ? | — | 148 | 176 | 28 |
| lVar5 | (unique, 0x100001fd, 8) | ? | — | 547 | 783 | 236 |
| lVar5 | (unique, 0x10000205, 8) | ? | — | 547 | 784 | 237 |
| lVar5 | (register, 0x4040, 8) | ? | — | 54 | 96 | 42 |
| lVar5 | (register, 0x40d8, 8) | ? | — | 259 | 547 | 288 |
| lVar4 | (unique, 0x1000003f, 8) | ? | — | 47 | 342 | 295 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 122 | 172 | 50 |
| pcVar2 | (unique, 0x23700, 8) | ? | — | 189 | 777 | 588 |
| pcVar2 | (unique, 0x24100, 8) | ? | — | 744 | 791 | 47 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 260 | 261 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPatrolRoute * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x73e1cc | INDIRECT@0x73e218 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x73e28c | INT_EQUAL@0x73e298, INDIRECT@0x73e2c0 |
| lVar13 | (register, 0x40e0, 8) | 0x73e1cc | INT_ADD@0x73e230, INT_ADD@0x73e240, INT_ADD@0x73e274 |
| lVar12 | (register, 0x40c0, 8) | 0x73e1cc | INT_ADD@0x73e1d8, INT_ADD@0x73e270 |
| lVar9 | (register, 0x40a0, 8) | 0x73e1cc | INT_ADD@0x73e1d0, INT_ADD@0x73e26c |
| lVar8 | (register, 0x4068, 8) | 0x73e1cc | INT_ADD@0x73e278 |
| lVar7 | (register, 0x4060, 8) | 0x73e1cc | PTRADD@0x73e1e0, PTRADD@0x73e21c, INT_ADD@0x73e27c |
| lVar5 | (register, 0x40d8, 8) | 0x73e1cc | INT_ADD@0x73e284, INT_SLESS@0x73e288 |

### SSA Def-Use Graph

Nodes: 40 | Edges: 108

## Decompiler AST

Nodes: 209 | Edges: 208

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73e158 | — |
| block_1 | BlockNode | B1 | 0x73e198 | — |
| block_2 | BlockNode | B2 | 0x73e1cc | — |
| block_3 | BlockNode | B3 | 0x73e28c | — |
| block_4 | BlockNode | B4 | 0x73e2c0 | — |
| block_5 | BlockNode | B5 | 0x73e2a0 | — |
| stmt_0 | StmtNode | call | 0x73e178 | 0 |
| expr_1 | ExprNode | (unique, 0x1000003f, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x73e180 | 1 |
| expr_3 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x73e180 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73e180 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020d, 8) | — | — |
| stmt_8 | StmtNode | load | 0x73e18c | 4 |
| expr_9 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x1000009d, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73e18c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x73e18c | 6 |
| expr_13 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73e194 | 7 |
| expr_15 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x73e194 | 8 |
| expr_17 | ExprNode | None (ram, 0x73e28c, 1), (unique, 0x2400, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x73e1a4 | 9 |
| expr_19 | ExprNode | (register, 0x40d8, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73e1a8 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73e1ac | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73e1b0 | 12 |
| expr_25 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73e1b4 | 13 |
| expr_27 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73e1b8 | 14 |
| expr_29 | ExprNode | (register, 0x40e0, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73e1bc | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x138, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73e1c0 | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 8) (const, 0x144, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73e1c8 | 17 |
| expr_35 | ExprNode | (unique, 0x100001fd, 8) (register, 0x40d8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73e1cc | 18 |
| expr_37 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73e1cc | 19 |
| expr_39 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73e1cc | 20 |
| expr_41 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x73e1cc | 21 |
| expr_43 | ExprNode | (register, 0x40c0, 8) (unique, 0x23700, 8), (register, 0x40c0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73e1cc | 22 |
| expr_45 | ExprNode | (register, 0x40d8, 8) (unique, 0x100001fd, 8), (unique, 0x10000205, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73e1cc | 23 |
| expr_47 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (register, 0x40e0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73e1cc | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x73e1d0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ad, 8) (register, 0x40a0, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73e1d0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73e1d0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73e1d0 | 28 |
| expr_57 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000018d, 8), (unique, 0x100000ad, 8), (const... | — | — |
| stmt_58 | StmtNode | load | 0x73e1d4 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000215, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73e1d4 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73e1d4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000215, 8) (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x73e1d8 | 32 |
| expr_65 | ExprNode | (unique, 0x100000cd, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73e1d8 | 33 |
| expr_67 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73e1d8 | 34 |
| expr_69 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73e1d8 | 35 |
| expr_71 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000019d, 8), (unique, 0x100000cd, 8), (const... | — | — |
| stmt_72 | StmtNode | assignment | 0x73e1e0 | 36 |
| expr_73 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73e1e0 | 37 |
| expr_75 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x73e1e0 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ad, 8), (register, 0x4060, 8), (const, ... | — | — |
| stmt_78 | StmtNode | load | 0x73e1e8 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000021d, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x73e1e8 | 40 |
| expr_81 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x24100, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73e1ec | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_84 | StmtNode | load | 0x73e1f8 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000225, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x73e1f8 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x73e1f8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000225, 8) (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | store | 0x73e1fc | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022d, 8), (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x73e1fc | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73e1fc | 47 |
| expr_95 | ExprNode | (unique, 0x1000022d, 8) (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | load | 0x73e200 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000235, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x73e200 | 49 |
| expr_99 | ExprNode | (unique, 0x10000235, 8) (unique, 0x24100, 8) | — | — |
| stmt_100 | StmtNode | store | 0x73e204 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023d, 8), (register, 0x4048, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73e204 | 51 |
| expr_103 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x24100, 8) | — | — |
| stmt_104 | StmtNode | store | 0x73e20c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000245, 8), (unique, 0x48f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x73e20c | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73e20c | 54 |
| expr_109 | ExprNode | (unique, 0x10000245, 8) (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | store | 0x73e214 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024d, 8), (register, 0x4048, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73e214 | 56 |
| expr_113 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x24100, 8) | — | — |
| stmt_114 | StmtNode | call | 0x73e218 | 57 |
| expr_115 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x73e218 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xb2, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x73e21c | 59 |
| expr_119 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x73e21c | 60 |
| expr_121 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x10000135, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x73e21c | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001c5, 8), (register, 0x4060, 8), (const, ... | — | — |
| stmt_124 | StmtNode | call | 0x73e228 | 62 |
| expr_125 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x73e228 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xbd, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x73e230 | 64 |
| expr_129 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x73e230 | 65 |
| expr_131 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x1000015d, 8), (const, 0xffffffffffffffff, ... | — | — |
| stmt_132 | StmtNode | assignment | 0x73e230 | 66 |
| expr_133 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x10000255, 8), (register, 0x40e0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x73e230 | 67 |
| expr_135 | ExprNode | (unique, 0x10000255, 8) (unique, 0x100001d5, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x73e230 | 68 |
| expr_137 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000025d, 8) | — | — |
| stmt_138 | StmtNode | call | 0x73e23c | 69 |
| expr_139 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x40b8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x73e23c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xc9, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x73e240 | 71 |
| expr_143 | ExprNode | (unique, 0x1000016d, 8) (register, 0x40e0, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x73e240 | 72 |
| expr_145 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x73e240 | 73 |
| expr_147 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x73e240 | 74 |
| expr_149 | ExprNode | (register, 0x40a8, 8) (unique, 0x100001ed, 8), (unique, 0x1000016d, 8), (cons... | — | — |
| stmt_150 | StmtNode | call | 0x73e24c | 75 |
| expr_151 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x40a8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x73e24c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xce, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x73e250 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_156 | StmtNode | call | 0x73e258 | 78 |
| expr_157 | ExprNode | None (ram, 0x32b850, 8), (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x73e258 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd8, 4) | — | — |
| stmt_160 | StmtNode | call | 0x73e264 | 80 |
| expr_161 | ExprNode | None (ram, 0x32b850, 8), (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x73e264 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xdc, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x73e26c | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0xc, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x73e270 | 83 |
| expr_167 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffff4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x73e274 | 84 |
| expr_169 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x73e278 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x73e27c | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x28, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x73e284 | 87 |
| expr_175 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x73e288 | 88 |
| expr_177 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40d8, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x73e288 | 89 |
| expr_179 | ExprNode | None (ram, 0x73e1cc, 1), (unique, 0x2400, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x73e288 | 90 |
| expr_181 | ExprNode | (unique, 0x10000205, 8) (register, 0x40d8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x73e28c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x73e290 | 92 |
| expr_185 | ExprNode | (unique, 0x10000265, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_186 | StmtNode | load | 0x73e290 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x73e290 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000265, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x73e298 | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x73e29c | 96 |
| expr_193 | ExprNode | None (ram, 0x73e2c0, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | return | 0x73e2bc | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | call | 0x73e2c0 | 98 |
| expr_197 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_198 | StmtNode | return | 0x73e2c0 | 99 |
| expr_199 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x73e2c0 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x145, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73e178 | (unique, 0x1000003f, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000003f, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x73e180 | (unique, 0x1000020d, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x1000020d, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 2 | 0x73e180 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x73e180 | (unique, 0xc200, 8) = cast((unique, 0x1000020d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020d, 8) | inferred |
| 4 | 0x73e18c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x1000009d, 8) | exact |
| 5 | 0x73e18c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 6 | 0x73e18c | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x73e194 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x4cd00, 4) | inferred |
| 8 | 0x73e194 | if ((unique, 0x2400, 1)) goto (ram, 0x73e28c, 1) |  | (ram, 0x73e28c, 1), (unique, 0x2400, 1) | inferred |
| 9 | 0x73e1a4 | (register, 0x40d8, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (register, 0x40d8, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 10 | 0x73e1a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 11 | 0x73e1ac | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 12 | 0x73e1b0 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x73e1b4 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x73e1b8 | (register, 0x40e0, 8) = int_mult((register, 0x4040, 8), (const, 0x28, 8)) | (register, 0x40e0, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 15 | 0x73e1bc | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x138, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x138, 8) | exact |
| 16 | 0x73e1c0 | (register, 0x40a0, 8) = copy((const, 0x144, 8)) | (register, 0x40a0, 8) | (const, 0x144, 8) | inferred |
| 17 | 0x73e1c8 | (unique, 0x100001fd, 8) = copy((register, 0x40d8, 8)) | (unique, 0x100001fd, 8) | (register, 0x40d8, 8) | inferred |
| 18 | 0x73e1cc | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x73e1cc | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x73e1cc | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x73e1cc | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (register, 0x40c0, 8) | inferred |
| 22 | 0x73e1cc | (register, 0x40d8, 8) = phi((unique, 0x100001fd, 8), (unique, 0x10000205, 8)) | (register, 0x40d8, 8) | (unique, 0x100001fd, 8), (unique, 0x10000205, 8) | inferred |
| 23 | 0x73e1cc | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (register, 0x40e0, 8) | inferred |
| 24 | 0x73e1cc | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 25 | 0x73e1d0 | (unique, 0x100000ad, 8) = (register, 0x40a0, 8) + (const, 0xfffffffffffffffc, 8) | (unique, 0x100000ad, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 26 | 0x73e1d0 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 27 | 0x73e1d0 | (unique, 0x1000018d, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 28 | 0x73e1d0 | (unique, 0x24100, 8) = ptradd((unique, 0x1000018d, 8), (unique, 0x100000ad, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000018d, 8), (unique, 0x100000ad, 8), (const, 0x1, 8) | inferred |
| 29 | 0x73e1d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000215, 8) | exact |
| 30 | 0x73e1d4 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 31 | 0x73e1d4 | (unique, 0x10000215, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000215, 8) | (unique, 0xc000, 8) | inferred |
| 32 | 0x73e1d8 | (unique, 0x100000cd, 8) = (register, 0x40c0, 8) + (const, 0xfffffffffffffffc, 8) | (unique, 0x100000cd, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 33 | 0x73e1d8 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 34 | 0x73e1d8 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 35 | 0x73e1d8 | (unique, 0x24100, 8) = ptradd((unique, 0x1000019d, 8), (unique, 0x100000cd, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000019d, 8), (unique, 0x100000cd, 8), (const, 0x1, 8) | inferred |
| 36 | 0x73e1e0 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 37 | 0x73e1e0 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 38 | 0x73e1e0 | (unique, 0x23700, 8) = ptradd((unique, 0x100001ad, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ad, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 39 | 0x73e1e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000021d, 8) | exact |
| 40 | 0x73e1e8 | (unique, 0x1000021d, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000021d, 8) | (unique, 0x24100, 8) | inferred |
| 41 | 0x73e1ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 42 | 0x73e1f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000225, 8) | exact |
| 43 | 0x73e1f8 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 44 | 0x73e1f8 | (unique, 0x10000225, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000225, 8) | (unique, 0xc000, 8) | inferred |
| 45 | 0x73e1fc | *((unique, 0x1000022d, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000022d, 8), (unique, 0x48f00, 4) | exact |
| 46 | 0x73e1fc | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 47 | 0x73e1fc | (unique, 0x1000022d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000022d, 8) | (unique, 0xc000, 8) | inferred |
| 48 | 0x73e200 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000235, 8) | exact |
| 49 | 0x73e200 | (unique, 0x10000235, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000235, 8) | (unique, 0x24100, 8) | inferred |
| 50 | 0x73e204 | *((unique, 0x1000023d, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000023d, 8), (register, 0x4048, 8) | exact |
| 51 | 0x73e204 | (unique, 0x1000023d, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000023d, 8) | (unique, 0x24100, 8) | inferred |
| 52 | 0x73e20c | *((unique, 0x10000245, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000245, 8), (unique, 0x48f00, 4) | exact |
| 53 | 0x73e20c | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 54 | 0x73e20c | (unique, 0x10000245, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000245, 8) | (unique, 0xc000, 8) | inferred |
| 55 | 0x73e214 | *((unique, 0x1000024d, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000024d, 8), (register, 0x4048, 8) | exact |
| 56 | 0x73e214 | (unique, 0x1000024d, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000024d, 8) | (unique, 0x24100, 8) | inferred |
| 57 | 0x73e218 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 58 | 0x73e218 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb2, 4) | inferred |
| 59 | 0x73e21c | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 60 | 0x73e21c | (unique, 0x100001c5, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x18, 8)) | (unique, 0x100001c5, 8) | (unique, 0x10000135, 8), (const, 0x18, 8) | inferred |
| 61 | 0x73e21c | (unique, 0x23700, 8) = ptradd((unique, 0x100001c5, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100001c5, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 62 | 0x73e228 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 63 | 0x73e228 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xbd, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xbd, 4) | inferred |
| 64 | 0x73e230 | (unique, 0x1000015d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 65 | 0x73e230 | (unique, 0x100001d5, 8) = ptradd((unique, 0x1000015d, 8), (const, 0xffffffffffffffff, 8), (const, 0x28, 8)) | (unique, 0x100001d5, 8) | (unique, 0x1000015d, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 66 | 0x73e230 | (unique, 0x1000025d, 8) = (unique, 0x10000255, 8) + (register, 0x40e0, 8) | (unique, 0x1000025d, 8) | (unique, 0x10000255, 8), (register, 0x40e0, 8) | exact |
| 67 | 0x73e230 | (unique, 0x10000255, 8) = cast((unique, 0x100001d5, 8)) | (unique, 0x10000255, 8) | (unique, 0x100001d5, 8) | inferred |
| 68 | 0x73e230 | (register, 0x40b8, 8) = cast((unique, 0x1000025d, 8)) | (register, 0x40b8, 8) | (unique, 0x1000025d, 8) | inferred |
| 69 | 0x73e23c | (ram, 0x32b850, 8)((unique, 0x23700, 8), (register, 0x40b8, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x40b8, 8) | inferred |
| 70 | 0x73e23c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc9, 4) | inferred |
| 71 | 0x73e240 | (unique, 0x1000016d, 8) = (register, 0x40e0, 8) + (const, 0xfffffffffffffff0, 8) | (unique, 0x1000016d, 8) | (register, 0x40e0, 8), (const, 0xfffffffffffffff0, 8) | exact |
| 72 | 0x73e240 | (unique, 0x10000175, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 73 | 0x73e240 | (unique, 0x100001ed, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 74 | 0x73e240 | (register, 0x40a8, 8) = ptradd((unique, 0x100001ed, 8), (unique, 0x1000016d, 8), (const, 0x1, 8)) | (register, 0x40a8, 8) | (unique, 0x100001ed, 8), (unique, 0x1000016d, 8), (const, 0x1, 8) | inferred |
| 75 | 0x73e24c | (ram, 0x32b850, 8)((unique, 0x23700, 8), (register, 0x40a8, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 76 | 0x73e24c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xce, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xce, 4) | inferred |
| 77 | 0x73e250 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 78 | 0x73e258 | (ram, 0x32b850, 8)((register, 0x40b8, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b850, 8), (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 79 | 0x73e258 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd8, 4) | inferred |
| 80 | 0x73e264 | (ram, 0x32b850, 8)((register, 0x40a8, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b850, 8), (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 81 | 0x73e264 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xdc, 4) | inferred |
| 82 | 0x73e26c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0xc, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0xc, 8) | exact |
| 83 | 0x73e270 | (register, 0x40c0, 8) = (register, 0x40c0, 8) + (const, 0xfffffffffffffff4, 8) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffff4, 8) | exact |
| 84 | 0x73e274 | (register, 0x40e0, 8) = (register, 0x40e0, 8) + (const, 0xffffffffffffffd8, 8) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 85 | 0x73e278 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 86 | 0x73e27c | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x28, 8) | exact |
| 87 | 0x73e284 | (register, 0x40d8, 8) = (register, 0x40d8, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8) | exact |
| 88 | 0x73e288 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40d8, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40d8, 8) | inferred |
| 89 | 0x73e288 | if ((unique, 0x2400, 1)) goto (ram, 0x73e1cc, 1) |  | (ram, 0x73e1cc, 1), (unique, 0x2400, 1) | inferred |
| 90 | 0x73e288 | (unique, 0x10000205, 8) = copy((register, 0x40d8, 8)) | (unique, 0x10000205, 8) | (register, 0x40d8, 8) | inferred |
| 91 | 0x73e28c | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 92 | 0x73e290 | (unique, 0x10000265, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x10000265, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 93 | 0x73e290 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x73e290 | (unique, 0xc200, 8) = cast((unique, 0x10000265, 8)) | (unique, 0xc200, 8) | (unique, 0x10000265, 8) | inferred |
| 95 | 0x73e298 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 96 | 0x73e29c | if ((register, 0x108, 1)) goto (ram, 0x73e2c0, 1) |  | (ram, 0x73e2c0, 1), (register, 0x108, 1) | inferred |
| 97 | 0x73e2bc | return  |  | (const, 0x0, 8) | inferred |
| 98 | 0x73e2c0 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 99 | 0x73e2c0 | return  |  | (const, 0x1, 4) | inferred |
| 100 | 0x73e2c0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x145, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x145, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x73e158\n0x73e194"]
    BB1["Block 1\n0x73e198\n0x73e1c8"]
    BB2["Block 2\n0x73e1cc\n0x73e288"]
    BB3["Block 3\n0x73e28c\n0x73e29c"]
    BB4["Block 4\n0x73e2c0\n0x73e2c0"]
    BB5["Block 5\n0x73e2a0\n0x73e2bc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73e158 | 0x73e194 | 0 | 2 |
| 1 | 0x73e198 | 0x73e1c8 | 1 | 1 |
| 2 | 0x73e1cc | 0x73e288 | 2 | 2 |
| 3 | 0x73e28c | 0x73e29c | 2 | 2 |
| 4 | 0x73e2c0 | 0x73e2c0 | 1 | 0 |
| 5 | 0x73e2a0 | 0x73e2bc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x73e158\n0x73e197"]
    BB1["Block 1\n0x73e198\n0x73e1cb"]
    BB2["Block 2\n0x73e1cc\n0x73e28b"]
    BB3["Block 3\n0x73e28c\n0x73e29f"]
    BB4["Block 4\n0x73e2a0\n0x73e2bf"]
    BB5["Block 5\n0x73e2c0\n0x73e2c3"]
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
| 0 | 0x73e158 | 0x73e197 | 16 |
| 1 | 0x73e198 | 0x73e1cb | 13 |
| 2 | 0x73e1cc | 0x73e28b | 48 |
| 3 | 0x73e28c | 0x73e29f | 5 |
| 4 | 0x73e2a0 | 0x73e2bf | 8 |
| 5 | 0x73e2c0 | 0x73e2c3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPatrolRoute * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| global_write | addr: (unique, 0x1000022d, 8) |
| global_write | addr: (unique, 0x1000023d, 8) |
| global_write | addr: (unique, 0x10000245, 8) |
| global_write | addr: (unique, 0x1000024d, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    Reverse["Reverse"]
    Reverse_caller["Reverse"]
    Reverse_caller --> Reverse
    None_callee[""]
    Reverse -->|"call"| None_callee
    strcpy_callee["strcpy"]
    Reverse -->|"call"| strcpy_callee
    strcpy_callee["strcpy"]
    Reverse -->|"call"| strcpy_callee
    strcpy_callee["strcpy"]
    Reverse -->|"call"| strcpy_callee
    strcpy_callee["strcpy"]
    Reverse -->|"call"| strcpy_callee
    strcpy_callee["strcpy"]
    Reverse -->|"call"| strcpy_callee
    strcpy_callee["strcpy"]
    Reverse -->|"call"| strcpy_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    Reverse -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Reverse` | `CPatrolRoute` | `0x32a8e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x73e178` | No | No |  |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x73e218` | No | Yes | strcpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x73e228` | No | Yes | strcpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x73e23c` | No | Yes | strcpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x73e24c` | No | Yes | strcpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x73e258` | No | Yes | strcpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x73e264` | No | Yes | strcpy |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x73e2c0` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946520` | — | — | DATA | No | Yes |
| `0x32a8ec` | CPatrolRoute::Reverse | CPatrolRoute | COMPUTED_CALL | Yes | Yes |
| `0x882eb0` | — | — | INDIRECTION | No | Yes |
| `0x8fb438` | — | — | DATA | No | Yes |

## Class Context: `CPatrolRoute`

```mermaid
classDiagram
    class CPatrolRoute {
        int m_iRouteSize
        CAnimNameDescriptor[8] m_anims
        CVector[8] m_routePoints
        operator_delete()
        operator_new()
        Reverse()
        operator_new()
        operator_delete()
    }
    note "No inheritance relations found"
```

