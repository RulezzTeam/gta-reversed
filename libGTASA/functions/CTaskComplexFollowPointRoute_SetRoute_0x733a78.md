# Function: `SetRoute`

> **Qualified Name:** `CTaskComplexFollowPointRoute::SetRoute`

| Property | Value |
| -------- | ----- |
| **Address** | `0x733a78` |
| **Signature** | `void SetRoute(CTaskComplexFollowPointRoute * this, CPointRoute * route, float fTargetRadius, float fSlowDownDistance, bool bForce)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFollowPointRoute` |
| **Class** | `CTaskComplexFollowPointRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x733a78` .. `0x733b83` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:1348
DWARF DIE: fbc5e7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetRoute(CTaskComplexFollowPointRoute * this, CPointRoute * route, float fTargetRadius, float fSlowDownDistance, bool bForce)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x733a78
 * Qualified namespace: CTaskComplexFollowPointRoute
 * Class / struct (namespace): CTaskComplexFollowPointRoute
 * Signature: void SetRoute(CTaskComplexFollowPointRoute * this, CPointRoute * route, float fTargetRadius, float fSlowDownDistance, bool bForce)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: CTaskComplexFollowPointRoute * | CTaskComplexFollowPointRoute
 * TYPE: RwReal * | RwReal
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: bool | bool
 */

/* TaskGoTo.cpp:1348
   DWARF DIE: fbc5e7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetRoute(CTaskComplexFollowPointRoute * this, CPointRoute * route,
   float fTargetRadius, float fSlowDownDistance, bool bForce) */

void __thiscall
CTaskComplexFollowPointRoute::SetRoute
          (CTaskComplexFollowPointRoute *this,CPointRoute *route,float fTargetRadius,
          float fSlowDownDistance,bool bForce)

