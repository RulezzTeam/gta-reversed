# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexFollowPedFootsteps::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7641ec` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexFollowPedFootsteps * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFollowPedFootsteps` |
| **Class** | `CTaskComplexFollowPedFootsteps` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x7641ec` .. `0x76430b` |

## Function Metadata

**Comment:**

TaskSeekEntity.cpp:973
DWARF DIE: 107d02d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexFollowPedFootsteps * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7641ec
 * Qualified namespace: CTaskComplexFollowPedFootsteps
 * Class / struct (namespace): CTaskComplexFollowPedFootsteps
 * Signature: CTask * CreateNextSubTask(CTaskComplexFollowPedFootsteps * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4018, 8) | (global)
 * TYPE: CTaskComplexFollowPedFootsteps * | CTaskComplexFollowPedFootsteps
 * TYPE: undefined8 | undefined8
 * TYPE: _func_int * | _func_int
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.cpp:973
   DWARF DIE: 107d02d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexFollowPedFootsteps * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexFollowPedFootsteps::CreateNextSubTask(CTaskComplexFollowPedFootsteps *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  int iVar3;
  uint uVar4;
  _func_int *UNRECOVERED_JUMPTABLE;
  CMatrix *pCVar5;
  CMatrix *pCVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  if (this->m_pTargetPed == (CPed *)0x0) {
LAB_007642dc:
    uVar10 = 0x516;
    UNRECOVERED_JUMPTABLE = (this->super_CTaskComplex).super_CTask._vptr_CTask[0xd];
  }
  else {
    iVar3 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    if (iVar3 < 500) {
      if ((iVar3 == 200) || (iVar3 != 0xcb)) goto LAB_007642dc;
LAB_007642bc:
                    /* Begin: inline int GetSize(CPointRoute * this) */
      if ((this->m_PointRoute != (CPointRoute *)0x0) && (this->m_PointRoute->m_iRouteSize != 0)) {
        uVar10 = 900;
        UNRECOVERED_JUMPTABLE = (this->super_CTaskComplex).super_CTask._vptr_CTask[0xd];
        goto LAB_007642f8;
      }
LAB_007642ec:
      UNRECOVERED_JUMPTABLE = (this->super_CTaskComplex).super_CTask._vptr_CTask[0xd];
    }
    else {
      if (iVar3 == 500) goto LAB_007642ec;
      if (iVar3 == 900) goto LAB_007642bc;
      if (iVar3 != 0x38b) goto LAB_007642dc;
                    /* Begin: lexical_block_0
                       Unresolved local var: float d2@[???]
                       Unresolved local var: CVector vDiff@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar5->tx;
      }
      pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar6 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar6->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar10 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
      uVar11 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
      fVar7 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
      fVar8 = (float)uVar10 - (float)uVar11;
      fVar9 = (float)((ulong)uVar10 >> 0x20) - (float)((ulong)uVar11 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      UNRECOVERED_JUMPTABLE = (this->super_CTaskComplex).super_CTask._vptr_CTask[0xd];
      if (1.4 < fVar8 * fVar8 + fVar7 * fVar7 + fVar9 * fVar9) {
        uVar10 = 0x38b;
        goto LAB_007642f8;
      }
    }
    uVar10 = 0xcb;
  }
LAB_007642f8:
                    /* WARNING: Could not recover jumptable at 0x00764308. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*UNRECOVERED_JUMPTABLE)(this,uVar10,pPed);
  return (CTask *)(ulong)uVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7641fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7641fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x764204` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x764204` | **CBRANCH** | `` | `(ram, 0x7642dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x764208` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x764208` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x764208` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000054, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x76420c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000064, 8)` | Load value from memory address |
| 8 | `0x76420c` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x764210` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x764210` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x764214` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x76421c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4000, 4), (const, 0x1f4, 4)` | Signed integer less-than (<) |
| 13 | `0x76421c` | **CBRANCH** | `` | `(ram, 0x7642ac, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x764220` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1f4, 4)` | Integer equality comparison (==) |
| 15 | `0x764224` | **CBRANCH** | `` | `(ram, 0x7642ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x764228` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| 17 | `0x76422c` | **CBRANCH** | `` | `(ram, 0x7642bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x764230` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38b, 4)` | Integer inequality comparison (!=) |
| 19 | `0x764234` | **CBRANCH** | `` | `(ram, 0x7642dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x764238` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x764238` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x76423c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x76423c` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x76423c` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x76423c` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x76423c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x764240` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x764240` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x764240` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x764240` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x764244` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x764244` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x764244` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x764244` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x764244` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x764248` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x764248` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x764248` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x764248` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x76424c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x764250` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x764254` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x764254` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002a6, 8), (unique, 0x100002ae, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x764254` | **COPY** | `(unique, 0x100002a6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 45 | `0x764254` | **COPY** | `(unique, 0x100002ae, 8)` | `(unique, 0x100002b6, 8)` | Direct copy/assignment of a value |
| 46 | `0x764254` | **CAST** | `(unique, 0x100002b6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 47 | `0x764258` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x76425c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x764260` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x764260` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000296, 8), (unique, 0x1000029e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x764260` | **COPY** | `(unique, 0x10000296, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 52 | `0x764260` | **COPY** | `(unique, 0x1000029e, 8)` | `(unique, 0x100002be, 8)` | Direct copy/assignment of a value |
| 53 | `0x764260` | **CAST** | `(unique, 0x100002be, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 54 | `0x764264` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000206, 8)` | Load value from memory address |
| 55 | `0x764264` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x764264` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x764264` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x764268` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000020e, 8)` | Load value from memory address |
| 59 | `0x764268` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x764268` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x764268` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x76426c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c6, 8)` | Load value from memory address |
| 63 | `0x76426c` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x76426c` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x76426c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000186, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x76426c` | **CAST** | `(unique, 0x100002c6, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 67 | `0x764270` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ce, 8)` | Load value from memory address |
| 68 | `0x764270` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x764270` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x764270` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000196, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x764270` | **CAST** | `(unique, 0x100002ce, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 72 | `0x764274` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000226, 8)` | Load value from memory address |
| 73 | `0x764274` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x764274` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x764274` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x76427c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 77 | `0x764280` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 78 | `0x764280` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 79 | `0x764280` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x764280` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000286, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x764280` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x764280` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x1000028e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x764280` | **INT_RIGHT** | `(unique, 0x10000286, 8)` | `(unique, 0x100002d6, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 84 | `0x764280` | **INT_RIGHT** | `(unique, 0x1000028e, 8)` | `(unique, 0x100002de, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x764280` | **CAST** | `(unique, 0x100002d6, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 86 | `0x764280` | **CAST** | `(unique, 0x100002de, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 87 | `0x764288` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 88 | `0x764288` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 89 | `0x76428c` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x76428c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x764290` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 92 | `0x764290` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 93 | `0x764298` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 94 | `0x7642a0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3fb33333, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 95 | `0x7642a0` | **CBRANCH** | `` | `(ram, 0x7642f4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x7642a4` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x38b, 8)` | Direct copy/assignment of a value |
| 97 | `0x7642a8` | **BRANCH** | `` | `(ram, 0x7642f8, 1)` | Unconditional jump to target address |
| 98 | `0x7642ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xc8, 4)` | Integer equality comparison (==) |
| 99 | `0x7642b0` | **CBRANCH** | `` | `(ram, 0x7642dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x7642b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| 101 | `0x7642b8` | **CBRANCH** | `` | `(ram, 0x7642dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x7642bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x7642bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7642c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 105 | `0x7642c0` | **CBRANCH** | `` | `(ram, 0x7642ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 106 | `0x7642c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000104, 8)` | Load value from memory address |
| 107 | `0x7642c4` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7642c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 109 | `0x7642c8` | **CBRANCH** | `` | `(ram, 0x7642ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 110 | `0x7642cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000022e, 8)` | Load value from memory address |
| 111 | `0x7642cc` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7642cc` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7642cc` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7642d0` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x384, 8)` | Direct copy/assignment of a value |
| 115 | `0x7642d4` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x7642d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x7642d8` | **BRANCH** | `` | `(ram, 0x7642f8, 1)` | Unconditional jump to target address |
| 118 | `0x7642dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000236, 8)` | Load value from memory address |
| 119 | `0x7642dc` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7642dc` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7642dc` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7642e0` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x516, 8)` | Direct copy/assignment of a value |
| 123 | `0x7642e4` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x7642e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x7642e8` | **BRANCH** | `` | `(ram, 0x7642f8, 1)` | Unconditional jump to target address |
| 126 | `0x7642ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023e, 8)` | Load value from memory address |
| 127 | `0x7642ec` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7642ec` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7642ec` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x100001be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7642f0` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x7642f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x7642f4` | **COPY** | `(register, 0x4008, 8)` | `(const, 0xcb, 8)` | Direct copy/assignment of a value |
| 133 | `0x7642f4` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x7642f8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x7642f8` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x764308` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 137 | `0x764308` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 138 | `0x764308` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 139 | `0x764308` | **INT_ZEXT** | `(unique, 0x100002e6, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 140 | `0x764308` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002e6, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 236 | 663 | 427 |
| uVar11 | (register, 0x5060, 8) | ? | — | 161 | 721 | 560 |
| UNRECOVERED_JUMPTABLE | (register, 0x4018, 8) | ? | — | 236 | 459 | 223 |
| UNRECOVERED_JUMPTABLE | (register, 0x4018, 8) | ? | — | 190 | 460 | 270 |
| UNRECOVERED_JUMPTABLE | (register, 0x4018, 8) | ? | — | 459 | 460 | 1 |
| UNRECOVERED_JUMPTABLE | (register, 0x4018, 8) | ? | — | 242 | 459 | 217 |
| UNRECOVERED_JUMPTABLE | (register, 0x4018, 8) | ? | — | 257 | 459 | 202 |
| UNRECOVERED_JUMPTABLE | (register, 0x4018, 8) | ? | — | 262 | 460 | 198 |
| pPed | (register, 0x4008, 8) | ? | — | 236 | 644 | 408 |
| uVar4 | (register, 0x4000, 4) | ? | — | 236 | 444 | 208 |
| pCVar6 | (register, 0x4050, 8) | ? | — | 84 | 651 | 567 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 93 | 650 | 557 |
| fVar8 | (register, 0x5020, 4) | ? | — | 173 | 184 | 11 |
| fVar7 | (register, 0x5000, 4) | ? | — | 168 | 191 | 23 |
| uVar10 | (register, 0x4008, 8) | ? | — | 236 | 451 | 215 |
| uVar10 | (register, 0x4008, 8) | ? | — | 218 | 451 | 233 |
| uVar10 | (register, 0x4008, 8) | ? | — | 237 | 451 | 214 |
| uVar10 | (register, 0x4008, 8) | ? | — | 240 | 451 | 211 |
| uVar10 | (register, 0x4008, 8) | ? | — | 255 | 451 | 196 |
| uVar10 | (register, 0x5040, 8) | ? | — | 156 | 720 | 564 |
| fVar9 | (register, 0x5024, 4) | ? | — | 174 | 185 | 11 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 351 | 654 | 303 |
| pCVar1 | (unique, 0x100002a6, 8) | ? | — | 351 | 714 | 363 |
| pCVar1 | (unique, 0x100002ae, 8) | ? | — | 351 | 715 | 364 |
| iVar3 | (register, 0x4000, 4) | ? | — | 33 | 279 | 246 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 348 | 656 | 308 |
| pCVar2 | (unique, 0x10000296, 8) | ? | — | 348 | 712 | 364 |
| pCVar2 | (unique, 0x1000029e, 8) | ? | — | 348 | 713 | 365 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowPedFootsteps * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexFollowPedFootsteps * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UNRECOVERED_JUMPTABLE | (register, 0x4018, 8) | 0x7642f8 | CALLIND@0x764308 |
| UNRECOVERED_JUMPTABLE | (register, 0x4018, 8) | 0x7642f4 | MULTIEQUAL@0x7642f8 |
| uVar10 | (register, 0x4008, 8) | 0x7642f8 | CALLIND@0x764308 |
| pCVar1 | (unique, 0x3b500, 8) | 0x764254 | PTRSUB@0x764264, PTRSUB@0x76426c |
| pCVar2 | (unique, 0x3b500, 8) | 0x764260 | PTRSUB@0x764268, PTRSUB@0x764270 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 79

## Decompiler AST

Nodes: 303 | Edges: 302

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7641ec | — |
| block_1 | BlockNode | B1 | 0x764208 | — |
| block_2 | BlockNode | B2 | 0x764220 | — |
| block_3 | BlockNode | B3 | 0x764228 | — |
| block_4 | BlockNode | B4 | 0x764230 | — |
| block_5 | BlockNode | B5 | 0x764238 | — |
| block_6 | BlockNode | B6 | 0x764254 | — |
| block_7 | BlockNode | B7 | 0x764254 | — |
| block_8 | BlockNode | B8 | 0x764260 | — |
| block_9 | BlockNode | B9 | 0x764260 | — |
| block_10 | BlockNode | B10 | 0x7642a4 | — |
| block_11 | BlockNode | B11 | 0x7642ac | — |
| block_12 | BlockNode | B12 | 0x7642b4 | — |
| block_13 | BlockNode | B13 | 0x7642bc | — |
| block_14 | BlockNode | B14 | 0x7642c4 | — |
| block_15 | BlockNode | B15 | 0x7642cc | — |
| block_16 | BlockNode | B16 | 0x7642ec | — |
| block_17 | BlockNode | B17 | 0x7642f4 | — |
| block_18 | BlockNode | B18 | 0x7642dc | — |
| block_19 | BlockNode | B19 | 0x7642f8 | — |
| stmt_0 | StmtNode | load | 0x7641fc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7641fc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x764204 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x764204 | 3 |
| expr_7 | ExprNode | None (ram, 0x7642dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x764208 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x764208 | 5 |
| expr_11 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x764208 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000054, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | load | 0x76420c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000064, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x76420c | 8 |
| expr_17 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x764210 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x764210 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x764214 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x76421c | 12 |
| expr_25 | ExprNode | (unique, 0x2b00, 1) (register, 0x4000, 4), (const, 0x1f4, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x76421c | 13 |
| expr_27 | ExprNode | None (ram, 0x7642ac, 1), (unique, 0x2b00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x764220 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1f4, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x764224 | 15 |
| expr_31 | ExprNode | None (ram, 0x7642ec, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x764228 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x384, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x76422c | 17 |
| expr_35 | ExprNode | None (ram, 0x7642bc, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x764230 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38b, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x764234 | 19 |
| expr_39 | ExprNode | None (ram, 0x7642dc, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x764238 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x764238 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | load | 0x76423c | 22 |
| expr_45 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x76423c | 23 |
| expr_47 | ExprNode | (unique, 0x10000074, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x76423c | 24 |
| expr_49 | ExprNode | (unique, 0x10000136, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x76423c | 25 |
| expr_51 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x76423c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c6, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x764240 | 27 |
| expr_55 | ExprNode | (unique, 0x10000084, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x764240 | 28 |
| expr_57 | ExprNode | (unique, 0x10000146, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x764240 | 29 |
| expr_59 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x764240 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d6, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | load | 0x764244 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x764244 | 32 |
| expr_65 | ExprNode | (unique, 0x10000094, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x764244 | 33 |
| expr_67 | ExprNode | (unique, 0x10000156, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x764244 | 34 |
| expr_69 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x10000156, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x764244 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e6, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x764248 | 36 |
| expr_73 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x764248 | 37 |
| expr_75 | ExprNode | (unique, 0x10000166, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x764248 | 38 |
| expr_77 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x764248 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001f6, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x76424c | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x764250 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x764254 | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x764254 | 43 |
| expr_87 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002a6, 8), (unique, 0x100002ae, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x764254 | 44 |
| expr_89 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x764254 | 45 |
| expr_91 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x100002b6, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x764254 | 46 |
| expr_93 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x764258 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x76425c | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x764260 | 49 |
| expr_99 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x764260 | 50 |
| expr_101 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000296, 8), (unique, 0x1000029e, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x764260 | 51 |
| expr_103 | ExprNode | (unique, 0x10000296, 8) (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x764260 | 52 |
| expr_105 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x100002be, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x764260 | 53 |
| expr_107 | ExprNode | (unique, 0x100002be, 8) (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | load | 0x764264 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000206, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x764264 | 55 |
| expr_111 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x764264 | 56 |
| expr_113 | ExprNode | (unique, 0x10000176, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x764264 | 57 |
| expr_115 | ExprNode | (unique, 0x10000206, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | load | 0x764268 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000020e, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x764268 | 59 |
| expr_119 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x764268 | 60 |
| expr_121 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x764268 | 61 |
| expr_123 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | load | 0x76426c | 62 |
| expr_125 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x100002c6, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x76426c | 63 |
| expr_127 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x76426c | 64 |
| expr_129 | ExprNode | (unique, 0x10000186, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x76426c | 65 |
| expr_131 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000186, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x76426c | 66 |
| expr_133 | ExprNode | (unique, 0x100002c6, 8) (unique, 0xcb00, 8) | — | — |
| stmt_134 | StmtNode | load | 0x764270 | 67 |
| expr_135 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x100002ce, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x764270 | 68 |
| expr_137 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x764270 | 69 |
| expr_139 | ExprNode | (unique, 0x10000196, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x764270 | 70 |
| expr_141 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000196, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x764270 | 71 |
| expr_143 | ExprNode | (unique, 0x100002ce, 8) (unique, 0xcb00, 8) | — | — |
| stmt_144 | StmtNode | load | 0x764274 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000226, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x764274 | 73 |
| expr_147 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x764274 | 74 |
| expr_149 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x764274 | 75 |
| expr_151 | ExprNode | (unique, 0x10000226, 8) (unique, 0x100001a6, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x76427c | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x764280 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x764280 | 78 |
| expr_157 | ExprNode | (register, 0x5024, 4) (register, 0x5044, 4), (register, 0x5064, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x764280 | 79 |
| expr_159 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x764280 | 80 |
| expr_161 | ExprNode | (register, 0x5044, 4) (unique, 0x10000286, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x764280 | 81 |
| expr_163 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x764280 | 82 |
| expr_165 | ExprNode | (register, 0x5064, 4) (unique, 0x1000028e, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x764280 | 83 |
| expr_167 | ExprNode | (unique, 0x10000286, 8) (unique, 0x100002d6, 8), (const, 0x20, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x764280 | 84 |
| expr_169 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x100002de, 8), (const, 0x20, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x764280 | 85 |
| expr_171 | ExprNode | (unique, 0x100002d6, 8) (register, 0x5040, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x764280 | 86 |
| expr_173 | ExprNode | (unique, 0x100002de, 8) (register, 0x5060, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x764288 | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x764288 | 88 |
| expr_177 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_178 | StmtNode | load | 0x76428c | 89 |
| expr_179 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x76428c | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x764290 | 91 |
| expr_183 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x764290 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x764298 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7642a0 | 94 |
| expr_189 | ExprNode | (unique, 0x2b00, 1) (const, 0x3fb33333, 4), (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x7642a0 | 95 |
| expr_191 | ExprNode | None (ram, 0x7642f4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7642a4 | 96 |
| expr_193 | ExprNode | (register, 0x4008, 8) (const, 0x38b, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x7642a8 | 97 |
| expr_195 | ExprNode | None (ram, 0x7642f8, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x7642ac | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xc8, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x7642b0 | 99 |
| expr_199 | ExprNode | None (ram, 0x7642dc, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x7642b4 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x7642b8 | 101 |
| expr_203 | ExprNode | None (ram, 0x7642dc, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | load | 0x7642bc | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7642bc | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7642c0 | 104 |
| expr_209 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x7642c0 | 105 |
| expr_211 | ExprNode | None (ram, 0x7642ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_212 | StmtNode | load | 0x7642c4 | 106 |
| expr_213 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000104, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7642c4 | 107 |
| expr_215 | ExprNode | (unique, 0x10000104, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7642c8 | 108 |
| expr_217 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x7642c8 | 109 |
| expr_219 | ExprNode | None (ram, 0x7642ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_220 | StmtNode | load | 0x7642cc | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000022e, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7642cc | 111 |
| expr_223 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7642cc | 112 |
| expr_225 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7642cc | 113 |
| expr_227 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7642d0 | 114 |
| expr_229 | ExprNode | (register, 0x4008, 8) (const, 0x384, 8) | — | — |
| stmt_230 | StmtNode | load | 0x7642d4 | 115 |
| expr_231 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7642d4 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x7642d8 | 117 |
| expr_235 | ExprNode | None (ram, 0x7642f8, 1) | — | — |
| stmt_236 | StmtNode | load | 0x7642dc | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000236, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7642dc | 119 |
| expr_239 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7642dc | 120 |
| expr_241 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7642dc | 121 |
| expr_243 | ExprNode | (unique, 0x10000236, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7642e0 | 122 |
| expr_245 | ExprNode | (register, 0x4008, 8) (const, 0x516, 8) | — | — |
| stmt_246 | StmtNode | load | 0x7642e4 | 123 |
| expr_247 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7642e4 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x7642e8 | 125 |
| expr_251 | ExprNode | None (ram, 0x7642f8, 1) | — | — |
| stmt_252 | StmtNode | load | 0x7642ec | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000023e, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7642ec | 127 |
| expr_255 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7642ec | 128 |
| expr_257 | ExprNode | (unique, 0x100001be, 8) (unique, 0x1000011c, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7642ec | 129 |
| expr_259 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x100001be, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | load | 0x7642f0 | 130 |
| expr_261 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7642f0 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7642f4 | 132 |
| expr_265 | ExprNode | (register, 0x4008, 8) (const, 0xcb, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7642f4 | 133 |
| expr_267 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (register, 0x4018, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7642f8 | 134 |
| expr_269 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8), (register... | — | — |
| stmt_270 | StmtNode | assignment | 0x7642f8 | 135 |
| expr_271 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (register, 0x4018, 8), (register... | — | — |
| stmt_272 | StmtNode | call | 0x764308 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 4) (register, 0x4018, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_274 | StmtNode | return | 0x764308 | 137 |
| expr_275 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x764308 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x764308 | 139 |
| expr_279 | ExprNode | (unique, 0x100002e6, 8) (register, 0x4000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x764308 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (unique, 0x100002e6, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7641fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7641fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x764204 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x764204 | if ((unique, 0x31600, 1)) goto (ram, 0x7642dc, 1) |  | (ram, 0x7642dc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x764208 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x764208 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x764208 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000054, 8), (const, 0x10, 8) | inferred |
| 7 | 0x76420c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000064, 8) | exact |
| 8 | 0x76420c | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x764210 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x764210 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 11 | 0x764214 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 12 | 0x76421c | (unique, 0x2b00, 1) = int_sless((register, 0x4000, 4), (const, 0x1f4, 4)) | (unique, 0x2b00, 1) | (register, 0x4000, 4), (const, 0x1f4, 4) | inferred |
| 13 | 0x76421c | if ((unique, 0x2b00, 1)) goto (ram, 0x7642ac, 1) |  | (ram, 0x7642ac, 1), (unique, 0x2b00, 1) | inferred |
| 14 | 0x764220 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1f4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1f4, 4) | inferred |
| 15 | 0x764224 | if ((register, 0x108, 1)) goto (ram, 0x7642ec, 1) |  | (ram, 0x7642ec, 1), (register, 0x108, 1) | inferred |
| 16 | 0x764228 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x384, 4) | inferred |
| 17 | 0x76422c | if ((register, 0x108, 1)) goto (ram, 0x7642bc, 1) |  | (ram, 0x7642bc, 1), (register, 0x108, 1) | inferred |
| 18 | 0x764230 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x38b, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38b, 4) | inferred |
| 19 | 0x764234 | if ((register, 0x108, 1)) goto (ram, 0x7642dc, 1) |  | (ram, 0x7642dc, 1), (register, 0x108, 1) | inferred |
| 20 | 0x764238 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x764238 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 22 | 0x76423c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x76423c | (unique, 0x10000074, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x76423c | (unique, 0x10000136, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 25 | 0x76423c | (unique, 0x100001c6, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 26 | 0x76423c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c6, 8), (const, 0x18, 8) | inferred |
| 27 | 0x764240 | (unique, 0x10000084, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 28 | 0x764240 | (unique, 0x10000146, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 29 | 0x764240 | (unique, 0x100001d6, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 30 | 0x764240 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d6, 8), (const, 0x8, 8) | inferred |
| 31 | 0x764244 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x764244 | (unique, 0x10000094, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x764244 | (unique, 0x10000156, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 34 | 0x764244 | (unique, 0x100001e6, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 35 | 0x764244 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e6, 8), (const, 0x18, 8) | inferred |
| 36 | 0x764248 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x764248 | (unique, 0x10000166, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 38 | 0x764248 | (unique, 0x100001f6, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 39 | 0x764248 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f6, 8), (const, 0x8, 8) | inferred |
| 40 | 0x76424c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 41 | 0x764250 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 42 | 0x764254 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 43 | 0x764254 | (unique, 0x3b500, 8) = phi((unique, 0x100002a6, 8), (unique, 0x100002ae, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002a6, 8), (unique, 0x100002ae, 8) | inferred |
| 44 | 0x764254 | (unique, 0x100002a6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002a6, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x764254 | (unique, 0x100002ae, 8) = copy((unique, 0x100002b6, 8)) | (unique, 0x100002ae, 8) | (unique, 0x100002b6, 8) | inferred |
| 46 | 0x764254 | (unique, 0x100002b6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002b6, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x764258 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 48 | 0x76425c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 49 | 0x764260 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 50 | 0x764260 | (unique, 0x3b500, 8) = phi((unique, 0x10000296, 8), (unique, 0x1000029e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000296, 8), (unique, 0x1000029e, 8) | inferred |
| 51 | 0x764260 | (unique, 0x10000296, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000296, 8) | (unique, 0x23700, 8) | inferred |
| 52 | 0x764260 | (unique, 0x1000029e, 8) = copy((unique, 0x100002be, 8)) | (unique, 0x1000029e, 8) | (unique, 0x100002be, 8) | inferred |
| 53 | 0x764260 | (unique, 0x100002be, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002be, 8) | (unique, 0x23700, 8) | inferred |
| 54 | 0x764264 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000206, 8) | exact |
| 55 | 0x764264 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 56 | 0x764264 | (unique, 0x10000176, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 57 | 0x764264 | (unique, 0x10000206, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 58 | 0x764268 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000020e, 8) | exact |
| 59 | 0x764268 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 60 | 0x764268 | (unique, 0x1000017e, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 61 | 0x764268 | (unique, 0x1000020e, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 62 | 0x76426c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x100002c6, 8) | exact |
| 63 | 0x76426c | (unique, 0x100000d4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 64 | 0x76426c | (unique, 0x10000186, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 65 | 0x76426c | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000186, 8), (const, 0x4, 8) | inferred |
| 66 | 0x76426c | (unique, 0x100002c6, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002c6, 8) | (unique, 0xcb00, 8) | inferred |
| 67 | 0x764270 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100002ce, 8) | exact |
| 68 | 0x764270 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 69 | 0x764270 | (unique, 0x10000196, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 70 | 0x764270 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000196, 8), (const, 0x4, 8) | inferred |
| 71 | 0x764270 | (unique, 0x100002ce, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002ce, 8) | (unique, 0xcb00, 8) | inferred |
| 72 | 0x764274 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000226, 8) | exact |
| 73 | 0x764274 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x764274 | (unique, 0x100001a6, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 75 | 0x764274 | (unique, 0x10000226, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 76 | 0x76427c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 77 | 0x764280 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 78 | 0x764280 | (register, 0x5024, 4) = float_sub((register, 0x5044, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4), (register, 0x5064, 4) | inferred |
| 79 | 0x764280 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 80 | 0x764280 | (register, 0x5044, 4) = subpiece((unique, 0x10000286, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10000286, 8), (const, 0x0, 4) | inferred |
| 81 | 0x764280 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 82 | 0x764280 | (register, 0x5064, 4) = subpiece((unique, 0x1000028e, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x1000028e, 8), (const, 0x0, 4) | inferred |
| 83 | 0x764280 | (unique, 0x10000286, 8) = int_right((unique, 0x100002d6, 8), (const, 0x20, 4)) | (unique, 0x10000286, 8) | (unique, 0x100002d6, 8), (const, 0x20, 4) | inferred |
| 84 | 0x764280 | (unique, 0x1000028e, 8) = int_right((unique, 0x100002de, 8), (const, 0x20, 4)) | (unique, 0x1000028e, 8) | (unique, 0x100002de, 8), (const, 0x20, 4) | inferred |
| 85 | 0x764280 | (unique, 0x100002d6, 8) = cast((register, 0x5040, 8)) | (unique, 0x100002d6, 8) | (register, 0x5040, 8) | inferred |
| 86 | 0x764280 | (unique, 0x100002de, 8) = cast((register, 0x5060, 8)) | (unique, 0x100002de, 8) | (register, 0x5060, 8) | inferred |
| 87 | 0x764288 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 88 | 0x764288 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 89 | 0x76428c | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x76428c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 91 | 0x764290 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 92 | 0x764290 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 93 | 0x764298 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 94 | 0x7642a0 | (unique, 0x2b00, 1) = float_less((const, 0x3fb33333, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3fb33333, 4), (register, 0x5000, 4) | inferred |
| 95 | 0x7642a0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7642f4, 1) |  | (ram, 0x7642f4, 1), (unique, 0x2b00, 1) | inferred |
| 96 | 0x7642a4 | (register, 0x4008, 8) = copy((const, 0x38b, 8)) | (register, 0x4008, 8) | (const, 0x38b, 8) | inferred |
| 97 | 0x7642a8 | branch((ram, 0x7642f8, 1)) |  | (ram, 0x7642f8, 1) | inferred |
| 98 | 0x7642ac | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xc8, 4) | inferred |
| 99 | 0x7642b0 | if ((register, 0x108, 1)) goto (ram, 0x7642dc, 1) |  | (ram, 0x7642dc, 1), (register, 0x108, 1) | inferred |
| 100 | 0x7642b4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 101 | 0x7642b8 | if ((register, 0x108, 1)) goto (ram, 0x7642dc, 1) |  | (ram, 0x7642dc, 1), (register, 0x108, 1) | inferred |
| 102 | 0x7642bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x7642bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 104 | 0x7642c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 105 | 0x7642c0 | if ((unique, 0x31600, 1)) goto (ram, 0x7642ec, 1) |  | (ram, 0x7642ec, 1), (unique, 0x31600, 1) | inferred |
| 106 | 0x7642c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000104, 8) | exact |
| 107 | 0x7642c4 | (unique, 0x10000104, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7642c8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 109 | 0x7642c8 | if ((unique, 0x31500, 1)) goto (ram, 0x7642ec, 1) |  | (ram, 0x7642ec, 1), (unique, 0x31500, 1) | inferred |
| 110 | 0x7642cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000022e, 8) | exact |
| 111 | 0x7642cc | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7642cc | (unique, 0x100001ae, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7642cc | (unique, 0x1000022e, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7642d0 | (register, 0x4008, 8) = copy((const, 0x384, 8)) | (register, 0x4008, 8) | (const, 0x384, 8) | inferred |
| 115 | 0x7642d4 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x7642d4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 117 | 0x7642d8 | branch((ram, 0x7642f8, 1)) |  | (ram, 0x7642f8, 1) | inferred |
| 118 | 0x7642dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000236, 8) | exact |
| 119 | 0x7642dc | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x7642dc | (unique, 0x100001b6, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 121 | 0x7642dc | (unique, 0x10000236, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7642e0 | (register, 0x4008, 8) = copy((const, 0x516, 8)) | (register, 0x4008, 8) | (const, 0x516, 8) | inferred |
| 123 | 0x7642e4 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x7642e4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 125 | 0x7642e8 | branch((ram, 0x7642f8, 1)) |  | (ram, 0x7642f8, 1) | inferred |
| 126 | 0x7642ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000023e, 8) | exact |
| 127 | 0x7642ec | (unique, 0x1000011c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7642ec | (unique, 0x100001be, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0x1000011c, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7642ec | (unique, 0x1000023e, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0x100001be, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7642f0 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x7642f0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 132 | 0x7642f4 | (register, 0x4008, 8) = copy((const, 0xcb, 8)) | (register, 0x4008, 8) | (const, 0xcb, 8) | inferred |
| 133 | 0x7642f4 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8) | inferred |
| 134 | 0x7642f8 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)... | inferred |
| 135 | 0x7642f8 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)... | inferred |
| 136 | 0x764308 | (register, 0x4000, 4) = (register, 0x4018, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 137 | 0x764308 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 138 | 0x764308 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 139 | 0x764308 | (unique, 0x100002e6, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100002e6, 8) | (register, 0x4000, 4) | inferred |
| 140 | 0x764308 | (register, 0x4000, 8) = cast((unique, 0x100002e6, 8)) | (register, 0x4000, 8) | (unique, 0x100002e6, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x7641ec\n0x764204"]
    BB1["Block 1\n0x764208\n0x76421c"]
    BB2["Block 2\n0x764220\n0x764224"]
    BB3["Block 3\n0x764228\n0x76422c"]
    BB4["Block 4\n0x764230\n0x764234"]
    BB5["Block 5\n0x764238\n0x764254"]
    BB6["Block 6\n0x764254\n0x764254"]
    BB7["Block 7\n0x764254\n0x764260"]
    BB8["Block 8\n0x764260\n0x764260"]
    BB9["Block 9\n0x764260\n0x7642a0"]
    BB10["Block 10\n0x7642a4\n0x7642a8"]
    BB11["Block 11\n0x7642ac\n0x7642b0"]
    BB12["Block 12\n0x7642b4\n0x7642b8"]
    BB13["Block 13\n0x7642bc\n0x7642c0"]
    BB14["Block 14\n0x7642c4\n0x7642c8"]
    BB15["Block 15\n0x7642cc\n0x7642d8"]
    BB16["Block 16\n0x7642ec\n0x7642f0"]
    BB17["Block 17\n0x7642f4\n0x7642f4"]
    BB18["Block 18\n0x7642dc\n0x7642e8"]
    BB19["Block 19\n0x7642f8\n0x764308"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB18
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB11
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB16
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB13
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB18
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB19
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB18
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB18
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7641ec | 0x764204 | 0 | 2 |
| 1 | 0x764208 | 0x76421c | 1 | 2 |
| 2 | 0x764220 | 0x764224 | 1 | 2 |
| 3 | 0x764228 | 0x76422c | 1 | 2 |
| 4 | 0x764230 | 0x764234 | 1 | 2 |
| 5 | 0x764238 | 0x764254 | 1 | 2 |
| 6 | 0x764254 | 0x764254 | 1 | 1 |
| 7 | 0x764254 | 0x764260 | 2 | 2 |
| 8 | 0x764260 | 0x764260 | 1 | 1 |
| 9 | 0x764260 | 0x7642a0 | 2 | 2 |
| 10 | 0x7642a4 | 0x7642a8 | 1 | 1 |
| 11 | 0x7642ac | 0x7642b0 | 1 | 2 |
| 12 | 0x7642b4 | 0x7642b8 | 1 | 2 |
| 13 | 0x7642bc | 0x7642c0 | 2 | 2 |
| 14 | 0x7642c4 | 0x7642c8 | 1 | 2 |
| 15 | 0x7642cc | 0x7642d8 | 1 | 1 |
| 16 | 0x7642ec | 0x7642f0 | 3 | 1 |
| 17 | 0x7642f4 | 0x7642f4 | 2 | 1 |
| 18 | 0x7642dc | 0x7642e8 | 4 | 1 |
| 19 | 0x7642f8 | 0x764308 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x7641ec\n0x764207"]
    BB1["Block 1\n0x764208\n0x76421f"]
    BB2["Block 2\n0x764220\n0x764227"]
    BB3["Block 3\n0x764228\n0x76422f"]
    BB4["Block 4\n0x764230\n0x764237"]
    BB5["Block 5\n0x764238\n0x7642a3"]
    BB6["Block 6\n0x7642a4\n0x7642ab"]
    BB7["Block 7\n0x7642ac\n0x7642b3"]
    BB8["Block 8\n0x7642b4\n0x7642bb"]
    BB9["Block 9\n0x7642bc\n0x7642c3"]
    BB10["Block 10\n0x7642c4\n0x7642cb"]
    BB11["Block 11\n0x7642cc\n0x7642db"]
    BB12["Block 12\n0x7642dc\n0x7642eb"]
    BB13["Block 13\n0x7642ec\n0x7642f3"]
    BB14["Block 14\n0x7642f4\n0x7642f7"]
    BB15["Block 15\n0x7642f8\n0x76430b"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB15
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7641ec | 0x764207 | 7 |
| 1 | 0x764208 | 0x76421f | 6 |
| 2 | 0x764220 | 0x764227 | 2 |
| 3 | 0x764228 | 0x76422f | 2 |
| 4 | 0x764230 | 0x764237 | 2 |
| 5 | 0x764238 | 0x7642a3 | 27 |
| 6 | 0x7642a4 | 0x7642ab | 2 |
| 7 | 0x7642ac | 0x7642b3 | 2 |
| 8 | 0x7642b4 | 0x7642bb | 2 |
| 9 | 0x7642bc | 0x7642c3 | 2 |
| 10 | 0x7642c4 | 0x7642cb | 2 |
| 11 | 0x7642cc | 0x7642db | 4 |
| 12 | 0x7642dc | 0x7642eb | 4 |
| 13 | 0x7642ec | 0x7642f3 | 2 |
| 14 | 0x7642f4 | 0x7642f7 | 1 |
| 15 | 0x7642f8 | 0x76430b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 9 | 10 |
| 1 | 11 |
| 11 | 12 |
| 1 | 13 |
| 13 | 14 |
| 14 | 15 |
| 1 | 16 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowPedFootsteps * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4018, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x764214` | Yes | No |  |
| `(register, 0x4018, 8)` | `—` | `(register, 0x4018, 8)` | `0x764308` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8842b0` | — | — | INDIRECTION | No | Yes |
| `0x900d70` | — | — | DATA | No | Yes |
| `0x93b5b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexFollowPedFootsteps::CreateNextSubTask | CTaskComplexFollowPedFootsteps | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFollowPedFootsteps`

```mermaid
classDiagram
    class CTaskComplexFollowPedFootsteps {
        CTaskComplex super_CTaskComplex
        CPed * m_pTargetPed
        uint32 m_LastTime
        uint32 m_LastLosTime
        CPointRoute * m_PointRoute
        CTaskComplexFollowPedFootsteps()
        CTaskComplexFollowPedFootsteps()
        virtual ~CTaskComplexFollowPedFootsteps()
        virtual ~CTaskComplexFollowPedFootsteps()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b550`
