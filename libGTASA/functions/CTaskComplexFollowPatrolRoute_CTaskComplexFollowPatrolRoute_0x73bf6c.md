# Function: `CTaskComplexFollowPatrolRoute`

> **Qualified Name:** `CTaskComplexFollowPatrolRoute::CTaskComplexFollowPatrolRoute`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73bf6c` |
| **Signature** | `void CTaskComplexFollowPatrolRoute(CTaskComplexFollowPatrolRoute * this, int iMoveState, CPatrolRoute * route, int iMode, float fTargetRadius, float fSlowDownDistance)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFollowPatrolRoute` |
| **Class** | `CTaskComplexFollowPatrolRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 85 |
| **Body Range** | `0x73bf6c` .. `0x73c0bf` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:6182
DWARF DIE: fc9d3d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexFollowPatrolRoute(CTaskComplexFollowPatrolRoute * this, int iMoveState, CPatrolRoute * route, int iMode, float fTargetRadius, float fSlowDownDistance)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73bf6c
 * Qualified namespace: CTaskComplexFollowPatrolRoute
 * Class / struct (namespace): CTaskComplexFollowPatrolRoute
 * Signature: void CTaskComplexFollowPatrolRoute(CTaskComplexFollowPatrolRoute * this, int iMoveState, CPatrolRoute * route, int iMode, float fTargetRadius, float fSlowDownDistance)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: operator_new @ 0x326a80 | CPatrolRoute
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * TYPE: CTaskComplexFollowPatrolRoute * | CTaskComplexFollowPatrolRoute
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CPatrolRoute * | CPatrolRoute
 * TYPE: byte | byte
 * TYPE: float | float
 */

/* TaskGoTo.cpp:6182
   DWARF DIE: fc9d3d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexFollowPatrolRoute(CTaskComplexFollowPatrolRoute *
   this, int iMoveState, CPatrolRoute * route, int iMode, float fTargetRadius, float
   fSlowDownDistance) */

void __thiscall
CTaskComplexFollowPatrolRoute::CTaskComplexFollowPatrolRoute
          (CTaskComplexFollowPatrolRoute *this,int iMoveState,CPatrolRoute *route,int iMode,
          float fTargetRadius,float fSlowDownDistance)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  byte bVar4;
  CPatrolRoute *pCVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  bVar4 = this->field_0x30;
  this->m_iMode = (int16)iMode;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexFollowPatrolRoute_009396a8;
  this->m_iMoveState = (int16)iMoveState;
  this->field_0x30 = bVar4 & 0xfd;
  pCVar5 = CPatrolRoute::operator_new(0x1a4);
                    /* Begin: inline void CPatrolRoute(CPatrolRoute * this) */
  pCVar5->m_iRouteSize = 0;
                    /* Begin: inline void Clear(CAnimNameDescriptor * this) */
  pCVar5->m_anims[0].m_animName[0] = '\0';
  pCVar5->m_anims[0].m_animGroupName[0] = '\0';
  pCVar5->m_anims[1].m_animName[0] = '\0';
  pCVar5->m_anims[1].m_animGroupName[0] = '\0';
  pCVar5->m_anims[2].m_animName[0] = '\0';
  pCVar5->m_anims[2].m_animGroupName[0] = '\0';
  pCVar5->m_anims[3].m_animName[0] = '\0';
  pCVar5->m_anims[3].m_animGroupName[0] = '\0';
  pCVar5->m_anims[4].m_animName[0] = '\0';
  pCVar5->m_anims[4].m_animGroupName[0] = '\0';
  pCVar5->m_anims[5].m_animName[0] = '\0';
  pCVar5->m_anims[5].m_animGroupName[0] = '\0';
  pCVar5->m_anims[6].m_animName[0] = '\0';
  pCVar5->m_anims[6].m_animGroupName[0] = '\0';
  pCVar5->m_anims[7].m_animName[0] = '\0';
  pCVar5->m_anims[7].m_animGroupName[0] = '\0';
  this->m_pRoute = pCVar5;
  iVar3 = route->m_iRouteSize;
                    /* Begin: inline void SetRoute(CTaskComplexFollowPatrolRoute * this,
                       CPatrolRoute * route, float fTargetRadius, float fSlowDownDistance, bool
                       bForce)
                       Begin: inline CPatrolRoute * operator=(CPatrolRoute * this, CPatrolRoute *
                       src)
                       Begin: inline void From(CPatrolRoute * this, CPatrolRoute * src)
                       Unresolved local var: int i@[???] */
  pCVar5->m_iRouteSize = iVar3;
  if (0 < iVar3) {
    lVar6 = 0;
    lVar7 = 0;
    lVar8 = 0x144;
    do {
      pcVar1 = route->m_anims[0].m_animName + lVar8 + -4;
      pcVar2 = pCVar5->m_anims[0].m_animName + lVar8 + -4;
                    /* Begin: inline CAnimNameDescriptor * operator=(CAnimNameDescriptor * this,
                       CAnimNameDescriptor * src)
                       Begin: inline void From(CAnimNameDescriptor * this, CAnimNameDescriptor *
                       src) */
      *(undefined4 *)(pcVar2 + 8) = *(undefined4 *)(pcVar1 + 8);
      *(undefined8 *)pcVar2 = *(undefined8 *)pcVar1;
      strcpy(pCVar5->m_anims[0].m_animName + lVar6,route->m_anims[0].m_animName + lVar6);
      strcpy(pCVar5->m_anims[0].m_animGroupName + lVar6,route->m_anims[0].m_animGroupName + lVar6);
      lVar7 = lVar7 + 1;
      lVar6 = lVar6 + 0x28;
      lVar8 = lVar8 + 0xc;
    } while (lVar7 < pCVar5->m_iRouteSize);
  }
  this->m_fTargetRadius = fTargetRadius;
  this->m_fSlowDownDistance = fSlowDownDistance;
  this->m_iProgress = 0;
  this->m_iRouteTraversals = 0;
  this->field_0x30 = this->field_0x30 | 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73bfa0` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100003f1, 8)` | Direct function call |
