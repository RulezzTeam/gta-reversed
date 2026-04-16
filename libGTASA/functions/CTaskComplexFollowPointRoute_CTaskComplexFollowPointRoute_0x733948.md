# Function: `CTaskComplexFollowPointRoute`

> **Qualified Name:** `CTaskComplexFollowPointRoute::CTaskComplexFollowPointRoute`

| Property | Value |
| -------- | ----- |
| **Address** | `0x733948` |
| **Signature** | `void CTaskComplexFollowPointRoute(CTaskComplexFollowPointRoute * this, int iMoveState, CPointRoute * route, int iMode, float fTargetRadius, float fSlowDownDistance, bool bMustOvershootTarget, bool bUseBlending, bool bStandStillAfterMove)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFollowPointRoute` |
| **Class** | `CTaskComplexFollowPointRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x733948` .. `0x733a77` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:1255
DWARF DIE: fbc446
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexFollowPointRoute(CTaskComplexFollowPointRoute * this, int iMoveState, CPointRoute * route, int iMode, float fTargetRadius, float fSlowDownDistance, bool bMustOvershootTarget, bool bUseBlending, bool bStandStillAfterMove)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x733948
 * Qualified namespace: CTaskComplexFollowPointRoute
 * Class / struct (namespace): CTaskComplexFollowPointRoute
 * Signature: void CTaskComplexFollowPointRoute(CTaskComplexFollowPointRoute * this, int iMoveState, CPointRoute * route, int iMode, float fTargetRadius, float fSlowDownDistance, bool bMustOvershootTarget, bool bUseBlending, bool bStandStillAfterMove)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: operator_new @ 0x325760 | CPointRoute
 * TYPE: CTaskComplexFollowPointRoute * | CTaskComplexFollowPointRoute
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: long | long
 */

/* TaskGoTo.cpp:1255
   DWARF DIE: fbc446
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexFollowPointRoute(CTaskComplexFollowPointRoute * this,
   int iMoveState, CPointRoute * route, int iMode, float fTargetRadius, float fSlowDownDistance,
   bool bMustOvershootTarget, bool bUseBlending, bool bStandStillAfterMove) */

void __thiscall
CTaskComplexFollowPointRoute::CTaskComplexFollowPointRoute
          (CTaskComplexFollowPointRoute *this,int iMoveState,CPointRoute *route,int iMode,
          float fTargetRadius,float fSlowDownDistance,bool bMustOvershootTarget,bool bUseBlending,
          bool bStandStillAfterMove)

