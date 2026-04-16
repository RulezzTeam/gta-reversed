# Function: `UpdateInTunnelness`

> **Qualified Name:** `CWeather::UpdateInTunnelness`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f2308` |
| **Signature** | `void UpdateInTunnelness(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWeather` |
| **Class** | `CWeather` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 116 |
| **Body Range** | `0x7f2308` .. `0x7f24d7` |

## Function Metadata

**Comment:**

weather.cpp:2082
DWARF DIE: 12b2207
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f2308
 * Qualified namespace: CWeather
 * Class / struct (namespace): CWeather
 * Signature: void UpdateInTunnelness(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: DistToLine @ 0x319cd0 | CCollision
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: undefined4 | undefined4
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* weather.cpp:2082
   DWARF DIE: 12b2207
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWeather::UpdateInTunnelness(void)

{
  CSimpleTransform *pCVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  CVector local_40;
  RwV3d local_30;
  
                    /* Unresolved local var: float RequestedInTunnelness@[DW_OP_constu: 0;
                       DW_OP_stack_value]
                       Unresolved local var: float Diff@[???]
                       Unresolved local var: float MaxChange@[???] */
  fVar3 = TheCamera.super_CPlaceable.m_transform.m_heading;
  fVar5 = 0.0;
  if ((CCullZones::CurrentFlags_Camera._1_1_ >> 5 & 1) != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float DistFromTheLight@[???]
                       Unresolved local var: CVector LineEnd@[???]
                       Unresolved local var: CVector LineStart@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar1 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    local_30.x = (pCVar1->m_translate).super_RwV3d.x;
    local_30.y = (pCVar1->m_translate).super_RwV3d.y;
    local_30.z = 0.0;
                    /* Begin: inline CVector GetForward(CPlaceable * this) */
    if (TheCamera.super_CPlaceable.m_pMat == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
                    /* Begin: inline float Sin(float f) */
      fVar5 = sinf(TheCamera.super_CPlaceable.m_transform.m_heading);
      fVar5 = -fVar5;
                    /* Begin: inline float Cos(float f) */
      local_40.super_RwV3d.y = cosf(fVar3);
    }
    else {
      fVar5 = (TheCamera.super_CPlaceable.m_pMat)->xy;
      local_40.super_RwV3d.y = (TheCamera.super_CPlaceable.m_pMat)->yy;
    }
    local_40.super_RwV3d.z = 0.0;
    local_40.super_RwV3d.x = fVar5;
    CVector::Normalise(&local_40);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    local_40.super_RwV3d.x = local_30.x + local_40.super_RwV3d.x * 100.0;
    local_40.super_RwV3d.y = local_30.y + local_40.super_RwV3d.y * 100.0;
    local_40.super_RwV3d.z = local_40.super_RwV3d.z * 100.0 + 0.0;
    if (((UpdateInTunnelness()::TunnelEnd1 & 1) == 0) &&
       (iVar2 = __cxa_guard_acquire(&UpdateInTunnelness()::TunnelEnd1), iVar2 != 0)) {
      UpdateInTunnelness::TunnelEnd1.super_RwV3d.x = 85.0;
      UpdateInTunnelness::TunnelEnd1.super_RwV3d.y = -1020.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      UpdateInTunnelness::TunnelEnd1.super_RwV3d.z = 0.0;
      __cxa_guard_release(&UpdateInTunnelness()::TunnelEnd1);
    }
    if (((UpdateInTunnelness()::TunnelEnd2 & 1) == 0) &&
       (iVar2 = __cxa_guard_acquire(&UpdateInTunnelness()::TunnelEnd2), iVar2 != 0)) {
      UpdateInTunnelness::TunnelEnd2.super_RwV3d.x = 1683.0;
      UpdateInTunnelness::TunnelEnd2.super_RwV3d.y = -1956.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      UpdateInTunnelness::TunnelEnd2.super_RwV3d.z = 0.0;
      __cxa_guard_release(&UpdateInTunnelness()::TunnelEnd2);
    }
    fVar3 = CCollision::DistToLine((CVector *)&local_30,&local_40,&UpdateInTunnelness::TunnelEnd1);
    uVar6 = NEON_fminnm(fVar3,0x42c80000);
    fVar3 = CCollision::DistToLine((CVector *)&local_30,&local_40,&UpdateInTunnelness::TunnelEnd2);
    fVar3 = (float)NEON_fminnm(uVar6,fVar3);
                    /* Begin: inline float Min(float v1, float v2) */
    fVar5 = (float)NEON_fminnm(fVar3 / 100.0,0x3f800000);
  }
                    /* Begin: inline float GetTimeStep(void) */
  fVar3 = CTimer::ms_fTimeStep * 0.01;
  if (fVar3 <= ABS(fVar5 - InTunnelness)) {
    fVar4 = -fVar3;
    if (0.0 <= fVar5 - InTunnelness) {
      fVar4 = fVar3;
    }
    fVar5 = InTunnelness + fVar4;
  }
  InTunnelness = fVar5;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f2308` | **COPY** | `(unique, 0x10000163, 4)` | `(ram, 0xcba8e4, 4)` | Direct copy/assignment of a value |
| 1 | `0x7f2310` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x7f2318` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000084, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x7f2318` | **CBRANCH** | `` | `(ram, 0x7f248c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7f2318` | **INT_RIGHT** | `(unique, 0x10000083, 1)` | `(ram, 0xe2196d, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x7f2318` | **INT_AND** | `(unique, 0x10000084, 1)` | `(unique, 0x10000083, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x7f231c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7f231c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7f231c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7f2338` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7f2338` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7f2338` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7f233c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7f2340` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x7f2344` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7f2344` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000167, 8), (unique, 0x1000016f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7f2344` | **COPY** | `(unique, 0x10000167, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 17 | `0x7f2344` | **COPY** | `(unique, 0x1000016f, 8)` | `(unique, 0x10000183, 8)` | Direct copy/assignment of a value |
| 18 | `0x7f2344` | **CAST** | `(unique, 0x10000183, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19 | `0x7f2348` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7f2348` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7f2348` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7f2348` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7f2348` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7f2348` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000153, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7f2348` | **PIECE** | `(register, 0x4050, 8)` | `(register, 0x4054, 4), (register, 0x4050, 4)` | Concatenate two values into a larger one |
| 26 | `0x7f2348` | **LOAD** | `(register, 0x4050, 4)` | `(const, 0x1b1, 4), (unique, 0x10000143, 8)` | Load value from memory address |
| 27 | `0x7f2348` | **LOAD** | `(register, 0x4054, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015b, 8)` | Load value from memory address |
| 28 | `0x7f234c` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x7f2354` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 30 | `0x7f2354` | **CBRANCH** | `` | `(ram, 0x7f2360, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7f2358` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 32 | `0x7f2358` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 33 | `0x7f2358` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcba8e8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7f2358` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(ram, 0xcba8e8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7f235c` | **BRANCH** | `` | `(ram, 0x7f2378, 1)` | Unconditional jump to target address |
| 36 | `0x7f2368` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (ram, 0xcba8e4, 4)` | Direct function call |
| 37 | `0x7f2368` | **INDIRECT** | `(ram, 0xe217c8, 8)` | `(ram, 0xe217c8, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7f2368` | **INDIRECT** | `(ram, 0xe217d0, 4)` | `(ram, 0xe217d0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7f2368` | **INDIRECT** | `(ram, 0xe217d8, 1)` | `(ram, 0xe217d8, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7f2368` | **INDIRECT** | `(ram, 0xe217e0, 8)` | `(ram, 0xe217e0, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7f2368` | **INDIRECT** | `(ram, 0xe217e8, 4)` | `(ram, 0xe217e8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7f2368` | **INDIRECT** | `(ram, 0xe217f0, 1)` | `(ram, 0xe217f0, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7f2368` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x4050, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7f2368` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7f2368` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7f2368` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7f2368` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7f2368` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7f2368` | **INDIRECT** | `(ram, 0xe2196d, 1)` | `(ram, 0xe2196d, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7f236c` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 51 | `0x7f2374` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (unique, 0x10000163, 4)` | Direct function call |
| 52 | `0x7f2374` | **INDIRECT** | `(ram, 0xe217c8, 8)` | `(ram, 0xe217c8, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7f2374` | **INDIRECT** | `(ram, 0xe217d0, 4)` | `(ram, 0xe217d0, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7f2374` | **INDIRECT** | `(ram, 0xe217d8, 1)` | `(ram, 0xe217d8, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7f2374` | **INDIRECT** | `(ram, 0xe217e0, 8)` | `(ram, 0xe217e0, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7f2374` | **INDIRECT** | `(ram, 0xe217e8, 4)` | `(ram, 0xe217e8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7f2374` | **INDIRECT** | `(ram, 0xe217f0, 1)` | `(ram, 0xe217f0, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7f2374` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7f2374` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7f2374` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7f2374` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7f2374` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7f2374` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7f2374` | **INDIRECT** | `(ram, 0xe2196d, 1)` | `(ram, 0xe2196d, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7f2378` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x7f2378` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7f2378` | **MULTIEQUAL** | `(ram, 0xe217c8, 8)` | `(ram, 0xe217c8, 8), (ram, 0xe217c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x7f2378` | **MULTIEQUAL** | `(ram, 0xe217d0, 4)` | `(ram, 0xe217d0, 4), (ram, 0xe217d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x7f2378` | **MULTIEQUAL** | `(ram, 0xe217d8, 1)` | `(ram, 0xe217d8, 1), (ram, 0xe217d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7f2378` | **MULTIEQUAL** | `(ram, 0xe217e0, 8)` | `(ram, 0xe217e0, 8), (ram, 0xe217e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7f2378` | **MULTIEQUAL** | `(ram, 0xe217e8, 4)` | `(ram, 0xe217e8, 4), (ram, 0xe217e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x7f2378` | **MULTIEQUAL** | `(ram, 0xe217f0, 1)` | `(ram, 0xe217f0, 1), (ram, 0xe217f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x7f2378` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x4050, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x7f2378` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x7f2378` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x7f2378` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7f2378` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7f2378` | **MULTIEQUAL** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (ram, 0xe2171c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7f2378` | **MULTIEQUAL** | `(ram, 0xe2196d, 1)` | `(ram, 0xe2196d, 1), (ram, 0xe2196d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7f2380` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 81 | `0x7f2384` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 82 | `0x7f2384` | **INDIRECT** | `(ram, 0xe217c8, 8)` | `(ram, 0xe217c8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7f2384` | **INDIRECT** | `(ram, 0xe217d0, 4)` | `(ram, 0xe217d0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7f2384` | **INDIRECT** | `(ram, 0xe217d8, 1)` | `(ram, 0xe217d8, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7f2384` | **INDIRECT** | `(ram, 0xe217e0, 8)` | `(ram, 0xe217e0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7f2384` | **INDIRECT** | `(ram, 0xe217e8, 4)` | `(ram, 0xe217e8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7f2384` | **INDIRECT** | `(ram, 0xe217f0, 1)` | `(ram, 0xe217f0, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7f2384` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000017f, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7f2384` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5000, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7f2384` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7f2384` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7f2384` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7f2384` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7f2384` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7f2384` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7f2384` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7f2384` | **INDIRECT** | `(ram, 0xe2196d, 1)` | `(ram, 0xe2196d, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7f2384` | **COPY** | `(unique, 0x1000017f, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 99 | `0x7f2390` | **SUBPIECE** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x7f2390` | **SUBPIECE** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 101 | `0x7f23a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 102 | `0x7f23a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 103 | `0x7f23ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 104 | `0x7f23ac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 105 | `0x7f23b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 106 | `0x7f23b0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 107 | `0x7f23c0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000085, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 108 | `0x7f23c0` | **CBRANCH** | `` | `(ram, 0x7f23f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 109 | `0x7f23c0` | **INT_AND** | `(unique, 0x10000085, 1)` | `(ram, 0xe217d8, 1), (const, 0x1, 1)` | Bitwise AND |
| 110 | `0x7f23cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x100000a3, 8)` | Direct function call |
| 111 | `0x7f23cc` | **INDIRECT** | `(ram, 0xe217c8, 8)` | `(ram, 0xe217c8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7f23cc` | **INDIRECT** | `(ram, 0xe217d0, 4)` | `(ram, 0xe217d0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7f23cc` | **INDIRECT** | `(ram, 0xe217d8, 1)` | `(ram, 0xe217d8, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7f23cc` | **INDIRECT** | `(ram, 0xe217e0, 8)` | `(ram, 0xe217e0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7f23cc` | **INDIRECT** | `(ram, 0xe217e8, 4)` | `(ram, 0xe217e8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7f23cc` | **INDIRECT** | `(ram, 0xe217f0, 1)` | `(ram, 0xe217f0, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7f23cc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7f23cc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7f23cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5040, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7f23cc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7f23cc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7f23cc` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7f23cc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7f23cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7f23cc` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7f23cc` | **INDIRECT** | `(ram, 0xe2196d, 1)` | `(ram, 0xe2196d, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7f23cc` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(const, 0x0, 8), (const, 0xe217d8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7f23d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 129 | `0x7f23d0` | **CBRANCH** | `` | `(ram, 0x7f23f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 130 | `0x7f23ec` | **PIECE** | `(ram, 0xe217c8, 8)` | `(ram, 0xe217cc, 4), (ram, 0xe217c8, 4)` | Concatenate two values into a larger one |
| 131 | `0x7f23ec` | **COPY** | `(ram, 0xe217c8, 4)` | `(const, 0x42aa0000, 4)` | Direct copy/assignment of a value |
| 132 | `0x7f23ec` | **COPY** | `(ram, 0xe217cc, 4)` | `(const, 0xc47f0000, 4)` | Direct copy/assignment of a value |
| 133 | `0x7f23f0` | **COPY** | `(ram, 0xe217d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 134 | `0x7f23f4` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x100000ab, 8)` | Direct function call |
| 135 | `0x7f23f4` | **INDIRECT** | `(ram, 0xe217c8, 8)` | `(ram, 0xe217c8, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7f23f4` | **INDIRECT** | `(ram, 0xe217d0, 4)` | `(ram, 0xe217d0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7f23f4` | **INDIRECT** | `(ram, 0xe217d8, 1)` | `(ram, 0xe217d8, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7f23f4` | **INDIRECT** | `(ram, 0xe217e0, 8)` | `(ram, 0xe217e0, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7f23f4` | **INDIRECT** | `(ram, 0xe217e8, 4)` | `(ram, 0xe217e8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7f23f4` | **INDIRECT** | `(ram, 0xe217f0, 1)` | `(ram, 0xe217f0, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7f23f4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7f23f4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7f23f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7f23f4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7f23f4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7f23f4` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7f23f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7f23f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7f23f4` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7f23f4` | **INDIRECT** | `(ram, 0xe2196d, 1)` | `(ram, 0xe2196d, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7f23f4` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(const, 0x0, 8), (const, 0xe217d8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7f23f8` | **MULTIEQUAL** | `(ram, 0xe217c8, 8)` | `(ram, 0xe217c8, 8), (ram, 0xe217c8, 8), (ram, 0xe217c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x7f23f8` | **MULTIEQUAL** | `(ram, 0xe217d0, 4)` | `(ram, 0xe217d0, 4), (ram, 0xe217d0, 4), (ram, 0xe217d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x7f23f8` | **MULTIEQUAL** | `(ram, 0xe217d8, 1)` | `(ram, 0xe217d8, 1), (ram, 0xe217d8, 1), (ram, 0xe217d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x7f23f8` | **MULTIEQUAL** | `(ram, 0xe217e0, 8)` | `(ram, 0xe217e0, 8), (ram, 0xe217e0, 8), (ram, 0xe217e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x7f23f8` | **MULTIEQUAL** | `(ram, 0xe217e8, 4)` | `(ram, 0xe217e8, 4), (ram, 0xe217e8, 4), (ram, 0xe217e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x7f23f8` | **MULTIEQUAL** | `(ram, 0xe217f0, 1)` | `(ram, 0xe217f0, 1), (ram, 0xe217f0, 1), (ram, 0xe217f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x7f23f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x7f23f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x7f23f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x7f23f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x7f23f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x7f23f8` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x7f23f8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x7f23f8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x7f23f8` | **MULTIEQUAL** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (ram, 0xe2171c, 4), (ram, 0xe2171c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x7f23f8` | **MULTIEQUAL** | `(ram, 0xe2196d, 1)` | `(ram, 0xe2196d, 1), (ram, 0xe2196d, 1), (ram, 0xe2196d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x7f2404` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000086, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 169 | `0x7f2404` | **CBRANCH** | `` | `(ram, 0x7f2444, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 170 | `0x7f2404` | **INT_AND** | `(unique, 0x10000086, 1)` | `(ram, 0xe217f0, 1), (const, 0x1, 1)` | Bitwise AND |
| 171 | `0x7f2410` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x100000bb, 8)` | Direct function call |
| 172 | `0x7f2410` | **INDIRECT** | `(ram, 0xe217c8, 8)` | `(ram, 0xe217c8, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7f2410` | **INDIRECT** | `(ram, 0xe217d0, 4)` | `(ram, 0xe217d0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7f2410` | **INDIRECT** | `(ram, 0xe217d8, 1)` | `(ram, 0xe217d8, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7f2410` | **INDIRECT** | `(ram, 0xe217e0, 8)` | `(ram, 0xe217e0, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7f2410` | **INDIRECT** | `(ram, 0xe217e8, 4)` | `(ram, 0xe217e8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7f2410` | **INDIRECT** | `(ram, 0xe217f0, 1)` | `(ram, 0xe217f0, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7f2410` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7f2410` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7f2410` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7f2410` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7f2410` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7f2410` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7f2410` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7f2410` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7f2410` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7f2410` | **INDIRECT** | `(ram, 0xe2196d, 1)` | `(ram, 0xe2196d, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7f2410` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(const, 0x0, 8), (const, 0xe217f0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7f2414` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 190 | `0x7f2414` | **CBRANCH** | `` | `(ram, 0x7f2444, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 191 | `0x7f2438` | **PIECE** | `(ram, 0xe217e0, 8)` | `(ram, 0xe217e4, 4), (ram, 0xe217e0, 4)` | Concatenate two values into a larger one |
| 192 | `0x7f2438` | **COPY** | `(ram, 0xe217e0, 4)` | `(const, 0x44d26000, 4)` | Direct copy/assignment of a value |
| 193 | `0x7f2438` | **COPY** | `(ram, 0xe217e4, 4)` | `(const, 0xc4f48000, 4)` | Direct copy/assignment of a value |
| 194 | `0x7f243c` | **COPY** | `(ram, 0xe217e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 195 | `0x7f2440` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x100000c3, 8)` | Direct function call |
| 196 | `0x7f2440` | **INDIRECT** | `(ram, 0xe217c8, 8)` | `(ram, 0xe217c8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7f2440` | **INDIRECT** | `(ram, 0xe217d0, 4)` | `(ram, 0xe217d0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7f2440` | **INDIRECT** | `(ram, 0xe217d8, 1)` | `(ram, 0xe217d8, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7f2440` | **INDIRECT** | `(ram, 0xe217e0, 8)` | `(ram, 0xe217e0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7f2440` | **INDIRECT** | `(ram, 0xe217e8, 4)` | `(ram, 0xe217e8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7f2440` | **INDIRECT** | `(ram, 0xe217f0, 1)` | `(ram, 0xe217f0, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7f2440` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7f2440` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7f2440` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7f2440` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7f2440` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7f2440` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7f2440` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7f2440` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7f2440` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7f2440` | **INDIRECT** | `(ram, 0xe2196d, 1)` | `(ram, 0xe2196d, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7f2440` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(const, 0x0, 8), (const, 0xe217f0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7f2444` | **MULTIEQUAL** | `(ram, 0xe217c8, 8)` | `(ram, 0xe217c8, 8), (ram, 0xe217c8, 8), (ram, 0xe217c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x7f2444` | **MULTIEQUAL** | `(ram, 0xe217d0, 4)` | `(ram, 0xe217d0, 4), (ram, 0xe217d0, 4), (ram, 0xe217d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x7f2444` | **MULTIEQUAL** | `(ram, 0xe217d8, 1)` | `(ram, 0xe217d8, 1), (ram, 0xe217d8, 1), (ram, 0xe217d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x7f2444` | **MULTIEQUAL** | `(ram, 0xe217e0, 8)` | `(ram, 0xe217e0, 8), (ram, 0xe217e0, 8), (ram, 0xe217e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x7f2444` | **MULTIEQUAL** | `(ram, 0xe217e8, 4)` | `(ram, 0xe217e8, 4), (ram, 0xe217e8, 4), (ram, 0xe217e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x7f2444` | **MULTIEQUAL** | `(ram, 0xe217f0, 1)` | `(ram, 0xe217f0, 1), (ram, 0xe217f0, 1), (ram, 0xe217f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x7f2444` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x7f2444` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x7f2444` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x7f2444` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x7f2444` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x7f2444` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x7f2444` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x7f2444` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x7f2444` | **MULTIEQUAL** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (ram, 0xe2171c, 4), (ram, 0xe2171c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x7f2444` | **MULTIEQUAL** | `(ram, 0xe2196d, 1)` | `(ram, 0xe2196d, 1), (ram, 0xe2196d, 1), (ram, 0xe2196d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x7f244c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7f2454` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x319cd0, 8), (unique, 0x1000018b, 8), (register, 0x8, 8), (uni...` | Direct function call |
| 231 | `0x7f2454` | **INDIRECT** | `(ram, 0xe217c8, 8)` | `(ram, 0xe217c8, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7f2454` | **INDIRECT** | `(ram, 0xe217d0, 4)` | `(ram, 0xe217d0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7f2454` | **INDIRECT** | `(ram, 0xe217d8, 1)` | `(ram, 0xe217d8, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7f2454` | **INDIRECT** | `(ram, 0xe217e0, 8)` | `(ram, 0xe217e0, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7f2454` | **INDIRECT** | `(ram, 0xe217e8, 4)` | `(ram, 0xe217e8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7f2454` | **INDIRECT** | `(ram, 0xe217f0, 1)` | `(ram, 0xe217f0, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7f2454` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7f2454` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7f2454` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7f2454` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7f2454` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7f2454` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7f2454` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7f2454` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7f2454` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7f2454` | **INDIRECT** | `(ram, 0xe2196d, 1)` | `(ram, 0xe2196d, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7f2454` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(const, 0x0, 8), (const, 0xe217c8, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7f2454` | **CAST** | `(unique, 0x1000018b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 249 | `0x7f2460` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7f2468` | **CALLOTHER** | `(register, 0x5120, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x42c80000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 251 | `0x7f246c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x319cd0, 8), (unique, 0x10000193, 8), (register, 0x8, 8), (uni...` | Direct function call |
| 252 | `0x7f246c` | **INDIRECT** | `(ram, 0xe217c8, 8)` | `(ram, 0xe217c8, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7f246c` | **INDIRECT** | `(ram, 0xe217d0, 4)` | `(ram, 0xe217d0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7f246c` | **INDIRECT** | `(ram, 0xe217d8, 1)` | `(ram, 0xe217d8, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7f246c` | **INDIRECT** | `(ram, 0xe217e0, 8)` | `(ram, 0xe217e0, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7f246c` | **INDIRECT** | `(ram, 0xe217e8, 4)` | `(ram, 0xe217e8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7f246c` | **INDIRECT** | `(ram, 0xe217f0, 1)` | `(ram, 0xe217f0, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7f246c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7f246c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7f246c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7f246c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7f246c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7f246c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7f246c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7f246c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7f246c` | **INDIRECT** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7f246c` | **INDIRECT** | `(ram, 0xe2196d, 1)` | `(ram, 0xe2196d, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7f246c` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(const, 0x0, 8), (const, 0xe217e0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x7f246c` | **CAST** | `(unique, 0x10000193, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 270 | `0x7f2470` | **CALLOTHER** | `(unique, 0x1000019b, 4)` | `(const, 0xa9, 4), (register, 0x5120, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 271 | `0x7f2470` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| 272 | `0x7f2474` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 273 | `0x7f2484` | **CALLOTHER** | `(unique, 0x1000019f, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 274 | `0x7f2484` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000019f, 4)` | Type cast without changing bit representation |
| 275 | `0x7f248c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x7f248c` | **MULTIEQUAL** | `(ram, 0xe217c8, 8)` | `(ram, 0xe217c8, 8), (ram, 0xe217c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x7f248c` | **MULTIEQUAL** | `(ram, 0xe217d0, 4)` | `(ram, 0xe217d0, 4), (ram, 0xe217d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x7f248c` | **MULTIEQUAL** | `(ram, 0xe217d8, 1)` | `(ram, 0xe217d8, 1), (ram, 0xe217d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x7f248c` | **MULTIEQUAL** | `(ram, 0xe217e0, 8)` | `(ram, 0xe217e0, 8), (ram, 0xe217e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x7f248c` | **MULTIEQUAL** | `(ram, 0xe217e8, 4)` | `(ram, 0xe217e8, 4), (ram, 0xe217e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x7f248c` | **MULTIEQUAL** | `(ram, 0xe217f0, 1)` | `(ram, 0xe217f0, 1), (ram, 0xe217f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x7f248c` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x7f248c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7f248c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x7f248c` | **MULTIEQUAL** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4), (ram, 0xe2171c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x7f248c` | **MULTIEQUAL** | `(ram, 0xe2196d, 1)` | `(ram, 0xe2196d, 1), (ram, 0xe2196d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x7f24ac` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (ram, 0xe2171c, 4)` | Floating-point subtraction |
| 288 | `0x7f24b0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 289 | `0x7f24b4` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 290 | `0x7f24b8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 291 | `0x7f24bc` | **CBRANCH** | `` | `(ram, 0x7f24d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 292 | `0x7f24c0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 293 | `0x7f24c4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 294 | `0x7f24c8` | **CBRANCH** | `` | `(ram, 0x7f24cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 295 | `0x7f24c8` | **COPY** | `(unique, 0x10000177, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 296 | `0x7f24c8` | **COPY** | `(unique, 0x1000017b, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 297 | `0x7f24cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xe2171c, 4), (register, 0x5000, 4)` | Floating-point addition |
| 298 | `0x7f24cc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000177, 4), (unique, 0x1000017b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x7f24d0` | **COPY** | `(ram, 0xe2171c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 300 | `0x7f24d0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x7f24d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 302 | `0x7f24d4` | **COPY** | `(ram, 0xe217c8, 8)` | `(ram, 0xe217c8, 8)` | Direct copy/assignment of a value |
| 303 | `0x7f24d4` | **COPY** | `(ram, 0xe217d0, 4)` | `(ram, 0xe217d0, 4)` | Direct copy/assignment of a value |
| 304 | `0x7f24d4` | **COPY** | `(ram, 0xe217d8, 1)` | `(ram, 0xe217d8, 1)` | Direct copy/assignment of a value |
| 305 | `0x7f24d4` | **COPY** | `(ram, 0xe217e0, 8)` | `(ram, 0xe217e0, 8)` | Direct copy/assignment of a value |
| 306 | `0x7f24d4` | **COPY** | `(ram, 0xe217e8, 4)` | `(ram, 0xe217e8, 4)` | Direct copy/assignment of a value |
| 307 | `0x7f24d4` | **COPY** | `(ram, 0xe217f0, 1)` | `(ram, 0xe217f0, 1)` | Direct copy/assignment of a value |
| 308 | `0x7f24d4` | **COPY** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4)` | Direct copy/assignment of a value |
| 309 | `0x7f24d4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 310 | `0x7f24d4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 311 | `0x7f24d4` | **COPY** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4)` | Direct copy/assignment of a value |
| 312 | `0x7f24d4` | **COPY** | `(ram, 0xe2196d, 1)` | `(ram, 0xe2196d, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_NEG | Floating-point negation (unary minus) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 509 | 1618 | 1109 |
| pCVar1 | (unique, 0x10000167, 8) | ? | — | 509 | 1631 | 1122 |
| pCVar1 | (unique, 0x1000016f, 8) | ? | — | 509 | 1632 | 1123 |
| iVar2 | (register, 0x4000, 4) | ? | — | 179 | 180 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 232 | 233 | 1 |
| fVar3 | (unique, 0x10000163, 4) | ? | — | 451 | 1630 | 1179 |
| fVar3 | (register, 0x5000, 4) | ? | — | 282 | 299 | 17 |
| fVar3 | (register, 0x5000, 4) | ? | — | 301 | 302 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 303 | 1639 | 1336 |
| fVar3 | (register, 0x5040, 4) | ? | — | 367 | 1634 | 1267 |
| local_40 | (unique, 0x1000017f, 4) | ? | — | 1393 | 1635 | 242 |
| local_40 | (register, 0x5000, 4) | ? | — | 146 | 1402 | 1256 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 145 | 1393 | 1248 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1394 | 1402 | 8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1395 | 1402 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1396 | 1402 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1396 | 1400 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1397 | 1400 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1398 | 1400 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1398 | 1399 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1399 | 1399 | 0 |
| fVar4 | (unique, 0x10000177, 4) | ? | — | 1292 | 1633 | 341 |
| fVar4 | (unique, 0x1000017b, 4) | ? | — | 1292 | 1634 | 342 |
| fVar4 | (register, 0x5000, 4) | ? | — | 422 | 1292 | 870 |
| fVar5 | (register, 0x5000, 4) | ? | — | 428 | 1248 | 820 |
| fVar5 | (register, 0x5000, 4) | ? | — | 362 | 1280 | 918 |
| fVar5 | (register, 0x5000, 4) | ? | — | 422 | 1248 | 826 |
| fVar5 | (register, 0x5000, 4) | ? | — | 772 | 1280 | 508 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1280 | 1640 | 360 |
| fVar5 | (register, 0x5000, 4) | ? | — | 441 | 442 | 1 |
| fVar5 | (register, 0x5120, 4) | ? | — | 1259 | 1635 | 376 |
| fVar5 | (register, 0x5120, 4) | ? | — | 78 | 1259 | 1181 |
| fVar5 | (register, 0x5120, 4) | ? | — | 442 | 1259 | 817 |
| uVar6 | (register, 0x5120, 4) | ? | — | 299 | 302 | 3 |
| local_30 | (register, 0x4050, 8) | ? | — | 1432 | 1621 | 189 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1432 | 1433 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1433 | 1444 | 11 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1434 | 1444 | 10 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1430 | 1443 | 13 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1435 | 1443 | 8 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1436 | 1443 | 7 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1437 | 1443 | 6 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1437 | 1441 | 4 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1438 | 1441 | 3 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1439 | 1441 | 2 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1439 | 1440 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1440 | 1440 | 0 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x7f2344 | PTRSUB@0x7f2348, PTRSUB@0x7f2348 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x7f23f8 | INDIRECT@0x7f2410, MULTIEQUAL@0x7f2444 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x7f2444 | INDIRECT@0x7f2454 |
| fVar4 | (register, 0x5000, 4) | 0x7f24cc | FLOAT_ADD@0x7f24cc |
| fVar5 | (register, 0x5000, 4) | 0x7f24d0 | COPY@0x7f24d0 |
| fVar5 | (register, 0x5000, 4) | 0x7f248c | FLOAT_SUB@0x7f24ac, MULTIEQUAL@0x7f24d0 |
| fVar5 | (register, 0x5120, 4) | 0x7f2378 | COPY@0x7f2384 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x7f2378 | INDIRECT@0x7f2384 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x7f23f8 | INDIRECT@0x7f2410, MULTIEQUAL@0x7f2444 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x7f2444 | INDIRECT@0x7f2454 |

### SSA Def-Use Graph

Nodes: 47 | Edges: 107

## Decompiler AST

Nodes: 645 | Edges: 644

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f2308 | — |
| block_1 | BlockNode | B1 | 0x7f231c | — |
| block_2 | BlockNode | B2 | 0x7f2344 | — |
| block_3 | BlockNode | B3 | 0x7f2344 | — |
| block_4 | BlockNode | B4 | 0x7f2360 | — |
| block_5 | BlockNode | B5 | 0x7f2358 | — |
| block_6 | BlockNode | B6 | 0x7f2378 | — |
| block_7 | BlockNode | B7 | 0x7f23c4 | — |
| block_8 | BlockNode | B8 | 0x7f23d4 | — |
| block_9 | BlockNode | B9 | 0x7f23f8 | — |
| block_10 | BlockNode | B10 | 0x7f2408 | — |
| block_11 | BlockNode | B11 | 0x7f2418 | — |
| block_12 | BlockNode | B12 | 0x7f2444 | — |
| block_13 | BlockNode | B13 | 0x7f248c | — |
| block_14 | BlockNode | B14 | 0x7f24c0 | — |
| block_15 | BlockNode | B15 | 0x7f24c8 | — |
| block_16 | BlockNode | B16 | 0x7f24cc | — |
| block_17 | BlockNode | B17 | 0x7f24d0 | — |
| stmt_0 | StmtNode | assignment | 0x7f2308 | 0 |
| expr_1 | ExprNode | (unique, 0x10000163, 4) (ram, 0xcba8e4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f2310 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f2318 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000084, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x7f2318 | 3 |
| expr_7 | ExprNode | None (ram, 0x7f248c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f2318 | 4 |
| expr_9 | ExprNode | (unique, 0x10000083, 1) (ram, 0xe2196d, 1), (const, 0x5, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f2318 | 5 |
| expr_11 | ExprNode | (unique, 0x10000084, 1) (unique, 0x10000083, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f231c | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f231c | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f231c | 8 |
| expr_17 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f2338 | 9 |
| expr_19 | ExprNode | (unique, 0x10000093, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f2338 | 10 |
| expr_21 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f2338 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e3, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f233c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f2340 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x7f2344 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f2344 | 15 |
| expr_31 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000167, 8), (unique, 0x1000016f, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f2344 | 16 |
| expr_33 | ExprNode | (unique, 0x10000167, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f2344 | 17 |
| expr_35 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x10000183, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f2344 | 18 |
| expr_37 | ExprNode | (unique, 0x10000183, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f2348 | 19 |
| expr_39 | ExprNode | (unique, 0x10000133, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f2348 | 20 |
| expr_41 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f2348 | 21 |
| expr_43 | ExprNode | (unique, 0x10000143, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f2348 | 22 |
| expr_45 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f2348 | 23 |
| expr_47 | ExprNode | (unique, 0x10000153, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f2348 | 24 |
| expr_49 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000153, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f2348 | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (register, 0x4054, 4), (register, 0x4050, 4) | — | — |
| stmt_52 | StmtNode | load | 0x7f2348 | 26 |
| expr_53 | ExprNode | (register, 0x4050, 4) (const, 0x1b1, 4), (unique, 0x10000143, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7f2348 | 27 |
| expr_55 | ExprNode | (register, 0x4054, 4) (const, 0x1b1, 4), (unique, 0x1000015b, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f234c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f2354 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x7f2354 | 30 |
| expr_61 | ExprNode | None (ram, 0x7f2360, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | load | 0x7f2358 | 31 |
| expr_63 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_64 | StmtNode | load | 0x7f2358 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f2358 | 33 |
| expr_67 | ExprNode | (unique, 0xef00, 8) (ram, 0xcba8e8, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f2358 | 34 |
| expr_69 | ExprNode | (unique, 0x1a2300, 8) (ram, 0xcba8e8, 8), (const, 0x14, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x7f235c | 35 |
| expr_71 | ExprNode | None (ram, 0x7f2378, 1) | — | — |
| stmt_72 | StmtNode | call | 0x7f2368 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (ram, 0xcba8e4, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f2368 | 37 |
| expr_75 | ExprNode | (ram, 0xe217c8, 8) (ram, 0xe217c8, 8), (const, 0x1b9, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f2368 | 38 |
| expr_77 | ExprNode | (ram, 0xe217d0, 4) (ram, 0xe217d0, 4), (const, 0x1b9, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f2368 | 39 |
| expr_79 | ExprNode | (ram, 0xe217d8, 1) (ram, 0xe217d8, 1), (const, 0x1b9, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f2368 | 40 |
| expr_81 | ExprNode | (ram, 0xe217e0, 8) (ram, 0xe217e0, 8), (const, 0x1b9, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f2368 | 41 |
| expr_83 | ExprNode | (ram, 0xe217e8, 4) (ram, 0xe217e8, 4), (const, 0x1b9, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f2368 | 42 |
| expr_85 | ExprNode | (ram, 0xe217f0, 1) (ram, 0xe217f0, 1), (const, 0x1b9, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f2368 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffd0, 8) (register, 0x4050, 8), (const, 0x1b9, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f2368 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x1b9, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f2368 | 45 |
| expr_91 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x1b9, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f2368 | 46 |
| expr_93 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1b9, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f2368 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1b9, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f2368 | 48 |
| expr_97 | ExprNode | (ram, 0xe2171c, 4) (ram, 0xe2171c, 4), (const, 0x1b9, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f2368 | 49 |
| expr_99 | ExprNode | (ram, 0xe2196d, 1) (ram, 0xe2196d, 1), (const, 0x1b9, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f236c | 50 |
| expr_101 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | call | 0x7f2374 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (unique, 0x10000163, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f2374 | 52 |
| expr_105 | ExprNode | (ram, 0xe217c8, 8) (ram, 0xe217c8, 8), (const, 0x1c3, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f2374 | 53 |
| expr_107 | ExprNode | (ram, 0xe217d0, 4) (ram, 0xe217d0, 4), (const, 0x1c3, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f2374 | 54 |
| expr_109 | ExprNode | (ram, 0xe217d8, 1) (ram, 0xe217d8, 1), (const, 0x1c3, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f2374 | 55 |
| expr_111 | ExprNode | (ram, 0xe217e0, 8) (ram, 0xe217e0, 8), (const, 0x1c3, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f2374 | 56 |
| expr_113 | ExprNode | (ram, 0xe217e8, 4) (ram, 0xe217e8, 4), (const, 0x1c3, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f2374 | 57 |
| expr_115 | ExprNode | (ram, 0xe217f0, 1) (ram, 0xe217f0, 1), (const, 0x1c3, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f2374 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x1c3, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f2374 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x1c3, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f2374 | 60 |
| expr_121 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x1c3, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f2374 | 61 |
| expr_123 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1c3, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f2374 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1c3, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f2374 | 63 |
| expr_127 | ExprNode | (ram, 0xe2171c, 4) (ram, 0xe2171c, 4), (const, 0x1c3, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f2374 | 64 |
| expr_129 | ExprNode | (ram, 0xe2196d, 1) (ram, 0xe2196d, 1), (const, 0x1c3, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f2378 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f2378 | 66 |
| expr_133 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f2378 | 67 |
| expr_135 | ExprNode | (ram, 0xe217c8, 8) (ram, 0xe217c8, 8), (ram, 0xe217c8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f2378 | 68 |
| expr_137 | ExprNode | (ram, 0xe217d0, 4) (ram, 0xe217d0, 4), (ram, 0xe217d0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f2378 | 69 |
| expr_139 | ExprNode | (ram, 0xe217d8, 1) (ram, 0xe217d8, 1), (ram, 0xe217d8, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f2378 | 70 |
| expr_141 | ExprNode | (ram, 0xe217e0, 8) (ram, 0xe217e0, 8), (ram, 0xe217e0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f2378 | 71 |
| expr_143 | ExprNode | (ram, 0xe217e8, 4) (ram, 0xe217e8, 4), (ram, 0xe217e8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f2378 | 72 |
| expr_145 | ExprNode | (ram, 0xe217f0, 1) (ram, 0xe217f0, 1), (ram, 0xe217f0, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f2378 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffd0, 8) (register, 0x4050, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x7f2378 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x7f2378 | 75 |
| expr_151 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f2378 | 76 |
| expr_153 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7f2378 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f2378 | 78 |
| expr_157 | ExprNode | (ram, 0xe2171c, 4) (ram, 0xe2171c, 4), (ram, 0xe2171c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7f2378 | 79 |
| expr_159 | ExprNode | (ram, 0xe2196d, 1) (ram, 0xe2196d, 1), (ram, 0xe2196d, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7f2380 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | call | 0x7f2384 | 81 |
| expr_163 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7f2384 | 82 |
| expr_165 | ExprNode | (ram, 0xe217c8, 8) (ram, 0xe217c8, 8), (const, 0x63, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f2384 | 83 |
| expr_167 | ExprNode | (ram, 0xe217d0, 4) (ram, 0xe217d0, 4), (const, 0x63, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7f2384 | 84 |
| expr_169 | ExprNode | (ram, 0xe217d8, 1) (ram, 0xe217d8, 1), (const, 0x63, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f2384 | 85 |
| expr_171 | ExprNode | (ram, 0xe217e0, 8) (ram, 0xe217e0, 8), (const, 0x63, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f2384 | 86 |
| expr_173 | ExprNode | (ram, 0xe217e8, 4) (ram, 0xe217e8, 4), (const, 0x63, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f2384 | 87 |
| expr_175 | ExprNode | (ram, 0xe217f0, 1) (ram, 0xe217f0, 1), (const, 0x63, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f2384 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffc0, 4) (unique, 0x1000017f, 4), (const, 0x63, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7f2384 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5000, 4), (const, 0x63, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7f2384 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x63, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7f2384 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x63, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7f2384 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x63, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7f2384 | 93 |
| expr_187 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x63, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7f2384 | 94 |
| expr_189 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x63, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7f2384 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x63, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7f2384 | 96 |
| expr_193 | ExprNode | (ram, 0xe2171c, 4) (ram, 0xe2171c, 4), (const, 0x63, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7f2384 | 97 |
| expr_195 | ExprNode | (ram, 0xe2196d, 1) (ram, 0xe2196d, 1), (const, 0x63, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7f2384 | 98 |
| expr_197 | ExprNode | (unique, 0x1000017f, 4) (register, 0x5120, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7f2390 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7f2390 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd0, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7f23a4 | 101 |
| expr_203 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x42c80000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7f23a4 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffd0, 4), (unique, 0x176400, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7f23ac | 103 |
| expr_207 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x42c80000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7f23ac | 104 |
| expr_209 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffd4, 4), (unique, 0x176400, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7f23b0 | 105 |
| expr_211 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x42c80000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7f23b0 | 106 |
| expr_213 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7f23c0 | 107 |
| expr_215 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000085, 1), (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | branch | 0x7f23c0 | 108 |
| expr_217 | ExprNode | None (ram, 0x7f23f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x7f23c0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000085, 1) (ram, 0xe217d8, 1), (const, 0x1, 1) | — | — |
| stmt_220 | StmtNode | call | 0x7f23cc | 110 |
| expr_221 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x100000a3, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7f23cc | 111 |
| expr_223 | ExprNode | (ram, 0xe217c8, 8) (ram, 0xe217c8, 8), (const, 0xb3, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7f23cc | 112 |
| expr_225 | ExprNode | (ram, 0xe217d0, 4) (ram, 0xe217d0, 4), (const, 0xb3, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7f23cc | 113 |
| expr_227 | ExprNode | (ram, 0xe217d8, 1) (ram, 0xe217d8, 1), (const, 0xb3, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7f23cc | 114 |
| expr_229 | ExprNode | (ram, 0xe217e0, 8) (ram, 0xe217e0, 8), (const, 0xb3, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7f23cc | 115 |
| expr_231 | ExprNode | (ram, 0xe217e8, 4) (ram, 0xe217e8, 4), (const, 0xb3, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7f23cc | 116 |
| expr_233 | ExprNode | (ram, 0xe217f0, 1) (ram, 0xe217f0, 1), (const, 0xb3, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7f23cc | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0xb3, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7f23cc | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (const, 0xb3, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7f23cc | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5040, 4), (const, 0xb3, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7f23cc | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xb3, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7f23cc | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xb3, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7f23cc | 122 |
| expr_245 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0xb3, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7f23cc | 123 |
| expr_247 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xb3, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7f23cc | 124 |
| expr_249 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb3, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7f23cc | 125 |
| expr_251 | ExprNode | (ram, 0xe2171c, 4) (ram, 0xe2171c, 4), (const, 0xb3, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7f23cc | 126 |
| expr_253 | ExprNode | (ram, 0xe2196d, 1) (ram, 0xe2196d, 1), (const, 0xb3, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7f23cc | 127 |
| expr_255 | ExprNode | (unique, 0x100000a3, 8) (const, 0x0, 8), (const, 0xe217d8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7f23d0 | 128 |
| expr_257 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x7f23d0 | 129 |
| expr_259 | ExprNode | None (ram, 0x7f23f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x7f23ec | 130 |
| expr_261 | ExprNode | (ram, 0xe217c8, 8) (ram, 0xe217cc, 4), (ram, 0xe217c8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7f23ec | 131 |
| expr_263 | ExprNode | (ram, 0xe217c8, 4) (const, 0x42aa0000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7f23ec | 132 |
| expr_265 | ExprNode | (ram, 0xe217cc, 4) (const, 0xc47f0000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7f23f0 | 133 |
| expr_267 | ExprNode | (ram, 0xe217d0, 4) (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | call | 0x7f23f4 | 134 |
| expr_269 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x100000ab, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7f23f4 | 135 |
| expr_271 | ExprNode | (ram, 0xe217c8, 8) (ram, 0xe217c8, 8), (const, 0xcf, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7f23f4 | 136 |
| expr_273 | ExprNode | (ram, 0xe217d0, 4) (ram, 0xe217d0, 4), (const, 0xcf, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7f23f4 | 137 |
| expr_275 | ExprNode | (ram, 0xe217d8, 1) (ram, 0xe217d8, 1), (const, 0xcf, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7f23f4 | 138 |
| expr_277 | ExprNode | (ram, 0xe217e0, 8) (ram, 0xe217e0, 8), (const, 0xcf, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7f23f4 | 139 |
| expr_279 | ExprNode | (ram, 0xe217e8, 4) (ram, 0xe217e8, 4), (const, 0xcf, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7f23f4 | 140 |
| expr_281 | ExprNode | (ram, 0xe217f0, 1) (ram, 0xe217f0, 1), (const, 0xcf, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7f23f4 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xcf, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7f23f4 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xcf, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7f23f4 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xcf, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7f23f4 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xcf, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7f23f4 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xcf, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7f23f4 | 146 |
| expr_293 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0xcf, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7f23f4 | 147 |
| expr_295 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xcf, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7f23f4 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xcf, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7f23f4 | 149 |
| expr_299 | ExprNode | (ram, 0xe2171c, 4) (ram, 0xe2171c, 4), (const, 0xcf, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7f23f4 | 150 |
| expr_301 | ExprNode | (ram, 0xe2196d, 1) (ram, 0xe2196d, 1), (const, 0xcf, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7f23f4 | 151 |
| expr_303 | ExprNode | (unique, 0x100000ab, 8) (const, 0x0, 8), (const, 0xe217d8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7f23f8 | 152 |
| expr_305 | ExprNode | (ram, 0xe217c8, 8) (ram, 0xe217c8, 8), (ram, 0xe217c8, 8), (ram, 0xe217c8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7f23f8 | 153 |
| expr_307 | ExprNode | (ram, 0xe217d0, 4) (ram, 0xe217d0, 4), (ram, 0xe217d0, 4), (ram, 0xe217d0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7f23f8 | 154 |
| expr_309 | ExprNode | (ram, 0xe217d8, 1) (ram, 0xe217d8, 1), (ram, 0xe217d8, 1), (ram, 0xe217d8, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x7f23f8 | 155 |
| expr_311 | ExprNode | (ram, 0xe217e0, 8) (ram, 0xe217e0, 8), (ram, 0xe217e0, 8), (ram, 0xe217e0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7f23f8 | 156 |
| expr_313 | ExprNode | (ram, 0xe217e8, 4) (ram, 0xe217e8, 4), (ram, 0xe217e8, 4), (ram, 0xe217e8, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7f23f8 | 157 |
| expr_315 | ExprNode | (ram, 0xe217f0, 1) (ram, 0xe217f0, 1), (ram, 0xe217f0, 1), (ram, 0xe217f0, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x7f23f8 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x7f23f8 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x7f23f8 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5040, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x7f23f8 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x7f23f8 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x7f23f8 | 163 |
| expr_327 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7f23f8 | 164 |
| expr_329 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7f23f8 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7f23f8 | 166 |
| expr_333 | ExprNode | (ram, 0xe2171c, 4) (ram, 0xe2171c, 4), (ram, 0xe2171c, 4), (ram, 0xe2171c, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7f23f8 | 167 |
| expr_335 | ExprNode | (ram, 0xe2196d, 1) (ram, 0xe2196d, 1), (ram, 0xe2196d, 1), (ram, 0xe2196d, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x7f2404 | 168 |
| expr_337 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000086, 1), (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x7f2404 | 169 |
| expr_339 | ExprNode | None (ram, 0x7f2444, 1), (unique, 0x30c00, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x7f2404 | 170 |
| expr_341 | ExprNode | (unique, 0x10000086, 1) (ram, 0xe217f0, 1), (const, 0x1, 1) | — | — |
| stmt_342 | StmtNode | call | 0x7f2410 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x100000bb, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7f2410 | 172 |
| expr_345 | ExprNode | (ram, 0xe217c8, 8) (ram, 0xe217c8, 8), (const, 0xe8, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7f2410 | 173 |
| expr_347 | ExprNode | (ram, 0xe217d0, 4) (ram, 0xe217d0, 4), (const, 0xe8, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7f2410 | 174 |
| expr_349 | ExprNode | (ram, 0xe217d8, 1) (ram, 0xe217d8, 1), (const, 0xe8, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7f2410 | 175 |
| expr_351 | ExprNode | (ram, 0xe217e0, 8) (ram, 0xe217e0, 8), (const, 0xe8, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7f2410 | 176 |
| expr_353 | ExprNode | (ram, 0xe217e8, 4) (ram, 0xe217e8, 4), (const, 0xe8, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7f2410 | 177 |
| expr_355 | ExprNode | (ram, 0xe217f0, 1) (ram, 0xe217f0, 1), (const, 0xe8, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7f2410 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xe8, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7f2410 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xe8, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7f2410 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xe8, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7f2410 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xe8, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7f2410 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xe8, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7f2410 | 183 |
| expr_367 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0xe8, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7f2410 | 184 |
| expr_369 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xe8, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7f2410 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe8, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7f2410 | 186 |
| expr_373 | ExprNode | (ram, 0xe2171c, 4) (ram, 0xe2171c, 4), (const, 0xe8, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7f2410 | 187 |
| expr_375 | ExprNode | (ram, 0xe2196d, 1) (ram, 0xe2196d, 1), (const, 0xe8, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7f2410 | 188 |
| expr_377 | ExprNode | (unique, 0x100000bb, 8) (const, 0x0, 8), (const, 0xe217f0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7f2414 | 189 |
| expr_379 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x7f2414 | 190 |
| expr_381 | ExprNode | None (ram, 0x7f2444, 1), (unique, 0x31500, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x7f2438 | 191 |
| expr_383 | ExprNode | (ram, 0xe217e0, 8) (ram, 0xe217e4, 4), (ram, 0xe217e0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7f2438 | 192 |
| expr_385 | ExprNode | (ram, 0xe217e0, 4) (const, 0x44d26000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7f2438 | 193 |
| expr_387 | ExprNode | (ram, 0xe217e4, 4) (const, 0xc4f48000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7f243c | 194 |
| expr_389 | ExprNode | (ram, 0xe217e8, 4) (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | call | 0x7f2440 | 195 |
| expr_391 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x100000c3, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7f2440 | 196 |
| expr_393 | ExprNode | (ram, 0xe217c8, 8) (ram, 0xe217c8, 8), (const, 0x108, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7f2440 | 197 |
| expr_395 | ExprNode | (ram, 0xe217d0, 4) (ram, 0xe217d0, 4), (const, 0x108, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7f2440 | 198 |
| expr_397 | ExprNode | (ram, 0xe217d8, 1) (ram, 0xe217d8, 1), (const, 0x108, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7f2440 | 199 |
| expr_399 | ExprNode | (ram, 0xe217e0, 8) (ram, 0xe217e0, 8), (const, 0x108, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7f2440 | 200 |
| expr_401 | ExprNode | (ram, 0xe217e8, 4) (ram, 0xe217e8, 4), (const, 0x108, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7f2440 | 201 |
| expr_403 | ExprNode | (ram, 0xe217f0, 1) (ram, 0xe217f0, 1), (const, 0x108, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7f2440 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x108, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7f2440 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x108, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7f2440 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x108, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7f2440 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x108, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7f2440 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x108, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7f2440 | 207 |
| expr_415 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x108, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7f2440 | 208 |
| expr_417 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x108, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7f2440 | 209 |
| expr_419 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x108, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7f2440 | 210 |
| expr_421 | ExprNode | (ram, 0xe2171c, 4) (ram, 0xe2171c, 4), (const, 0x108, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7f2440 | 211 |
| expr_423 | ExprNode | (ram, 0xe2196d, 1) (ram, 0xe2196d, 1), (const, 0x108, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7f2440 | 212 |
| expr_425 | ExprNode | (unique, 0x100000c3, 8) (const, 0x0, 8), (const, 0xe217f0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7f2444 | 213 |
| expr_427 | ExprNode | (ram, 0xe217c8, 8) (ram, 0xe217c8, 8), (ram, 0xe217c8, 8), (ram, 0xe217c8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7f2444 | 214 |
| expr_429 | ExprNode | (ram, 0xe217d0, 4) (ram, 0xe217d0, 4), (ram, 0xe217d0, 4), (ram, 0xe217d0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7f2444 | 215 |
| expr_431 | ExprNode | (ram, 0xe217d8, 1) (ram, 0xe217d8, 1), (ram, 0xe217d8, 1), (ram, 0xe217d8, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x7f2444 | 216 |
| expr_433 | ExprNode | (ram, 0xe217e0, 8) (ram, 0xe217e0, 8), (ram, 0xe217e0, 8), (ram, 0xe217e0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7f2444 | 217 |
| expr_435 | ExprNode | (ram, 0xe217e8, 4) (ram, 0xe217e8, 4), (ram, 0xe217e8, 4), (ram, 0xe217e8, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7f2444 | 218 |
| expr_437 | ExprNode | (ram, 0xe217f0, 1) (ram, 0xe217f0, 1), (ram, 0xe217f0, 1), (ram, 0xe217f0, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x7f2444 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_440 | StmtNode | assignment | 0x7f2444 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_442 | StmtNode | assignment | 0x7f2444 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_444 | StmtNode | assignment | 0x7f2444 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_446 | StmtNode | assignment | 0x7f2444 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_448 | StmtNode | assignment | 0x7f2444 | 224 |
| expr_449 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7f2444 | 225 |
| expr_451 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7f2444 | 226 |
| expr_453 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7f2444 | 227 |
| expr_455 | ExprNode | (ram, 0xe2171c, 4) (ram, 0xe2171c, 4), (ram, 0xe2171c, 4), (ram, 0xe2171c, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7f2444 | 228 |
| expr_457 | ExprNode | (ram, 0xe2196d, 1) (ram, 0xe2196d, 1), (ram, 0xe2196d, 1), (ram, 0xe2196d, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x7f244c | 229 |
| expr_459 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_460 | StmtNode | call | 0x7f2454 | 230 |
| expr_461 | ExprNode | (register, 0x5000, 4) (ram, 0x319cd0, 8), (unique, 0x1000018b, 8), (register,... | — | — |
| stmt_462 | StmtNode | assignment | 0x7f2454 | 231 |
| expr_463 | ExprNode | (ram, 0xe217c8, 8) (ram, 0xe217c8, 8), (const, 0x11a, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7f2454 | 232 |
| expr_465 | ExprNode | (ram, 0xe217d0, 4) (ram, 0xe217d0, 4), (const, 0x11a, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7f2454 | 233 |
| expr_467 | ExprNode | (ram, 0xe217d8, 1) (ram, 0xe217d8, 1), (const, 0x11a, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7f2454 | 234 |
| expr_469 | ExprNode | (ram, 0xe217e0, 8) (ram, 0xe217e0, 8), (const, 0x11a, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7f2454 | 235 |
| expr_471 | ExprNode | (ram, 0xe217e8, 4) (ram, 0xe217e8, 4), (const, 0x11a, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7f2454 | 236 |
| expr_473 | ExprNode | (ram, 0xe217f0, 1) (ram, 0xe217f0, 1), (const, 0x11a, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7f2454 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x11a, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7f2454 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x11a, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7f2454 | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x11a, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7f2454 | 240 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f2308 | (unique, 0x10000163, 4) = copy((ram, 0xcba8e4, 4)) | (unique, 0x10000163, 4) | (ram, 0xcba8e4, 4) | inferred |
| 1 | 0x7f2310 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x7f2318 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000084, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000084, 1), (const, 0x0, 1) | inferred |
| 3 | 0x7f2318 | if ((unique, 0x30c00, 1)) goto (ram, 0x7f248c, 1) |  | (ram, 0x7f248c, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x7f2318 | (unique, 0x10000083, 1) = int_right((ram, 0xe2196d, 1), (const, 0x5, 4)) | (unique, 0x10000083, 1) | (ram, 0xe2196d, 1), (const, 0x5, 4) | inferred |
| 5 | 0x7f2318 | (unique, 0x10000084, 1) = int_and((unique, 0x10000083, 1), (const, 0x1, 1)) | (unique, 0x10000084, 1) | (unique, 0x10000083, 1), (const, 0x1, 1) | inferred |
| 6 | 0x7f231c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 7 | 0x7f231c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 8 | 0x7f231c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 9 | 0x7f2338 | (unique, 0x10000093, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000093, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 10 | 0x7f2338 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7f2338 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e3, 8), (const, 0x8, 8) | inferred |
| 12 | 0x7f233c | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 13 | 0x7f2340 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7f2344 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 15 | 0x7f2344 | (unique, 0x3b500, 8) = phi((unique, 0x10000167, 8), (unique, 0x1000016f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000167, 8), (unique, 0x1000016f, 8) | inferred |
| 16 | 0x7f2344 | (unique, 0x10000167, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000167, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x7f2344 | (unique, 0x1000016f, 8) = copy((unique, 0x10000183, 8)) | (unique, 0x1000016f, 8) | (unique, 0x10000183, 8) | inferred |
| 18 | 0x7f2344 | (unique, 0x10000183, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000183, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x7f2348 | (unique, 0x10000133, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7f2348 | (unique, 0x1000013b, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7f2348 | (unique, 0x10000143, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7f2348 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7f2348 | (unique, 0x10000153, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7f2348 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x4, 8)) | (unique, 0x1000015b, 8) | (unique, 0x10000153, 8), (const, 0x4, 8) | inferred |
| 25 | 0x7f2348 | (register, 0x4050, 8) = piece((register, 0x4054, 4), (register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4054, 4), (register, 0x4050, 4) | inferred |
| 26 | 0x7f2348 | (register, 0x4050, 4) = *((const, 0x1b1, 4)) | (register, 0x4050, 4) | (const, 0x1b1, 4), (unique, 0x10000143, 8) | exact |
| 27 | 0x7f2348 | (register, 0x4054, 4) = *((const, 0x1b1, 4)) | (register, 0x4054, 4) | (const, 0x1b1, 4), (unique, 0x1000015b, 8) | exact |
| 28 | 0x7f234c | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x7f2354 | (unique, 0x31600, 1) = int_equal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7f2354 | if ((unique, 0x31600, 1)) goto (ram, 0x7f2360, 1) |  | (ram, 0x7f2360, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x7f2358 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 32 | 0x7f2358 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 33 | 0x7f2358 | (unique, 0xef00, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcba8e8, 8), (const, 0x10, 8) | inferred |
| 34 | 0x7f2358 | (unique, 0x1a2300, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (ram, 0xcba8e8, 8), (const, 0x14, 8) | inferred |
| 35 | 0x7f235c | branch((ram, 0x7f2378, 1)) |  | (ram, 0x7f2378, 1) | inferred |
| 36 | 0x7f2368 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((ram, 0xcba8e4, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (ram, 0xcba8e4, 4) | inferred |
| 37 | 0x7f2368 | (ram, 0xe217c8, 8) = indirect((ram, 0xe217c8, 8), (const, 0x1b9, 4)) | (ram, 0xe217c8, 8) | (ram, 0xe217c8, 8), (const, 0x1b9, 4) | inferred |
| 38 | 0x7f2368 | (ram, 0xe217d0, 4) = indirect((ram, 0xe217d0, 4), (const, 0x1b9, 4)) | (ram, 0xe217d0, 4) | (ram, 0xe217d0, 4), (const, 0x1b9, 4) | inferred |
| 39 | 0x7f2368 | (ram, 0xe217d8, 1) = indirect((ram, 0xe217d8, 1), (const, 0x1b9, 4)) | (ram, 0xe217d8, 1) | (ram, 0xe217d8, 1), (const, 0x1b9, 4) | inferred |
| 40 | 0x7f2368 | (ram, 0xe217e0, 8) = indirect((ram, 0xe217e0, 8), (const, 0x1b9, 4)) | (ram, 0xe217e0, 8) | (ram, 0xe217e0, 8), (const, 0x1b9, 4) | inferred |
| 41 | 0x7f2368 | (ram, 0xe217e8, 4) = indirect((ram, 0xe217e8, 4), (const, 0x1b9, 4)) | (ram, 0xe217e8, 4) | (ram, 0xe217e8, 4), (const, 0x1b9, 4) | inferred |
| 42 | 0x7f2368 | (ram, 0xe217f0, 1) = indirect((ram, 0xe217f0, 1), (const, 0x1b9, 4)) | (ram, 0xe217f0, 1) | (ram, 0xe217f0, 1), (const, 0x1b9, 4) | inferred |
| 43 | 0x7f2368 | (stack, 0xffffffffffffffd0, 8) = indirect((register, 0x4050, 8), (const, 0x1b9, 4)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x4050, 8), (const, 0x1b9, 4) | inferred |
| 44 | 0x7f2368 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x1b9, 4) | inferred |
| 45 | 0x7f2368 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x1b9, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x1b9, 4) | inferred |
| 46 | 0x7f2368 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1b9, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1b9, 4) | inferred |
| 47 | 0x7f2368 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1b9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1b9, 4) | inferred |
| 48 | 0x7f2368 | (ram, 0xe2171c, 4) = indirect((ram, 0xe2171c, 4), (const, 0x1b9, 4)) | (ram, 0xe2171c, 4) | (ram, 0xe2171c, 4), (const, 0x1b9, 4) | inferred |
| 49 | 0x7f2368 | (ram, 0xe2196d, 1) = indirect((ram, 0xe2196d, 1), (const, 0x1b9, 4)) | (ram, 0xe2196d, 1) | (ram, 0xe2196d, 1), (const, 0x1b9, 4) | inferred |
| 50 | 0x7f236c | (register, 0x5120, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4) | inferred |
| 51 | 0x7f2374 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((unique, 0x10000163, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (unique, 0x10000163, 4) | inferred |
| 52 | 0x7f2374 | (ram, 0xe217c8, 8) = indirect((ram, 0xe217c8, 8), (const, 0x1c3, 4)) | (ram, 0xe217c8, 8) | (ram, 0xe217c8, 8), (const, 0x1c3, 4) | inferred |
| 53 | 0x7f2374 | (ram, 0xe217d0, 4) = indirect((ram, 0xe217d0, 4), (const, 0x1c3, 4)) | (ram, 0xe217d0, 4) | (ram, 0xe217d0, 4), (const, 0x1c3, 4) | inferred |
| 54 | 0x7f2374 | (ram, 0xe217d8, 1) = indirect((ram, 0xe217d8, 1), (const, 0x1c3, 4)) | (ram, 0xe217d8, 1) | (ram, 0xe217d8, 1), (const, 0x1c3, 4) | inferred |
| 55 | 0x7f2374 | (ram, 0xe217e0, 8) = indirect((ram, 0xe217e0, 8), (const, 0x1c3, 4)) | (ram, 0xe217e0, 8) | (ram, 0xe217e0, 8), (const, 0x1c3, 4) | inferred |
| 56 | 0x7f2374 | (ram, 0xe217e8, 4) = indirect((ram, 0xe217e8, 4), (const, 0x1c3, 4)) | (ram, 0xe217e8, 4) | (ram, 0xe217e8, 4), (const, 0x1c3, 4) | inferred |
| 57 | 0x7f2374 | (ram, 0xe217f0, 1) = indirect((ram, 0xe217f0, 1), (const, 0x1c3, 4)) | (ram, 0xe217f0, 1) | (ram, 0xe217f0, 1), (const, 0x1c3, 4) | inferred |
| 58 | 0x7f2374 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x1c3, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x1c3, 4) | inferred |
| 59 | 0x7f2374 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x1c3, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x1c3, 4) | inferred |
| 60 | 0x7f2374 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x1c3, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x1c3, 4) | inferred |
| 61 | 0x7f2374 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1c3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1c3, 4) | inferred |
| 62 | 0x7f2374 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1c3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1c3, 4) | inferred |
| 63 | 0x7f2374 | (ram, 0xe2171c, 4) = indirect((ram, 0xe2171c, 4), (const, 0x1c3, 4)) | (ram, 0xe2171c, 4) | (ram, 0xe2171c, 4), (const, 0x1c3, 4) | inferred |
| 64 | 0x7f2374 | (ram, 0xe2196d, 1) = indirect((ram, 0xe2196d, 1), (const, 0x1c3, 4)) | (ram, 0xe2196d, 1) | (ram, 0xe2196d, 1), (const, 0x1c3, 4) | inferred |
| 65 | 0x7f2378 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x7f2378 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 67 | 0x7f2378 | (ram, 0xe217c8, 8) = phi((ram, 0xe217c8, 8), (ram, 0xe217c8, 8)) | (ram, 0xe217c8, 8) | (ram, 0xe217c8, 8), (ram, 0xe217c8, 8) | inferred |
| 68 | 0x7f2378 | (ram, 0xe217d0, 4) = phi((ram, 0xe217d0, 4), (ram, 0xe217d0, 4)) | (ram, 0xe217d0, 4) | (ram, 0xe217d0, 4), (ram, 0xe217d0, 4) | inferred |
| 69 | 0x7f2378 | (ram, 0xe217d8, 1) = phi((ram, 0xe217d8, 1), (ram, 0xe217d8, 1)) | (ram, 0xe217d8, 1) | (ram, 0xe217d8, 1), (ram, 0xe217d8, 1) | inferred |
| 70 | 0x7f2378 | (ram, 0xe217e0, 8) = phi((ram, 0xe217e0, 8), (ram, 0xe217e0, 8)) | (ram, 0xe217e0, 8) | (ram, 0xe217e0, 8), (ram, 0xe217e0, 8) | inferred |
| 71 | 0x7f2378 | (ram, 0xe217e8, 4) = phi((ram, 0xe217e8, 4), (ram, 0xe217e8, 4)) | (ram, 0xe217e8, 4) | (ram, 0xe217e8, 4), (ram, 0xe217e8, 4) | inferred |
| 72 | 0x7f2378 | (ram, 0xe217f0, 1) = phi((ram, 0xe217f0, 1), (ram, 0xe217f0, 1)) | (ram, 0xe217f0, 1) | (ram, 0xe217f0, 1), (ram, 0xe217f0, 1) | inferred |
| 73 | 0x7f2378 | (stack, 0xffffffffffffffd0, 8) = phi((register, 0x4050, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x4050, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 74 | 0x7f2378 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 75 | 0x7f2378 | (ram, 0xcba8e4, 4) = phi((ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | inferred |
| 76 | 0x7f2378 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 77 | 0x7f2378 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 78 | 0x7f2378 | (ram, 0xe2171c, 4) = phi((ram, 0xe2171c, 4), (ram, 0xe2171c, 4)) | (ram, 0xe2171c, 4) | (ram, 0xe2171c, 4), (ram, 0xe2171c, 4) | inferred |
| 79 | 0x7f2378 | (ram, 0xe2196d, 1) = phi((ram, 0xe2196d, 1), (ram, 0xe2196d, 1)) | (ram, 0xe2196d, 1) | (ram, 0xe2196d, 1), (ram, 0xe2196d, 1) | inferred |
| 80 | 0x7f2380 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 81 | 0x7f2384 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 82 | 0x7f2384 | (ram, 0xe217c8, 8) = indirect((ram, 0xe217c8, 8), (const, 0x63, 4)) | (ram, 0xe217c8, 8) | (ram, 0xe217c8, 8), (const, 0x63, 4) | inferred |
| 83 | 0x7f2384 | (ram, 0xe217d0, 4) = indirect((ram, 0xe217d0, 4), (const, 0x63, 4)) | (ram, 0xe217d0, 4) | (ram, 0xe217d0, 4), (const, 0x63, 4) | inferred |
| 84 | 0x7f2384 | (ram, 0xe217d8, 1) = indirect((ram, 0xe217d8, 1), (const, 0x63, 4)) | (ram, 0xe217d8, 1) | (ram, 0xe217d8, 1), (const, 0x63, 4) | inferred |
| 85 | 0x7f2384 | (ram, 0xe217e0, 8) = indirect((ram, 0xe217e0, 8), (const, 0x63, 4)) | (ram, 0xe217e0, 8) | (ram, 0xe217e0, 8), (const, 0x63, 4) | inferred |
| 86 | 0x7f2384 | (ram, 0xe217e8, 4) = indirect((ram, 0xe217e8, 4), (const, 0x63, 4)) | (ram, 0xe217e8, 4) | (ram, 0xe217e8, 4), (const, 0x63, 4) | inferred |
| 87 | 0x7f2384 | (ram, 0xe217f0, 1) = indirect((ram, 0xe217f0, 1), (const, 0x63, 4)) | (ram, 0xe217f0, 1) | (ram, 0xe217f0, 1), (const, 0x63, 4) | inferred |
| 88 | 0x7f2384 | (stack, 0xffffffffffffffc0, 4) = indirect((unique, 0x1000017f, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffffc0, 4) | (unique, 0x1000017f, 4), (const, 0x63, 4) | inferred |
| 89 | 0x7f2384 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5000, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5000, 4), (const, 0x63, 4) | inferred |
| 90 | 0x7f2384 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x63, 4) | inferred |
| 91 | 0x7f2384 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x63, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x63, 4) | inferred |
| 92 | 0x7f2384 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x63, 4) | inferred |
| 93 | 0x7f2384 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x63, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x63, 4) | inferred |
| 94 | 0x7f2384 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x63, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x63, 4) | inferred |
| 95 | 0x7f2384 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x63, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x63, 4) | inferred |
| 96 | 0x7f2384 | (ram, 0xe2171c, 4) = indirect((ram, 0xe2171c, 4), (const, 0x63, 4)) | (ram, 0xe2171c, 4) | (ram, 0xe2171c, 4), (const, 0x63, 4) | inferred |
| 97 | 0x7f2384 | (ram, 0xe2196d, 1) = indirect((ram, 0xe2196d, 1), (const, 0x63, 4)) | (ram, 0xe2196d, 1) | (ram, 0xe2196d, 1), (const, 0x63, 4) | inferred |
| 98 | 0x7f2384 | (unique, 0x1000017f, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000017f, 4) | (register, 0x5120, 4) | inferred |
| 99 | 0x7f2390 | (stack, 0xffffffffffffffd0, 4) = subpiece((stack, 0xffffffffffffffd0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7f2390 | (stack, 0xffffffffffffffd4, 4) = subpiece((stack, 0xffffffffffffffd0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd0, 8), (const, 0x4, 8) | inferred |
| 101 | 0x7f23a4 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffc0, 4), (const, 0x42c80000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x42c80000, 4) | inferred |
| 102 | 0x7f23a4 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffd0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffd0, 4), (unique, 0x176400, 4) | inferred |
| 103 | 0x7f23ac | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffc4, 4), (const, 0x42c80000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x42c80000, 4) | inferred |
| 104 | 0x7f23ac | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffffd4, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffd4, 4), (unique, 0x176400, 4) | inferred |
| 105 | 0x7f23b0 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffc8, 4), (const, 0x42c80000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x42c80000, 4) | inferred |
| 106 | 0x7f23b0 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 107 | 0x7f23c0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000085, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000085, 1), (const, 0x0, 1) | inferred |
| 108 | 0x7f23c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x7f23f8, 1) |  | (ram, 0x7f23f8, 1), (unique, 0x30c00, 1) | inferred |
| 109 | 0x7f23c0 | (unique, 0x10000085, 1) = int_and((ram, 0xe217d8, 1), (const, 0x1, 1)) | (unique, 0x10000085, 1) | (ram, 0xe217d8, 1), (const, 0x1, 1) | inferred |
| 110 | 0x7f23cc | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x100000a3, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x100000a3, 8) | inferred |
| 111 | 0x7f23cc | (ram, 0xe217c8, 8) = indirect((ram, 0xe217c8, 8), (const, 0xb3, 4)) | (ram, 0xe217c8, 8) | (ram, 0xe217c8, 8), (const, 0xb3, 4) | inferred |
| 112 | 0x7f23cc | (ram, 0xe217d0, 4) = indirect((ram, 0xe217d0, 4), (const, 0xb3, 4)) | (ram, 0xe217d0, 4) | (ram, 0xe217d0, 4), (const, 0xb3, 4) | inferred |
| 113 | 0x7f23cc | (ram, 0xe217d8, 1) = indirect((ram, 0xe217d8, 1), (const, 0xb3, 4)) | (ram, 0xe217d8, 1) | (ram, 0xe217d8, 1), (const, 0xb3, 4) | inferred |
| 114 | 0x7f23cc | (ram, 0xe217e0, 8) = indirect((ram, 0xe217e0, 8), (const, 0xb3, 4)) | (ram, 0xe217e0, 8) | (ram, 0xe217e0, 8), (const, 0xb3, 4) | inferred |
| 115 | 0x7f23cc | (ram, 0xe217e8, 4) = indirect((ram, 0xe217e8, 4), (const, 0xb3, 4)) | (ram, 0xe217e8, 4) | (ram, 0xe217e8, 4), (const, 0xb3, 4) | inferred |
| 116 | 0x7f23cc | (ram, 0xe217f0, 1) = indirect((ram, 0xe217f0, 1), (const, 0xb3, 4)) | (ram, 0xe217f0, 1) | (ram, 0xe217f0, 1), (const, 0xb3, 4) | inferred |
| 117 | 0x7f23cc | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0xb3, 4) | inferred |
| 118 | 0x7f23cc | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5020, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (const, 0xb3, 4) | inferred |
| 119 | 0x7f23cc | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5040, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5040, 4), (const, 0xb3, 4) | inferred |
| 120 | 0x7f23cc | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xb3, 4) | inferred |
| 121 | 0x7f23cc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xb3, 4) | inferred |
| 122 | 0x7f23cc | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0xb3, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0xb3, 4) | inferred |
| 123 | 0x7f23cc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xb3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xb3, 4) | inferred |
| 124 | 0x7f23cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb3, 4) | inferred |
| 125 | 0x7f23cc | (ram, 0xe2171c, 4) = indirect((ram, 0xe2171c, 4), (const, 0xb3, 4)) | (ram, 0xe2171c, 4) | (ram, 0xe2171c, 4), (const, 0xb3, 4) | inferred |
| 126 | 0x7f23cc | (ram, 0xe2196d, 1) = indirect((ram, 0xe2196d, 1), (const, 0xb3, 4)) | (ram, 0xe2196d, 1) | (ram, 0xe2196d, 1), (const, 0xb3, 4) | inferred |
| 127 | 0x7f23cc | (unique, 0x100000a3, 8) = ptrsub((const, 0x0, 8), (const, 0xe217d8, 8)) | (unique, 0x100000a3, 8) | (const, 0x0, 8), (const, 0xe217d8, 8) | inferred |
| 128 | 0x7f23d0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 129 | 0x7f23d0 | if ((unique, 0x31500, 1)) goto (ram, 0x7f23f8, 1) |  | (ram, 0x7f23f8, 1), (unique, 0x31500, 1) | inferred |
| 130 | 0x7f23ec | (ram, 0xe217c8, 8) = piece((ram, 0xe217cc, 4), (ram, 0xe217c8, 4)) | (ram, 0xe217c8, 8) | (ram, 0xe217cc, 4), (ram, 0xe217c8, 4) | inferred |
| 131 | 0x7f23ec | (ram, 0xe217c8, 4) = copy((const, 0x42aa0000, 4)) | (ram, 0xe217c8, 4) | (const, 0x42aa0000, 4) | inferred |
| 132 | 0x7f23ec | (ram, 0xe217cc, 4) = copy((const, 0xc47f0000, 4)) | (ram, 0xe217cc, 4) | (const, 0xc47f0000, 4) | inferred |
| 133 | 0x7f23f0 | (ram, 0xe217d0, 4) = copy((const, 0x0, 4)) | (ram, 0xe217d0, 4) | (const, 0x0, 4) | inferred |
| 134 | 0x7f23f4 | (ram, 0x32b5b0, 8)((unique, 0x100000ab, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x100000ab, 8) | inferred |
| 135 | 0x7f23f4 | (ram, 0xe217c8, 8) = indirect((ram, 0xe217c8, 8), (const, 0xcf, 4)) | (ram, 0xe217c8, 8) | (ram, 0xe217c8, 8), (const, 0xcf, 4) | inferred |
| 136 | 0x7f23f4 | (ram, 0xe217d0, 4) = indirect((ram, 0xe217d0, 4), (const, 0xcf, 4)) | (ram, 0xe217d0, 4) | (ram, 0xe217d0, 4), (const, 0xcf, 4) | inferred |
| 137 | 0x7f23f4 | (ram, 0xe217d8, 1) = indirect((ram, 0xe217d8, 1), (const, 0xcf, 4)) | (ram, 0xe217d8, 1) | (ram, 0xe217d8, 1), (const, 0xcf, 4) | inferred |
| 138 | 0x7f23f4 | (ram, 0xe217e0, 8) = indirect((ram, 0xe217e0, 8), (const, 0xcf, 4)) | (ram, 0xe217e0, 8) | (ram, 0xe217e0, 8), (const, 0xcf, 4) | inferred |
| 139 | 0x7f23f4 | (ram, 0xe217e8, 4) = indirect((ram, 0xe217e8, 4), (const, 0xcf, 4)) | (ram, 0xe217e8, 4) | (ram, 0xe217e8, 4), (const, 0xcf, 4) | inferred |
| 140 | 0x7f23f4 | (ram, 0xe217f0, 1) = indirect((ram, 0xe217f0, 1), (const, 0xcf, 4)) | (ram, 0xe217f0, 1) | (ram, 0xe217f0, 1), (const, 0xcf, 4) | inferred |
| 141 | 0x7f23f4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xcf, 4) | inferred |
| 142 | 0x7f23f4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xcf, 4) | inferred |
| 143 | 0x7f23f4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xcf, 4) | inferred |
| 144 | 0x7f23f4 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xcf, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xcf, 4) | inferred |
| 145 | 0x7f23f4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xcf, 4) | inferred |
| 146 | 0x7f23f4 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0xcf, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0xcf, 4) | inferred |
| 147 | 0x7f23f4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xcf, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xcf, 4) | inferred |
| 148 | 0x7f23f4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xcf, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xcf, 4) | inferred |
| 149 | 0x7f23f4 | (ram, 0xe2171c, 4) = indirect((ram, 0xe2171c, 4), (const, 0xcf, 4)) | (ram, 0xe2171c, 4) | (ram, 0xe2171c, 4), (const, 0xcf, 4) | inferred |
| 150 | 0x7f23f4 | (ram, 0xe2196d, 1) = indirect((ram, 0xe2196d, 1), (const, 0xcf, 4)) | (ram, 0xe2196d, 1) | (ram, 0xe2196d, 1), (const, 0xcf, 4) | inferred |
| 151 | 0x7f23f4 | (unique, 0x100000ab, 8) = ptrsub((const, 0x0, 8), (const, 0xe217d8, 8)) | (unique, 0x100000ab, 8) | (const, 0x0, 8), (const, 0xe217d8, 8) | inferred |
| 152 | 0x7f23f8 | (ram, 0xe217c8, 8) = phi((ram, 0xe217c8, 8), (ram, 0xe217c8, 8), (ram, 0xe217c8, 8)) | (ram, 0xe217c8, 8) | (ram, 0xe217c8, 8), (ram, 0xe217c8, 8), (ram, 0xe217c8, 8) | inferred |
| 153 | 0x7f23f8 | (ram, 0xe217d0, 4) = phi((ram, 0xe217d0, 4), (ram, 0xe217d0, 4), (ram, 0xe217d0, 4)) | (ram, 0xe217d0, 4) | (ram, 0xe217d0, 4), (ram, 0xe217d0, 4), (ram, 0xe217d0, 4) | inferred |
| 154 | 0x7f23f8 | (ram, 0xe217d8, 1) = phi((ram, 0xe217d8, 1), (ram, 0xe217d8, 1), (ram, 0xe217d8, 1)) | (ram, 0xe217d8, 1) | (ram, 0xe217d8, 1), (ram, 0xe217d8, 1), (ram, 0xe217d8, 1) | inferred |
| 155 | 0x7f23f8 | (ram, 0xe217e0, 8) = phi((ram, 0xe217e0, 8), (ram, 0xe217e0, 8), (ram, 0xe217e0, 8)) | (ram, 0xe217e0, 8) | (ram, 0xe217e0, 8), (ram, 0xe217e0, 8), (ram, 0xe217e0, 8) | inferred |
| 156 | 0x7f23f8 | (ram, 0xe217e8, 4) = phi((ram, 0xe217e8, 4), (ram, 0xe217e8, 4), (ram, 0xe217e8, 4)) | (ram, 0xe217e8, 4) | (ram, 0xe217e8, 4), (ram, 0xe217e8, 4), (ram, 0xe217e8, 4) | inferred |
| 157 | 0x7f23f8 | (ram, 0xe217f0, 1) = phi((ram, 0xe217f0, 1), (ram, 0xe217f0, 1), (ram, 0xe217f0, 1)) | (ram, 0xe217f0, 1) | (ram, 0xe217f0, 1), (ram, 0xe217f0, 1), (ram, 0xe217f0, 1) | inferred |
| 158 | 0x7f23f8 | (stack, 0xffffffffffffffc0, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xff... | inferred |
| 159 | 0x7f23f8 | (stack, 0xffffffffffffffc4, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xff... | inferred |
| 160 | 0x7f23f8 | (stack, 0xffffffffffffffc8, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xff... | inferred |
| 161 | 0x7f23f8 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (st... | inferred |
| 162 | 0x7f23f8 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (st... | inferred |
| 163 | 0x7f23f8 | (ram, 0xcba8e4, 4) = phi((ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | inferred |
| 164 | 0x7f23f8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 165 | 0x7f23f8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 166 | 0x7f23f8 | (ram, 0xe2171c, 4) = phi((ram, 0xe2171c, 4), (ram, 0xe2171c, 4), (ram, 0xe2171c, 4)) | (ram, 0xe2171c, 4) | (ram, 0xe2171c, 4), (ram, 0xe2171c, 4), (ram, 0xe2171c, 4) | inferred |
| 167 | 0x7f23f8 | (ram, 0xe2196d, 1) = phi((ram, 0xe2196d, 1), (ram, 0xe2196d, 1), (ram, 0xe2196d, 1)) | (ram, 0xe2196d, 1) | (ram, 0xe2196d, 1), (ram, 0xe2196d, 1), (ram, 0xe2196d, 1) | inferred |
| 168 | 0x7f2404 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000086, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000086, 1), (const, 0x0, 1) | inferred |
| 169 | 0x7f2404 | if ((unique, 0x30c00, 1)) goto (ram, 0x7f2444, 1) |  | (ram, 0x7f2444, 1), (unique, 0x30c00, 1) | inferred |
| 170 | 0x7f2404 | (unique, 0x10000086, 1) = int_and((ram, 0xe217f0, 1), (const, 0x1, 1)) | (unique, 0x10000086, 1) | (ram, 0xe217f0, 1), (const, 0x1, 1) | inferred |
| 171 | 0x7f2410 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x100000bb, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x100000bb, 8) | inferred |
| 172 | 0x7f2410 | (ram, 0xe217c8, 8) = indirect((ram, 0xe217c8, 8), (const, 0xe8, 4)) | (ram, 0xe217c8, 8) | (ram, 0xe217c8, 8), (const, 0xe8, 4) | inferred |
| 173 | 0x7f2410 | (ram, 0xe217d0, 4) = indirect((ram, 0xe217d0, 4), (const, 0xe8, 4)) | (ram, 0xe217d0, 4) | (ram, 0xe217d0, 4), (const, 0xe8, 4) | inferred |
| 174 | 0x7f2410 | (ram, 0xe217d8, 1) = indirect((ram, 0xe217d8, 1), (const, 0xe8, 4)) | (ram, 0xe217d8, 1) | (ram, 0xe217d8, 1), (const, 0xe8, 4) | inferred |
| 175 | 0x7f2410 | (ram, 0xe217e0, 8) = indirect((ram, 0xe217e0, 8), (const, 0xe8, 4)) | (ram, 0xe217e0, 8) | (ram, 0xe217e0, 8), (const, 0xe8, 4) | inferred |
| 176 | 0x7f2410 | (ram, 0xe217e8, 4) = indirect((ram, 0xe217e8, 4), (const, 0xe8, 4)) | (ram, 0xe217e8, 4) | (ram, 0xe217e8, 4), (const, 0xe8, 4) | inferred |
| 177 | 0x7f2410 | (ram, 0xe217f0, 1) = indirect((ram, 0xe217f0, 1), (const, 0xe8, 4)) | (ram, 0xe217f0, 1) | (ram, 0xe217f0, 1), (const, 0xe8, 4) | inferred |
| 178 | 0x7f2410 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xe8, 4) | inferred |
| 179 | 0x7f2410 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xe8, 4) | inferred |
| 180 | 0x7f2410 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xe8, 4) | inferred |
| 181 | 0x7f2410 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xe8, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xe8, 4) | inferred |
| 182 | 0x7f2410 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xe8, 4) | inferred |
| 183 | 0x7f2410 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0xe8, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0xe8, 4) | inferred |
| 184 | 0x7f2410 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xe8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xe8, 4) | inferred |
| 185 | 0x7f2410 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe8, 4) | inferred |
| 186 | 0x7f2410 | (ram, 0xe2171c, 4) = indirect((ram, 0xe2171c, 4), (const, 0xe8, 4)) | (ram, 0xe2171c, 4) | (ram, 0xe2171c, 4), (const, 0xe8, 4) | inferred |
| 187 | 0x7f2410 | (ram, 0xe2196d, 1) = indirect((ram, 0xe2196d, 1), (const, 0xe8, 4)) | (ram, 0xe2196d, 1) | (ram, 0xe2196d, 1), (const, 0xe8, 4) | inferred |
| 188 | 0x7f2410 | (unique, 0x100000bb, 8) = ptrsub((const, 0x0, 8), (const, 0xe217f0, 8)) | (unique, 0x100000bb, 8) | (const, 0x0, 8), (const, 0xe217f0, 8) | inferred |
| 189 | 0x7f2414 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 190 | 0x7f2414 | if ((unique, 0x31500, 1)) goto (ram, 0x7f2444, 1) |  | (ram, 0x7f2444, 1), (unique, 0x31500, 1) | inferred |
| 191 | 0x7f2438 | (ram, 0xe217e0, 8) = piece((ram, 0xe217e4, 4), (ram, 0xe217e0, 4)) | (ram, 0xe217e0, 8) | (ram, 0xe217e4, 4), (ram, 0xe217e0, 4) | inferred |
| 192 | 0x7f2438 | (ram, 0xe217e0, 4) = copy((const, 0x44d26000, 4)) | (ram, 0xe217e0, 4) | (const, 0x44d26000, 4) | inferred |
| 193 | 0x7f2438 | (ram, 0xe217e4, 4) = copy((const, 0xc4f48000, 4)) | (ram, 0xe217e4, 4) | (const, 0xc4f48000, 4) | inferred |
| 194 | 0x7f243c | (ram, 0xe217e8, 4) = copy((const, 0x0, 4)) | (ram, 0xe217e8, 4) | (const, 0x0, 4) | inferred |
| 195 | 0x7f2440 | (ram, 0x32b5b0, 8)((unique, 0x100000c3, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x100000c3, 8) | inferred |
| 196 | 0x7f2440 | (ram, 0xe217c8, 8) = indirect((ram, 0xe217c8, 8), (const, 0x108, 4)) | (ram, 0xe217c8, 8) | (ram, 0xe217c8, 8), (const, 0x108, 4) | inferred |
| 197 | 0x7f2440 | (ram, 0xe217d0, 4) = indirect((ram, 0xe217d0, 4), (const, 0x108, 4)) | (ram, 0xe217d0, 4) | (ram, 0xe217d0, 4), (const, 0x108, 4) | inferred |
| 198 | 0x7f2440 | (ram, 0xe217d8, 1) = indirect((ram, 0xe217d8, 1), (const, 0x108, 4)) | (ram, 0xe217d8, 1) | (ram, 0xe217d8, 1), (const, 0x108, 4) | inferred |
| 199 | 0x7f2440 | (ram, 0xe217e0, 8) = indirect((ram, 0xe217e0, 8), (const, 0x108, 4)) | (ram, 0xe217e0, 8) | (ram, 0xe217e0, 8), (const, 0x108, 4) | inferred |
| 200 | 0x7f2440 | (ram, 0xe217e8, 4) = indirect((ram, 0xe217e8, 4), (const, 0x108, 4)) | (ram, 0xe217e8, 4) | (ram, 0xe217e8, 4), (const, 0x108, 4) | inferred |
| 201 | 0x7f2440 | (ram, 0xe217f0, 1) = indirect((ram, 0xe217f0, 1), (const, 0x108, 4)) | (ram, 0xe217f0, 1) | (ram, 0xe217f0, 1), (const, 0x108, 4) | inferred |
| 202 | 0x7f2440 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x108, 4) | inferred |
| 203 | 0x7f2440 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x108, 4) | inferred |
| 204 | 0x7f2440 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x108, 4) | inferred |
| 205 | 0x7f2440 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x108, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x108, 4) | inferred |
| 206 | 0x7f2440 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x108, 4) | inferred |
| 207 | 0x7f2440 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x108, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x108, 4) | inferred |
| 208 | 0x7f2440 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x108, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x108, 4) | inferred |
| 209 | 0x7f2440 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x108, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x108, 4) | inferred |
| 210 | 0x7f2440 | (ram, 0xe2171c, 4) = indirect((ram, 0xe2171c, 4), (const, 0x108, 4)) | (ram, 0xe2171c, 4) | (ram, 0xe2171c, 4), (const, 0x108, 4) | inferred |
| 211 | 0x7f2440 | (ram, 0xe2196d, 1) = indirect((ram, 0xe2196d, 1), (const, 0x108, 4)) | (ram, 0xe2196d, 1) | (ram, 0xe2196d, 1), (const, 0x108, 4) | inferred |
| 212 | 0x7f2440 | (unique, 0x100000c3, 8) = ptrsub((const, 0x0, 8), (const, 0xe217f0, 8)) | (unique, 0x100000c3, 8) | (const, 0x0, 8), (const, 0xe217f0, 8) | inferred |
| 213 | 0x7f2444 | (ram, 0xe217c8, 8) = phi((ram, 0xe217c8, 8), (ram, 0xe217c8, 8), (ram, 0xe217c8, 8)) | (ram, 0xe217c8, 8) | (ram, 0xe217c8, 8), (ram, 0xe217c8, 8), (ram, 0xe217c8, 8) | inferred |
| 214 | 0x7f2444 | (ram, 0xe217d0, 4) = phi((ram, 0xe217d0, 4), (ram, 0xe217d0, 4), (ram, 0xe217d0, 4)) | (ram, 0xe217d0, 4) | (ram, 0xe217d0, 4), (ram, 0xe217d0, 4), (ram, 0xe217d0, 4) | inferred |
| 215 | 0x7f2444 | (ram, 0xe217d8, 1) = phi((ram, 0xe217d8, 1), (ram, 0xe217d8, 1), (ram, 0xe217d8, 1)) | (ram, 0xe217d8, 1) | (ram, 0xe217d8, 1), (ram, 0xe217d8, 1), (ram, 0xe217d8, 1) | inferred |
| 216 | 0x7f2444 | (ram, 0xe217e0, 8) = phi((ram, 0xe217e0, 8), (ram, 0xe217e0, 8), (ram, 0xe217e0, 8)) | (ram, 0xe217e0, 8) | (ram, 0xe217e0, 8), (ram, 0xe217e0, 8), (ram, 0xe217e0, 8) | inferred |
| 217 | 0x7f2444 | (ram, 0xe217e8, 4) = phi((ram, 0xe217e8, 4), (ram, 0xe217e8, 4), (ram, 0xe217e8, 4)) | (ram, 0xe217e8, 4) | (ram, 0xe217e8, 4), (ram, 0xe217e8, 4), (ram, 0xe217e8, 4) | inferred |
| 218 | 0x7f2444 | (ram, 0xe217f0, 1) = phi((ram, 0xe217f0, 1), (ram, 0xe217f0, 1), (ram, 0xe217f0, 1)) | (ram, 0xe217f0, 1) | (ram, 0xe217f0, 1), (ram, 0xe217f0, 1), (ram, 0xe217f0, 1) | inferred |
| 219 | 0x7f2444 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (st... | inferred |
| 220 | 0x7f2444 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (st... | inferred |
| 221 | 0x7f2444 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 222 | 0x7f2444 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (st... | inferred |
| 223 | 0x7f2444 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (st... | inferred |
| 224 | 0x7f2444 | (ram, 0xcba8e4, 4) = phi((ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | inferred |
| 225 | 0x7f2444 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 226 | 0x7f2444 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 227 | 0x7f2444 | (ram, 0xe2171c, 4) = phi((ram, 0xe2171c, 4), (ram, 0xe2171c, 4), (ram, 0xe2171c, 4)) | (ram, 0xe2171c, 4) | (ram, 0xe2171c, 4), (ram, 0xe2171c, 4), (ram, 0xe2171c, 4) | inferred |
| 228 | 0x7f2444 | (ram, 0xe2196d, 1) = phi((ram, 0xe2196d, 1), (ram, 0xe2196d, 1), (ram, 0xe2196d, 1)) | (ram, 0xe2196d, 1) | (ram, 0xe2196d, 1), (ram, 0xe2196d, 1), (ram, 0xe2196d, 1) | inferred |
| 229 | 0x7f244c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 230 | 0x7f2454 | (register, 0x5000, 4) = (ram, 0x319cd0, 8)((unique, 0x1000018b, 8), (register, 0x8, 8), (unique, 0x1000009b, 8)) | (register, 0x5000, 4) | (ram, 0x319cd0, 8), (unique, 0x1000018b, 8), (register, 0x8, 8), (u... | inferred |
| 231 | 0x7f2454 | (ram, 0xe217c8, 8) = indirect((ram, 0xe217c8, 8), (const, 0x11a, 4)) | (ram, 0xe217c8, 8) | (ram, 0xe217c8, 8), (const, 0x11a, 4) | inferred |
| 232 | 0x7f2454 | (ram, 0xe217d0, 4) = indirect((ram, 0xe217d0, 4), (const, 0x11a, 4)) | (ram, 0xe217d0, 4) | (ram, 0xe217d0, 4), (const, 0x11a, 4) | inferred |
| 233 | 0x7f2454 | (ram, 0xe217d8, 1) = indirect((ram, 0xe217d8, 1), (const, 0x11a, 4)) | (ram, 0xe217d8, 1) | (ram, 0xe217d8, 1), (const, 0x11a, 4) | inferred |
| 234 | 0x7f2454 | (ram, 0xe217e0, 8) = indirect((ram, 0xe217e0, 8), (const, 0x11a, 4)) | (ram, 0xe217e0, 8) | (ram, 0xe217e0, 8), (const, 0x11a, 4) | inferred |
| 235 | 0x7f2454 | (ram, 0xe217e8, 4) = indirect((ram, 0xe217e8, 4), (const, 0x11a, 4)) | (ram, 0xe217e8, 4) | (ram, 0xe217e8, 4), (const, 0x11a, 4) | inferred |
| 236 | 0x7f2454 | (ram, 0xe217f0, 1) = indirect((ram, 0xe217f0, 1), (const, 0x11a, 4)) | (ram, 0xe217f0, 1) | (ram, 0xe217f0, 1), (const, 0x11a, 4) | inferred |
| 237 | 0x7f2454 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x11a, 4) | inferred |
| 238 | 0x7f2454 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x11a, 4) | inferred |
| 239 | 0x7f2454 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x11a, 4) | inferred |
| 240 | 0x7f2454 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x11a, 4) | inferred |
| 241 | 0x7f2454 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x11a, 4) | inferred |
| 242 | 0x7f2454 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x11a, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x11a, 4) | inferred |
| 243 | 0x7f2454 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x11a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x11a, 4) | inferred |
| 244 | 0x7f2454 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x11a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x11a, 4) | inferred |
| 245 | 0x7f2454 | (ram, 0xe2171c, 4) = indirect((ram, 0xe2171c, 4), (const, 0x11a, 4)) | (ram, 0xe2171c, 4) | (ram, 0xe2171c, 4), (const, 0x11a, 4) | inferred |
| 246 | 0x7f2454 | (ram, 0xe2196d, 1) = indirect((ram, 0xe2196d, 1), (const, 0x11a, 4)) | (ram, 0xe2196d, 1) | (ram, 0xe2196d, 1), (const, 0x11a, 4) | inferred |
| 247 | 0x7f2454 | (unique, 0x1000009b, 8) = ptrsub((const, 0x0, 8), (const, 0xe217c8, 8)) | (unique, 0x1000009b, 8) | (const, 0x0, 8), (const, 0xe217c8, 8) | inferred |
| 248 | 0x7f2454 | (unique, 0x1000018b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000018b, 8) | (unique, 0x23700, 8) | inferred |
| 249 | 0x7f2460 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 250 | 0x7f2468 | (register, 0x5120, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5120, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 251 | 0x7f246c | (register, 0x5000, 4) = (ram, 0x319cd0, 8)((unique, 0x10000193, 8), (register, 0x8, 8), (unique, 0x100000b3, 8)) | (register, 0x5000, 4) | (ram, 0x319cd0, 8), (unique, 0x10000193, 8), (register, 0x8, 8), (u... | inferred |
| 252 | 0x7f246c | (ram, 0xe217c8, 8) = indirect((ram, 0xe217c8, 8), (const, 0x12d, 4)) | (ram, 0xe217c8, 8) | (ram, 0xe217c8, 8), (const, 0x12d, 4) | inferred |
| 253 | 0x7f246c | (ram, 0xe217d0, 4) = indirect((ram, 0xe217d0, 4), (const, 0x12d, 4)) | (ram, 0xe217d0, 4) | (ram, 0xe217d0, 4), (const, 0x12d, 4) | inferred |
| 254 | 0x7f246c | (ram, 0xe217d8, 1) = indirect((ram, 0xe217d8, 1), (const, 0x12d, 4)) | (ram, 0xe217d8, 1) | (ram, 0xe217d8, 1), (const, 0x12d, 4) | inferred |
| 255 | 0x7f246c | (ram, 0xe217e0, 8) = indirect((ram, 0xe217e0, 8), (const, 0x12d, 4)) | (ram, 0xe217e0, 8) | (ram, 0xe217e0, 8), (const, 0x12d, 4) | inferred |
| 256 | 0x7f246c | (ram, 0xe217e8, 4) = indirect((ram, 0xe217e8, 4), (const, 0x12d, 4)) | (ram, 0xe217e8, 4) | (ram, 0xe217e8, 4), (const, 0x12d, 4) | inferred |
| 257 | 0x7f246c | (ram, 0xe217f0, 1) = indirect((ram, 0xe217f0, 1), (const, 0x12d, 4)) | (ram, 0xe217f0, 1) | (ram, 0xe217f0, 1), (const, 0x12d, 4) | inferred |
| 258 | 0x7f246c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x12d, 4) | inferred |
| 259 | 0x7f246c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x12d, 4) | inferred |
| 260 | 0x7f246c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x12d, 4) | inferred |
| 261 | 0x7f246c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x12d, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x12d, 4) | inferred |
| 262 | 0x7f246c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x12d, 4) | inferred |
| 263 | 0x7f246c | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x12d, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x12d, 4) | inferred |
| 264 | 0x7f246c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x12d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x12d, 4) | inferred |
| 265 | 0x7f246c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x12d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x12d, 4) | inferred |
| 266 | 0x7f246c | (ram, 0xe2171c, 4) = indirect((ram, 0xe2171c, 4), (const, 0x12d, 4)) | (ram, 0xe2171c, 4) | (ram, 0xe2171c, 4), (const, 0x12d, 4) | inferred |
| 267 | 0x7f246c | (ram, 0xe2196d, 1) = indirect((ram, 0xe2196d, 1), (const, 0x12d, 4)) | (ram, 0xe2196d, 1) | (ram, 0xe2196d, 1), (const, 0x12d, 4) | inferred |
| 268 | 0x7f246c | (unique, 0x100000b3, 8) = ptrsub((const, 0x0, 8), (const, 0xe217e0, 8)) | (unique, 0x100000b3, 8) | (const, 0x0, 8), (const, 0xe217e0, 8) | inferred |
| 269 | 0x7f246c | (unique, 0x10000193, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000193, 8) | (unique, 0x23700, 8) | inferred |
| 270 | 0x7f2470 | (unique, 0x1000019b, 4) = (const, 0xa9, 4)((register, 0x5120, 4), (register, 0x5000, 4)) | (unique, 0x1000019b, 4) | (const, 0xa9, 4), (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 271 | 0x7f2470 | (register, 0x5000, 4) = cast((unique, 0x1000019b, 4)) | (register, 0x5000, 4) | (unique, 0x1000019b, 4) | inferred |
| 272 | 0x7f2474 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 273 | 0x7f2484 | (unique, 0x1000019f, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x1000019f, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 274 | 0x7f2484 | (register, 0x5000, 4) = cast((unique, 0x1000019f, 4)) | (register, 0x5000, 4) | (unique, 0x1000019f, 4) | inferred |
| 275 | 0x7f248c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 276 | 0x7f248c | (ram, 0xe217c8, 8) = phi((ram, 0xe217c8, 8), (ram, 0xe217c8, 8)) | (ram, 0xe217c8, 8) | (ram, 0xe217c8, 8), (ram, 0xe217c8, 8) | inferred |
| 277 | 0x7f248c | (ram, 0xe217d0, 4) = phi((ram, 0xe217d0, 4), (ram, 0xe217d0, 4)) | (ram, 0xe217d0, 4) | (ram, 0xe217d0, 4), (ram, 0xe217d0, 4) | inferred |
| 278 | 0x7f248c | (ram, 0xe217d8, 1) = phi((ram, 0xe217d8, 1), (ram, 0xe217d8, 1)) | (ram, 0xe217d8, 1) | (ram, 0xe217d8, 1), (ram, 0xe217d8, 1) | inferred |
| 279 | 0x7f248c | (ram, 0xe217e0, 8) = phi((ram, 0xe217e0, 8), (ram, 0xe217e0, 8)) | (ram, 0xe217e0, 8) | (ram, 0xe217e0, 8), (ram, 0xe217e0, 8) | inferred |
| 280 | 0x7f248c | (ram, 0xe217e8, 4) = phi((ram, 0xe217e8, 4), (ram, 0xe217e8, 4)) | (ram, 0xe217e8, 4) | (ram, 0xe217e8, 4), (ram, 0xe217e8, 4) | inferred |
| 281 | 0x7f248c | (ram, 0xe217f0, 1) = phi((ram, 0xe217f0, 1), (ram, 0xe217f0, 1)) | (ram, 0xe217f0, 1) | (ram, 0xe217f0, 1), (ram, 0xe217f0, 1) | inferred |
| 282 | 0x7f248c | (ram, 0xcba8e4, 4) = phi((ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | inferred |
| 283 | 0x7f248c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 284 | 0x7f248c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 285 | 0x7f248c | (ram, 0xe2171c, 4) = phi((ram, 0xe2171c, 4), (ram, 0xe2171c, 4)) | (ram, 0xe2171c, 4) | (ram, 0xe2171c, 4), (ram, 0xe2171c, 4) | inferred |
| 286 | 0x7f248c | (ram, 0xe2196d, 1) = phi((ram, 0xe2196d, 1), (ram, 0xe2196d, 1)) | (ram, 0xe2196d, 1) | (ram, 0xe2196d, 1), (ram, 0xe2196d, 1) | inferred |
| 287 | 0x7f24ac | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (ram, 0xe2171c, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (ram, 0xe2171c, 4) | inferred |
| 288 | 0x7f24b0 | (register, 0x5040, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3c23d70a, 4)) | (register, 0x5040, 4) | (ram, 0xcdc580, 4), (const, 0x3c23d70a, 4) | inferred |
| 289 | 0x7f24b4 | (register, 0x5080, 4) = float_abs((register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4) | inferred |
| 290 | 0x7f24b8 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 291 | 0x7f24bc | if ((register, 0x100, 1)) goto (ram, 0x7f24d0, 1) |  | (ram, 0x7f24d0, 1), (register, 0x100, 1) | inferred |
| 292 | 0x7f24c0 | (register, 0x5000, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4) | inferred |
| 293 | 0x7f24c4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5060, 4) | inferred |
| 294 | 0x7f24c8 | if ((register, 0x100, 1)) goto (ram, 0x7f24cc, 1) |  | (ram, 0x7f24cc, 1), (register, 0x100, 1) | inferred |
| 295 | 0x7f24c8 | (unique, 0x10000177, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000177, 4) | (register, 0x5000, 4) | inferred |
| 296 | 0x7f24c8 | (unique, 0x1000017b, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000017b, 4) | (register, 0x5040, 4) | inferred |
| 297 | 0x7f24cc | (register, 0x5000, 4) = float_add((ram, 0xe2171c, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xe2171c, 4), (register, 0x5000, 4) | inferred |
| 298 | 0x7f24cc | (register, 0x5000, 4) = phi((unique, 0x10000177, 4), (unique, 0x1000017b, 4)) | (register, 0x5000, 4) | (unique, 0x10000177, 4), (unique, 0x1000017b, 4) | inferred |
| 299 | 0x7f24d0 | (ram, 0xe2171c, 4) = copy((register, 0x5000, 4)) | (ram, 0xe2171c, 4) | (register, 0x5000, 4) | inferred |
| 300 | 0x7f24d0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 301 | 0x7f24d4 | return  |  | (const, 0x0, 8) | inferred |
| 302 | 0x7f24d4 | (ram, 0xe217c8, 8) = copy((ram, 0xe217c8, 8)) | (ram, 0xe217c8, 8) | (ram, 0xe217c8, 8) | inferred |
| 303 | 0x7f24d4 | (ram, 0xe217d0, 4) = copy((ram, 0xe217d0, 4)) | (ram, 0xe217d0, 4) | (ram, 0xe217d0, 4) | inferred |
| 304 | 0x7f24d4 | (ram, 0xe217d8, 1) = copy((ram, 0xe217d8, 1)) | (ram, 0xe217d8, 1) | (ram, 0xe217d8, 1) | inferred |
| 305 | 0x7f24d4 | (ram, 0xe217e0, 8) = copy((ram, 0xe217e0, 8)) | (ram, 0xe217e0, 8) | (ram, 0xe217e0, 8) | inferred |
| 306 | 0x7f24d4 | (ram, 0xe217e8, 4) = copy((ram, 0xe217e8, 4)) | (ram, 0xe217e8, 4) | (ram, 0xe217e8, 4) | inferred |
| 307 | 0x7f24d4 | (ram, 0xe217f0, 1) = copy((ram, 0xe217f0, 1)) | (ram, 0xe217f0, 1) | (ram, 0xe217f0, 1) | inferred |
| 308 | 0x7f24d4 | (ram, 0xcba8e4, 4) = copy((ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4) | inferred |
| 309 | 0x7f24d4 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 310 | 0x7f24d4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 311 | 0x7f24d4 | (ram, 0xe2171c, 4) = copy((ram, 0xe2171c, 4)) | (ram, 0xe2171c, 4) | (ram, 0xe2171c, 4) | inferred |
| 312 | 0x7f24d4 | (ram, 0xe2196d, 1) = copy((ram, 0xe2196d, 1)) | (ram, 0xe2196d, 1) | (ram, 0xe2196d, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x7f2308\n0x7f2318"]
    BB1["Block 1\n0x7f231c\n0x7f2344"]
    BB2["Block 2\n0x7f2344\n0x7f2344"]
    BB3["Block 3\n0x7f2344\n0x7f2354"]
    BB4["Block 4\n0x7f2360\n0x7f2374"]
    BB5["Block 5\n0x7f2358\n0x7f235c"]
    BB6["Block 6\n0x7f2378\n0x7f23c0"]
    BB7["Block 7\n0x7f23c4\n0x7f23d0"]
    BB8["Block 8\n0x7f23d4\n0x7f23f4"]
    BB9["Block 9\n0x7f23f8\n0x7f2404"]
    BB10["Block 10\n0x7f2408\n0x7f2414"]
    BB11["Block 11\n0x7f2418\n0x7f2440"]
    BB12["Block 12\n0x7f2444\n0x7f2488"]
    BB13["Block 13\n0x7f248c\n0x7f24bc"]
    BB14["Block 14\n0x7f24c0\n0x7f24c8"]
    BB15["Block 15\n0x7f24c8\n0x7f24c8"]
    BB16["Block 16\n0x7f24cc\n0x7f24cc"]
    BB17["Block 17\n0x7f24d0\n0x7f24d4"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f2308 | 0x7f2318 | 0 | 2 |
| 1 | 0x7f231c | 0x7f2344 | 1 | 2 |
| 2 | 0x7f2344 | 0x7f2344 | 1 | 1 |
| 3 | 0x7f2344 | 0x7f2354 | 2 | 2 |
| 4 | 0x7f2360 | 0x7f2374 | 1 | 1 |
| 5 | 0x7f2358 | 0x7f235c | 1 | 1 |
| 6 | 0x7f2378 | 0x7f23c0 | 2 | 2 |
| 7 | 0x7f23c4 | 0x7f23d0 | 1 | 2 |
| 8 | 0x7f23d4 | 0x7f23f4 | 1 | 1 |
| 9 | 0x7f23f8 | 0x7f2404 | 3 | 2 |
| 10 | 0x7f2408 | 0x7f2414 | 1 | 2 |
| 11 | 0x7f2418 | 0x7f2440 | 1 | 1 |
| 12 | 0x7f2444 | 0x7f2488 | 3 | 1 |
| 13 | 0x7f248c | 0x7f24bc | 2 | 2 |
| 14 | 0x7f24c0 | 0x7f24c8 | 1 | 2 |
| 15 | 0x7f24c8 | 0x7f24c8 | 1 | 1 |
| 16 | 0x7f24cc | 0x7f24cc | 2 | 1 |
| 17 | 0x7f24d0 | 0x7f24d4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7f2308\n0x7f231b"]
    BB1["Block 1\n0x7f231c\n0x7f2357"]
    BB2["Block 2\n0x7f2358\n0x7f235f"]
    BB3["Block 3\n0x7f2360\n0x7f2377"]
    BB4["Block 4\n0x7f2378\n0x7f23c3"]
    BB5["Block 5\n0x7f23c4\n0x7f23d3"]
    BB6["Block 6\n0x7f23d4\n0x7f23f7"]
    BB7["Block 7\n0x7f23f8\n0x7f2407"]
    BB8["Block 8\n0x7f2408\n0x7f2417"]
    BB9["Block 9\n0x7f2418\n0x7f2443"]
    BB10["Block 10\n0x7f2444\n0x7f248b"]
    BB11["Block 11\n0x7f248c\n0x7f24bf"]
    BB12["Block 12\n0x7f24c0\n0x7f24cf"]
    BB13["Block 13\n0x7f24d0\n0x7f24d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f2308 | 0x7f231b | 5 |
| 1 | 0x7f231c | 0x7f2357 | 15 |
| 2 | 0x7f2358 | 0x7f235f | 2 |
| 3 | 0x7f2360 | 0x7f2377 | 6 |
| 4 | 0x7f2378 | 0x7f23c3 | 19 |
| 5 | 0x7f23c4 | 0x7f23d3 | 4 |
| 6 | 0x7f23d4 | 0x7f23f7 | 9 |
| 7 | 0x7f23f8 | 0x7f2407 | 4 |
| 8 | 0x7f2408 | 0x7f2417 | 4 |
| 9 | 0x7f2418 | 0x7f2443 | 11 |
| 10 | 0x7f2444 | 0x7f248b | 18 |
| 11 | 0x7f248c | 0x7f24bf | 13 |
| 12 | 0x7f24c0 | 0x7f24cf | 4 |
| 13 | 0x7f24d0 | 0x7f24d7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 13 | 17 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x319cd0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x319cd0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateInTunnelness["UpdateInTunnelness"]
    Update_caller["Update"]
    Update_caller --> UpdateInTunnelness
    sinf_callee["sinf"]
    UpdateInTunnelness -->|"call"| sinf_callee
    cosf_callee["cosf"]
    UpdateInTunnelness -->|"call"| cosf_callee
    Normalise_callee["Normalise"]
    UpdateInTunnelness -->|"call"| Normalise_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    UpdateInTunnelness -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    UpdateInTunnelness -->|"call"| __cxa_guard_release_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    UpdateInTunnelness -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    UpdateInTunnelness -->|"call"| __cxa_guard_release_callee
    DistToLine_callee["DistToLine"]
    UpdateInTunnelness -->|"call"| DistToLine_callee
    None_callee[""]
    UpdateInTunnelness -->|"call"| None_callee
    DistToLine_callee["DistToLine"]
    UpdateInTunnelness -->|"call"| DistToLine_callee
    None_callee[""]
    UpdateInTunnelness -->|"call"| None_callee
    None_callee[""]
    UpdateInTunnelness -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CWeather` | `0x7f0bd8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7f2368` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7f2374` | No | Yes | cosf |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7f2384` | No | Yes | Normalise |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x7f23cc` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x7f23f4` | No | Yes | __cxa_guard_release |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x7f2410` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x7f2440` | No | Yes | __cxa_guard_release |
| `DistToLine` | `CCollision` | `0x319cd0` | `0x7f2454` | No | Yes | DistToLine |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7f2468` | No | No |  |
| `DistToLine` | `CCollision` | `0x319cd0` | `0x7f246c` | No | Yes | DistToLine |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7f2470` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7f2484` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886fe0` | — | — | INDIRECTION | No | Yes |
| `0x90d640` | — | — | DATA | No | Yes |
| `0x7f1a30` | CWeather::Update | CWeather | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CWeather::UpdateInTunnelness | CWeather | DATA | Yes | Yes |

## Class Context: `CWeather`

```mermaid
classDiagram
    class CWeather {
        undefined ?
        ForecastWeather()
        ForceWeather()
        Update()
        SetWeatherToAppropriateTypeNow()
        ForceWeatherNow()
    }
    note "No inheritance relations found"
```