| 1 | `0x73bfa0` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x73bfac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x73bfac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73bfb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 5 | `0x73bfb4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x73bfb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73bfbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e9, 8), (unique, 0x100003f9, 8)` | Store value to memory address |
| 8 | `0x73bfbc` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(const, 0x0, 8), (const, 0x9396a8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x73bfbc` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x73bfbc` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x73bfbc` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(unique, 0x100002c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x73bfbc` | **CAST** | `(unique, 0x100003f9, 8)` | `(unique, 0x10000041, 8)` | Type cast without changing bit representation |
| 13 | `0x73bfc4` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 14 | `0x73bfc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 15 | `0x73bfc8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x73bfc8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x73bfcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 18 | `0x73bfcc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x73bfd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326a80, 8), (const, 0x1a4, 8)` | Direct function call |
| 20 | `0x73bfd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x73bfd8` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x73bfdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x73bfdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x73bfdc` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x73bfe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x73bfe0` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x73bfe0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000089, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x73bfe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x73bfe4` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x73bfe4` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x73bfe4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000099, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x73bfe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x73bfe8` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x73bfe8` | **PTRADD** | `(unique, 0x100002d9, 8)` | `(unique, 0x100000b1, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x73bfe8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002d9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x73bfec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x73bfec` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x73bfec` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x73bfec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c1, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x73bff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 41 | `0x73bff0` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x73bff0` | **PTRADD** | `(unique, 0x100002f1, 8)` | `(unique, 0x100000d9, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x73bff0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002f1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x73bff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x0, 1)` | Store value to memory address |
| 45 | `0x73bff4` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x73bff4` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x73bff4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e9, 8), (const, 0x3, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x73bff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x73bff8` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x73bff8` | **PTRADD** | `(unique, 0x10000309, 8)` | `(unique, 0x10000101, 8), (const, 0x3, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x73bff8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000309, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x73bffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000121, 8), (const, 0x0, 1)` | Store value to memory address |
| 53 | `0x73bffc` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x73bffc` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x73bffc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000111, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x73c000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x73c000` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x73c000` | **PTRADD** | `(unique, 0x10000321, 8)` | `(unique, 0x10000129, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x73c000` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000321, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x73c004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000149, 8), (const, 0x0, 1)` | Store value to memory address |
| 61 | `0x73c004` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x73c004` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x73c004` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000139, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x73c008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 65 | `0x73c008` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x73c008` | **PTRADD** | `(unique, 0x10000339, 8)` | `(unique, 0x10000151, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x73c008` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000339, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x73c00c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000171, 8), (const, 0x0, 1)` | Store value to memory address |
| 69 | `0x73c00c` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x73c00c` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x73c00c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000161, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x73c010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 73 | `0x73c010` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x73c010` | **PTRADD** | `(unique, 0x10000351, 8)` | `(unique, 0x10000179, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x73c010` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000351, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x73c014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000199, 8), (const, 0x0, 1)` | Store value to memory address |
| 77 | `0x73c014` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x73c014` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x73c014` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000189, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x73c018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 81 | `0x73c018` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x73c018` | **PTRADD** | `(unique, 0x10000369, 8)` | `(unique, 0x100001a1, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x73c018` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000369, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x73c01c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 85 | `0x73c01c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x73c020` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b9, 8)` | Load value from memory address |
| 87 | `0x73c020` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x73c028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c1, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 89 | `0x73c028` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x73c02c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 91 | `0x73c02c` | **CBRANCH** | `` | `(ram, 0x73c08c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 92 | `0x73c030` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 93 | `0x73c034` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 94 | `0x73c038` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x144, 8)` | Direct copy/assignment of a value |
| 95 | `0x73c03c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x73c03c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x73c03c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x73c03c` | **INT_ADD** | `(unique, 0x100001c9, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 99 | `0x73c03c` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x73c03c` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(unique, 0x100001d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x73c03c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000379, 8), (unique, 0x100001c9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x73c040` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000401, 8)` | Load value from memory address |
| 103 | `0x73c040` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x73c040` | **CAST** | `(unique, 0x10000401, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 105 | `0x73c044` | **INT_ADD** | `(unique, 0x100001e9, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 106 | `0x73c044` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x73c044` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(unique, 0x100001f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x73c044` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000389, 8), (unique, 0x100001e9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x73c050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000409, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 110 | `0x73c050` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x73c050` | **CAST** | `(unique, 0x10000409, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 112 | `0x73c054` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000411, 8)` | Load value from memory address |
| 113 | `0x73c054` | **CAST** | `(unique, 0x10000411, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 114 | `0x73c058` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x73c058` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(unique, 0x10000231, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x73c058` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000399, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x73c05c` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x73c05c` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x73c05c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003a9, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x73c060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000419, 8), (register, 0x4040, 8)` | Store value to memory address |
| 121 | `0x73c060` | **CAST** | `(unique, 0x10000419, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 122 | `0x73c064` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 123 | `0x73c068` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x73c068` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0x10000261, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x73c068` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003c1, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x73c06c` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x73c06c` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(unique, 0x10000279, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x73c06c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003d9, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x73c070` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 130 | `0x73c074` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000289, 8)` | Load value from memory address |
| 131 | `0x73c074` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 132 | `0x73c074` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x73c078` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 134 | `0x73c07c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x28, 8)` | Integer addition |
| 135 | `0x73c080` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0xc, 8)` | Integer addition |
| 136 | `0x73c088` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 137 | `0x73c088` | **CBRANCH** | `` | `(ram, 0x73c03c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 138 | `0x73c08c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 139 | `0x73c08c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x73c090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 141 | `0x73c090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 142 | `0x73c090` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x73c090` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x73c094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 145 | `0x73c094` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x73c098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 147 | `0x73c098` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x73c09c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 149 | `0x73c0a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 150 | `0x73c0a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x73c0bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 691 | 808 | 117 |
| pcVar1 | (unique, 0x24100, 8) | ? | — | 742 | 812 | 70 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 154 | 168 | 14 |
| pcVar2 | (unique, 0x24100, 8) | ? | — | 750 | 813 | 63 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 262 | 512 | 250 |
| lVar8 | (register, 0x40c0, 8) | ? | — | 262 | 743 | 481 |
| lVar8 | (register, 0x40c0, 8) | ? | — | 172 | 512 | 340 |
| iMoveState | (register, 0x4008, 4) | ? | — | 395 | 395 | 0 |
| iMode | (register, 0x4018, 4) | ? | — | 394 | 394 | 0 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 82 | 763 | 681 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 57 | 599 | 542 |
| route | (register, 0x4010, 8) | ? | — | 737 | 761 | 24 |
| fSlowDownDistance | (register, 0x5020, 4) | ? | — | 283 | 283 | 0 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 248 | 510 | 262 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 248 | 510 | 262 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 171 | 510 | 339 |
| fTargetRadius | (register, 0x5000, 4) | ? | — | 281 | 281 | 0 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 255 | 508 | 253 |
| lVar6 | (register, 0x40b0, 8) | ? | — | 255 | 806 | 551 |
| lVar6 | (register, 0x40b0, 8) | ? | — | 170 | 508 | 338 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowPatrolRoute * | 1 |
| iMoveState | int | 1 |
| iMode | int | 1 |
| route | CPatrolRoute * | 1 |
| fSlowDownDistance | float | 1 |
| fTargetRadius | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar8 | (register, 0x40c0, 8) | 0x73c03c | INT_ADD@0x73c03c, INT_ADD@0x73c044, INT_ADD@0x73c080 |
| lVar7 | (register, 0x40b8, 8) | 0x73c03c | INT_ADD@0x73c078 |
| lVar6 | (register, 0x40b0, 8) | 0x73c03c | PTRADD@0x73c058, PTRADD@0x73c05c, PTRADD@0x73c068, PTRADD@0x73c06c, INT_ADD@0x73c07c |

### SSA Def-Use Graph

Nodes: 20 | Edges: 81

## Decompiler AST

Nodes: 309 | Edges: 308

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73bf6c | — |
| block_1 | BlockNode | B1 | 0x73c030 | — |
| block_2 | BlockNode | B2 | 0x73c03c | — |
| block_3 | BlockNode | B3 | 0x73c08c | — |
| stmt_0 | StmtNode | call | 0x73bfa0 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100003f1, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73bfa0 | 1 |
| expr_3 | ExprNode | (unique, 0x100003f1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x73bfac | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73bfac | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | store | 0x73bfb4 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x73bfb4 | 5 |
| expr_11 | ExprNode | (unique, 0x74a00, 2) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x73bfb4 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | store | 0x73bfbc | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e9, 8), (unique, 0x100003f9, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73bfbc | 8 |
| expr_17 | ExprNode | (unique, 0x10000041, 8) (const, 0x0, 8), (const, 0x9396a8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x73bfbc | 9 |
| expr_19 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73bfbc | 10 |
| expr_21 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73bfbc | 11 |
| expr_23 | ExprNode | (unique, 0x100003e9, 8) (unique, 0x100002c1, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73bfbc | 12 |
| expr_25 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x10000041, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73bfc4 | 13 |
| expr_27 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xfd, 1) | — | — |
| stmt_28 | StmtNode | store | 0x73bfc8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x73bfc8 | 15 |
| expr_31 | ExprNode | (unique, 0x74a00, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x73bfc8 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_34 | StmtNode | store | 0x73bfcc | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x73bfcc | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | call | 0x73bfd0 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x326a80, 8), (const, 0x1a4, 8) | — | — |
| stmt_40 | StmtNode | store | 0x73bfd8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x73bfd8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | store | 0x73bfdc | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x73bfdc | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73bfdc | 24 |
| expr_49 | ExprNode | (unique, 0x10000081, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | store | 0x73bfe0 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x73bfe0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73bfe0 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000089, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | store | 0x73bfe4 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x73bfe4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73bfe4 | 30 |
| expr_61 | ExprNode | (unique, 0x100000a9, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73bfe4 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000099, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | store | 0x73bfe8 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x73bfe8 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73bfe8 | 34 |
| expr_69 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x100000b1, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_70 | StmtNode | assignment | 0x73bfe8 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002d9, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | store | 0x73bfec | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x73bfec | 37 |
| expr_75 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x73bfec | 38 |
| expr_77 | ExprNode | (unique, 0x100000d1, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x73bfec | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c1, 8), (const, 0x2, 8), (const, 0x28, 8) | — | — |
| stmt_80 | StmtNode | store | 0x73bff0 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x73bff0 | 41 |
| expr_83 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73bff0 | 42 |
| expr_85 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x100000d9, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_86 | StmtNode | assignment | 0x73bff0 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002f1, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | store | 0x73bff4 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x73bff4 | 45 |
| expr_91 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73bff4 | 46 |
| expr_93 | ExprNode | (unique, 0x100000f9, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73bff4 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e9, 8), (const, 0x3, 8), (const, 0x28, 8) | — | — |
| stmt_96 | StmtNode | store | 0x73bff8 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x73bff8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x73bff8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000309, 8) (unique, 0x10000101, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_102 | StmtNode | assignment | 0x73bff8 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000309, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | store | 0x73bffc | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000121, 8), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x73bffc | 53 |
| expr_107 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73bffc | 54 |
| expr_109 | ExprNode | (unique, 0x10000121, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x73bffc | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000111, 8), (const, 0x4, 8), (const, 0x28, 8) | — | — |
| stmt_112 | StmtNode | store | 0x73c000 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x73c000 | 57 |
| expr_115 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x73c000 | 58 |
| expr_117 | ExprNode | (unique, 0x10000321, 8) (unique, 0x10000129, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_118 | StmtNode | assignment | 0x73c000 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000321, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | store | 0x73c004 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000149, 8), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x73c004 | 61 |
| expr_123 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x73c004 | 62 |
| expr_125 | ExprNode | (unique, 0x10000149, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x73c004 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000139, 8), (const, 0x5, 8), (const, 0x28, 8) | — | — |
| stmt_128 | StmtNode | store | 0x73c008 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x73c008 | 65 |
| expr_131 | ExprNode | (unique, 0x10000151, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x73c008 | 66 |
| expr_133 | ExprNode | (unique, 0x10000339, 8) (unique, 0x10000151, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_134 | StmtNode | assignment | 0x73c008 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000339, 8), (const, 0x18, 8) | — | — |
| stmt_136 | StmtNode | store | 0x73c00c | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000171, 8), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x73c00c | 69 |
| expr_139 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x73c00c | 70 |
| expr_141 | ExprNode | (unique, 0x10000171, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x73c00c | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000161, 8), (const, 0x6, 8), (const, 0x28, 8) | — | — |
| stmt_144 | StmtNode | store | 0x73c010 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x73c010 | 73 |
| expr_147 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x73c010 | 74 |
| expr_149 | ExprNode | (unique, 0x10000351, 8) (unique, 0x10000179, 8), (const, 0x6, 8), (const, 0x2... | — | — |
| stmt_150 | StmtNode | assignment | 0x73c010 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000351, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | store | 0x73c014 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000199, 8), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x73c014 | 77 |
| expr_155 | ExprNode | (unique, 0x10000189, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x73c014 | 78 |
| expr_157 | ExprNode | (unique, 0x10000199, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x73c014 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000189, 8), (const, 0x7, 8), (const, 0x28, 8) | — | — |
| stmt_160 | StmtNode | store | 0x73c018 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x73c018 | 81 |
| expr_163 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x73c018 | 82 |
| expr_165 | ExprNode | (unique, 0x10000369, 8) (unique, 0x100001a1, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_166 | StmtNode | assignment | 0x73c018 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000369, 8), (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | store | 0x73c01c | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x73c01c | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_172 | StmtNode | load | 0x73c020 | 86 |
| expr_173 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001b9, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x73c020 | 87 |
| expr_175 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | store | 0x73c028 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c1, 8), (unique, 0x48f00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x73c028 | 89 |
| expr_179 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x73c02c | 90 |
| expr_181 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x73c02c | 91 |
| expr_183 | ExprNode | None (ram, 0x73c08c, 1), (unique, 0x2400, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x73c030 | 92 |
| expr_185 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x73c034 | 93 |
| expr_187 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x73c038 | 94 |
| expr_189 | ExprNode | (register, 0x40c0, 8) (const, 0x144, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x73c03c | 95 |
| expr_191 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x73c03c | 96 |
| expr_193 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x73c03c | 97 |
| expr_195 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x73c03c | 98 |
| expr_197 | ExprNode | (unique, 0x100001c9, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x73c03c | 99 |
| expr_199 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x73c03c | 100 |
| expr_201 | ExprNode | (unique, 0x10000379, 8) (unique, 0x100001d1, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x73c03c | 101 |
| expr_203 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000379, 8), (unique, 0x100001c9, 8), (const... | — | — |
| stmt_204 | StmtNode | load | 0x73c040 | 102 |
| expr_205 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000401, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x73c040 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x73c040 | 104 |
| expr_209 | ExprNode | (unique, 0x10000401, 8) (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x73c044 | 105 |
| expr_211 | ExprNode | (unique, 0x100001e9, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x73c044 | 106 |
| expr_213 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x73c044 | 107 |
| expr_215 | ExprNode | (unique, 0x10000389, 8) (unique, 0x100001f1, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x73c044 | 108 |
| expr_217 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000389, 8), (unique, 0x100001e9, 8), (const... | — | — |
| stmt_218 | StmtNode | store | 0x73c050 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000409, 8), (unique, 0x48f00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x73c050 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x73c050 | 111 |
| expr_223 | ExprNode | (unique, 0x10000409, 8) (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | load | 0x73c054 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000411, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x73c054 | 113 |
| expr_227 | ExprNode | (unique, 0x10000411, 8) (unique, 0x24100, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x73c058 | 114 |
| expr_229 | ExprNode | (unique, 0x10000231, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x73c058 | 115 |
| expr_231 | ExprNode | (unique, 0x10000399, 8) (unique, 0x10000231, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x73c058 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000399, 8), (register, 0x40b0, 8), (const, ... | — | — |
| stmt_234 | StmtNode | assignment | 0x73c05c | 117 |
| expr_235 | ExprNode | (unique, 0x10000249, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x73c05c | 118 |
| expr_237 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x10000249, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x73c05c | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003a9, 8), (register, 0x40b0, 8), (const, ... | — | — |
| stmt_240 | StmtNode | store | 0x73c060 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000419, 8), (register, 0x4040, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x73c060 | 121 |
| expr_243 | ExprNode | (unique, 0x10000419, 8) (unique, 0x24100, 8) | — | — |
| stmt_244 | StmtNode | call | 0x73c064 | 122 |
| expr_245 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x73c068 | 123 |
| expr_247 | ExprNode | (unique, 0x10000261, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x73c068 | 124 |
| expr_249 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x10000261, 8), (const, 0x18, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x73c068 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003c1, 8), (register, 0x40b0, 8), (const, ... | — | — |
| stmt_252 | StmtNode | assignment | 0x73c06c | 126 |
| expr_253 | ExprNode | (unique, 0x10000279, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x73c06c | 127 |
| expr_255 | ExprNode | (unique, 0x100003d9, 8) (unique, 0x10000279, 8), (const, 0x18, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x73c06c | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003d9, 8), (register, 0x40b0, 8), (const, ... | — | — |
| stmt_258 | StmtNode | call | 0x73c070 | 129 |
| expr_259 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | load | 0x73c074 | 130 |
| expr_261 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x10000289, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x73c074 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x73c074 | 132 |
| expr_265 | ExprNode | (unique, 0x10000289, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x73c078 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x73c07c | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x28, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x73c080 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0xc, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x73c088 | 136 |
| expr_273 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x73c088 | 137 |
| expr_275 | ExprNode | None (ram, 0x73c03c, 1), (unique, 0x2400, 1) | — | — |
| stmt_276 | StmtNode | load | 0x73c08c | 138 |
| expr_277 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x73c08c | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_280 | StmtNode | store | 0x73c090 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | store | 0x73c090 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x73c090 | 142 |
| expr_285 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x73c090 | 143 |
| expr_287 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_288 | StmtNode | store | 0x73c094 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x73c094 | 145 |
| expr_291 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_292 | StmtNode | store | 0x73c098 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_294 | StmtNode | assignment | 0x73c098 | 147 |
| expr_295 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x73c09c | 148 |
| expr_297 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_298 | StmtNode | store | 0x73c0a0 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x73c0a0 | 150 |
| expr_301 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_302 | StmtNode | return | 0x73c0bc | 151 |
| expr_303 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73bfa0 | (ram, 0x329ba0, 8)((unique, 0x100003f1, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100003f1, 8) | inferred |
| 1 | 0x73bfa0 | (unique, 0x100003f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003f1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x73bfac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x73bfac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 4 | 0x73bfb4 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 5 | 0x73bfb4 | (unique, 0x74a00, 2) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 6 | 0x73bfb4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x73bfbc | *((unique, 0x100003e9, 8)) = (unique, 0x100003f9, 8) |  | (const, 0x1b1, 4), (unique, 0x100003e9, 8), (unique, 0x100003f9, 8) | exact |
| 8 | 0x73bfbc | (unique, 0x10000041, 8) = ptrsub((const, 0x0, 8), (const, 0x9396a8, 8)) | (unique, 0x10000041, 8) | (const, 0x0, 8), (const, 0x9396a8, 8) | inferred |
| 9 | 0x73bfbc | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x73bfbc | (unique, 0x100002c1, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 11 | 0x73bfbc | (unique, 0x100003e9, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x0, 8)) | (unique, 0x100003e9, 8) | (unique, 0x100002c1, 8), (const, 0x0, 8) | inferred |
| 12 | 0x73bfbc | (unique, 0x100003f9, 8) = cast((unique, 0x10000041, 8)) | (unique, 0x100003f9, 8) | (unique, 0x10000041, 8) | inferred |
| 13 | 0x73bfc4 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xfd, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xfd, 1) | inferred |
| 14 | 0x73bfc8 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 15 | 0x73bfc8 | (unique, 0x74a00, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 16 | 0x73bfc8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 17 | 0x73bfcc | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 18 | 0x73bfcc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 19 | 0x73bfd0 | (register, 0x4000, 8) = (ram, 0x326a80, 8)((const, 0x1a4, 8)) | (register, 0x4000, 8) | (ram, 0x326a80, 8), (const, 0x1a4, 8) | inferred |
| 20 | 0x73bfd8 | *((unique, 0x10000071, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x0, 4) | exact |
| 21 | 0x73bfd8 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x73bfdc | *((unique, 0x10000081, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 1) | exact |
| 23 | 0x73bfdc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 24 | 0x73bfdc | (unique, 0x10000081, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 25 | 0x73bfe0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 26 | 0x73bfe0 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 27 | 0x73bfe0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000089, 8), (const, 0x18, 8) | inferred |
| 28 | 0x73bfe4 | *((unique, 0x100000a9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 1) | exact |
| 29 | 0x73bfe4 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 30 | 0x73bfe4 | (unique, 0x100000a9, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 31 | 0x73bfe4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000099, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000099, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 32 | 0x73bfe8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 33 | 0x73bfe8 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 34 | 0x73bfe8 | (unique, 0x100002d9, 8) = ptradd((unique, 0x100000b1, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100002d9, 8) | (unique, 0x100000b1, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 35 | 0x73bfe8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002d9, 8), (const, 0x18, 8) | inferred |
| 36 | 0x73bfec | *((unique, 0x100000d1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0x0, 1) | exact |
| 37 | 0x73bfec | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 38 | 0x73bfec | (unique, 0x100000d1, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 39 | 0x73bfec | (unique, 0xbc00, 8) = ptradd((unique, 0x100000c1, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c1, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 40 | 0x73bff0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 41 | 0x73bff0 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 42 | 0x73bff0 | (unique, 0x100002f1, 8) = ptradd((unique, 0x100000d9, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x100002f1, 8) | (unique, 0x100000d9, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 43 | 0x73bff0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002f1, 8), (const, 0x18, 8) | inferred |
| 44 | 0x73bff4 | *((unique, 0x100000f9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x0, 1) | exact |
| 45 | 0x73bff4 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 46 | 0x73bff4 | (unique, 0x100000f9, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 47 | 0x73bff4 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000e9, 8), (const, 0x3, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e9, 8), (const, 0x3, 8), (const, 0x28, 8) | inferred |
| 48 | 0x73bff8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 49 | 0x73bff8 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 50 | 0x73bff8 | (unique, 0x10000309, 8) = ptradd((unique, 0x10000101, 8), (const, 0x3, 8), (const, 0x28, 8)) | (unique, 0x10000309, 8) | (unique, 0x10000101, 8), (const, 0x3, 8), (const, 0x28, 8) | inferred |
| 51 | 0x73bff8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000309, 8), (const, 0x18, 8) | inferred |
| 52 | 0x73bffc | *((unique, 0x10000121, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000121, 8), (const, 0x0, 1) | exact |
| 53 | 0x73bffc | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 54 | 0x73bffc | (unique, 0x10000121, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 55 | 0x73bffc | (unique, 0xbc00, 8) = ptradd((unique, 0x10000111, 8), (const, 0x4, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000111, 8), (const, 0x4, 8), (const, 0x28, 8) | inferred |
| 56 | 0x73c000 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 57 | 0x73c000 | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 58 | 0x73c000 | (unique, 0x10000321, 8) = ptradd((unique, 0x10000129, 8), (const, 0x4, 8), (const, 0x28, 8)) | (unique, 0x10000321, 8) | (unique, 0x10000129, 8), (const, 0x4, 8), (const, 0x28, 8) | inferred |
| 59 | 0x73c000 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000321, 8), (const, 0x18, 8) | inferred |
| 60 | 0x73c004 | *((unique, 0x10000149, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000149, 8), (const, 0x0, 1) | exact |
| 61 | 0x73c004 | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 62 | 0x73c004 | (unique, 0x10000149, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 63 | 0x73c004 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000139, 8), (const, 0x5, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000139, 8), (const, 0x5, 8), (const, 0x28, 8) | inferred |
| 64 | 0x73c008 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 65 | 0x73c008 | (unique, 0x10000151, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000151, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 66 | 0x73c008 | (unique, 0x10000339, 8) = ptradd((unique, 0x10000151, 8), (const, 0x5, 8), (const, 0x28, 8)) | (unique, 0x10000339, 8) | (unique, 0x10000151, 8), (const, 0x5, 8), (const, 0x28, 8) | inferred |
| 67 | 0x73c008 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000339, 8), (const, 0x18, 8) | inferred |
| 68 | 0x73c00c | *((unique, 0x10000171, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000171, 8), (const, 0x0, 1) | exact |
| 69 | 0x73c00c | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 70 | 0x73c00c | (unique, 0x10000171, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 71 | 0x73c00c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000161, 8), (const, 0x6, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000161, 8), (const, 0x6, 8), (const, 0x28, 8) | inferred |
| 72 | 0x73c010 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 73 | 0x73c010 | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 74 | 0x73c010 | (unique, 0x10000351, 8) = ptradd((unique, 0x10000179, 8), (const, 0x6, 8), (const, 0x28, 8)) | (unique, 0x10000351, 8) | (unique, 0x10000179, 8), (const, 0x6, 8), (const, 0x28, 8) | inferred |
| 75 | 0x73c010 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000351, 8), (const, 0x18, 8) | inferred |
| 76 | 0x73c014 | *((unique, 0x10000199, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000199, 8), (const, 0x0, 1) | exact |
| 77 | 0x73c014 | (unique, 0x10000189, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000189, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 78 | 0x73c014 | (unique, 0x10000199, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 79 | 0x73c014 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000189, 8), (const, 0x7, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000189, 8), (const, 0x7, 8), (const, 0x28, 8) | inferred |
| 80 | 0x73c018 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 81 | 0x73c018 | (unique, 0x100001a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 82 | 0x73c018 | (unique, 0x10000369, 8) = ptradd((unique, 0x100001a1, 8), (const, 0x7, 8), (const, 0x28, 8)) | (unique, 0x10000369, 8) | (unique, 0x100001a1, 8), (const, 0x7, 8), (const, 0x28, 8) | inferred |
| 83 | 0x73c018 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000369, 8), (const, 0x18, 8) | inferred |
| 84 | 0x73c01c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 85 | 0x73c01c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 86 | 0x73c020 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001b9, 8) | exact |
| 87 | 0x73c020 | (unique, 0x100001b9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 88 | 0x73c028 | *((unique, 0x100001c1, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c1, 8), (unique, 0x48f00, 4) | exact |
| 89 | 0x73c028 | (unique, 0x100001c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x73c02c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 91 | 0x73c02c | if ((unique, 0x2400, 1)) goto (ram, 0x73c08c, 1) |  | (ram, 0x73c08c, 1), (unique, 0x2400, 1) | inferred |
| 92 | 0x73c030 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 93 | 0x73c034 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 94 | 0x73c038 | (register, 0x40c0, 8) = copy((const, 0x144, 8)) | (register, 0x40c0, 8) | (const, 0x144, 8) | inferred |
| 95 | 0x73c03c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 96 | 0x73c03c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 97 | 0x73c03c | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 98 | 0x73c03c | (unique, 0x100001c9, 8) = (register, 0x40c0, 8) + (const, 0xfffffffffffffffc, 8) | (unique, 0x100001c9, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 99 | 0x73c03c | (unique, 0x100001d1, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x100001d1, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 100 | 0x73c03c | (unique, 0x10000379, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x0, 8)) | (unique, 0x10000379, 8) | (unique, 0x100001d1, 8), (const, 0x0, 8) | inferred |
| 101 | 0x73c03c | (unique, 0x24100, 8) = ptradd((unique, 0x10000379, 8), (unique, 0x100001c9, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000379, 8), (unique, 0x100001c9, 8), (const, 0x1, 8) | inferred |
| 102 | 0x73c040 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000401, 8) | exact |
| 103 | 0x73c040 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 104 | 0x73c040 | (unique, 0x10000401, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000401, 8) | (unique, 0xc000, 8) | inferred |
| 105 | 0x73c044 | (unique, 0x100001e9, 8) = (register, 0x40c0, 8) + (const, 0xfffffffffffffffc, 8) | (unique, 0x100001e9, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 106 | 0x73c044 | (unique, 0x100001f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100001f1, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 107 | 0x73c044 | (unique, 0x10000389, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (unique, 0x100001f1, 8), (const, 0x0, 8) | inferred |
| 108 | 0x73c044 | (unique, 0x24100, 8) = ptradd((unique, 0x10000389, 8), (unique, 0x100001e9, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000389, 8), (unique, 0x100001e9, 8), (const, 0x1, 8) | inferred |
| 109 | 0x73c050 | *((unique, 0x10000409, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000409, 8), (unique, 0x48f00, 4) | exact |
| 110 | 0x73c050 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 111 | 0x73c050 | (unique, 0x10000409, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000409, 8) | (unique, 0xc000, 8) | inferred |
| 112 | 0x73c054 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000411, 8) | exact |
| 113 | 0x73c054 | (unique, 0x10000411, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000411, 8) | (unique, 0x24100, 8) | inferred |
| 114 | 0x73c058 | (unique, 0x10000231, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000231, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 115 | 0x73c058 | (unique, 0x10000399, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x0, 8)) | (unique, 0x10000399, 8) | (unique, 0x10000231, 8), (const, 0x0, 8) | inferred |
| 116 | 0x73c058 | (unique, 0x23700, 8) = ptradd((unique, 0x10000399, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000399, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 117 | 0x73c05c | (unique, 0x10000249, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x10000249, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 118 | 0x73c05c | (unique, 0x100003a9, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (unique, 0x10000249, 8), (const, 0x0, 8) | inferred |
| 119 | 0x73c05c | (unique, 0x23700, 8) = ptradd((unique, 0x100003a9, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100003a9, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 120 | 0x73c060 | *((unique, 0x10000419, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000419, 8), (register, 0x4040, 8) | exact |
| 121 | 0x73c060 | (unique, 0x10000419, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000419, 8) | (unique, 0x24100, 8) | inferred |
| 122 | 0x73c064 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 123 | 0x73c068 | (unique, 0x10000261, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000261, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 124 | 0x73c068 | (unique, 0x100003c1, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x18, 8)) | (unique, 0x100003c1, 8) | (unique, 0x10000261, 8), (const, 0x18, 8) | inferred |
| 125 | 0x73c068 | (unique, 0x23700, 8) = ptradd((unique, 0x100003c1, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100003c1, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 126 | 0x73c06c | (unique, 0x10000279, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x10000279, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 127 | 0x73c06c | (unique, 0x100003d9, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x18, 8)) | (unique, 0x100003d9, 8) | (unique, 0x10000279, 8), (const, 0x18, 8) | inferred |
| 128 | 0x73c06c | (unique, 0x23700, 8) = ptradd((unique, 0x100003d9, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100003d9, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 129 | 0x73c070 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 130 | 0x73c074 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x10000289, 8) | exact |
| 131 | 0x73c074 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 132 | 0x73c074 | (unique, 0x10000289, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x73c078 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 134 | 0x73c07c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x28, 8) | exact |
| 135 | 0x73c080 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0xc, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0xc, 8) | exact |
| 136 | 0x73c088 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 137 | 0x73c088 | if ((unique, 0x2400, 1)) goto (ram, 0x73c03c, 1) |  | (ram, 0x73c03c, 1), (unique, 0x2400, 1) | inferred |
| 138 | 0x73c08c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 139 | 0x73c08c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 140 | 0x73c090 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 141 | 0x73c090 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 142 | 0x73c090 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 143 | 0x73c090 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 144 | 0x73c094 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 145 | 0x73c094 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 146 | 0x73c098 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 147 | 0x73c098 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 148 | 0x73c09c | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 149 | 0x73c0a0 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 150 | 0x73c0a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 151 | 0x73c0bc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x73bf6c\n0x73c02c"]
    BB1["Block 1\n0x73c030\n0x73c038"]
    BB2["Block 2\n0x73c03c\n0x73c088"]
    BB3["Block 3\n0x73c08c\n0x73c0bc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73bf6c | 0x73c02c | 0 | 2 |
| 1 | 0x73c030 | 0x73c038 | 1 | 1 |
| 2 | 0x73c03c | 0x73c088 | 2 | 2 |
| 3 | 0x73c08c | 0x73c0bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x73bf6c\n0x73c02f"]
    BB1["Block 1\n0x73c030\n0x73c03b"]
    BB2["Block 2\n0x73c03c\n0x73c08b"]
    BB3["Block 3\n0x73c08c\n0x73c0bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73bf6c | 0x73c02f | 49 |
| 1 | 0x73c030 | 0x73c03b | 3 |
| 2 | 0x73c03c | 0x73c08b | 20 |
| 3 | 0x73c08c | 0x73c0bf | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowPatrolRoute * |
| parameter | iMoveState | int |
| parameter | iMode | int |
| parameter | route | CPatrolRoute * |
| parameter | fSlowDownDistance | float |
| parameter | fTargetRadius | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100003e9, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x326a80, 8) |
| global_write | addr: (unique, 0x10000071, 8) |
| global_write | addr: (unique, 0x10000081, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000a9, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000d1, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000f9, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000121, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000149, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000171, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000199, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001c1, 8) |
| global_write | addr: (unique, 0x10000409, 8) |
| global_write | addr: (unique, 0x10000419, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0xef00, 8) |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexFollowPatrolRoute["CTaskComplexFollowPatrolRoute"]
    CTaskComplexFollowPatrolRoute_caller["CTaskComplexFollowPatrolRoute"]
    CTaskComplexFollowPatrolRoute_caller --> CTaskComplexFollowPatrolRoute
    CTaskComplexFollowPatrolRoute_caller["CTaskComplexFollowPatrolRoute"]
    CTaskComplexFollowPatrolRoute_caller --> CTaskComplexFollowPatrolRoute
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexFollowPatrolRoute -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    CTaskComplexFollowPatrolRoute -->|"call"| operator_new_callee
    strcpy_callee["strcpy"]
    CTaskComplexFollowPatrolRoute -->|"call"| strcpy_callee
    strcpy_callee["strcpy"]
    CTaskComplexFollowPatrolRoute -->|"call"| strcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexFollowPatrolRoute` | `CTaskComplexFollowPatrolRoute` | `0x331420` |
| `CTaskComplexFollowPatrolRoute` | `CTaskComplexFollowPatrolRoute` | `0x328e40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73bfa0` | No | Yes | CTaskComplex |
| `operator_new` | `CPatrolRoute` | `0x326a80` | `0x73bfd0` | No | Yes | operator_new |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x73c064` | No | Yes | strcpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x73c070` | No | Yes | strcpy |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9457d0` | — | — | DATA | No | Yes |
| `0x949ac0` | — | — | DATA | No | Yes |
| `0x328e4c` | CTaskComplexFollowPatrolRoute::CTaskComplexFollowPatrolRoute | CTaskComplexFollowPatrolRoute | COMPUTED_CALL | Yes | Yes |
| `0x33142c` | CTaskComplexFollowPatrolRoute::CTaskComplexFollowPatrolRoute | CTaskComplexFollowPatrolRoute | COMPUTED_CALL | Yes | Yes |
| `0x882d50` | — | — | INDIRECTION | No | Yes |
| `0x8fb350` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskComplexFollowPatrolRoute::CTaskComplexFollowPatrolRoute | CTaskComplexFollowPatrolRoute | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFollowPatrolRoute`

```mermaid
classDiagram
    class CTaskComplexFollowPatrolRoute {
        CTaskComplex super_CTaskComplex
        int16 m_iMode
        int16 m_iRouteTraversals
        int16 m_iMoveState
        int16 m_iProgress
        CreateTask()
        CTaskComplexFollowPatrolRoute()
        CTaskComplexFollowPatrolRoute()
        CreateTask()
        CTaskComplexFollowPatrolRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939698`