{
  int iVar1;
  byte bVar2;
  RwReal RVar3;
  CPointRoute *pCVar4;
  long lVar5;
  CVector *pCVar6;
  CVector *pCVar7;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  bVar2 = this->field_0x3c;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexFollowPointRoute_00939230;
  bVar2 = bUseBlending << 3 | bMustOvershootTarget | bStandStillAfterMove << 2 | bVar2 & 0xf2;
  this->m_iMode = iMode;
  this->m_iMoveState = iMoveState;
  this->field_0x3c = bVar2;
  if (bUseBlending) {
    this->field_0x3c = bVar2 & 0x9f;
    this->m_SpeedDecreaseDistance = 0.0;
    this->m_SpeedIncreaseDistance = 0.0;
    this->m_SpeedDecreaseAmt = 0.0;
    this->m_SpeedIncreaseAmt = 0.0;
  }
  pCVar4 = CPointRoute::operator_new(100);
  pCVar4->m_iRouteSize = 0;
  this->m_pRoute = pCVar4;
  iVar1 = route->m_iRouteSize;
                    /* Begin: inline void SetRoute(CTaskComplexFollowPointRoute * this, CPointRoute
                       * route, float fTargetRadius, float fSlowDownDistance, bool bForce)
                       Begin: inline CPointRoute * operator=(CPointRoute * this, CPointRoute * src)
                       Begin: inline void From(CPointRoute * this, CPointRoute * src)
                       Unresolved local var: int i@[???] */
  pCVar4->m_iRouteSize = iVar1;
  if (0 < iVar1) {
    lVar5 = 0;
    pCVar6 = pCVar4->m_routePoints;
    pCVar7 = route->m_routePoints;
    do {
      lVar5 = lVar5 + 1;
      (pCVar6->super_RwV3d).z = (pCVar7->super_RwV3d).z;
      RVar3 = (pCVar7->super_RwV3d).y;
      (pCVar6->super_RwV3d).x = (pCVar7->super_RwV3d).x;
      (pCVar6->super_RwV3d).y = RVar3;
      pCVar6 = pCVar6 + 1;
      pCVar7 = pCVar7 + 1;
    } while (lVar5 < pCVar4->m_iRouteSize);
  }
  bVar2 = this->field_0x3c;
  this->m_fTargetRadius = fTargetRadius;
  this->m_fSlowDownDistance = fSlowDownDistance;
  this->m_iProgress = 0;
  this->m_iRouteTraversals = 0;
  this->field_0x3c = bVar2 | 2;
  if ((bVar2 >> 3 & 1) != 0) {
    this->m_SpeedDecreaseDistance = 0.0;
    this->m_SpeedIncreaseDistance = 0.0;
    this->m_SpeedDecreaseAmt = 0.0;
    this->m_SpeedIncreaseAmt = 0.0;
    this->field_0x3c = bVar2 & 0x9f | 0x42;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73398c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000024c, 8)` | Direct function call |
| 1 | `0x73398c` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x733998` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x733998` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7339ac` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(register, 0x4028, 1), (const, 0x3, 1)` | Left bit shift |
| 5 | `0x7339b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8), (unique, 0x10000254, 8)` | Store value to memory address |
| 6 | `0x7339b0` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0x939230, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7339b0` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7339b0` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7339b0` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7339b0` | **CAST** | `(unique, 0x10000254, 8)` | `(unique, 0x1000007c, 8)` | Type cast without changing bit representation |
| 11 | `0x7339b4` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xf2, 1)` | Bitwise AND |
| 12 | `0x7339b8` | **INT_OR** | `(unique, 0x28700, 1)` | `(register, 0x4020, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 13 | `0x7339b8` | **INT_OR** | `(unique, 0x28800, 1)` | `(unique, 0x28200, 1), (unique, 0x28700, 1)` | Bitwise OR |
| 14 | `0x7339b8` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(register, 0x4030, 1), (const, 0x2, 1)` | Left bit shift |
| 15 | `0x7339bc` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x28800, 1), (unique, 0x24900, 1)` | Bitwise OR |
| 16 | `0x7339c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 17 | `0x7339c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7339c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 19 | `0x7339c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7339c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 21 | `0x7339c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7339cc` | **CBRANCH** | `` | `(ram, 0x7339e0, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7339d4` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x5a100, 1), (const, 0x9f, 1)` | Bitwise AND |
| 24 | `0x7339d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 25 | `0x7339d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7339dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x7339dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x7339dc` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7339dc` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7339dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x7339dc` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7339dc` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7339dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x7339e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325760, 8), (const, 0x64, 8)` | Direct function call |
| 35 | `0x7339e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x7339e8` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7339ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 38 | `0x7339ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7339f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8)` | Load value from memory address |
| 40 | `0x7339f0` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7339f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 42 | `0x7339f8` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7339fc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 44 | `0x7339fc` | **CBRANCH** | `` | `(ram, 0x733a2c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 45 | `0x733a00` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 46 | `0x733a04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x733a08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x733a08` | **COPY** | `(unique, 0x1000022c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 49 | `0x733a08` | **COPY** | `(unique, 0x1000023c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 50 | `0x733a0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x733a0c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x733a0c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000022c, 8), (unique, 0x10000234, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x733a0c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000023c, 8), (unique, 0x10000244, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x733a0c` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x733a0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x733a10` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 57 | `0x733a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 58 | `0x733a14` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x733a14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000104, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x733a18` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x733a18` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x733a18` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x100001c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x733a18` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x733a18` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x100001d4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x733a18` | **LOAD** | `(unique, 0x100001e4, 4)` | `(const, 0x1b1, 4), (unique, 0x100001cc, 8)` | Load value from memory address |
| 66 | `0x733a18` | **LOAD** | `(unique, 0x100001e8, 4)` | `(const, 0x1b1, 4), (unique, 0x100001dc, 8)` | Load value from memory address |
| 67 | `0x733a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f4, 8), (unique, 0x100001e4, 4)` | Store value to memory address |
| 68 | `0x733a1c` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x733a1c` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x733a1c` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x100001ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x733a1c` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x733a1c` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x100001fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x733a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000204, 8), (unique, 0x100001e8, 4)` | Store value to memory address |
| 74 | `0x733a20` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000134, 8)` | Load value from memory address |
| 75 | `0x733a20` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 76 | `0x733a20` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x733a28` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 78 | `0x733a28` | **CBRANCH** | `` | `(ram, 0x733a0c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 79 | `0x733a28` | **COPY** | `(unique, 0x10000234, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 80 | `0x733a28` | **COPY** | `(unique, 0x10000244, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 81 | `0x733a2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 82 | `0x733a2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x733a30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 84 | `0x733a30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 85 | `0x733a30` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x733a30` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x733a34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 88 | `0x733a34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x733a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 90 | `0x733a38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x733a3c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 92 | `0x733a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 93 | `0x733a40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x733a44` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000038, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 95 | `0x733a44` | **CBRANCH** | `` | `(ram, 0x733a5c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x733a44` | **INT_RIGHT** | `(unique, 0x10000037, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 97 | `0x733a44` | **INT_AND** | `(unique, 0x10000038, 1)` | `(unique, 0x10000037, 1), (const, 0x1, 1)` | Bitwise AND |
| 98 | `0x733a4c` | **INT_AND** | `(unique, 0x10000077, 1)` | `(unique, 0x4a100, 1), (const, 0x9f, 1)` | Bitwise AND |
| 99 | `0x733a50` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000077, 1), (const, 0x42, 1)` | Bitwise OR |
| 100 | `0x733a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020c, 8), (const, 0x0, 4)` | Store value to memory address |
| 101 | `0x733a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021c, 8), (const, 0x0, 4)` | Store value to memory address |
| 102 | `0x733a54` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x733a54` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x733a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000214, 8), (const, 0x0, 4)` | Store value to memory address |
| 105 | `0x733a54` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x733a54` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x733a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000224, 8), (const, 0x0, 4)` | Store value to memory address |
| 108 | `0x733a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 109 | `0x733a58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x733a74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 577 | 640 | 63 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 62 | 565 | 503 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 216 | 534 | 318 |
| bVar2 | (unique, 0x5a100, 1) | ? | — | 122 | 564 | 442 |
| iMoveState | (register, 0x4008, 4) | ? | — | 119 | 119 | 0 |
| RVar3 | (unique, 0x100001e8, 4) | ? | — | 624 | 629 | 5 |
| iMode | (register, 0x4018, 4) | ? | — | 117 | 117 | 0 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 151 | 165 | 14 |
| route | (register, 0x4010, 8) | ? | — | 587 | 590 | 3 |
| fSlowDownDistance | (register, 0x5020, 4) | ? | — | 221 | 221 | 0 |
| pCVar6 | (unique, 0x1000022c, 8) | ? | — | 439 | 636 | 197 |
| pCVar6 | (unique, 0x10000234, 8) | ? | — | 439 | 637 | 198 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 439 | 627 | 188 |
| fTargetRadius | (register, 0x5000, 4) | ? | — | 219 | 219 | 0 |
| pCVar7 | (unique, 0x1000023c, 8) | ? | — | 445 | 638 | 193 |
| pCVar7 | (unique, 0x10000244, 8) | ? | — | 445 | 639 | 194 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 445 | 621 | 176 |
| bUseBlending | (register, 0x4028, 1) | ? | — | 127 | 567 | 440 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 144 | 599 | 455 |
| bMustOvershootTarget | (register, 0x4020, 1) | ? | — | 562 | 562 | 0 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 188 | 426 | 238 |
| lVar5 | (register, 0x4040, 8) | ? | — | 188 | 426 | 238 |
| lVar5 | (register, 0x4040, 8) | ? | — | 167 | 426 | 259 |
| bStandStillAfterMove | (register, 0x4030, 1) | ? | — | 570 | 570 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowPointRoute * | 1 |
| iMoveState | int | 1 |
| iMode | int | 1 |
| route | CPointRoute * | 1 |
| fSlowDownDistance | float | 1 |
| fTargetRadius | float | 1 |
| bUseBlending | bool | 1 |
| bMustOvershootTarget | bool | 1 |
| bStandStillAfterMove | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar6 | (register, 0x4048, 8) | 0x733a0c | PTRSUB@0x733a14, PTRADD@0x733a1c, PTRSUB@0x733a1c, PTRSUB@0x733a1c |
| pCVar7 | (register, 0x4050, 8) | 0x733a0c | PTRSUB@0x733a0c, PTRADD@0x733a18, PTRSUB@0x733a18, PTRSUB@0x733a18 |
| lVar5 | (register, 0x4040, 8) | 0x733a0c | INT_ADD@0x733a10 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 78

## Decompiler AST

Nodes: 231 | Edges: 230

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x733948 | — |
| block_1 | BlockNode | B1 | 0x7339d0 | — |
| block_2 | BlockNode | B2 | 0x7339e0 | — |
| block_3 | BlockNode | B3 | 0x733a00 | — |
| block_4 | BlockNode | B4 | 0x733a0c | — |
| block_5 | BlockNode | B5 | 0x733a2c | — |
| block_6 | BlockNode | B6 | 0x733a48 | — |
| block_7 | BlockNode | B7 | 0x733a5c | — |
| stmt_0 | StmtNode | call | 0x73398c | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000024c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73398c | 1 |
| expr_3 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x733998 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x733998 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7339ac | 4 |
| expr_9 | ExprNode | (unique, 0x28200, 1) (register, 0x4028, 1), (const, 0x3, 1) | — | — |
| stmt_10 | StmtNode | store | 0x7339b0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019c, 8), (unique, 0x10000254, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7339b0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8), (const, 0x939230, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7339b0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7339b0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7339b0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7339b0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000254, 8) (unique, 0x1000007c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7339b4 | 11 |
| expr_23 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xf2, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7339b8 | 12 |
| expr_25 | ExprNode | (unique, 0x28700, 1) (register, 0x4020, 1), (unique, 0x28200, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7339b8 | 13 |
| expr_27 | ExprNode | (unique, 0x28800, 1) (unique, 0x28200, 1), (unique, 0x28700, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7339b8 | 14 |
| expr_29 | ExprNode | (unique, 0x28200, 1) (register, 0x4030, 1), (const, 0x2, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7339bc | 15 |
| expr_31 | ExprNode | (unique, 0x5a100, 1) (unique, 0x28800, 1), (unique, 0x24900, 1) | — | — |
| stmt_32 | StmtNode | store | 0x7339c0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7339c0 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | store | 0x7339c4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7339c4 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | store | 0x7339c8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7339c8 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x7339cc | 22 |
| expr_45 | ExprNode | None (ram, 0x7339e0, 1), (register, 0x4028, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7339d4 | 23 |
| expr_47 | ExprNode | (unique, 0x74700, 1) (unique, 0x5a100, 1), (const, 0x9f, 1) | — | — |
| stmt_48 | StmtNode | store | 0x7339d8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7339d8 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_52 | StmtNode | store | 0x7339dc | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | store | 0x7339dc | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7339dc | 28 |
| expr_57 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7339dc | 29 |
| expr_59 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_60 | StmtNode | store | 0x7339dc | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ac, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7339dc | 31 |
| expr_63 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7339dc | 32 |
| expr_65 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_66 | StmtNode | store | 0x7339dc | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | call | 0x7339e4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x325760, 8), (const, 0x64, 8) | — | — |
| stmt_70 | StmtNode | store | 0x7339e8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c4, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7339e8 | 36 |
| expr_73 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | store | 0x7339ec | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7339ec | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_78 | StmtNode | load | 0x7339f0 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000d4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7339f0 | 40 |
| expr_81 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | store | 0x7339f8 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000dc, 8), (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7339f8 | 42 |
| expr_85 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7339fc | 43 |
| expr_87 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x7339fc | 44 |
| expr_89 | ExprNode | None (ram, 0x733a2c, 1), (unique, 0x2400, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x733a00 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x733a04 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x733a08 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x733a08 | 48 |
| expr_97 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x733a08 | 49 |
| expr_99 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | load | 0x733a0c | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x733a0c | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x733a0c | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (unique, 0x1000022c, 8), (unique, 0x10000234, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x733a0c | 53 |
| expr_107 | ExprNode | (register, 0x4050, 8) (unique, 0x1000023c, 8), (unique, 0x10000244, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x733a0c | 54 |
| expr_109 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x733a0c | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f4, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x733a10 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | store | 0x733a14 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x733a14 | 58 |
| expr_117 | ExprNode | (unique, 0x10000104, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x733a14 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000104, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x733a18 | 60 |
| expr_121 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x733a18 | 61 |
| expr_123 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x733a18 | 62 |
| expr_125 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100001c4, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x733a18 | 63 |
| expr_127 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x733a18 | 64 |
| expr_129 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100001d4, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | load | 0x733a18 | 65 |
| expr_131 | ExprNode | (unique, 0x100001e4, 4) (const, 0x1b1, 4), (unique, 0x100001cc, 8) | — | — |
| stmt_132 | StmtNode | load | 0x733a18 | 66 |
| expr_133 | ExprNode | (unique, 0x100001e8, 4) (const, 0x1b1, 4), (unique, 0x100001dc, 8) | — | — |
| stmt_134 | StmtNode | store | 0x733a1c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f4, 8), (unique, 0x100001e4, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x733a1c | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x733a1c | 69 |
| expr_139 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x733a1c | 70 |
| expr_141 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100001ec, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x733a1c | 71 |
| expr_143 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x733a1c | 72 |
| expr_145 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100001fc, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | store | 0x733a1c | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000204, 8), (unique, 0x100001e8, 4) | — | — |
| stmt_148 | StmtNode | load | 0x733a20 | 74 |
| expr_149 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x10000134, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x733a20 | 75 |
| expr_151 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x733a20 | 76 |
| expr_153 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x733a28 | 77 |
| expr_155 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x733a28 | 78 |
| expr_157 | ExprNode | None (ram, 0x733a0c, 1), (unique, 0x2400, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x733a28 | 79 |
| expr_159 | ExprNode | (unique, 0x10000234, 8) (register, 0x4048, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x733a28 | 80 |
| expr_161 | ExprNode | (unique, 0x10000244, 8) (register, 0x4050, 8) | — | — |
| stmt_162 | StmtNode | load | 0x733a2c | 81 |
| expr_163 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x733a2c | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_166 | StmtNode | store | 0x733a30 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | store | 0x733a30 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x733a30 | 85 |
| expr_171 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x733a30 | 86 |
| expr_173 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_174 | StmtNode | store | 0x733a34 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x733a34 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_178 | StmtNode | store | 0x733a38 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x733a38 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x733a3c | 91 |
| expr_183 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_184 | StmtNode | store | 0x733a40 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x733a40 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x733a44 | 94 |
| expr_189 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000038, 1), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x733a44 | 95 |
| expr_191 | ExprNode | None (ram, 0x733a5c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x733a44 | 96 |
| expr_193 | ExprNode | (unique, 0x10000037, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x733a44 | 97 |
| expr_195 | ExprNode | (unique, 0x10000038, 1) (unique, 0x10000037, 1), (const, 0x1, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x733a4c | 98 |
| expr_197 | ExprNode | (unique, 0x10000077, 1) (unique, 0x4a100, 1), (const, 0x9f, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x733a50 | 99 |
| expr_199 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000077, 1), (const, 0x42, 1) | — | — |
| stmt_200 | StmtNode | store | 0x733a54 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020c, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | store | 0x733a54 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021c, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x733a54 | 102 |
| expr_205 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x733a54 | 103 |
| expr_207 | ExprNode | (unique, 0x10000214, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_208 | StmtNode | store | 0x733a54 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000214, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x733a54 | 105 |
| expr_211 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x733a54 | 106 |
| expr_213 | ExprNode | (unique, 0x10000224, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_214 | StmtNode | store | 0x733a54 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000224, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | store | 0x733a58 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x733a58 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_220 | StmtNode | return | 0x733a74 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73398c | (ram, 0x329ba0, 8)((unique, 0x1000024c, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000024c, 8) | inferred |
| 1 | 0x73398c | (unique, 0x1000024c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000024c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x733998 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x733998 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 4 | 0x7339ac | (unique, 0x28200, 1) = int_left((register, 0x4028, 1), (const, 0x3, 1)) | (unique, 0x28200, 1) | (register, 0x4028, 1), (const, 0x3, 1) | inferred |
| 5 | 0x7339b0 | *((unique, 0x1000019c, 8)) = (unique, 0x10000254, 8) |  | (const, 0x1b1, 4), (unique, 0x1000019c, 8), (unique, 0x10000254, 8) | exact |
| 6 | 0x7339b0 | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0x939230, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0x939230, 8) | inferred |
| 7 | 0x7339b0 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7339b0 | (unique, 0x10000184, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7339b0 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7339b0 | (unique, 0x10000254, 8) = cast((unique, 0x1000007c, 8)) | (unique, 0x10000254, 8) | (unique, 0x1000007c, 8) | inferred |
| 11 | 0x7339b4 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xf2, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xf2, 1) | inferred |
| 12 | 0x7339b8 | (unique, 0x28700, 1) = int_or((register, 0x4020, 1), (unique, 0x28200, 1)) | (unique, 0x28700, 1) | (register, 0x4020, 1), (unique, 0x28200, 1) | inferred |
| 13 | 0x7339b8 | (unique, 0x28800, 1) = int_or((unique, 0x28200, 1), (unique, 0x28700, 1)) | (unique, 0x28800, 1) | (unique, 0x28200, 1), (unique, 0x28700, 1) | inferred |
| 14 | 0x7339b8 | (unique, 0x28200, 1) = int_left((register, 0x4030, 1), (const, 0x2, 1)) | (unique, 0x28200, 1) | (register, 0x4030, 1), (const, 0x2, 1) | inferred |
| 15 | 0x7339bc | (unique, 0x5a100, 1) = int_or((unique, 0x28800, 1), (unique, 0x24900, 1)) | (unique, 0x5a100, 1) | (unique, 0x28800, 1), (unique, 0x24900, 1) | inferred |
| 16 | 0x7339c0 | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 17 | 0x7339c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 18 | 0x7339c4 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 19 | 0x7339c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 20 | 0x7339c8 | *((unique, 0xbc00, 8)) = (unique, 0x5a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1) | exact |
| 21 | 0x7339c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 22 | 0x7339cc | if ((register, 0x4028, 1)) goto (ram, 0x7339e0, 1) |  | (ram, 0x7339e0, 1), (register, 0x4028, 1) | inferred |
| 23 | 0x7339d4 | (unique, 0x74700, 1) = int_and((unique, 0x5a100, 1), (const, 0x9f, 1)) | (unique, 0x74700, 1) | (unique, 0x5a100, 1), (const, 0x9f, 1) | inferred |
| 24 | 0x7339d8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 25 | 0x7339d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 26 | 0x7339dc | *((unique, 0x100001a4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x0, 4) | exact |
| 27 | 0x7339dc | *((unique, 0x100001b4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0x0, 4) | exact |
| 28 | 0x7339dc | (unique, 0x100001a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100001a4, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 29 | 0x7339dc | (unique, 0x100001ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100001ac, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 30 | 0x7339dc | *((unique, 0x100001ac, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ac, 8), (const, 0x0, 4) | exact |
| 31 | 0x7339dc | (unique, 0x100001b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x100001b4, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 32 | 0x7339dc | (unique, 0x100001bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x100001bc, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 33 | 0x7339dc | *((unique, 0x100001bc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0x0, 4) | exact |
| 34 | 0x7339e4 | (register, 0x4000, 8) = (ram, 0x325760, 8)((const, 0x64, 8)) | (register, 0x4000, 8) | (ram, 0x325760, 8), (const, 0x64, 8) | inferred |
| 35 | 0x7339e8 | *((unique, 0x100000c4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c4, 8), (const, 0x0, 4) | exact |
| 36 | 0x7339e8 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7339ec | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 38 | 0x7339ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 39 | 0x7339f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000d4, 8) | exact |
| 40 | 0x7339f0 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7339f8 | *((unique, 0x100000dc, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000dc, 8), (unique, 0x48f00, 4) | exact |
| 42 | 0x7339f8 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7339fc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 44 | 0x7339fc | if ((unique, 0x2400, 1)) goto (ram, 0x733a2c, 1) |  | (ram, 0x733a2c, 1), (unique, 0x2400, 1) | inferred |
| 45 | 0x733a00 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 46 | 0x733a04 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 47 | 0x733a08 | (unique, 0x23700, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 48 | 0x733a08 | (unique, 0x1000022c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000022c, 8) | (unique, 0x23700, 8) | inferred |
| 49 | 0x733a08 | (unique, 0x1000023c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000023c, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x733a0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x733a0c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 52 | 0x733a0c | (register, 0x4048, 8) = phi((unique, 0x1000022c, 8), (unique, 0x10000234, 8)) | (register, 0x4048, 8) | (unique, 0x1000022c, 8), (unique, 0x10000234, 8) | inferred |
| 53 | 0x733a0c | (register, 0x4050, 8) = phi((unique, 0x1000023c, 8), (unique, 0x10000244, 8)) | (register, 0x4050, 8) | (unique, 0x1000023c, 8), (unique, 0x10000244, 8) | inferred |
| 54 | 0x733a0c | (unique, 0x100000f4, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 55 | 0x733a0c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f4, 8), (const, 0x8, 8) | inferred |
| 56 | 0x733a10 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 57 | 0x733a14 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 58 | 0x733a14 | (unique, 0x10000104, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 59 | 0x733a14 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000104, 8), (const, 0x8, 8) | inferred |
| 60 | 0x733a18 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 61 | 0x733a18 | (unique, 0x100001c4, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 62 | 0x733a18 | (unique, 0x100001cc, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100001c4, 8), (const, 0x0, 8) | inferred |
| 63 | 0x733a18 | (unique, 0x100001d4, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 64 | 0x733a18 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x4, 8)) | (unique, 0x100001dc, 8) | (unique, 0x100001d4, 8), (const, 0x4, 8) | inferred |
| 65 | 0x733a18 | (unique, 0x100001e4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001e4, 4) | (const, 0x1b1, 4), (unique, 0x100001cc, 8) | exact |
| 66 | 0x733a18 | (unique, 0x100001e8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001e8, 4) | (const, 0x1b1, 4), (unique, 0x100001dc, 8) | exact |
| 67 | 0x733a1c | *((unique, 0x100001f4, 8)) = (unique, 0x100001e4, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f4, 8), (unique, 0x100001e4, 4) | exact |
| 68 | 0x733a1c | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 69 | 0x733a1c | (unique, 0x100001ec, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 70 | 0x733a1c | (unique, 0x100001f4, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (unique, 0x100001ec, 8), (const, 0x0, 8) | inferred |
| 71 | 0x733a1c | (unique, 0x100001fc, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 72 | 0x733a1c | (unique, 0x10000204, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x4, 8)) | (unique, 0x10000204, 8) | (unique, 0x100001fc, 8), (const, 0x4, 8) | inferred |
| 73 | 0x733a1c | *((unique, 0x10000204, 8)) = (unique, 0x100001e8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000204, 8), (unique, 0x100001e8, 4) | exact |
| 74 | 0x733a20 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x10000134, 8) | exact |
| 75 | 0x733a20 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 76 | 0x733a20 | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x733a28 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 78 | 0x733a28 | if ((unique, 0x2400, 1)) goto (ram, 0x733a0c, 1) |  | (ram, 0x733a0c, 1), (unique, 0x2400, 1) | inferred |
| 79 | 0x733a28 | (unique, 0x10000234, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000234, 8) | (register, 0x4048, 8) | inferred |
| 80 | 0x733a28 | (unique, 0x10000244, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000244, 8) | (register, 0x4050, 8) | inferred |
| 81 | 0x733a2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 82 | 0x733a2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 83 | 0x733a30 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 84 | 0x733a30 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 85 | 0x733a30 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 86 | 0x733a30 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 87 | 0x733a34 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 88 | 0x733a34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 89 | 0x733a38 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 90 | 0x733a38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 91 | 0x733a3c | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 92 | 0x733a40 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 93 | 0x733a40 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 94 | 0x733a44 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000038, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000038, 1), (const, 0x0, 1) | inferred |
| 95 | 0x733a44 | if ((unique, 0x30c00, 1)) goto (ram, 0x733a5c, 1) |  | (ram, 0x733a5c, 1), (unique, 0x30c00, 1) | inferred |
| 96 | 0x733a44 | (unique, 0x10000037, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000037, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 97 | 0x733a44 | (unique, 0x10000038, 1) = int_and((unique, 0x10000037, 1), (const, 0x1, 1)) | (unique, 0x10000038, 1) | (unique, 0x10000037, 1), (const, 0x1, 1) | inferred |
| 98 | 0x733a4c | (unique, 0x10000077, 1) = int_and((unique, 0x4a100, 1), (const, 0x9f, 1)) | (unique, 0x10000077, 1) | (unique, 0x4a100, 1), (const, 0x9f, 1) | inferred |
| 99 | 0x733a50 | (unique, 0x74700, 1) = int_or((unique, 0x10000077, 1), (const, 0x42, 1)) | (unique, 0x74700, 1) | (unique, 0x10000077, 1), (const, 0x42, 1) | inferred |
| 100 | 0x733a54 | *((unique, 0x1000020c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000020c, 8), (const, 0x0, 4) | exact |
| 101 | 0x733a54 | *((unique, 0x1000021c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000021c, 8), (const, 0x0, 4) | exact |
| 102 | 0x733a54 | (unique, 0x1000020c, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000020c, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 103 | 0x733a54 | (unique, 0x10000214, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x10000214, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 104 | 0x733a54 | *((unique, 0x10000214, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000214, 8), (const, 0x0, 4) | exact |
| 105 | 0x733a54 | (unique, 0x1000021c, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000021c, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 106 | 0x733a54 | (unique, 0x10000224, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x10000224, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 107 | 0x733a54 | *((unique, 0x10000224, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000224, 8), (const, 0x0, 4) | exact |
| 108 | 0x733a58 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 109 | 0x733a58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 110 | 0x733a74 | return  |  | (const, 0x0, 8) | inferred |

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

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x733948\n0x7339cc"]
    BB1["Block 1\n0x7339d0\n0x7339dc"]
    BB2["Block 2\n0x7339e0\n0x7339fc"]
    BB3["Block 3\n0x733a00\n0x733a08"]
    BB4["Block 4\n0x733a0c\n0x733a28"]
    BB5["Block 5\n0x733a2c\n0x733a44"]
    BB6["Block 6\n0x733a48\n0x733a58"]
    BB7["Block 7\n0x733a5c\n0x733a74"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x733948 | 0x7339cc | 0 | 2 |
| 1 | 0x7339d0 | 0x7339dc | 1 | 1 |
| 2 | 0x7339e0 | 0x7339fc | 2 | 2 |
| 3 | 0x733a00 | 0x733a08 | 1 | 1 |
| 4 | 0x733a0c | 0x733a28 | 2 | 2 |
| 5 | 0x733a2c | 0x733a44 | 2 | 2 |
| 6 | 0x733a48 | 0x733a58 | 1 | 1 |
| 7 | 0x733a5c | 0x733a74 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x733948\n0x7339cf"]
    BB1["Block 1\n0x7339d0\n0x7339df"]
    BB2["Block 2\n0x7339e0\n0x7339ff"]
    BB3["Block 3\n0x733a00\n0x733a0b"]
    BB4["Block 4\n0x733a0c\n0x733a2b"]
    BB5["Block 5\n0x733a2c\n0x733a47"]
    BB6["Block 6\n0x733a48\n0x733a5b"]
    BB7["Block 7\n0x733a5c\n0x733a77"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x733948 | 0x7339cf | 34 |
| 1 | 0x7339d0 | 0x7339df | 4 |
| 2 | 0x7339e0 | 0x7339ff | 8 |
| 3 | 0x733a00 | 0x733a0b | 3 |
| 4 | 0x733a0c | 0x733a2b | 8 |
| 5 | 0x733a2c | 0x733a47 | 7 |
| 6 | 0x733a48 | 0x733a5b | 5 |
| 7 | 0x733a5c | 0x733a77 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowPointRoute * |
| parameter | iMoveState | int |
| parameter | iMode | int |
| parameter | route | CPointRoute * |
| parameter | fSlowDownDistance | float |
| parameter | fTargetRadius | float |
| parameter | bUseBlending | bool |
| parameter | bMustOvershootTarget | bool |
| parameter | bStandStillAfterMove | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000019c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001a4, 8) |
| global_write | addr: (unique, 0x100001b4, 8) |
| global_write | addr: (unique, 0x100001ac, 8) |
| global_write | addr: (unique, 0x100001bc, 8) |
| call_arg | callee: (ram, 0x325760, 8) |
| global_write | addr: (unique, 0x100000c4, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000dc, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001f4, 8) |
| global_write | addr: (unique, 0x10000204, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000020c, 8) |
| global_write | addr: (unique, 0x1000021c, 8) |
| global_write | addr: (unique, 0x10000214, 8) |
| global_write | addr: (unique, 0x10000224, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexFollowPointRoute["CTaskComplexFollowPointRoute"]
    CTaskComplexFollowPointRoute_caller["CTaskComplexFollowPointRoute"]
    CTaskComplexFollowPointRoute_caller --> CTaskComplexFollowPointRoute
    CTaskComplexFollowPointRoute_caller["CTaskComplexFollowPointRoute"]
    CTaskComplexFollowPointRoute_caller --> CTaskComplexFollowPointRoute
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexFollowPointRoute -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    CTaskComplexFollowPointRoute -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexFollowPointRoute` | `CTaskComplexFollowPointRoute` | `0x330b00` |
| `CTaskComplexFollowPointRoute` | `CTaskComplexFollowPointRoute` | `0x31e7b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73398c` | No | Yes | CTaskComplex |
| `operator_new` | `CPointRoute` | `0x325760` | `0x7339e4` | No | Yes | operator_new |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940488` | — | — | DATA | No | Yes |
| `0x949630` | — | — | DATA | No | Yes |
| `0x31e7bc` | CTaskComplexFollowPointRoute::CTaskComplexFollowPointRoute | CTaskComplexFollowPointRoute | COMPUTED_CALL | Yes | Yes |
| `0x330b0c` | CTaskComplexFollowPointRoute::CTaskComplexFollowPointRoute | CTaskComplexFollowPointRoute | COMPUTED_CALL | Yes | Yes |
| `0x882960` | — | — | INDIRECTION | No | Yes |
| `0x8fa260` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskComplexFollowPointRoute::CTaskComplexFollowPointRoute | CTaskComplexFollowPointRoute | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFollowPointRoute`

```mermaid
classDiagram
    class CTaskComplexFollowPointRoute {
        CTaskComplex super_CTaskComplex
        int m_iMode
        int m_iRouteTraversals
        int m_iMoveState
        float m_fTargetRadius
        CTaskComplexFollowPointRoute()
        CreateTask()
        CTaskComplexFollowPointRoute()
        CreateTask()
        CTaskComplexFollowPointRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939220`
