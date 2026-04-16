# Function: `FindTargetPriority`

> **Qualified Name:** `CPlayerPed::FindTargetPriority`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c597c` |
| **Signature** | `float FindTargetPriority(CPlayerPed * this, CEntity * pTarget)` |
| **Return Type** | `float` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x6c597c` .. `0x6c5a9f` |

## Function Metadata

**Comment:**

PlayerPed.cpp:2997
DWARF DIE: e1aa95
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float FindTargetPriority(CPlayerPed * this, CEntity * pTarget)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c597c
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: float FindTargetPriority(CPlayerPed * this, CEntity * pTarget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AreInSameGroup @ 0x329000 | CPedGroups
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * TYPE: byte | byte
 * TYPE: CEntity * | CEntity
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: float | float
 * TYPE: CTask * | CTask
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:2997
   DWARF DIE: e1aa95
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float FindTargetPriority(CPlayerPed * this, CEntity * pTarget) */

float __thiscall CPlayerPed::FindTargetPriority(CPlayerPed *this,CEntity *pTarget)

{
  byte bVar1;
  bool bVar2;
  CTask *pCVar3;
  float fVar4;
  float fVar5;
  
                    /* Unresolved local var: float fPriority@[???] */
  bVar1 = (byte)pTarget->m_info & 7;
  if (bVar1 == 2) {
    return 0.03;
  }
  if (bVar1 == 4) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CObject * pObject@[???] */
    if ((*(byte *)&pTarget[4].m_pRwObject | 4) != 6) {
      return 0.03;
    }
    return 0.1;
  }
  if (bVar1 != 3) {
    return 0.1;
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CPed * pPed@[???] */
                    /* Begin: inline int32 GetPedType(CPed * this) */
  fVar5 = 0.25;
  if (*(char *)&pTarget[0xe].super_CPlaceable.m_transform.m_translate.super_RwV3d.x != '\x02') {
    fVar5 = 0.1;
  }
  fVar4 = 0.06;
  if (*(int *)&pTarget[0x13].super_CPlaceable._vptr_CPlaceable != 8) {
    fVar4 = fVar5;
  }
  if (((ulong)pTarget[0xe].m_pLastRenderedLink & 0x10000000000) != 0) {
    if ((*(long *)&pTarget[0x12].m_nScanCode == 0) ||
       (*(int *)(*(long *)&pTarget[0x12].m_nScanCode + 0x738) != 6)) {
      fVar4 = 0.03;
    }
    else {
      fVar4 = 0.01;
    }
  }
  bVar2 = CPedGroups::AreInSameGroup(&this->super_CPed,(CPed *)pTarget);
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
  pCVar3 = CTaskManager::FindActiveTaskByType
                     ((CTaskManager *)(*(long *)&pTarget[0xd].numLodChildren + 8),1000);
  if (pCVar3 == (CTask *)0x0) {
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    fVar5 = 0.0;
    if (!bVar2) {
      fVar5 = fVar4;
    }
    pCVar3 = CTaskManager::FindActiveTaskByType
                       ((CTaskManager *)(*(long *)&pTarget[0xd].numLodChildren + 8),0x44d);
    if (pCVar3 == (CTask *)0x0) goto LAB_006c5a7c;
  }
  fVar5 = 0.8;
LAB_006c5a7c:
  if ((pTarget[0xe].m_areaCode & 0x20) != 0) {
    return 1.0;
  }
  return fVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c5994` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6c5994` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6c5998` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000148, 1), (const, 0x7, 1)` | Bitwise AND |
| 3 | `0x6c5998` | **CAST** | `(unique, 0x10000148, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 4 | `0x6c599c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 5 | `0x6c59a0` | **CBRANCH** | `` | `(ram, 0x6c5a1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6c59ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 7 | `0x6c59b0` | **CBRANCH** | `` | `(ram, 0x6c5a0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6c59b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 9 | `0x6c59b8` | **CBRANCH** | `` | `(ram, 0x6c5a8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6c59bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000151, 8)` | Load value from memory address |
| 11 | `0x6c59bc` | **PTRADD** | `(unique, 0x10000069, 8)` | `(register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6c59bc` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6c59bc` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6c59bc` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6c59bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000071, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6c59bc` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6c59bc` | **CAST** | `(unique, 0x10000151, 8)` | `(unique, 0x1000011e, 8)` | Type cast without changing bit representation |
| 18 | `0x6c59c0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 19 | `0x6c59c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000159, 8)` | Load value from memory address |
| 20 | `0x6c59c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6c59c4` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6c59c4` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6c59c4` | **CAST** | `(unique, 0x10000159, 8)` | `(unique, 0x10000116, 8)` | Type cast without changing bit representation |
| 24 | `0x6c59cc` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3d75c28f, 4)` | Direct copy/assignment of a value |
| 25 | `0x6c59d0` | **LOAD** | `(unique, 0x10000128, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8)` | Load value from memory address |
| 26 | `0x6c59d0` | **PTRADD** | `(unique, 0x10000099, 8)` | `(register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6c59d0` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000099, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6c59d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 29 | `0x6c59dc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| 30 | `0x6c59dc` | **CBRANCH** | `` | `(ram, 0x6c59e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6c59dc` | **COPY** | `(unique, 0x10000130, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 32 | `0x6c59dc` | **COPY** | `(unique, 0x10000134, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 33 | `0x6c59e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 34 | `0x6c59e0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000130, 4), (unique, 0x10000134, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x6c59e4` | **CBRANCH** | `` | `(ram, 0x6c59e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6c59e4` | **COPY** | `(unique, 0x10000138, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 37 | `0x6c59e4` | **COPY** | `(unique, 0x1000013c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 38 | `0x6c59e8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000057, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x6c59e8` | **CBRANCH** | `` | `(ram, 0x6c5a30, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6c59e8` | **MULTIEQUAL** | `(unique, 0x10000037, 4)` | `(unique, 0x10000138, 4), (unique, 0x1000013c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x6c59e8` | **INT_AND** | `(unique, 0x10000057, 1)` | `(unique, 0x10000161, 8), (const, 0x10000000000, 8)` | Bitwise AND |
| 42 | `0x6c59e8` | **CAST** | `(unique, 0x10000161, 8)` | `(unique, 0x10000128, 8)` | Type cast without changing bit representation |
| 43 | `0x6c59ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000169, 8)` | Load value from memory address |
| 44 | `0x6c59ec` | **PTRADD** | `(unique, 0x100000b1, 8)` | `(register, 0x4008, 8), (const, 0x12, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x6c59ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b1, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6c59ec` | **CAST** | `(unique, 0x10000169, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 47 | `0x6c59f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 48 | `0x6c59f0` | **CBRANCH** | `` | `(ram, 0x6c5a28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6c59f4` | **INT_ADD** | `(unique, 0x10000171, 8)` | `(register, 0x4040, 8), (const, 0x738, 8)` | Integer addition |
| 50 | `0x6c59f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x6c59f4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000171, 8)` | Type cast without changing bit representation |
| 52 | `0x6c59f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 53 | `0x6c59fc` | **CBRANCH** | `` | `(ram, 0x6c5a28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6c5a04` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3c23d70a, 4)` | Direct copy/assignment of a value |
| 55 | `0x6c5a08` | **BRANCH** | `` | `(ram, 0x6c5a30, 1)` | Unconditional jump to target address |
| 56 | `0x6c5a0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000149, 8)` | Load value from memory address |
| 57 | `0x6c5a0c` | **PTRADD** | `(unique, 0x100000c1, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6c5a0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6c5a0c` | **CAST** | `(unique, 0x10000149, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 60 | `0x6c5a10` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 61 | `0x6c5a14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| 62 | `0x6c5a18` | **CBRANCH** | `` | `(ram, 0x6c5a8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x6c5a2c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3cf5c28f, 4)` | Direct copy/assignment of a value |
| 64 | `0x6c5a30` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000037, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x6c5a38` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329000, 8), (unique, 0x10000179, 8), (unique, 0x10000181, 8)` | Direct function call |
| 66 | `0x6c5a38` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x6c5a38` | **CAST** | `(unique, 0x10000181, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 68 | `0x6c5a3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000189, 8)` | Load value from memory address |
| 69 | `0x6c5a3c` | **PTRADD** | `(unique, 0x100000d1, 8)` | `(register, 0x4008, 8), (const, 0xd, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x6c5a3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d1, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6c5a3c` | **CAST** | `(unique, 0x10000189, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 72 | `0x6c5a48` | **INT_ADD** | `(unique, 0x10000191, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 73 | `0x6c5a48` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000191, 8)` | Type cast without changing bit representation |
| 74 | `0x6c5a4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x3e8, 4)` | Direct function call |
| 75 | `0x6c5a50` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 76 | `0x6c5a50` | **CBRANCH** | `` | `(ram, 0x6c5a74, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 77 | `0x6c5a54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000199, 8)` | Load value from memory address |
| 78 | `0x6c5a54` | **PTRADD** | `(unique, 0x100000e1, 8)` | `(register, 0x4008, 8), (const, 0xd, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x6c5a54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e1, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6c5a54` | **CAST** | `(unique, 0x10000199, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 81 | `0x6c5a64` | **INT_ADD** | `(unique, 0x100001a1, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 82 | `0x6c5a64` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001a1, 8)` | Type cast without changing bit representation |
| 83 | `0x6c5a68` | **CBRANCH** | `` | `(ram, 0x6c5a6c, 1), (unique, 0x1000005e, 1)` | Conditional branch based on boolean condition |
| 84 | `0x6c5a68` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 85 | `0x6c5a68` | **BOOL_NEGATE** | `(unique, 0x1000005e, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 86 | `0x6c5a68` | **COPY** | `(unique, 0x10000140, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 87 | `0x6c5a68` | **COPY** | `(unique, 0x10000144, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 88 | `0x6c5a6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x44d, 4)` | Direct function call |
| 89 | `0x6c5a6c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000140, 4), (unique, 0x10000144, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x6c5a70` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 91 | `0x6c5a70` | **CBRANCH** | `` | `(ram, 0x6c5a7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 92 | `0x6c5a78` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| 93 | `0x6c5a7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 94 | `0x6c5a7c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x6c5a7c` | **PTRADD** | `(unique, 0x100000f1, 8)` | `(register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x6c5a7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f1, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6c5a84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000058, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 98 | `0x6c5a84` | **INT_AND** | `(unique, 0x10000058, 1)` | `(unique, 0x4a100, 1), (const, 0x20, 1)` | Bitwise AND |
| 99 | `0x6c5a88` | **CBRANCH** | `` | `(ram, 0x6c5a8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x6c5a8c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3cf5c28f, 4)` | Direct copy/assignment of a value |
| 101 | `0x6c5a8c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 102 | `0x6c5a8c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 103 | `0x6c5a8c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 104 | `0x6c5a8c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 105 | `0x6c5a8c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3cf5c28f, 4)` | Direct copy/assignment of a value |
| 106 | `0x6c5a9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 107 | `0x6c5a9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 108 | `0x6c5a9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 109 | `0x6c5a9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 110 | `0x6c5a9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 111 | `0x6c5a9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x24300, 1) | ? | — | 34 | 775 | 741 |
| pTarget | (register, 0x4008, 8) | ? | — | 794 | 841 | 47 |
| this | (register, 0x4000, 8) | ? | — | 840 | 840 | 0 |
| fVar5 | (unique, 0x10000130, 4) | ? | — | 546 | 827 | 281 |
| fVar5 | (unique, 0x10000134, 4) | ? | — | 546 | 828 | 282 |
| fVar5 | (unique, 0x10000140, 4) | ? | — | 733 | 831 | 98 |
| fVar5 | (unique, 0x10000144, 4) | ? | — | 733 | 832 | 99 |
| fVar5 | (register, 0x5000, 4) | ? | — | 546 | 830 | 284 |
| fVar5 | (register, 0x5100, 4) | ? | — | 730 | 790 | 60 |
| fVar5 | (register, 0x5100, 4) | ? | — | 730 | 733 | 3 |
| fVar5 | (register, 0x5100, 4) | ? | — | 240 | 730 | 490 |
| fVar4 | (unique, 0x10000037, 4) | ? | — | 714 | 719 | 5 |
| fVar4 | (unique, 0x10000138, 4) | ? | — | 719 | 829 | 110 |
| fVar4 | (unique, 0x1000013c, 4) | ? | — | 719 | 830 | 111 |
| fVar4 | (register, 0x5100, 4) | ? | — | 714 | 832 | 118 |
| fVar4 | (register, 0x5100, 4) | ? | — | 167 | 714 | 547 |
| fVar4 | (register, 0x5100, 4) | ? | — | 296 | 714 | 418 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 195 | 196 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 235 | 236 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 182 | 783 | 601 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTarget | CEntity * | 1 |
| this | CPlayerPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar5 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (register, 0x5000, 4) | 0x6c59e0 | COPY@0x6c59e4 |
| fVar5 | (register, 0x5100, 4) | 0x6c5a7c | COPY@0x6c5a8c |
| fVar5 | (register, 0x5100, 4) | 0x6c5a6c | MULTIEQUAL@0x6c5a7c |
| fVar4 | (unique, 0x10000037, 4) | 0x6c59e8 | MULTIEQUAL@0x6c5a30 |
| fVar4 | (register, 0x5100, 4) | 0x6c5a30 | COPY@0x6c5a68 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 49

## Decompiler AST

Nodes: 250 | Edges: 249

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c597c | — |
| block_1 | BlockNode | B1 | 0x6c5a1c | — |
| block_2 | BlockNode | B2 | 0x6c59a4 | — |
| block_3 | BlockNode | B3 | 0x6c5a0c | — |
| block_4 | BlockNode | B4 | 0x6c5a8c | — |
| block_5 | BlockNode | B5 | 0x6c5a1c | — |
| block_6 | BlockNode | B6 | 0x6c59b4 | — |
| block_7 | BlockNode | B7 | 0x6c5a8c | — |
| block_8 | BlockNode | B8 | 0x6c59bc | — |
| block_9 | BlockNode | B9 | 0x6c59dc | — |
| block_10 | BlockNode | B10 | 0x6c59e0 | — |
| block_11 | BlockNode | B11 | 0x6c59e4 | — |
| block_12 | BlockNode | B12 | 0x6c59e8 | — |
| block_13 | BlockNode | B13 | 0x6c59ec | — |
| block_14 | BlockNode | B14 | 0x6c59f4 | — |
| block_15 | BlockNode | B15 | 0x6c5a28 | — |
| block_16 | BlockNode | B16 | 0x6c5a00 | — |
| block_17 | BlockNode | B17 | 0x6c5a30 | — |
| block_18 | BlockNode | B18 | 0x6c5a54 | — |
| block_19 | BlockNode | B19 | 0x6c5a68 | — |
| block_20 | BlockNode | B20 | 0x6c5a6c | — |
| block_21 | BlockNode | B21 | 0x6c5a74 | — |
| block_22 | BlockNode | B22 | 0x6c5a7c | — |
| block_23 | BlockNode | B23 | 0x6c5a8c | — |
| block_24 | BlockNode | B24 | 0x6c5a88 | — |
| stmt_0 | StmtNode | load | 0x6c5994 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c5994 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c5998 | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000148, 1), (const, 0x7, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c5998 | 3 |
| expr_7 | ExprNode | (unique, 0x10000148, 1) (unique, 0x4a100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c599c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x6c59a0 | 5 |
| expr_11 | ExprNode | None (ram, 0x6c5a1c, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c59ac | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x6c59b0 | 7 |
| expr_15 | ExprNode | None (ram, 0x6c5a0c, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c59b4 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x6c59b8 | 9 |
| expr_19 | ExprNode | None (ram, 0x6c5a8c, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6c59bc | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000151, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c59bc | 11 |
| expr_23 | ExprNode | (unique, 0x10000069, 8) (register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c59bc | 12 |
| expr_25 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c59bc | 13 |
| expr_27 | ExprNode | (unique, 0x10000081, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c59bc | 14 |
| expr_29 | ExprNode | (unique, 0x10000106, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c59bc | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000071, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c59bc | 16 |
| expr_33 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c59bc | 17 |
| expr_35 | ExprNode | (unique, 0x10000151, 8) (unique, 0x1000011e, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c59c0 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0x3dcccccd, 4) | — | — |
| stmt_38 | StmtNode | load | 0x6c59c4 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000159, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c59c4 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6c59c4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000091, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c59c4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000116, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c59c4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000116, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c59cc | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (const, 0x3d75c28f, 4) | — | — |
| stmt_50 | StmtNode | load | 0x6c59d0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000128, 8) (const, 0x1b1, 4), (unique, 0x100000a1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6c59d0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000099, 8) (register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c59d0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000099, 8), (const, 0x40, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6c59d8 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6c59dc | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x3e800000, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x6c59dc | 30 |
| expr_61 | ExprNode | None (ram, 0x6c59e0, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c59dc | 31 |
| expr_63 | ExprNode | (unique, 0x10000130, 4) (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6c59dc | 32 |
| expr_65 | ExprNode | (unique, 0x10000134, 4) (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6c59e0 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c59e0 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (unique, 0x10000130, 4), (unique, 0x10000134, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x6c59e4 | 35 |
| expr_71 | ExprNode | None (ram, 0x6c59e8, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6c59e4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000138, 4) (register, 0x5040, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6c59e4 | 37 |
| expr_75 | ExprNode | (unique, 0x1000013c, 4) (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c59e8 | 38 |
| expr_77 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000057, 1), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x6c59e8 | 39 |
| expr_79 | ExprNode | None (ram, 0x6c5a30, 1), (unique, 0x30c00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6c59e8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000037, 4) (unique, 0x10000138, 4), (unique, 0x1000013c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c59e8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000057, 1) (unique, 0x10000161, 8), (const, 0x10000000000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6c59e8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000128, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6c59ec | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000169, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6c59ec | 44 |
| expr_89 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4008, 8), (const, 0x12, 8), (const, 0x60... | — | — |
| stmt_90 | StmtNode | assignment | 0x6c59ec | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b1, 8), (const, 0x48, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6c59ec | 46 |
| expr_93 | ExprNode | (unique, 0x10000169, 8) (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6c59f0 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x6c59f0 | 48 |
| expr_97 | ExprNode | None (ram, 0x6c5a28, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6c59f4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000171, 8) (register, 0x4040, 8), (const, 0x738, 8) | — | — |
| stmt_100 | StmtNode | load | 0x6c59f4 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6c59f4 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000171, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6c59f8 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x6c59fc | 53 |
| expr_107 | ExprNode | None (ram, 0x6c5a28, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6c5a04 | 54 |
| expr_109 | ExprNode | (register, 0x5100, 4) (const, 0x3c23d70a, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x6c5a08 | 55 |
| expr_111 | ExprNode | None (ram, 0x6c5a30, 1) | — | — |
| stmt_112 | StmtNode | load | 0x6c5a0c | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000149, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6c5a0c | 57 |
| expr_115 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6c5a0c | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c1, 8), (const, 0x20, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6c5a0c | 59 |
| expr_119 | ExprNode | (unique, 0x10000149, 8) (unique, 0xbc00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6c5a10 | 60 |
| expr_121 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6c5a14 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 1), (const, 0x6, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x6c5a18 | 62 |
| expr_125 | ExprNode | None (ram, 0x6c5a8c, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x6c5a2c | 63 |
| expr_127 | ExprNode | (register, 0x5100, 4) (const, 0x3cf5c28f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6c5a30 | 64 |
| expr_129 | ExprNode | (register, 0x5100, 4) (unique, 0x10000037, 4), (register, 0x5100, 4), (regist... | — | — |
| stmt_130 | StmtNode | call | 0x6c5a38 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (ram, 0x329000, 8), (unique, 0x10000179, 8), (unique, 0... | — | — |
| stmt_132 | StmtNode | assignment | 0x6c5a38 | 66 |
| expr_133 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6c5a38 | 67 |
| expr_135 | ExprNode | (unique, 0x10000181, 8) (register, 0x4008, 8) | — | — |
| stmt_136 | StmtNode | load | 0x6c5a3c | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000189, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6c5a3c | 69 |
| expr_139 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4008, 8), (const, 0xd, 8), (const, 0x60, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6c5a3c | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d1, 8), (const, 0x58, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6c5a3c | 71 |
| expr_143 | ExprNode | (unique, 0x10000189, 8) (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6c5a48 | 72 |
| expr_145 | ExprNode | (unique, 0x10000191, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6c5a48 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000191, 8) | — | — |
| stmt_148 | StmtNode | call | 0x6c5a4c | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x3e8... | — | — |
| stmt_150 | StmtNode | assignment | 0x6c5a50 | 75 |
| expr_151 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x6c5a50 | 76 |
| expr_153 | ExprNode | None (ram, 0x6c5a74, 1), (unique, 0x31400, 1) | — | — |
| stmt_154 | StmtNode | load | 0x6c5a54 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000199, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6c5a54 | 78 |
| expr_157 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4008, 8), (const, 0xd, 8), (const, 0x60, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6c5a54 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e1, 8), (const, 0x58, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6c5a54 | 80 |
| expr_161 | ExprNode | (unique, 0x10000199, 8) (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6c5a64 | 81 |
| expr_163 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6c5a64 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a1, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x6c5a68 | 83 |
| expr_167 | ExprNode | None (ram, 0x6c5a6c, 1), (unique, 0x1000005e, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x6c5a68 | 84 |
| expr_169 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6c5a68 | 85 |
| expr_171 | ExprNode | (unique, 0x1000005e, 1) (register, 0x4000, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x6c5a68 | 86 |
| expr_173 | ExprNode | (unique, 0x10000140, 4) (register, 0x5100, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6c5a68 | 87 |
| expr_175 | ExprNode | (unique, 0x10000144, 4) (register, 0x5100, 4) | — | — |
| stmt_176 | StmtNode | call | 0x6c5a6c | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x44d... | — | — |
| stmt_178 | StmtNode | assignment | 0x6c5a6c | 89 |
| expr_179 | ExprNode | (register, 0x5100, 4) (unique, 0x10000140, 4), (unique, 0x10000144, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6c5a70 | 90 |
| expr_181 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x6c5a70 | 91 |
| expr_183 | ExprNode | None (ram, 0x6c5a7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x6c5a78 | 92 |
| expr_185 | ExprNode | (register, 0x5100, 4) (const, 0x3f4ccccd, 4) | — | — |
| stmt_186 | StmtNode | load | 0x6c5a7c | 93 |
| expr_187 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6c5a7c | 94 |
| expr_189 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6c5a7c | 95 |
| expr_191 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6c5a7c | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f1, 8), (const, 0x4b, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6c5a84 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (unique, 0x10000058, 1), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x6c5a84 | 98 |
| expr_197 | ExprNode | (unique, 0x10000058, 1) (unique, 0x4a100, 1), (const, 0x20, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x6c5a88 | 99 |
| expr_199 | ExprNode | None (ram, 0x6c5a8c, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x6c5a8c | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (const, 0x3cf5c28f, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6c5a8c | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (const, 0x3dcccccd, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6c5a8c | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6c5a8c | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6c5a8c | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (const, 0x3dcccccd, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6c5a8c | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (const, 0x3cf5c28f, 4) | — | — |
| stmt_212 | StmtNode | return | 0x6c5a9c | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | return | 0x6c5a9c | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | return | 0x6c5a9c | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | return | 0x6c5a9c | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | return | 0x6c5a9c | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | return | 0x6c5a9c | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c5994 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6c5994 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 2 | 0x6c5998 | (unique, 0x24300, 1) = int_and((unique, 0x10000148, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000148, 1), (const, 0x7, 1) | inferred |
| 3 | 0x6c5998 | (unique, 0x10000148, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000148, 1) | (unique, 0x4a100, 1) | inferred |
| 4 | 0x6c599c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 5 | 0x6c59a0 | if ((register, 0x108, 1)) goto (ram, 0x6c5a1c, 1) |  | (ram, 0x6c5a1c, 1), (register, 0x108, 1) | inferred |
| 6 | 0x6c59ac | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 7 | 0x6c59b0 | if ((register, 0x108, 1)) goto (ram, 0x6c5a0c, 1) |  | (ram, 0x6c5a0c, 1), (register, 0x108, 1) | inferred |
| 8 | 0x6c59b4 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 9 | 0x6c59b8 | if ((register, 0x108, 1)) goto (ram, 0x6c5a8c, 1) |  | (ram, 0x6c5a8c, 1), (register, 0x108, 1) | inferred |
| 10 | 0x6c59bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000151, 8) | exact |
| 11 | 0x6c59bc | (unique, 0x10000069, 8) = ptradd((register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x10000069, 8) | (register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 12 | 0x6c59bc | (unique, 0x10000071, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6c59bc | (unique, 0x10000081, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6c59bc | (unique, 0x10000106, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6c59bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000071, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6c59bc | (unique, 0x1000011e, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6c59bc | (unique, 0x10000151, 8) = cast((unique, 0x1000011e, 8)) | (unique, 0x10000151, 8) | (unique, 0x1000011e, 8) | inferred |
| 18 | 0x6c59c0 | (register, 0x5000, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (const, 0x3dcccccd, 4) | inferred |
| 19 | 0x6c59c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000159, 8) | exact |
| 20 | 0x6c59c4 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 21 | 0x6c59c4 | (unique, 0x10000091, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6c59c4 | (unique, 0x10000116, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6c59c4 | (unique, 0x10000159, 8) = cast((unique, 0x10000116, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000116, 8) | inferred |
| 24 | 0x6c59cc | (register, 0x5040, 4) = copy((const, 0x3d75c28f, 4)) | (register, 0x5040, 4) | (const, 0x3d75c28f, 4) | inferred |
| 25 | 0x6c59d0 | (unique, 0x10000128, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000128, 8) | (const, 0x1b1, 4), (unique, 0x100000a1, 8) | exact |
| 26 | 0x6c59d0 | (unique, 0x10000099, 8) = ptradd((register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x10000099, 8) | (register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 27 | 0x6c59d0 | (unique, 0x100000a1, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x40, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000099, 8), (const, 0x40, 8) | inferred |
| 28 | 0x6c59d8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 29 | 0x6c59dc | (register, 0x5000, 4) = copy((const, 0x3e800000, 4)) | (register, 0x5000, 4) | (const, 0x3e800000, 4) | inferred |
| 30 | 0x6c59dc | if ((register, 0x108, 1)) goto (ram, 0x6c59e0, 1) |  | (ram, 0x6c59e0, 1), (register, 0x108, 1) | inferred |
| 31 | 0x6c59dc | (unique, 0x10000130, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000130, 4) | (register, 0x5000, 4) | inferred |
| 32 | 0x6c59dc | (unique, 0x10000134, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000134, 4) | (register, 0x5000, 4) | inferred |
| 33 | 0x6c59e0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 34 | 0x6c59e0 | (register, 0x5000, 4) = phi((unique, 0x10000130, 4), (unique, 0x10000134, 4)) | (register, 0x5000, 4) | (unique, 0x10000130, 4), (unique, 0x10000134, 4) | inferred |
| 35 | 0x6c59e4 | if ((register, 0x108, 1)) goto (ram, 0x6c59e8, 1) |  | (ram, 0x6c59e8, 1), (register, 0x108, 1) | inferred |
| 36 | 0x6c59e4 | (unique, 0x10000138, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000138, 4) | (register, 0x5040, 4) | inferred |
| 37 | 0x6c59e4 | (unique, 0x1000013c, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000013c, 4) | (register, 0x5000, 4) | inferred |
| 38 | 0x6c59e8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000057, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000057, 1), (const, 0x0, 8) | inferred |
| 39 | 0x6c59e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c5a30, 1) |  | (ram, 0x6c5a30, 1), (unique, 0x30c00, 1) | inferred |
| 40 | 0x6c59e8 | (unique, 0x10000037, 4) = phi((unique, 0x10000138, 4), (unique, 0x1000013c, 4)) | (unique, 0x10000037, 4) | (unique, 0x10000138, 4), (unique, 0x1000013c, 4) | inferred |
| 41 | 0x6c59e8 | (unique, 0x10000057, 1) = int_and((unique, 0x10000161, 8), (const, 0x10000000000, 8)) | (unique, 0x10000057, 1) | (unique, 0x10000161, 8), (const, 0x10000000000, 8) | inferred |
| 42 | 0x6c59e8 | (unique, 0x10000161, 8) = cast((unique, 0x10000128, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000128, 8) | inferred |
| 43 | 0x6c59ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000169, 8) | exact |
| 44 | 0x6c59ec | (unique, 0x100000b1, 8) = ptradd((register, 0x4008, 8), (const, 0x12, 8), (const, 0x60, 8)) | (unique, 0x100000b1, 8) | (register, 0x4008, 8), (const, 0x12, 8), (const, 0x60, 8) | inferred |
| 45 | 0x6c59ec | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b1, 8), (const, 0x48, 8) | inferred |
| 46 | 0x6c59ec | (unique, 0x10000169, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000169, 8) | (unique, 0xc200, 8) | inferred |
| 47 | 0x6c59f0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6c59f0 | if ((unique, 0x31600, 1)) goto (ram, 0x6c5a28, 1) |  | (ram, 0x6c5a28, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x6c59f4 | (unique, 0x10000171, 8) = (register, 0x4040, 8) + (const, 0x738, 8) | (unique, 0x10000171, 8) | (register, 0x4040, 8), (const, 0x738, 8) | exact |
| 50 | 0x6c59f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x6c59f4 | (unique, 0xc000, 8) = cast((unique, 0x10000171, 8)) | (unique, 0xc000, 8) | (unique, 0x10000171, 8) | inferred |
| 52 | 0x6c59f8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 53 | 0x6c59fc | if ((register, 0x108, 1)) goto (ram, 0x6c5a28, 1) |  | (ram, 0x6c5a28, 1), (register, 0x108, 1) | inferred |
| 54 | 0x6c5a04 | (register, 0x5100, 4) = copy((const, 0x3c23d70a, 4)) | (register, 0x5100, 4) | (const, 0x3c23d70a, 4) | inferred |
| 55 | 0x6c5a08 | branch((ram, 0x6c5a30, 1)) |  | (ram, 0x6c5a30, 1) | inferred |
| 56 | 0x6c5a0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000149, 8) | exact |
| 57 | 0x6c5a0c | (unique, 0x100000c1, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x100000c1, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 58 | 0x6c5a0c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c1, 8), (const, 0x20, 8) | inferred |
| 59 | 0x6c5a0c | (unique, 0x10000149, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000149, 8) | (unique, 0xbc00, 8) | inferred |
| 60 | 0x6c5a10 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 61 | 0x6c5a14 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x59b00, 1), (const, 0x6, 1) | inferred |
| 62 | 0x6c5a18 | if ((register, 0x108, 1)) goto (ram, 0x6c5a8c, 1) |  | (ram, 0x6c5a8c, 1), (register, 0x108, 1) | inferred |
| 63 | 0x6c5a2c | (register, 0x5100, 4) = copy((const, 0x3cf5c28f, 4)) | (register, 0x5100, 4) | (const, 0x3cf5c28f, 4) | inferred |
| 64 | 0x6c5a30 | (register, 0x5100, 4) = phi((unique, 0x10000037, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x10000037, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 65 | 0x6c5a38 | (register, 0x4000, 1) = (ram, 0x329000, 8)((unique, 0x10000179, 8), (unique, 0x10000181, 8)) | (register, 0x4000, 1) | (ram, 0x329000, 8), (unique, 0x10000179, 8), (unique, 0x10000181, 8) | inferred |
| 66 | 0x6c5a38 | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 67 | 0x6c5a38 | (unique, 0x10000181, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000181, 8) | (register, 0x4008, 8) | inferred |
| 68 | 0x6c5a3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000189, 8) | exact |
| 69 | 0x6c5a3c | (unique, 0x100000d1, 8) = ptradd((register, 0x4008, 8), (const, 0xd, 8), (const, 0x60, 8)) | (unique, 0x100000d1, 8) | (register, 0x4008, 8), (const, 0xd, 8), (const, 0x60, 8) | inferred |
| 70 | 0x6c5a3c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d1, 8), (const, 0x58, 8) | inferred |
| 71 | 0x6c5a3c | (unique, 0x10000189, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000189, 8) | (unique, 0xc200, 8) | inferred |
| 72 | 0x6c5a48 | (unique, 0x10000191, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000191, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 73 | 0x6c5a48 | (unique, 0x23700, 8) = cast((unique, 0x10000191, 8)) | (unique, 0x23700, 8) | (unique, 0x10000191, 8) | inferred |
| 74 | 0x6c5a4c | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x3e8, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x3e8, 4) | inferred |
| 75 | 0x6c5a50 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6c5a50 | if ((unique, 0x31400, 1)) goto (ram, 0x6c5a74, 1) |  | (ram, 0x6c5a74, 1), (unique, 0x31400, 1) | inferred |
| 77 | 0x6c5a54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000199, 8) | exact |
| 78 | 0x6c5a54 | (unique, 0x100000e1, 8) = ptradd((register, 0x4008, 8), (const, 0xd, 8), (const, 0x60, 8)) | (unique, 0x100000e1, 8) | (register, 0x4008, 8), (const, 0xd, 8), (const, 0x60, 8) | inferred |
| 79 | 0x6c5a54 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e1, 8), (const, 0x58, 8) | inferred |
| 80 | 0x6c5a54 | (unique, 0x10000199, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000199, 8) | (unique, 0xc200, 8) | inferred |
| 81 | 0x6c5a64 | (unique, 0x100001a1, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100001a1, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 82 | 0x6c5a64 | (unique, 0x23700, 8) = cast((unique, 0x100001a1, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a1, 8) | inferred |
| 83 | 0x6c5a68 | if ((unique, 0x1000005e, 1)) goto (ram, 0x6c5a6c, 1) |  | (ram, 0x6c5a6c, 1), (unique, 0x1000005e, 1) | inferred |
| 84 | 0x6c5a68 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 85 | 0x6c5a68 | (unique, 0x1000005e, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000005e, 1) | (register, 0x4000, 1) | inferred |
| 86 | 0x6c5a68 | (unique, 0x10000140, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000140, 4) | (register, 0x5100, 4) | inferred |
| 87 | 0x6c5a68 | (unique, 0x10000144, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000144, 4) | (register, 0x5100, 4) | inferred |
| 88 | 0x6c5a6c | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x44d, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x44d, 4) | inferred |
| 89 | 0x6c5a6c | (register, 0x5100, 4) = phi((unique, 0x10000140, 4), (unique, 0x10000144, 4)) | (register, 0x5100, 4) | (unique, 0x10000140, 4), (unique, 0x10000144, 4) | inferred |
| 90 | 0x6c5a70 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6c5a70 | if ((unique, 0x31600, 1)) goto (ram, 0x6c5a7c, 1) |  | (ram, 0x6c5a7c, 1), (unique, 0x31600, 1) | inferred |
| 92 | 0x6c5a78 | (register, 0x5100, 4) = copy((const, 0x3f4ccccd, 4)) | (register, 0x5100, 4) | (const, 0x3f4ccccd, 4) | inferred |
| 93 | 0x6c5a7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 94 | 0x6c5a7c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 95 | 0x6c5a7c | (unique, 0x100000f1, 8) = ptradd((register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x100000f1, 8) | (register, 0x4008, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 96 | 0x6c5a7c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f1, 8), (const, 0x4b, 8) | inferred |
| 97 | 0x6c5a84 | (register, 0x108, 1) = int_notequal((unique, 0x10000058, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x10000058, 1), (const, 0x0, 1) | inferred |
| 98 | 0x6c5a84 | (unique, 0x10000058, 1) = int_and((unique, 0x4a100, 1), (const, 0x20, 1)) | (unique, 0x10000058, 1) | (unique, 0x4a100, 1), (const, 0x20, 1) | inferred |
| 99 | 0x6c5a88 | if ((register, 0x108, 1)) goto (ram, 0x6c5a8c, 1) |  | (ram, 0x6c5a8c, 1), (register, 0x108, 1) | inferred |
| 100 | 0x6c5a8c | (register, 0x5000, 4) = copy((const, 0x3cf5c28f, 4)) | (register, 0x5000, 4) | (const, 0x3cf5c28f, 4) | inferred |
| 101 | 0x6c5a8c | (register, 0x5000, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (const, 0x3dcccccd, 4) | inferred |
| 102 | 0x6c5a8c | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 103 | 0x6c5a8c | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 104 | 0x6c5a8c | (register, 0x5000, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (const, 0x3dcccccd, 4) | inferred |
| 105 | 0x6c5a8c | (register, 0x5000, 4) = copy((const, 0x3cf5c28f, 4)) | (register, 0x5000, 4) | (const, 0x3cf5c28f, 4) | inferred |
| 106 | 0x6c5a9c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 107 | 0x6c5a9c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 108 | 0x6c5a9c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 109 | 0x6c5a9c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 110 | 0x6c5a9c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 111 | 0x6c5a9c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x6c597c\n0x6c59a0"]
    BB1["Block 1\n0x6c5a1c\n0x6c5a9c"]
    BB2["Block 2\n0x6c59a4\n0x6c59b0"]
    BB3["Block 3\n0x6c5a0c\n0x6c5a18"]
    BB4["Block 4\n0x6c5a8c\n0x6c5a9c"]
    BB5["Block 5\n0x6c5a1c\n0x6c5a9c"]
    BB6["Block 6\n0x6c59b4\n0x6c59b8"]
    BB7["Block 7\n0x6c5a8c\n0x6c5a9c"]
    BB8["Block 8\n0x6c59bc\n0x6c59dc"]
    BB9["Block 9\n0x6c59dc\n0x6c59dc"]
    BB10["Block 10\n0x6c59e0\n0x6c59e4"]
    BB11["Block 11\n0x6c59e4\n0x6c59e4"]
    BB12["Block 12\n0x6c59e8\n0x6c59e8"]
    BB13["Block 13\n0x6c59ec\n0x6c59f0"]
    BB14["Block 14\n0x6c59f4\n0x6c59fc"]
    BB15["Block 15\n0x6c5a28\n0x6c5a2c"]
    BB16["Block 16\n0x6c5a00\n0x6c5a08"]
    BB17["Block 17\n0x6c5a30\n0x6c5a50"]
    BB18["Block 18\n0x6c5a54\n0x6c5a68"]
    BB19["Block 19\n0x6c5a68\n0x6c5a68"]
    BB20["Block 20\n0x6c5a6c\n0x6c5a70"]
    BB21["Block 21\n0x6c5a74\n0x6c5a78"]
    BB22["Block 22\n0x6c5a7c\n0x6c5a88"]
    BB23["Block 23\n0x6c5a8c\n0x6c5a9c"]
    BB24["Block 24\n0x6c5a88\n0x6c5a9c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB23
    BB3 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB23
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c597c | 0x6c59a0 | 0 | 2 |
| 1 | 0x6c5a1c | 0x6c5a9c | 1 | 0 |
| 2 | 0x6c59a4 | 0x6c59b0 | 1 | 2 |
| 3 | 0x6c5a0c | 0x6c5a18 | 1 | 2 |
| 4 | 0x6c5a8c | 0x6c5a9c | 1 | 0 |
| 5 | 0x6c5a1c | 0x6c5a9c | 1 | 0 |
| 6 | 0x6c59b4 | 0x6c59b8 | 1 | 2 |
| 7 | 0x6c5a8c | 0x6c5a9c | 1 | 0 |
| 8 | 0x6c59bc | 0x6c59dc | 1 | 2 |
| 9 | 0x6c59dc | 0x6c59dc | 1 | 1 |
| 10 | 0x6c59e0 | 0x6c59e4 | 2 | 2 |
| 11 | 0x6c59e4 | 0x6c59e4 | 1 | 1 |
| 12 | 0x6c59e8 | 0x6c59e8 | 2 | 2 |
| 13 | 0x6c59ec | 0x6c59f0 | 1 | 2 |
| 14 | 0x6c59f4 | 0x6c59fc | 1 | 2 |
| 15 | 0x6c5a28 | 0x6c5a2c | 2 | 1 |
| 16 | 0x6c5a00 | 0x6c5a08 | 1 | 1 |
| 17 | 0x6c5a30 | 0x6c5a50 | 3 | 2 |
| 18 | 0x6c5a54 | 0x6c5a68 | 1 | 2 |
| 19 | 0x6c5a68 | 0x6c5a68 | 1 | 1 |
| 20 | 0x6c5a6c | 0x6c5a70 | 2 | 2 |
| 21 | 0x6c5a74 | 0x6c5a78 | 2 | 1 |
| 22 | 0x6c5a7c | 0x6c5a88 | 2 | 2 |
| 23 | 0x6c5a8c | 0x6c5a9c | 1 | 0 |
| 24 | 0x6c5a88 | 0x6c5a9c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x6c597c\n0x6c59a3"]
    BB1["Block 1\n0x6c59a4\n0x6c59b3"]
    BB2["Block 2\n0x6c59b4\n0x6c59bb"]
    BB3["Block 3\n0x6c59bc\n0x6c59eb"]
    BB4["Block 4\n0x6c59ec\n0x6c59f3"]
    BB5["Block 5\n0x6c59f4\n0x6c59ff"]
    BB6["Block 6\n0x6c5a00\n0x6c5a0b"]
    BB7["Block 7\n0x6c5a0c\n0x6c5a1b"]
    BB8["Block 8\n0x6c5a1c\n0x6c5a27"]
    BB9["Block 9\n0x6c5a28\n0x6c5a2f"]
    BB10["Block 10\n0x6c5a30\n0x6c5a53"]
    BB11["Block 11\n0x6c5a54\n0x6c5a73"]
    BB12["Block 12\n0x6c5a74\n0x6c5a7b"]
    BB13["Block 13\n0x6c5a7c\n0x6c5a8b"]
    BB14["Block 14\n0x6c5a8c\n0x6c5a9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c597c | 0x6c59a3 | 10 |
| 1 | 0x6c59a4 | 0x6c59b3 | 4 |
| 2 | 0x6c59b4 | 0x6c59bb | 2 |
| 3 | 0x6c59bc | 0x6c59eb | 12 |
| 4 | 0x6c59ec | 0x6c59f3 | 2 |
| 5 | 0x6c59f4 | 0x6c59ff | 3 |
| 6 | 0x6c5a00 | 0x6c5a0b | 3 |
| 7 | 0x6c5a0c | 0x6c5a1b | 4 |
| 8 | 0x6c5a1c | 0x6c5a27 | 3 |
| 9 | 0x6c5a28 | 0x6c5a2f | 2 |
| 10 | 0x6c5a30 | 0x6c5a53 | 9 |
| 11 | 0x6c5a54 | 0x6c5a73 | 8 |
| 12 | 0x6c5a74 | 0x6c5a7b | 2 |
| 13 | 0x6c5a7c | 0x6c5a8b | 4 |
| 14 | 0x6c5a8c | 0x6c5a9f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 0 | 5 |
| 2 | 6 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 14 | 16 |
| 12 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 17 | 21 |
| 17 | 22 |
| 2 | 23 |
| 22 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTarget | CEntity * |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329000, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    FindTargetPriority["FindTargetPriority"]
    EvaluateTarget_caller["EvaluateTarget"]
    EvaluateTarget_caller --> FindTargetPriority
    DisplayTargettingDebug_caller["DisplayTargettingDebug"]
    DisplayTargettingDebug_caller --> FindTargetPriority
    AreInSameGroup_callee["AreInSameGroup"]
    FindTargetPriority -->|"call"| AreInSameGroup_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    FindTargetPriority -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    FindTargetPriority -->|"call"| FindActiveTaskByType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `EvaluateTarget` | `CPlayerPed` | `0x6c5020` |
| `DisplayTargettingDebug` | `CPlayerPed` | `0x6c51b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AreInSameGroup` | `CPedGroups` | `0x329000` | `0x6c5a38` | No | Yes | AreInSameGroup |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x6c5a4c` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x6c5a6c` | No | Yes | FindActiveTaskByType |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e0f8` | — | — | INDIRECTION | No | Yes |
| `0x8e7b58` | — | — | DATA | No | Yes |
| `0x6c5168` | CPlayerPed::EvaluateTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c579c` | CPlayerPed::DisplayTargettingDebug | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c58d0` | CPlayerPed::DisplayTargettingDebug | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPlayerPed::FindTargetPriority | CPlayerPed | WRITE | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