{
  int iVar1;
  byte bVar2;
  CPointRoute *pCVar3;
  CPointRoute *pCVar4;
  RwReal RVar5;
  CPointRoute *pCVar6;
  long lVar7;
  int iVar8;
  CVector *pCVar9;
  CVector *pCVar10;
  RwReal *pRVar11;
  RwReal *pRVar12;
  
  pCVar6 = this->m_pRoute;
  if (bForce) {
    iVar8 = route->m_iRouteSize;
  }
  else {
                    /* Begin: inline bool operator!=(CPointRoute * this, CPointRoute * src)
                       Begin: inline bool operator==(CPointRoute * this, CPointRoute * src)
                       Unresolved local var: int i@[???] */
    iVar1 = pCVar6->m_iRouteSize;
    iVar8 = route->m_iRouteSize;
    if (iVar1 == route->m_iRouteSize) {
      iVar8 = iVar1;
      if (0 < iVar1) {
        lVar7 = 0;
        pCVar3 = route;
        pCVar4 = pCVar6;
                    /* Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
        do {
          pRVar12 = &pCVar4->m_routePoints[0].super_RwV3d.z;
          pRVar11 = &pCVar3->m_routePoints[0].super_RwV3d.z;
          if (((pCVar4->m_routePoints[0].super_RwV3d.x != pCVar3->m_routePoints[0].super_RwV3d.x) ||
              (pCVar4->m_routePoints[0].super_RwV3d.y != pCVar3->m_routePoints[0].super_RwV3d.y)) ||
             (*pRVar12 != *pRVar11)) goto LAB_00733b04;
          lVar7 = lVar7 + 1;
          pCVar3 = (CPointRoute *)pRVar11;
          pCVar4 = (CPointRoute *)pRVar12;
        } while (lVar7 < iVar1);
      }
      if ((this->m_fTargetRadius == fTargetRadius) &&
         (this->m_fSlowDownDistance == fSlowDownDistance)) {
        return;
      }
    }
  }
LAB_00733b04:
  pCVar6->m_iRouteSize = iVar8;
  if (0 < iVar8) {
    lVar7 = 0;
    pCVar9 = pCVar6->m_routePoints;
    pCVar10 = route->m_routePoints;
    do {
      lVar7 = lVar7 + 1;
      (pCVar9->super_RwV3d).z = (pCVar10->super_RwV3d).z;
      RVar5 = (pCVar10->super_RwV3d).y;
      (pCVar9->super_RwV3d).x = (pCVar10->super_RwV3d).x;
      (pCVar9->super_RwV3d).y = RVar5;
      pCVar9 = pCVar9 + 1;
      pCVar10 = pCVar10 + 1;
    } while (lVar7 < pCVar6->m_iRouteSize);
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
| 0 | `0x733a78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x733a78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x733a7c` | **CBRANCH** | `` | `(ram, 0x733a88, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 3 | `0x733a80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000068, 8)` | Load value from memory address |
| 4 | `0x733a80` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x733a84` | **BRANCH** | `` | `(ram, 0x733b04, 1)` | Unconditional jump to target address |
| 6 | `0x733a84` | **COPY** | `(unique, 0x100002b0, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 7 | `0x733a88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000070, 8)` | Load value from memory address |
| 8 | `0x733a88` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x733a8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 10 | `0x733a8c` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x733a90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 12 | `0x733a94` | **CBRANCH** | `` | `(ram, 0x733b04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x733a94` | **COPY** | `(unique, 0x100002b4, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 14 | `0x733a9c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 15 | `0x733a9c` | **CBRANCH** | `` | `(ram, 0x733af4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x733a9c` | **COPY** | `(unique, 0x100002ec, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 17 | `0x733aa0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x733aa4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x733aa8` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000036, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x733aa8` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x733aa8` | **PTRSUB** | `(register, 0x4060, 8)` | `(unique, 0x100001a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x733aac` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x1000003e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x733aac` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x733aac` | **PTRSUB** | `(register, 0x4068, 8)` | `(unique, 0x100001b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x733aac` | **COPY** | `(unique, 0x100002cc, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 26 | `0x733aac` | **COPY** | `(unique, 0x100002dc, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 27 | `0x733ab0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8)` | Load value from memory address |
| 28 | `0x733ab0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x733ab0` | **MULTIEQUAL** | `(unique, 0x10000036, 8)` | `(unique, 0x100002cc, 8), (unique, 0x100002d4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x733ab0` | **MULTIEQUAL** | `(unique, 0x1000003e, 8)` | `(unique, 0x100002dc, 8), (unique, 0x100002e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x733ab0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000003e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x733ab0` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x733ab0` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x733ab4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d0, 8)` | Load value from memory address |
| 35 | `0x733ab4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000036, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x733ab4` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x733ab4` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x733ab8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point inequality comparison |
| 39 | `0x733abc` | **CBRANCH** | `` | `(ram, 0x733b00, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 40 | `0x733ac0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 41 | `0x733ac0` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x1000003e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x733ac0` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x733ac0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x733ac4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 45 | `0x733ac4` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x10000036, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x733ac4` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x733ac4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x733ac8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point inequality comparison |
| 49 | `0x733acc` | **CBRANCH** | `` | `(ram, 0x733b00, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 50 | `0x733ad0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 51 | `0x733ad4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 52 | `0x733ad8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point inequality comparison |
| 53 | `0x733adc` | **CBRANCH** | `` | `(ram, 0x733b00, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 54 | `0x733ae0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 55 | `0x733af0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 56 | `0x733af0` | **CBRANCH** | `` | `(ram, 0x733ab0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 57 | `0x733af0` | **COPY** | `(unique, 0x100002d4, 8)` | `(unique, 0x100002f0, 8)` | Direct copy/assignment of a value |
| 58 | `0x733af0` | **COPY** | `(unique, 0x100002e4, 8)` | `(unique, 0x100002f8, 8)` | Direct copy/assignment of a value |
| 59 | `0x733af0` | **CAST** | `(unique, 0x100002f0, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 60 | `0x733af0` | **CAST** | `(unique, 0x100002f8, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 61 | `0x733af4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x733af4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x733af8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point equality comparison |
| 64 | `0x733afc` | **CBRANCH** | `` | `(ram, 0x733b70, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 65 | `0x733b04` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x100002b0, 4), (unique, 0x100002b4, 4), (unique, 0x100002ec...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x733b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8), (register, 0x4050, 4)` | Store value to memory address |
| 67 | `0x733b08` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x733b0c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 69 | `0x733b0c` | **CBRANCH** | `` | `(ram, 0x733b3c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 70 | `0x733b10` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 71 | `0x733b14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x733b18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x733b18` | **COPY** | `(unique, 0x10000290, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 74 | `0x733b18` | **COPY** | `(unique, 0x100002a0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 75 | `0x733b1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x733b1c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x733b1c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000290, 8), (unique, 0x10000298, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x733b1c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100002a0, 8), (unique, 0x100002a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x733b1c` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x733b1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000110, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x733b20` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 82 | `0x733b24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 83 | `0x733b24` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x733b24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000120, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x733b28` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x733b28` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x733b28` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x733b28` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x733b28` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x10000238, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x733b28` | **LOAD** | `(unique, 0x10000248, 4)` | `(const, 0x1b1, 4), (unique, 0x10000230, 8)` | Load value from memory address |
| 91 | `0x733b28` | **LOAD** | `(unique, 0x1000024c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000240, 8)` | Load value from memory address |
| 92 | `0x733b2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000258, 8), (unique, 0x10000248, 4)` | Store value to memory address |
| 93 | `0x733b2c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x733b2c` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x733b2c` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x733b2c` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x733b2c` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x10000260, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x733b2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000268, 8), (unique, 0x1000024c, 4)` | Store value to memory address |
| 99 | `0x733b30` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000150, 8)` | Load value from memory address |
| 100 | `0x733b30` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 101 | `0x733b30` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x733b38` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 103 | `0x733b38` | **CBRANCH** | `` | `(ram, 0x733b1c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 104 | `0x733b38` | **COPY** | `(unique, 0x10000298, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 105 | `0x733b38` | **COPY** | `(unique, 0x100002a8, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 106 | `0x733b3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 107 | `0x733b3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x733b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 109 | `0x733b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 110 | `0x733b40` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x733b40` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x733b44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 113 | `0x733b44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x733b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 115 | `0x733b48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x733b4c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 117 | `0x733b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 118 | `0x733b50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x733b54` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000031, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 120 | `0x733b54` | **CBRANCH** | `` | `(ram, 0x733b6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 121 | `0x733b54` | **INT_RIGHT** | `(unique, 0x10000030, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 122 | `0x733b54` | **INT_AND** | `(unique, 0x10000031, 1)` | `(unique, 0x10000030, 1), (const, 0x1, 1)` | Bitwise AND |
| 123 | `0x733b5c` | **INT_AND** | `(unique, 0x1000004a, 1)` | `(unique, 0x4a100, 1), (const, 0x9f, 1)` | Bitwise AND |
| 124 | `0x733b60` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000004a, 1), (const, 0x42, 1)` | Bitwise OR |
| 125 | `0x733b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000270, 8), (const, 0x0, 4)` | Store value to memory address |
| 126 | `0x733b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000280, 8), (const, 0x0, 4)` | Store value to memory address |
| 127 | `0x733b64` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x733b64` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x733b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000278, 8), (const, 0x0, 4)` | Store value to memory address |
| 130 | `0x733b64` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x733b64` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x733b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000288, 8), (const, 0x0, 4)` | Store value to memory address |
| 133 | `0x733b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 134 | `0x733b68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x733b6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 136 | `0x733b6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 137 | `0x733b70` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x733b70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x733b78` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 140 | `0x733b7c` | **CBRANCH** | `` | `(ram, 0x733b04, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| FLOAT_EQUAL | Floating-point equality comparison |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar7 | (unique, 0x23700, 8) | ? | — | 240 | 522 | 282 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 46 | 512 | 466 |
| lVar7 | (register, 0x4048, 8) | ? | — | 46 | 512 | 466 |
| lVar7 | (register, 0x4048, 8) | ? | — | 25 | 512 | 487 |
| lVar7 | (register, 0x4050, 8) | ? | — | 240 | 522 | 282 |
| lVar7 | (register, 0x4050, 8) | ? | — | 143 | 522 | 379 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1 | 754 | 753 |
| RVar5 | (unique, 0x1000024c, 4) | ? | — | 729 | 734 | 5 |
| pCVar4 | (unique, 0x1000003e, 8) | ? | — | 637 | 678 | 41 |
| pCVar4 | (unique, 0x100002dc, 8) | ? | — | 637 | 754 | 117 |
| pCVar4 | (unique, 0x100002e4, 8) | ? | — | 637 | 755 | 118 |
| pCVar3 | (unique, 0x10000036, 8) | ? | — | 636 | 680 | 44 |
| pCVar3 | (unique, 0x100002cc, 8) | ? | — | 636 | 752 | 116 |
| pCVar3 | (unique, 0x100002d4, 8) | ? | — | 636 | 753 | 117 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 74 | 644 | 570 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 115 | 756 | 641 |
| this | (register, 0x4000, 8) | ? | — | 666 | 739 | 73 |
| pRVar12 | (register, 0x4068, 8) | ? | — | 212 | 758 | 546 |
| pRVar11 | (register, 0x4060, 8) | ? | — | 218 | 757 | 539 |
| pCVar10 | (unique, 0x100002a0, 8) | ? | — | 529 | 743 | 214 |
| pCVar10 | (unique, 0x100002a8, 8) | ? | — | 529 | 744 | 215 |
| pCVar10 | (register, 0x4058, 8) | ? | — | 529 | 726 | 197 |
| pCVar9 | (unique, 0x10000290, 8) | ? | — | 527 | 741 | 214 |
| pCVar9 | (unique, 0x10000298, 8) | ? | — | 527 | 742 | 215 |
| pCVar9 | (register, 0x4050, 8) | ? | — | 527 | 732 | 205 |
| iVar8 | (unique, 0x100002b0, 4) | ? | — | 599 | 745 | 146 |
| iVar8 | (unique, 0x100002b4, 4) | ? | — | 599 | 746 | 147 |
| iVar8 | (unique, 0x100002ec, 4) | ? | — | 599 | 756 | 157 |
| iVar8 | (register, 0x4050, 4) | ? | — | 22 | 599 | 577 |
| route | (register, 0x4008, 8) | ? | — | 667 | 752 | 85 |
| fSlowDownDistance | (register, 0x5020, 4) | ? | — | 79 | 632 | 553 |
| fTargetRadius | (register, 0x5000, 4) | ? | — | 77 | 620 | 543 |
| bForce | (register, 0x4010, 1) | ? | — | 6 | 6 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowPointRoute * | 1 |
| route | CPointRoute * | 1 |
| fSlowDownDistance | float | 1 |
| fTargetRadius | float | 1 |
| bForce | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar7 | (register, 0x4048, 8) | 0x733b1c | INT_ADD@0x733b20 |
| lVar7 | (register, 0x4050, 8) | 0x733ab0 | INT_ADD@0x733ae0 |
| pCVar4 | (unique, 0x1000003e, 8) | 0x733ab0 | PTRSUB@0x733aac, PTRSUB@0x733ab0, PTRSUB@0x733ac0 |
| pCVar3 | (unique, 0x10000036, 8) | 0x733ab0 | PTRSUB@0x733aa8, PTRSUB@0x733ab4, PTRSUB@0x733ac4 |
| pCVar10 | (register, 0x4058, 8) | 0x733b1c | PTRSUB@0x733b1c, PTRADD@0x733b28, PTRSUB@0x733b28, PTRSUB@0x733b28 |
| pCVar9 | (register, 0x4050, 8) | 0x733b1c | PTRSUB@0x733b24, PTRADD@0x733b2c, PTRSUB@0x733b2c, PTRSUB@0x733b2c |
| iVar8 | (register, 0x4050, 4) | 0x733b04 | STORE@0x733b08, INT_SLESS@0x733b0c |

### SSA Def-Use Graph

Nodes: 33 | Edges: 107

## Decompiler AST

Nodes: 301 | Edges: 300

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x733a78 | — |
| block_1 | BlockNode | B1 | 0x733a88 | — |
| block_2 | BlockNode | B2 | 0x733a98 | — |
| block_3 | BlockNode | B3 | 0x733aa0 | — |
| block_4 | BlockNode | B4 | 0x733ab0 | — |
| block_5 | BlockNode | B5 | 0x733ac0 | — |
| block_6 | BlockNode | B6 | 0x733ad0 | — |
| block_7 | BlockNode | B7 | 0x733ae0 | — |
| block_8 | BlockNode | B8 | 0x733af4 | — |
| block_9 | BlockNode | B9 | 0x733b70 | — |
| block_10 | BlockNode | B10 | 0x733b6c | — |
| block_11 | BlockNode | B11 | 0x733a80 | — |
| block_12 | BlockNode | B12 | 0x733b04 | — |
| block_13 | BlockNode | B13 | 0x733b10 | — |
| block_14 | BlockNode | B14 | 0x733b1c | — |
| block_15 | BlockNode | B15 | 0x733b3c | — |
| block_16 | BlockNode | B16 | 0x733b58 | — |
| block_17 | BlockNode | B17 | 0x733b6c | — |
| stmt_0 | StmtNode | load | 0x733a78 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x733a78 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x733a7c | 2 |
| expr_5 | ExprNode | None (ram, 0x733a88, 1), (register, 0x4010, 1) | — | — |
| stmt_6 | StmtNode | load | 0x733a80 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000068, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x733a80 | 4 |
| expr_9 | ExprNode | (unique, 0x10000068, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x733a84 | 5 |
| expr_11 | ExprNode | None (ram, 0x733b04, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x733a84 | 6 |
| expr_13 | ExprNode | (unique, 0x100002b0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | load | 0x733a88 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000070, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x733a88 | 8 |
| expr_17 | ExprNode | (unique, 0x10000070, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x733a8c | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x733a8c | 10 |
| expr_21 | ExprNode | (unique, 0x10000078, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x733a90 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x733a94 | 12 |
| expr_25 | ExprNode | None (ram, 0x733b04, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x733a94 | 13 |
| expr_27 | ExprNode | (unique, 0x100002b4, 4) (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x733a9c | 14 |
| expr_29 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x733a9c | 15 |
| expr_31 | ExprNode | None (ram, 0x733af4, 1), (unique, 0x2400, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x733a9c | 16 |
| expr_33 | ExprNode | (unique, 0x100002ec, 4) (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x733aa0 | 17 |
| expr_35 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x733aa4 | 18 |
| expr_37 | ExprNode | (register, 0x4058, 8) (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x733aa8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000036, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x733aa8 | 20 |
| expr_41 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x733aa8 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (unique, 0x100001a8, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x733aac | 22 |
| expr_45 | ExprNode | (unique, 0x10000090, 8) (unique, 0x1000003e, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x733aac | 23 |
| expr_47 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x733aac | 24 |
| expr_49 | ExprNode | (register, 0x4068, 8) (unique, 0x100001b8, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x733aac | 25 |
| expr_51 | ExprNode | (unique, 0x100002cc, 8) (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x733aac | 26 |
| expr_53 | ExprNode | (unique, 0x100002dc, 8) (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | load | 0x733ab0 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001c8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x733ab0 | 28 |
| expr_57 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x733ab0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000036, 8) (unique, 0x100002cc, 8), (unique, 0x100002d4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x733ab0 | 30 |
| expr_61 | ExprNode | (unique, 0x1000003e, 8) (unique, 0x100002dc, 8), (unique, 0x100002e4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x733ab0 | 31 |
| expr_63 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000003e, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x733ab0 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a8, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x733ab0 | 33 |
| expr_67 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x733ab4 | 34 |
| expr_69 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100001d0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x733ab4 | 35 |
| expr_71 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000036, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x733ab4 | 36 |
| expr_73 | ExprNode | (unique, 0x100000b8, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x733ab4 | 37 |
| expr_75 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x733ab8 | 38 |
| expr_77 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x733abc | 39 |
| expr_79 | ExprNode | None (ram, 0x733b00, 1), (register, 0x101, 1) | — | — |
| stmt_80 | StmtNode | load | 0x733ac0 | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x733ac0 | 41 |
| expr_83 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x1000003e, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x733ac0 | 42 |
| expr_85 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x733ac0 | 43 |
| expr_87 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001d8, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | load | 0x733ac4 | 44 |
| expr_89 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x733ac4 | 45 |
| expr_91 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x10000036, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x733ac4 | 46 |
| expr_93 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x733ac4 | 47 |
| expr_95 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001e8, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x733ac8 | 48 |
| expr_97 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x733acc | 49 |
| expr_99 | ExprNode | None (ram, 0x733b00, 1), (register, 0x101, 1) | — | — |
| stmt_100 | StmtNode | load | 0x733ad0 | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_102 | StmtNode | load | 0x733ad4 | 51 |
| expr_103 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x733ad8 | 52 |
| expr_105 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x733adc | 53 |
| expr_107 | ExprNode | None (ram, 0x733b00, 1), (register, 0x101, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x733ae0 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x733af0 | 55 |
| expr_111 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x733af0 | 56 |
| expr_113 | ExprNode | None (ram, 0x733ab0, 1), (unique, 0x2400, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x733af0 | 57 |
| expr_115 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x100002f0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x733af0 | 58 |
| expr_117 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x100002f8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x733af0 | 59 |
| expr_119 | ExprNode | (unique, 0x100002f0, 8) (register, 0x4060, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x733af0 | 60 |
| expr_121 | ExprNode | (unique, 0x100002f8, 8) (register, 0x4068, 8) | — | — |
| stmt_122 | StmtNode | load | 0x733af4 | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x733af4 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x733af8 | 63 |
| expr_127 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x733afc | 64 |
| expr_129 | ExprNode | None (ram, 0x733b70, 1), (register, 0x101, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x733b04 | 65 |
| expr_131 | ExprNode | (register, 0x4050, 4) (unique, 0x100002b0, 4), (unique, 0x100002b4, 4), (uniq... | — | — |
| stmt_132 | StmtNode | store | 0x733b08 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f8, 8), (register, 0x4050, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x733b08 | 67 |
| expr_135 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x733b0c | 68 |
| expr_137 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4050, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x733b0c | 69 |
| expr_139 | ExprNode | None (ram, 0x733b3c, 1), (unique, 0x2400, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x733b10 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x733b14 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x733b18 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x733b18 | 73 |
| expr_147 | ExprNode | (unique, 0x10000290, 8) (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x733b18 | 74 |
| expr_149 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | load | 0x733b1c | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x733b1c | 76 |
| expr_153 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x733b1c | 77 |
| expr_155 | ExprNode | (register, 0x4050, 8) (unique, 0x10000290, 8), (unique, 0x10000298, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x733b1c | 78 |
| expr_157 | ExprNode | (register, 0x4058, 8) (unique, 0x100002a0, 8), (unique, 0x100002a8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x733b1c | 79 |
| expr_159 | ExprNode | (unique, 0x10000110, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x733b1c | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000110, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x733b20 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | store | 0x733b24 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x733b24 | 83 |
| expr_167 | ExprNode | (unique, 0x10000120, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x733b24 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000120, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x733b28 | 85 |
| expr_171 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x733b28 | 86 |
| expr_173 | ExprNode | (unique, 0x10000228, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x733b28 | 87 |
| expr_175 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x733b28 | 88 |
| expr_177 | ExprNode | (unique, 0x10000238, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x733b28 | 89 |
| expr_179 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000238, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | load | 0x733b28 | 90 |
| expr_181 | ExprNode | (unique, 0x10000248, 4) (const, 0x1b1, 4), (unique, 0x10000230, 8) | — | — |
| stmt_182 | StmtNode | load | 0x733b28 | 91 |
| expr_183 | ExprNode | (unique, 0x1000024c, 4) (const, 0x1b1, 4), (unique, 0x10000240, 8) | — | — |
| stmt_184 | StmtNode | store | 0x733b2c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000258, 8), (unique, 0x10000248, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x733b2c | 93 |
| expr_187 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x733b2c | 94 |
| expr_189 | ExprNode | (unique, 0x10000250, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x733b2c | 95 |
| expr_191 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000250, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x733b2c | 96 |
| expr_193 | ExprNode | (unique, 0x10000260, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x733b2c | 97 |
| expr_195 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000260, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | store | 0x733b2c | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000268, 8), (unique, 0x1000024c, 4) | — | — |
| stmt_198 | StmtNode | load | 0x733b30 | 99 |
| expr_199 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x10000150, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x733b30 | 100 |
| expr_201 | ExprNode | (register, 0x4060, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x733b30 | 101 |
| expr_203 | ExprNode | (unique, 0x10000150, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x733b38 | 102 |
| expr_205 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4060, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x733b38 | 103 |
| expr_207 | ExprNode | None (ram, 0x733b1c, 1), (unique, 0x2400, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x733b38 | 104 |
| expr_209 | ExprNode | (unique, 0x10000298, 8) (register, 0x4050, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x733b38 | 105 |
| expr_211 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4058, 8) | — | — |
| stmt_212 | StmtNode | load | 0x733b3c | 106 |
| expr_213 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x733b3c | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_216 | StmtNode | store | 0x733b40 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | store | 0x733b40 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x733b40 | 110 |
| expr_221 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x733b40 | 111 |
| expr_223 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_224 | StmtNode | store | 0x733b44 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x733b44 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_228 | StmtNode | store | 0x733b48 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x733b48 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x733b4c | 116 |
| expr_233 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_234 | StmtNode | store | 0x733b50 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x733b50 | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x733b54 | 119 |
| expr_239 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000031, 1), (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x733b54 | 120 |
| expr_241 | ExprNode | None (ram, 0x733b6c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x733b54 | 121 |
| expr_243 | ExprNode | (unique, 0x10000030, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x733b54 | 122 |
| expr_245 | ExprNode | (unique, 0x10000031, 1) (unique, 0x10000030, 1), (const, 0x1, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x733b5c | 123 |
| expr_247 | ExprNode | (unique, 0x1000004a, 1) (unique, 0x4a100, 1), (const, 0x9f, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x733b60 | 124 |
| expr_249 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000004a, 1), (const, 0x42, 1) | — | — |
| stmt_250 | StmtNode | store | 0x733b64 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000270, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | store | 0x733b64 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000280, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x733b64 | 127 |
| expr_255 | ExprNode | (unique, 0x10000270, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x733b64 | 128 |
| expr_257 | ExprNode | (unique, 0x10000278, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_258 | StmtNode | store | 0x733b64 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000278, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x733b64 | 130 |
| expr_261 | ExprNode | (unique, 0x10000280, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x733b64 | 131 |
| expr_263 | ExprNode | (unique, 0x10000288, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_264 | StmtNode | store | 0x733b64 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000288, 8), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | store | 0x733b68 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x733b68 | 134 |
| expr_269 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_270 | StmtNode | return | 0x733b6c | 135 |
| expr_271 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | return | 0x733b6c | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | load | 0x733b70 | 137 |
| expr_275 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x733b70 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x733b78 | 139 |
| expr_279 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x733b7c | 140 |
| expr_281 | ExprNode | None (ram, 0x733b04, 1), (register, 0x101, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x733a78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x733a78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x733a7c | if ((register, 0x4010, 1)) goto (ram, 0x733a88, 1) |  | (ram, 0x733a88, 1), (register, 0x4010, 1) | inferred |
| 3 | 0x733a80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000068, 8) | exact |
| 4 | 0x733a80 | (unique, 0x10000068, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x733a84 | branch((ram, 0x733b04, 1)) |  | (ram, 0x733b04, 1) | inferred |
| 6 | 0x733a84 | (unique, 0x100002b0, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100002b0, 4) | (unique, 0x48f00, 4) | inferred |
| 7 | 0x733a88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000070, 8) | exact |
| 8 | 0x733a88 | (unique, 0x10000070, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x733a8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 10 | 0x733a8c | (unique, 0x10000078, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x733a90 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 12 | 0x733a94 | if ((register, 0x108, 1)) goto (ram, 0x733b04, 1) |  | (ram, 0x733b04, 1), (register, 0x108, 1) | inferred |
| 13 | 0x733a94 | (unique, 0x100002b4, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100002b4, 4) | (unique, 0x48f00, 4) | inferred |
| 14 | 0x733a9c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 15 | 0x733a9c | if ((unique, 0x2400, 1)) goto (ram, 0x733af4, 1) |  | (ram, 0x733af4, 1), (unique, 0x2400, 1) | inferred |
| 16 | 0x733a9c | (unique, 0x100002ec, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100002ec, 4) | (unique, 0x48f00, 4) | inferred |
| 17 | 0x733aa0 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x733aa4 | (register, 0x4058, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 19 | 0x733aa8 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x4, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000036, 8), (const, 0x4, 8) | inferred |
| 20 | 0x733aa8 | (unique, 0x100001a8, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 21 | 0x733aa8 | (register, 0x4060, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x8, 8)) | (register, 0x4060, 8) | (unique, 0x100001a8, 8), (const, 0x8, 8) | inferred |
| 22 | 0x733aac | (unique, 0x10000090, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x4, 8)) | (unique, 0x10000090, 8) | (unique, 0x1000003e, 8), (const, 0x4, 8) | inferred |
| 23 | 0x733aac | (unique, 0x100001b8, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 24 | 0x733aac | (register, 0x4068, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x8, 8)) | (register, 0x4068, 8) | (unique, 0x100001b8, 8), (const, 0x8, 8) | inferred |
| 25 | 0x733aac | (unique, 0x100002cc, 8) = copy((register, 0x4008, 8)) | (unique, 0x100002cc, 8) | (register, 0x4008, 8) | inferred |
| 26 | 0x733aac | (unique, 0x100002dc, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002dc, 8) | (register, 0x4040, 8) | inferred |
| 27 | 0x733ab0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001c8, 8) | exact |
| 28 | 0x733ab0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x733ab0 | (unique, 0x10000036, 8) = phi((unique, 0x100002cc, 8), (unique, 0x100002d4, 8)) | (unique, 0x10000036, 8) | (unique, 0x100002cc, 8), (unique, 0x100002d4, 8) | inferred |
| 30 | 0x733ab0 | (unique, 0x1000003e, 8) = phi((unique, 0x100002dc, 8), (unique, 0x100002e4, 8)) | (unique, 0x1000003e, 8) | (unique, 0x100002dc, 8), (unique, 0x100002e4, 8) | inferred |
| 31 | 0x733ab0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000003e, 8), (const, 0x4, 8) | inferred |
| 32 | 0x733ab0 | (unique, 0x100000a8, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 33 | 0x733ab0 | (unique, 0x100001c8, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 34 | 0x733ab4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100001d0, 8) | exact |
| 35 | 0x733ab4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000036, 8), (const, 0x4, 8) | inferred |
| 36 | 0x733ab4 | (unique, 0x100000b8, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 37 | 0x733ab4 | (unique, 0x100001d0, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 38 | 0x733ab8 | (register, 0x101, 1) = float_notequal((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 39 | 0x733abc | if ((register, 0x101, 1)) goto (ram, 0x733b00, 1) |  | (ram, 0x733b00, 1), (register, 0x101, 1) | inferred |
| 40 | 0x733ac0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 41 | 0x733ac0 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x4, 8)) | (unique, 0x100000c0, 8) | (unique, 0x1000003e, 8), (const, 0x4, 8) | inferred |
| 42 | 0x733ac0 | (unique, 0x100001d8, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 43 | 0x733ac0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001d8, 8), (const, 0x4, 8) | inferred |
| 44 | 0x733ac4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 45 | 0x733ac4 | (unique, 0x100000d0, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x4, 8)) | (unique, 0x100000d0, 8) | (unique, 0x10000036, 8), (const, 0x4, 8) | inferred |
| 46 | 0x733ac4 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 47 | 0x733ac4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001e8, 8), (const, 0x4, 8) | inferred |
| 48 | 0x733ac8 | (register, 0x101, 1) = float_notequal((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 49 | 0x733acc | if ((register, 0x101, 1)) goto (ram, 0x733b00, 1) |  | (ram, 0x733b00, 1), (register, 0x101, 1) | inferred |
| 50 | 0x733ad0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 51 | 0x733ad4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 52 | 0x733ad8 | (register, 0x101, 1) = float_notequal((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 53 | 0x733adc | if ((register, 0x101, 1)) goto (ram, 0x733b00, 1) |  | (ram, 0x733b00, 1), (register, 0x101, 1) | inferred |
| 54 | 0x733ae0 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 55 | 0x733af0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 56 | 0x733af0 | if ((unique, 0x2400, 1)) goto (ram, 0x733ab0, 1) |  | (ram, 0x733ab0, 1), (unique, 0x2400, 1) | inferred |
| 57 | 0x733af0 | (unique, 0x100002d4, 8) = copy((unique, 0x100002f0, 8)) | (unique, 0x100002d4, 8) | (unique, 0x100002f0, 8) | inferred |
| 58 | 0x733af0 | (unique, 0x100002e4, 8) = copy((unique, 0x100002f8, 8)) | (unique, 0x100002e4, 8) | (unique, 0x100002f8, 8) | inferred |
| 59 | 0x733af0 | (unique, 0x100002f0, 8) = cast((register, 0x4060, 8)) | (unique, 0x100002f0, 8) | (register, 0x4060, 8) | inferred |
| 60 | 0x733af0 | (unique, 0x100002f8, 8) = cast((register, 0x4068, 8)) | (unique, 0x100002f8, 8) | (register, 0x4068, 8) | inferred |
| 61 | 0x733af4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x733af4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 63 | 0x733af8 | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 64 | 0x733afc | if ((register, 0x101, 1)) goto (ram, 0x733b70, 1) |  | (ram, 0x733b70, 1), (register, 0x101, 1) | inferred |
| 65 | 0x733b04 | (register, 0x4050, 4) = phi((unique, 0x100002b0, 4), (unique, 0x100002b4, 4), (unique, 0x100002ec, 4), (unique, 0x100002ec, 4), (unique, 0x100002ec, 4), (unique, 0x100002ec, 4), (unique, 0x100002ec, 4)) | (register, 0x4050, 4) | (unique, 0x100002b0, 4), (unique, 0x100002b4, 4), (unique, 0x100002... | inferred |
| 66 | 0x733b08 | *((unique, 0x100000f8, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f8, 8), (register, 0x4050, 4) | exact |
| 67 | 0x733b08 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 68 | 0x733b0c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4050, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4050, 4) | inferred |
| 69 | 0x733b0c | if ((unique, 0x2400, 1)) goto (ram, 0x733b3c, 1) |  | (ram, 0x733b3c, 1), (unique, 0x2400, 1) | inferred |
| 70 | 0x733b10 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 71 | 0x733b14 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 72 | 0x733b18 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 73 | 0x733b18 | (unique, 0x10000290, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000290, 8) | (unique, 0x23700, 8) | inferred |
| 74 | 0x733b18 | (unique, 0x100002a0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002a0, 8) | (unique, 0x23700, 8) | inferred |
| 75 | 0x733b1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x733b1c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 77 | 0x733b1c | (register, 0x4050, 8) = phi((unique, 0x10000290, 8), (unique, 0x10000298, 8)) | (register, 0x4050, 8) | (unique, 0x10000290, 8), (unique, 0x10000298, 8) | inferred |
| 78 | 0x733b1c | (register, 0x4058, 8) = phi((unique, 0x100002a0, 8), (unique, 0x100002a8, 8)) | (register, 0x4058, 8) | (unique, 0x100002a0, 8), (unique, 0x100002a8, 8) | inferred |
| 79 | 0x733b1c | (unique, 0x10000110, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 80 | 0x733b1c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000110, 8), (const, 0x8, 8) | inferred |
| 81 | 0x733b20 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 82 | 0x733b24 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 83 | 0x733b24 | (unique, 0x10000120, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 84 | 0x733b24 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000120, 8), (const, 0x8, 8) | inferred |
| 85 | 0x733b28 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0xc, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 86 | 0x733b28 | (unique, 0x10000228, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 87 | 0x733b28 | (unique, 0x10000230, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 88 | 0x733b28 | (unique, 0x10000238, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 89 | 0x733b28 | (unique, 0x10000240, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x4, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000238, 8), (const, 0x4, 8) | inferred |
| 90 | 0x733b28 | (unique, 0x10000248, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000248, 4) | (const, 0x1b1, 4), (unique, 0x10000230, 8) | exact |
| 91 | 0x733b28 | (unique, 0x1000024c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000024c, 4) | (const, 0x1b1, 4), (unique, 0x10000240, 8) | exact |
| 92 | 0x733b2c | *((unique, 0x10000258, 8)) = (unique, 0x10000248, 4) |  | (const, 0x1b1, 4), (unique, 0x10000258, 8), (unique, 0x10000248, 4) | exact |
| 93 | 0x733b2c | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 94 | 0x733b2c | (unique, 0x10000250, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 95 | 0x733b2c | (unique, 0x10000258, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000250, 8), (const, 0x0, 8) | inferred |
| 96 | 0x733b2c | (unique, 0x10000260, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 97 | 0x733b2c | (unique, 0x10000268, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x4, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000260, 8), (const, 0x4, 8) | inferred |
| 98 | 0x733b2c | *((unique, 0x10000268, 8)) = (unique, 0x1000024c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000268, 8), (unique, 0x1000024c, 4) | exact |
| 99 | 0x733b30 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x10000150, 8) | exact |
| 100 | 0x733b30 | (register, 0x4060, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4060, 8) | (unique, 0x4cd00, 4) | inferred |
| 101 | 0x733b30 | (unique, 0x10000150, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 102 | 0x733b38 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 103 | 0x733b38 | if ((unique, 0x2400, 1)) goto (ram, 0x733b1c, 1) |  | (ram, 0x733b1c, 1), (unique, 0x2400, 1) | inferred |
| 104 | 0x733b38 | (unique, 0x10000298, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000298, 8) | (register, 0x4050, 8) | inferred |
| 105 | 0x733b38 | (unique, 0x100002a8, 8) = copy((register, 0x4058, 8)) | (unique, 0x100002a8, 8) | (register, 0x4058, 8) | inferred |
| 106 | 0x733b3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 107 | 0x733b3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 108 | 0x733b40 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 109 | 0x733b40 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 110 | 0x733b40 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 111 | 0x733b40 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 112 | 0x733b44 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 113 | 0x733b44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 114 | 0x733b48 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 115 | 0x733b48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 116 | 0x733b4c | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 117 | 0x733b50 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 118 | 0x733b50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 119 | 0x733b54 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000031, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000031, 1), (const, 0x0, 1) | inferred |
| 120 | 0x733b54 | if ((unique, 0x30c00, 1)) goto (ram, 0x733b6c, 1) |  | (ram, 0x733b6c, 1), (unique, 0x30c00, 1) | inferred |
| 121 | 0x733b54 | (unique, 0x10000030, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000030, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 122 | 0x733b54 | (unique, 0x10000031, 1) = int_and((unique, 0x10000030, 1), (const, 0x1, 1)) | (unique, 0x10000031, 1) | (unique, 0x10000030, 1), (const, 0x1, 1) | inferred |
| 123 | 0x733b5c | (unique, 0x1000004a, 1) = int_and((unique, 0x4a100, 1), (const, 0x9f, 1)) | (unique, 0x1000004a, 1) | (unique, 0x4a100, 1), (const, 0x9f, 1) | inferred |
| 124 | 0x733b60 | (unique, 0x74700, 1) = int_or((unique, 0x1000004a, 1), (const, 0x42, 1)) | (unique, 0x74700, 1) | (unique, 0x1000004a, 1), (const, 0x42, 1) | inferred |
| 125 | 0x733b64 | *((unique, 0x10000270, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000270, 8), (const, 0x0, 4) | exact |
| 126 | 0x733b64 | *((unique, 0x10000280, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000280, 8), (const, 0x0, 4) | exact |
| 127 | 0x733b64 | (unique, 0x10000270, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000270, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 128 | 0x733b64 | (unique, 0x10000278, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x10000278, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 129 | 0x733b64 | *((unique, 0x10000278, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000278, 8), (const, 0x0, 4) | exact |
| 130 | 0x733b64 | (unique, 0x10000280, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000280, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 131 | 0x733b64 | (unique, 0x10000288, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x10000288, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 132 | 0x733b64 | *((unique, 0x10000288, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000288, 8), (const, 0x0, 4) | exact |
| 133 | 0x733b68 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 134 | 0x733b68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 135 | 0x733b6c | return  |  | (const, 0x0, 8) | inferred |
| 136 | 0x733b6c | return  |  | (const, 0x0, 8) | inferred |
| 137 | 0x733b70 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x733b70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 139 | 0x733b78 | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 140 | 0x733b7c | if ((register, 0x101, 1)) goto (ram, 0x733b04, 1) |  | (ram, 0x733b04, 1), (register, 0x101, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x733a78\n0x733a7c"]
    BB1["Block 1\n0x733a88\n0x733a94"]
    BB2["Block 2\n0x733a98\n0x733a9c"]
    BB3["Block 3\n0x733aa0\n0x733aac"]
    BB4["Block 4\n0x733ab0\n0x733abc"]
    BB5["Block 5\n0x733ac0\n0x733acc"]
    BB6["Block 6\n0x733ad0\n0x733adc"]
    BB7["Block 7\n0x733ae0\n0x733af0"]
    BB8["Block 8\n0x733af4\n0x733afc"]
    BB9["Block 9\n0x733b70\n0x733b7c"]
    BB10["Block 10\n0x733b6c\n0x733b6c"]
    BB11["Block 11\n0x733a80\n0x733a84"]
    BB12["Block 12\n0x733b04\n0x733b0c"]
    BB13["Block 13\n0x733b10\n0x733b18"]
    BB14["Block 14\n0x733b1c\n0x733b38"]
    BB15["Block 15\n0x733b3c\n0x733b54"]
    BB16["Block 16\n0x733b58\n0x733b68"]
    BB17["Block 17\n0x733b6c\n0x733b6c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB12
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB12
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB4
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB17
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x733a78 | 0x733a7c | 0 | 2 |
| 1 | 0x733a88 | 0x733a94 | 1 | 2 |
| 2 | 0x733a98 | 0x733a9c | 1 | 2 |
| 3 | 0x733aa0 | 0x733aac | 1 | 1 |
| 4 | 0x733ab0 | 0x733abc | 2 | 2 |
| 5 | 0x733ac0 | 0x733acc | 1 | 2 |
| 6 | 0x733ad0 | 0x733adc | 1 | 2 |
| 7 | 0x733ae0 | 0x733af0 | 1 | 2 |
| 8 | 0x733af4 | 0x733afc | 2 | 2 |
| 9 | 0x733b70 | 0x733b7c | 1 | 2 |
| 10 | 0x733b6c | 0x733b6c | 1 | 0 |
| 11 | 0x733a80 | 0x733a84 | 1 | 1 |
| 12 | 0x733b04 | 0x733b0c | 7 | 2 |
| 13 | 0x733b10 | 0x733b18 | 1 | 1 |
| 14 | 0x733b1c | 0x733b38 | 2 | 2 |
| 15 | 0x733b3c | 0x733b54 | 2 | 2 |
| 16 | 0x733b58 | 0x733b68 | 1 | 1 |
| 17 | 0x733b6c | 0x733b6c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x733a78\n0x733a7f"]
    BB1["Block 1\n0x733a80\n0x733a87"]
    BB2["Block 2\n0x733a88\n0x733a97"]
    BB3["Block 3\n0x733a98\n0x733a9f"]
    BB4["Block 4\n0x733aa0\n0x733aaf"]
    BB5["Block 5\n0x733ab0\n0x733abf"]
    BB6["Block 6\n0x733ac0\n0x733acf"]
    BB7["Block 7\n0x733ad0\n0x733adf"]
    BB8["Block 8\n0x733ae0\n0x733af3"]
    BB9["Block 9\n0x733af4\n0x733aff"]
    BB10["Block 10\n0x733b00\n0x733b03"]
    BB11["Block 11\n0x733b04\n0x733b0f"]
    BB12["Block 12\n0x733b10\n0x733b1b"]
    BB13["Block 13\n0x733b1c\n0x733b3b"]
    BB14["Block 14\n0x733b3c\n0x733b57"]
    BB15["Block 15\n0x733b58\n0x733b6b"]
    BB16["Block 16\n0x733b6c\n0x733b6f"]
    BB17["Block 17\n0x733b70\n0x733b7f"]
    BB18["Block 18\n0x733b80\n0x733b83"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB11
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"CONDITIONAL JUMP"| BB11
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x733a78 | 0x733a7f | 2 |
| 1 | 0x733a80 | 0x733a87 | 2 |
| 2 | 0x733a88 | 0x733a97 | 4 |
| 3 | 0x733a98 | 0x733a9f | 2 |
| 4 | 0x733aa0 | 0x733aaf | 4 |
| 5 | 0x733ab0 | 0x733abf | 4 |
| 6 | 0x733ac0 | 0x733acf | 4 |
| 7 | 0x733ad0 | 0x733adf | 4 |
| 8 | 0x733ae0 | 0x733af3 | 5 |
| 9 | 0x733af4 | 0x733aff | 3 |
| 10 | 0x733b00 | 0x733b03 | 1 |
| 11 | 0x733b04 | 0x733b0f | 3 |
| 12 | 0x733b10 | 0x733b1b | 3 |
| 13 | 0x733b1c | 0x733b3b | 8 |
| 14 | 0x733b3c | 0x733b57 | 7 |
| 15 | 0x733b58 | 0x733b6b | 5 |
| 16 | 0x733b6c | 0x733b6f | 1 |
| 17 | 0x733b70 | 0x733b7f | 4 |
| 18 | 0x733b80 | 0x733b83 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 2 | 8 |
| 8 | 9 |
| 0 | 11 |
| 0 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowPointRoute * |
| parameter | route | CPointRoute * |
| parameter | fSlowDownDistance | float |
| parameter | fTargetRadius | float |
| parameter | bForce | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000f8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000258, 8) |
| global_write | addr: (unique, 0x10000268, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000270, 8) |
| global_write | addr: (unique, 0x10000280, 8) |
| global_write | addr: (unique, 0x10000278, 8) |
| global_write | addr: (unique, 0x10000288, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882968` | — | — | INDIRECTION | No | Yes |
| `0x8fa290` | — | — | DATA | No | Yes |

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
