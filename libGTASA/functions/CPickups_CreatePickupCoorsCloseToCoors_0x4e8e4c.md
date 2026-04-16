# Function: `CreatePickupCoorsCloseToCoors`

> **Qualified Name:** `CPickups::CreatePickupCoorsCloseToCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e8e4c` |
| **Signature** | `void CreatePickupCoorsCloseToCoors(float InX, float InY, float InZ, float * pResultX, float * pResultY, float * pResultZ)` |
| **Return Type** | `void` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 180 |
| **Body Range** | `0x4e8e4c` .. `0x4e911b` |

## Function Metadata

**Comment:**

pickups.cpp:3736
DWARF DIE: 5c46d9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e8e4c
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: void CreatePickupCoorsCloseToCoors(float InX, float InY, float InZ, float * pResultX, float * pResultY, float * pResultZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: TestSphereAgainstWorld @ 0x31cef0 | CWorld
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: FindGroundZFor3DCoord @ 0x31eda0 | CWorld
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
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
 * TYPE: CEntity * | CEntity
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: Int16 * | Int16
 * TYPE: bool | bool
 * TYPE: bool[4] | bool[4
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* pickups.cpp:3736
   DWARF DIE: 5c46d9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPickups::CreatePickupCoorsCloseToCoors
               (float InX,float InY,float InZ,float *pResultX,float *pResultY,float *pResultZ)

{
  bool bVar1;
  uint uVar2;
  CEntity *pCVar3;
  Int16 *pIVar4;
  long lVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float x;
  CVector CVar14;
  CVector CVar15;
  CVector CVar16;
  CVector CVar17;
  CVector local_a0;
  CVector local_90;
  bool local_34 [4];
  
                    /* Unresolved local var: Int32 i@[???]
                       Unresolved local var: bool bOnGround@[???]
                       Unresolved local var: CVector Temp@[???]
                       Unresolved local var: CVector Temp2@[???]
                       Unresolved local var: float RandomAngle@[???]
                       Unresolved local var: float Dist@[???]
                       Unresolved local var: CVector StartCoors@[???]
                       Unresolved local var: CVector PickUpCoors@[???] */
  iVar6 = 0;
  fVar7 = InZ + 0.3;
  do {
    uVar2 = rand();
    fVar13 = (float)(uVar2 & 0xff) * 0.024543693;
                    /* Begin: inline float Sin(float f) */
    fVar8 = sinf(fVar13);
    x = InX + fVar8 * 1.5;
                    /* Begin: inline float Cos(float f) */
    fVar8 = cosf(fVar13);
    fVar13 = InY + fVar8 * 1.5;
    fVar8 = CWorld::FindGroundZFor3DCoord(x,fVar13,InZ,local_34,(CEntity **)0x0);
    if (local_34[0] == false) {
LAB_004e8f50:
      if (0x1e < iVar6) {
        *pResultX = InX;
        *pResultY = InY;
        fVar8 = InZ + 0.4;
        goto LAB_004e90f0;
      }
    }
    else {
      fVar8 = fVar8 + 0.5;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar10 = fVar13 - InY;
      fVar9 = x - InX;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar11 = fVar8 - fVar7;
      fVar12 = SQRT(fVar10 * fVar10 + fVar9 * fVar9 + fVar11 * fVar11);
      fVar12 = (fVar12 + 0.4) / fVar12;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      local_a0.super_RwV3d.x = InX + fVar12 * fVar9;
      local_a0.super_RwV3d.y = InY + fVar12 * fVar10;
      local_a0.super_RwV3d.z = fVar7 + fVar12 * fVar11;
      local_90.super_RwV3d.x = InX;
      local_90.super_RwV3d.y = InY;
      local_90.super_RwV3d.z = fVar7;
      CVar14 = FindPlayerCoors(-1);
      CVar15 = FindPlayerCoors(-1);
      CVar16 = FindPlayerCoors(-1);
      CVar17 = FindPlayerCoors(-1);
                    /* Begin: inline float Sqrt(float f) */
      if ((iVar6 < 0x11) &&
         (SQRT((fVar13 - CVar16.super_RwV3d.y) * (fVar13 - CVar17.super_RwV3d.y) +
               (x - CVar15.super_RwV3d.x) * (x - CVar14.super_RwV3d.x)) <= 2.0)) goto LAB_004e8f50;
      if (iVar6 < 0x11) {
        pIVar4 = &aPickUps[0].CoorsZ;
        lVar5 = -1;
        do {
                    /* Begin: inline bool TestForPickupsInBubble(CVector TestCoors, float Radius)
                       Begin: inline CVector GetCoors(CPickup * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar10 = (float)(int)pIVar4[-1] * 0.125 - fVar13;
          fVar9 = (float)(int)pIVar4[-2] * 0.125 - x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          fVar11 = (float)(int)*pIVar4 * 0.125 - fVar8;
          if (SQRT(fVar10 * fVar10 + fVar9 * fVar9 + fVar11 * fVar11) < 1.3) goto LAB_004e8f50;
          lVar5 = lVar5 + 1;
          pIVar4 = pIVar4 + 0x12;
        } while (lVar5 < 0x26b);
      }
      bVar1 = CWorld::GetIsLineOfSightClear
                        (&local_a0,&local_90,true,iVar6 < 0x10,false,iVar6 < 0x10,false,false,false)
      ;
      if (!bVar1) goto LAB_004e8f50;
      if ((0x10 < iVar6) ||
         (CVar14.super_RwV3d.y = fVar13, CVar14.super_RwV3d.x = x, CVar14.super_RwV3d.z = fVar8,
         pCVar3 = CWorld::TestSphereAgainstWorld
                            (CVar14,1.2,(CEntity *)0x0,false,true,false,false,false,false),
         pCVar3 == (CEntity *)0x0)) {
        *pResultX = x;
        *pResultY = fVar13;
LAB_004e90f0:
        *pResultZ = fVar8;
        return;
      }
    }
    iVar6 = iVar6 + 1;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e8eb8` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x4e8ec8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| 2 | `0x4e8edc` | **BRANCH** | `` | `(ram, 0x4e8f5c, 1)` | Unconditional jump to target address |
| 3 | `0x4e8ee4` | **INT_SLESS** | `(unique, 0x5600, 1)` | `(register, 0x40b0, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 4 | `0x4e8ee8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4e8eec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4e8f08` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 7 | `0x4e8f08` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4e8f08` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4e8f08` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4e8f08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4e8f08` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4e8f08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4e8f08` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4e8f0c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 15 | `0x4e8f0c` | **CBRANCH** | `` | `(ram, 0x4e8f50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4e8f14` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x10, 4), (register, 0x40b0, 4)` | Signed integer less-than (<) |
| 17 | `0x4e8f14` | **CBRANCH** | `` | `(ram, 0x4e90e8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4e8f44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (const, 0x3f99999a, 4), (con...` | Direct function call |
| 19 | `0x4e8f44` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 20 | `0x4e8f44` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 21 | `0x4e8f44` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4e8f44` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4e8f44` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4e8f44` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4e8f44` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4e8f44` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4e8f44` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4e8f44` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 29 | `0x4e8f44` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 30 | `0x4e8f44` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 31 | `0x4e8f48` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 32 | `0x4e8f48` | **CBRANCH** | `` | `(ram, 0x4e8f58, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4e8f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4e8f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4e8f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4e8f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4e8f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4e8f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x4e8f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4e8f54` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1e, 4), (register, 0x40b0, 4)` | Signed integer less-than (<) |
| 41 | `0x4e8f54` | **CBRANCH** | `` | `(ram, 0x4e90cc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4e8f58` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 43 | `0x4e8f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4e8f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4e8f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4e8f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4e8f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4e8f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4e8f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4e8f5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 51 | `0x4e8f5c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4e8f5c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4e8f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4e8f5c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4e8f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4e8f5c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4e8f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4e8f5c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4e8f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4e8f5c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4e8f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x4e8f5c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4e8f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x4e8f5c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4e8f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4e8f64` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 67 | `0x4e8f68` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 68 | `0x4e8f6c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3cc90fdb, 4)` | Floating-point multiplication |
| 69 | `0x4e8f74` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 70 | `0x4e8f74` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4e8f74` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4e8f74` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4e8f74` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4e8f74` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4e8f74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4e8f74` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4e8f80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 78 | `0x4e8f80` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 79 | `0x4e8f88` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 80 | `0x4e8f88` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4e8f88` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4e8f88` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4e8f88` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4e8f88` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4e8f88` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4e8f88` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4e8f90` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4e8f98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 89 | `0x4e8f98` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 90 | `0x4e8fa4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31eda0, 8), (register, 0x5180, 4), (register, 0x51a0, 4), (re...` | Direct function call |
| 91 | `0x4e8fa4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4e8fa4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4e8fa4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4e8fa4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4e8fa4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4e8fa4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4e8fa4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4e8fac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 99 | `0x4e8fac` | **CBRANCH** | `` | `(ram, 0x4e8f50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 100 | `0x4e8fbc` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 101 | `0x4e8fc0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 102 | `0x4e8fc4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 103 | `0x4e8fc8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 104 | `0x4e8fcc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 105 | `0x4e8fd0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 106 | `0x4e8fd0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 107 | `0x4e8fd4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 108 | `0x4e8fd4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 109 | `0x4e8fd8` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 110 | `0x4e8fdc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (const, 0x3ecccccd, 4)` | Floating-point addition |
| 111 | `0x4e8fe0` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point division |
| 112 | `0x4e8fe4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 113 | `0x4e8fe4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 114 | `0x4e8fe8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 115 | `0x4e8fe8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 116 | `0x4e8fec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 117 | `0x4e8fec` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 118 | `0x4e9004` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 119 | `0x4e9004` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 120 | `0x4e9004` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4e9004` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4e9004` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4e9004` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000106, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4e9004` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000010a, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4e9004` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000010e, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4e9004` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4e9004` | **COPY** | `(unique, 0x10000106, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 128 | `0x4e9004` | **COPY** | `(unique, 0x1000010a, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 129 | `0x4e9004` | **COPY** | `(unique, 0x1000010e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 130 | `0x4e9010` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 131 | `0x4e9010` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 132 | `0x4e9010` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4e9010` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4e9010` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4e9010` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4e9010` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4e9010` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4e9010` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4e901c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 140 | `0x4e901c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 141 | `0x4e901c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4e901c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4e901c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4e901c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4e901c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4e901c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4e901c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4e9028` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 149 | `0x4e9028` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 150 | `0x4e9028` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4e9028` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4e9028` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4e9028` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4e9028` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4e9028` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4e9028` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4e9030` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40b0, 4), (const, 0x11, 4)` | Signed integer less-than (<) |
| 158 | `0x4e9030` | **CBRANCH** | `` | `(ram, 0x4e905c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 159 | `0x4e9034` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 160 | `0x4e9038` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 161 | `0x4e903c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 162 | `0x4e9040` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 163 | `0x4e9044` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 164 | `0x4e9048` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 165 | `0x4e9048` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 166 | `0x4e904c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 167 | `0x4e9058` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point less-than-or-equal |
| 168 | `0x4e9058` | **CBRANCH** | `` | `(ram, 0x4e8f50, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 169 | `0x4e9060` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40b0, 4), (const, 0x11, 4)` | Signed integer less-than (<) |
| 170 | `0x4e9060` | **CBRANCH** | `` | `(ram, 0x4e8ee0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 171 | `0x4e9064` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4e9064` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000c6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4e9068` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 174 | `0x4e906c` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 175 | `0x4e906c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x4e906c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x4e906c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x4e9070` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 179 | `0x4e9070` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x4e9074` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 181 | `0x4e9078` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 182 | `0x4e907c` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 183 | `0x4e9080` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 184 | `0x4e9084` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 185 | `0x4e9088` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 186 | `0x4e9088` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 187 | `0x4e908c` | **INT_SEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 188 | `0x4e9090` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 189 | `0x4e9090` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 190 | `0x4e9094` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 191 | `0x4e9098` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 192 | `0x4e909c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 193 | `0x4e909c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 194 | `0x4e90a4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 195 | `0x4e90a4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 196 | `0x4e90a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 197 | `0x4e90a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 198 | `0x4e90ac` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 199 | `0x4e90b0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3fa66666, 4)` | Floating-point less-than |
| 200 | `0x4e90b4` | **CBRANCH** | `` | `(ram, 0x4e8f50, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 201 | `0x4e90b8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 202 | `0x4e90c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x12, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x4e90c4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x23700, 8), (const, 0x26b, 8)` | Signed integer less-than (<) |
| 204 | `0x4e90c4` | **CBRANCH** | `` | `(ram, 0x4e906c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 205 | `0x4e90cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 206 | `0x4e90d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5020, 4)` | Store value to memory address |
| 207 | `0x4e90e0` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5040, 4), (const, 0x3ecccccd, 4)` | Floating-point addition |
| 208 | `0x4e90e4` | **BRANCH** | `` | `(ram, 0x4e90f0, 1)` | Unconditional jump to target address |
| 209 | `0x4e90e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5180, 4)` | Store value to memory address |
| 210 | `0x4e90ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x51a0, 4)` | Store value to memory address |
| 211 | `0x4e90f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x51c0, 4)` | Store value to memory address |
| 212 | `0x4e90f0` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x4e9118` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| PIECE | Concatenate two values into a larger one |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| InX | (register, 0x5000, 4) | ? | — | 149 | 3227 | 3078 |
| InZ | (register, 0x5040, 4) | ? | — | 101 | 721 | 620 |
| InY | (register, 0x5020, 4) | ? | — | 170 | 3228 | 3058 |
| pResultY | (register, 0x4008, 8) | ? | — | 606 | 708 | 102 |
| pResultX | (register, 0x4000, 8) | ? | — | 604 | 700 | 96 |
| pResultZ | (register, 0x4010, 8) | ? | — | 608 | 608 | 0 |
| local_a0 | (register, 0x5000, 4) | ? | — | 252 | 2868 | 2616 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2878 | 2878 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2872 | 2877 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2873 | 2874 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2874 | 2877 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2874 | 2878 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2864 | 2865 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2864 | 2878 | 14 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2865 | 2866 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2866 | 2867 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2867 | 2877 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2868 | 2869 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2869 | 2870 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2870 | 2871 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2871 | 2877 | 6 |
| local_90 | (unique, 0x10000106, 4) | ? | — | 2913 | 3227 | 314 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2923 | 2923 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2917 | 2922 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2918 | 2919 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2919 | 2922 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2919 | 2923 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2909 | 2910 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2909 | 2923 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2910 | 2911 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2911 | 2912 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2912 | 2922 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2913 | 2914 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2914 | 2915 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2915 | 2916 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2916 | 2922 | 6 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 599 | 600 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 116 | 123 | 7 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 487 | 1306 | 819 |
| lVar5 | (register, 0x4048, 8) | ? | — | 487 | 1306 | 819 |
| lVar5 | (register, 0x4048, 8) | ? | — | 377 | 1306 | 929 |
| pIVar4 | (unique, 0x23700, 8) | ? | — | 1289 | 3220 | 1931 |
| pIVar4 | (unique, 0x23700, 8) | ? | — | 1289 | 3223 | 1934 |
| pIVar4 | (register, 0x4040, 8) | ? | — | 391 | 3223 | 2832 |
| bVar1 | (register, 0x4000, 1) | ? | — | 551 | 554 | 3 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 3118 | 3118 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 3112 | 3117 | 5 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 3113 | 3114 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 3114 | 3117 | 3 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 3114 | 3118 | 4 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 3104 | 3105 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 3104 | 3118 | 14 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 3105 | 3106 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 3106 | 3107 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 182 | 3117 | 2935 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 3108 | 3109 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 3109 | 3110 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 3110 | 3111 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 3111 | 3117 | 6 |
| fVar10 | (register, 0x5020, 4) | ? | — | 212 | 253 | 41 |
| fVar10 | (register, 0x5020, 4) | ? | — | 421 | 439 | 18 |
| fVar9 | (register, 0x5000, 4) | ? | — | 217 | 251 | 34 |
| fVar9 | (register, 0x5000, 4) | ? | — | 434 | 449 | 15 |
| fVar12 | (register, 0x5060, 4) | ? | — | 246 | 255 | 9 |
| fVar12 | (register, 0x5060, 4) | ? | — | 236 | 246 | 10 |
| fVar11 | (register, 0x5040, 4) | ? | — | 227 | 255 | 28 |
| fVar11 | (register, 0x5040, 4) | ? | — | 458 | 463 | 5 |
| fVar7 | (register, 0x5000, 4) | ? | — | 101 | 3229 | 3128 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 681 | 2616 | 1935 |
| iVar6 | (register, 0x40b0, 4) | ? | — | 302 | 2616 | 2314 |
| iVar6 | (register, 0x40b0, 4) | ? | — | 2615 | 2616 | 1 |
| fVar8 | (register, 0x5000, 4) | ? | — | 139 | 148 | 9 |
| fVar8 | (register, 0x5000, 4) | ? | — | 154 | 169 | 15 |
| fVar8 | (register, 0x5000, 4) | ? | — | 178 | 207 | 29 |
| fVar8 | (register, 0x51c0, 4) | ? | — | 608 | 2668 | 2060 |
| fVar8 | (register, 0x51c0, 4) | ? | — | 207 | 3224 | 3017 |
| fVar8 | (register, 0x51c0, 4) | ? | — | 721 | 2668 | 1947 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 271 | 752 | 481 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 599 | 765 | 166 |
| CVar17 | (VARIABLE, 0x0, 12) | ? | — | 289 | 763 | 474 |
| x | (register, 0x5180, 4) | ? | — | 149 | 3226 | 3077 |
| fVar13 | (register, 0x5100, 4) | ? | — | 130 | 154 | 24 |
| fVar13 | (register, 0x51a0, 4) | ? | — | 170 | 3225 | 3055 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 283 | 759 | 476 |
| CVar15 | (VARIABLE, 0x0, 12) | ? | — | 277 | 756 | 479 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| InX | float | 1 |
| InZ | float | 1 |
| InY | float | 1 |
| pResultY | float * | 1 |
| pResultX | float * | 1 |
| pResultZ | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x4e8f50 | MULTIEQUAL@0x4e8f58 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x4e8f58 | MULTIEQUAL@0x4e8f5c |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x4e8f5c | INDIRECT@0x4e8f5c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4e8f50 | MULTIEQUAL@0x4e8f58 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4e8f58 | MULTIEQUAL@0x4e8f5c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4e8f5c | INDIRECT@0x4e8f5c |
| lVar5 | (register, 0x4048, 8) | 0x4e906c | INT_ADD@0x4e90b8 |
| pIVar4 | (register, 0x4040, 8) | 0x4e906c | PTRADD@0x4e906c, PTRADD@0x4e9070, LOAD@0x4e9074, PTRADD@0x4e90c0 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x4e8f50 | MULTIEQUAL@0x4e8f58 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x4e8f58 | MULTIEQUAL@0x4e8f5c |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x4e8f5c | INDIRECT@0x4e8f5c |
| iVar6 | (register, 0x40b0, 4) | 0x4e8f5c | INT_SLESS@0x4e9030, INT_SLESS@0x4e9060, INT_SLESS@0x4e8ee4, INT_SLESS@0x4e8f54, INT_SLE... |
| fVar8 | (register, 0x51c0, 4) | 0x4e90f0 | STORE@0x4e90f0 |

### SSA Def-Use Graph

Nodes: 85 | Edges: 223

## Decompiler AST

Nodes: 445 | Edges: 444

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e8e4c | — |
| block_1 | BlockNode | B1 | 0x4e8f5c | — |
| block_2 | BlockNode | B2 | 0x4e8fb0 | — |
| block_3 | BlockNode | B3 | 0x4e9034 | — |
| block_4 | BlockNode | B4 | 0x4e905c | — |
| block_5 | BlockNode | B5 | 0x4e9064 | — |
| block_6 | BlockNode | B6 | 0x4e906c | — |
| block_7 | BlockNode | B7 | 0x4e90b8 | — |
| block_8 | BlockNode | B8 | 0x4e8ee0 | — |
| block_9 | BlockNode | B9 | 0x4e8f50 | — |
| block_10 | BlockNode | B10 | 0x4e90cc | — |
| block_11 | BlockNode | B11 | 0x4e8f10 | — |
| block_12 | BlockNode | B12 | 0x4e8f18 | — |
| block_13 | BlockNode | B13 | 0x4e90e8 | — |
| block_14 | BlockNode | B14 | 0x4e90f0 | — |
| block_15 | BlockNode | B15 | 0x4e8f58 | — |
| stmt_0 | StmtNode | assignment | 0x4e8eb8 | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e8ec8 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x4e8edc | 2 |
| expr_5 | ExprNode | None (ram, 0x4e8f5c, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e8ee4 | 3 |
| expr_7 | ExprNode | (unique, 0x5600, 1) (register, 0x40b0, 4), (const, 0x10, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e8ee8 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e8eec | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_12 | StmtNode | call | 0x4e8f08 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_14 | StmtNode | assignment | 0x4e8f08 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x227, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e8f08 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x227, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e8f08 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x227, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e8f08 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x227, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e8f08 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x227, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e8f08 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x227, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e8f08 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x227, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e8f0c | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x4e8f0c | 15 |
| expr_31 | ExprNode | None (ram, 0x4e8f50, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e8f14 | 16 |
| expr_33 | ExprNode | (unique, 0x2800, 1) (const, 0x10, 4), (register, 0x40b0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4e8f14 | 17 |
| expr_35 | ExprNode | None (ram, 0x4e90e8, 1), (unique, 0x2800, 1) | — | — |
| stmt_36 | StmtNode | call | 0x4e8f44 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (const, 0x3f99... | — | — |
| stmt_38 | StmtNode | assignment | 0x4e8f44 | 19 |
| expr_39 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e8f44 | 20 |
| expr_41 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e8f44 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x257, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e8f44 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x257, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e8f44 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x257, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e8f44 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x257, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e8f44 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x257, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e8f44 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x257, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e8f44 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x257, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e8f44 | 28 |
| expr_57 | ExprNode | (register, 0x5040, 4) (register, 0x51c0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e8f44 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (register, 0x51a0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e8f44 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e8f48 | 31 |
| expr_63 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x4e8f48 | 32 |
| expr_65 | ExprNode | None (ram, 0x4e8f58, 1), (unique, 0x31400, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e8f50 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x4e8f50 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x4e8f50 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x4e8f50 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x4e8f50 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x4e8f50 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x4e8f50 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x4e8f54 | 40 |
| expr_81 | ExprNode | (unique, 0x2800, 1) (const, 0x1e, 4), (register, 0x40b0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x4e8f54 | 41 |
| expr_83 | ExprNode | None (ram, 0x4e90cc, 1), (unique, 0x2800, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4e8f58 | 42 |
| expr_85 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e8f58 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x4e8f58 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x4e8f58 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x4e8f58 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x4e8f58 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x4e8f58 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x4e8f58 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | call | 0x4e8f5c | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4e8f5c | 51 |
| expr_103 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e8f5c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x74, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e8f5c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x4e8f5c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x74, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4e8f5c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x4e8f5c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x74, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4e8f5c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x4e8f5c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x74, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4e8f5c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x4e8f5c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x74, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4e8f5c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x4e8f5c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x74, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4e8f5c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x4e8f5c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x74, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4e8f5c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x4e8f64 | 66 |
| expr_133 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4e8f68 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4e8f6c | 68 |
| expr_137 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3cc90fdb, 4) | — | — |
| stmt_138 | StmtNode | call | 0x4e8f74 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4e8f74 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x8b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4e8f74 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x8b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4e8f74 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x8b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4e8f74 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x8b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4e8f74 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x8b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4e8f74 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x8b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4e8f74 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x8b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4e8f80 | 77 |
| expr_155 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4e8f80 | 78 |
| expr_157 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_158 | StmtNode | call | 0x4e8f88 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4e8f88 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x9a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4e8f88 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x9a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4e8f88 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x9a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4e8f88 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x9a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4e8f88 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x9a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4e8f88 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x9a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4e8f88 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x9a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4e8f90 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4e8f98 | 88 |
| expr_177 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4e8f98 | 89 |
| expr_179 | ExprNode | (register, 0x51a0, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_180 | StmtNode | call | 0x4e8fa4 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (ram, 0x31eda0, 8), (register, 0x5180, 4), (register, 0... | — | — |
| stmt_182 | StmtNode | assignment | 0x4e8fa4 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xb2, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4e8fa4 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xb2, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4e8fa4 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xb2, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4e8fa4 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xb2, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4e8fa4 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xb2, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4e8fa4 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xb2, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4e8fa4 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0xb2, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4e8fac | 98 |
| expr_197 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x4e8fac | 99 |
| expr_199 | ExprNode | None (ram, 0x4e8f50, 1), (unique, 0x31500, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x4e8fbc | 100 |
| expr_201 | ExprNode | (register, 0x51c0, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4e8fc0 | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (register, 0x51a0, 4), (register, 0x5020, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4e8fc4 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4e8fc8 | 103 |
| expr_207 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4e8fcc | 104 |
| expr_209 | ExprNode | (register, 0x5040, 4) (register, 0x51c0, 4), (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4e8fd0 | 105 |
| expr_211 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4e8fd0 | 106 |
| expr_213 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4e8fd4 | 107 |
| expr_215 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4e8fd4 | 108 |
| expr_217 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4e8fd8 | 109 |
| expr_219 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4e8fdc | 110 |
| expr_221 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4e8fe0 | 111 |
| expr_223 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4e8fe4 | 112 |
| expr_225 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4e8fe4 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4e8fe8 | 114 |
| expr_229 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4e8fe8 | 115 |
| expr_231 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4e8fec | 116 |
| expr_233 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4e8fec | 117 |
| expr_235 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_236 | StmtNode | call | 0x4e9004 | 118 |
| expr_237 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4e9004 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4e9004 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5000, 4), (const, 0x10f, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4e9004 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5020, 4), (const, 0x10f, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4e9004 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff68, 4) (register, 0x5040, 4), (const, 0x10f, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4e9004 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x10000106, 4), (const, 0x10f, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4e9004 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x1000010a, 4), (const, 0x10f, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4e9004 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x1000010e, 4), (const, 0x10f, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4e9004 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x10f, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4e9004 | 127 |
| expr_255 | ExprNode | (unique, 0x10000106, 4) (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4e9004 | 128 |
| expr_257 | ExprNode | (unique, 0x1000010a, 4) (register, 0x5020, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4e9004 | 129 |
| expr_259 | ExprNode | (unique, 0x1000010e, 4) (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | call | 0x4e9010 | 130 |
| expr_261 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4e9010 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4e9010 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x115, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4e9010 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x115, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4e9010 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x115, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4e9010 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x115, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4e9010 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x115, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4e9010 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x115, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4e9010 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x115, 4) | — | — |
| stmt_278 | StmtNode | call | 0x4e901c | 139 |
| expr_279 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4e901c | 140 |
| expr_281 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4e901c | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x11b, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4e901c | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x11b, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4e901c | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x11b, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4e901c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x11b, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4e901c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x11b, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4e901c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x11b, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4e901c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x11b, 4) | — | — |
| stmt_296 | StmtNode | call | 0x4e9028 | 148 |
| expr_297 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4e9028 | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4e9028 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x121, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4e9028 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x121, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4e9028 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x121, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4e9028 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x121, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4e9028 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x121, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4e9028 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x121, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4e9028 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x121, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4e9030 | 157 |
| expr_315 | ExprNode | (unique, 0x2800, 1) (register, 0x40b0, 4), (const, 0x11, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x4e9030 | 158 |
| expr_317 | ExprNode | None (ram, 0x4e905c, 1), (unique, 0x2800, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x4e9034 | 159 |
| expr_319 | ExprNode | (register, 0x5060, 4) (register, 0x51a0, 4), (register, 0x5020, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4e9038 | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (register, 0x51a0, 4), (register, 0x5020, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4e903c | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4e9040 | 162 |
| expr_325 | ExprNode | (register, 0x5040, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4e9044 | 163 |
| expr_327 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4e9048 | 164 |
| expr_329 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4e9048 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4e904c | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4e9058 | 167 |
| expr_335 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x4e9058 | 168 |
| expr_337 | ExprNode | None (ram, 0x4e8f50, 1), (unique, 0x2b00, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x4e9060 | 169 |
| expr_339 | ExprNode | (unique, 0x2800, 1) (register, 0x40b0, 4), (const, 0x11, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x4e9060 | 170 |
| expr_341 | ExprNode | None (ram, 0x4e8ee0, 1), (unique, 0x2800, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x4e9064 | 171 |
| expr_343 | ExprNode | (unique, 0x100000c6, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4e9064 | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c6, 8), (const, 0x18, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4e9068 | 173 |
| expr_347 | ExprNode | (register, 0x4048, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_348 | StmtNode | load | 0x4e906c | 174 |
| expr_349 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4e906c | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4e906c | 176 |
| expr_353 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4e906c | 177 |
| expr_355 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_356 | StmtNode | load | 0x4e9070 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4e9070 | 179 |
| expr_359 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_360 | StmtNode | load | 0x4e9074 | 180 |
| expr_361 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4e9078 | 181 |
| expr_363 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 2) | — | — |
| stmt_364 | StmtNode | assignment | 0x4e907c | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 2) | — | — |
| stmt_366 | StmtNode | assignment | 0x4e9080 | 183 |
| expr_367 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4e9084 | 184 |
| expr_369 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4e9088 | 185 |
| expr_371 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (const, 0x3e000000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4e9088 | 186 |
| expr_373 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x51a0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4e908c | 187 |
| expr_375 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 2) | — | — |
| stmt_376 | StmtNode | assignment | 0x4e9090 | 188 |
| expr_377 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (const, 0x3e000000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4e9090 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5180, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4e9094 | 190 |
| expr_381 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4e9098 | 191 |
| expr_383 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4e909c | 192 |
| expr_385 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4e909c | 193 |
| expr_387 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4e90a4 | 194 |
| expr_389 | ExprNode | (unique, 0x199c00, 4) (register, 0x5040, 4), (const, 0x3e000000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4e90a4 | 195 |
| expr_391 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (register, 0x51c0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4e90a8 | 196 |
| expr_393 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4e90a8 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4e90ac | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4e90b0 | 199 |
| expr_399 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3fa66666, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x4e90b4 | 200 |
| expr_401 | ExprNode | None (ram, 0x4e8f50, 1), (register, 0x100, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x4e90b8 | 201 |
| expr_403 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4e90c0 | 202 |
| expr_405 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x12, 8), (const, 0x2, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4e90c4 | 203 |
| expr_407 | ExprNode | (unique, 0x2b00, 1) (unique, 0x23700, 8), (const, 0x26b, 8) | — | — |
| stmt_408 | StmtNode | branch | 0x4e90c4 | 204 |
| expr_409 | ExprNode | None (ram, 0x4e906c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_410 | StmtNode | store | 0x4e90cc | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_412 | StmtNode | store | 0x4e90d4 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5020, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4e90e0 | 207 |
| expr_415 | ExprNode | (register, 0x51c0, 4) (register, 0x5040, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x4e90e4 | 208 |
| expr_417 | ExprNode | None (ram, 0x4e90f0, 1) | — | — |
| stmt_418 | StmtNode | store | 0x4e90e8 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5180, 4) | — | — |
| stmt_420 | StmtNode | store | 0x4e90ec | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x51a0, 4) | — | — |
| stmt_422 | StmtNode | store | 0x4e90f0 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x51c0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4e90f0 | 212 |
| expr_425 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (register, 0x51c0, 4) | — | — |
| stmt_426 | StmtNode | return | 0x4e9118 | 213 |
| expr_427 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e8eb8 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x4e8ec8 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (const, 0x3e99999a, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x3e99999a, 4) | inferred |
| 2 | 0x4e8edc | branch((ram, 0x4e8f5c, 1)) |  | (ram, 0x4e8f5c, 1) | inferred |
| 3 | 0x4e8ee4 | (unique, 0x5600, 1) = int_sless((register, 0x40b0, 4), (const, 0x10, 4)) | (unique, 0x5600, 1) | (register, 0x40b0, 4), (const, 0x10, 4) | inferred |
| 4 | 0x4e8ee8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 5 | 0x4e8eec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 6 | 0x4e8f08 | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (unique, 0x5600, 1), (const, 0x0, 1), (unique, 0x5600, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 7 | 0x4e8f08 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x227, 4) | inferred |
| 8 | 0x4e8f08 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x227, 4) | inferred |
| 9 | 0x4e8f08 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x227, 4) | inferred |
| 10 | 0x4e8f08 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x227, 4) | inferred |
| 11 | 0x4e8f08 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x227, 4) | inferred |
| 12 | 0x4e8f08 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x227, 4) | inferred |
| 13 | 0x4e8f08 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x227, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x227, 4) | inferred |
| 14 | 0x4e8f0c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 15 | 0x4e8f0c | if ((unique, 0x30c00, 1)) goto (ram, 0x4e8f50, 1) |  | (ram, 0x4e8f50, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x4e8f14 | (unique, 0x2800, 1) = int_sless((const, 0x10, 4), (register, 0x40b0, 4)) | (unique, 0x2800, 1) | (const, 0x10, 4), (register, 0x40b0, 4) | inferred |
| 17 | 0x4e8f14 | if ((unique, 0x2800, 1)) goto (ram, 0x4e90e8, 1) |  | (ram, 0x4e90e8, 1), (unique, 0x2800, 1) | inferred |
| 18 | 0x4e8f44 | (register, 0x4000, 8) = (ram, 0x31cef0, 8)((VARIABLE, 0x0, 12), (const, 0x3f99999a, 4), (const, 0x0, 8), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (const, 0x3f99999a, 4), (c... | inferred |
| 19 | 0x4e8f44 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 20 | 0x4e8f44 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x4e8f44 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x257, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x257, 4) | inferred |
| 22 | 0x4e8f44 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x257, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x257, 4) | inferred |
| 23 | 0x4e8f44 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x257, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x257, 4) | inferred |
| 24 | 0x4e8f44 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x257, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x257, 4) | inferred |
| 25 | 0x4e8f44 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x257, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x257, 4) | inferred |
| 26 | 0x4e8f44 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x257, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x257, 4) | inferred |
| 27 | 0x4e8f44 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x257, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x257, 4) | inferred |
| 28 | 0x4e8f44 | (register, 0x5040, 4) = copy((register, 0x51c0, 4)) | (register, 0x5040, 4) | (register, 0x51c0, 4) | inferred |
| 29 | 0x4e8f44 | (register, 0x5020, 4) = copy((register, 0x51a0, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4) | inferred |
| 30 | 0x4e8f44 | (register, 0x5000, 4) = copy((register, 0x5180, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4) | inferred |
| 31 | 0x4e8f48 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4e8f48 | if ((unique, 0x31400, 1)) goto (ram, 0x4e8f58, 1) |  | (ram, 0x4e8f58, 1), (unique, 0x31400, 1) | inferred |
| 33 | 0x4e8f50 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 34 | 0x4e8f50 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 35 | 0x4e8f50 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 36 | 0x4e8f50 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 37 | 0x4e8f50 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 38 | 0x4e8f50 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 39 | 0x4e8f50 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (st... | inferred |
| 40 | 0x4e8f54 | (unique, 0x2800, 1) = int_sless((const, 0x1e, 4), (register, 0x40b0, 4)) | (unique, 0x2800, 1) | (const, 0x1e, 4), (register, 0x40b0, 4) | inferred |
| 41 | 0x4e8f54 | if ((unique, 0x2800, 1)) goto (ram, 0x4e90cc, 1) |  | (ram, 0x4e90cc, 1), (unique, 0x2800, 1) | inferred |
| 42 | 0x4e8f58 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 43 | 0x4e8f58 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 44 | 0x4e8f58 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 45 | 0x4e8f58 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 46 | 0x4e8f58 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 47 | 0x4e8f58 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 48 | 0x4e8f58 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 49 | 0x4e8f58 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 50 | 0x4e8f5c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 51 | 0x4e8f5c | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 52 | 0x4e8f5c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x74, 4) | inferred |
| 53 | 0x4e8f5c | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 54 | 0x4e8f5c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x74, 4) | inferred |
| 55 | 0x4e8f5c | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 56 | 0x4e8f5c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x74, 4) | inferred |
| 57 | 0x4e8f5c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 58 | 0x4e8f5c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x74, 4) | inferred |
| 59 | 0x4e8f5c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 60 | 0x4e8f5c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x74, 4) | inferred |
| 61 | 0x4e8f5c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 62 | 0x4e8f5c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x74, 4) | inferred |
| 63 | 0x4e8f5c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 64 | 0x4e8f5c | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x74, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x74, 4) | inferred |
| 65 | 0x4e8f5c | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 66 | 0x4e8f64 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 67 | 0x4e8f68 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 68 | 0x4e8f6c | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3cc90fdb, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3cc90fdb, 4) | inferred |
| 69 | 0x4e8f74 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 70 | 0x4e8f74 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x8b, 4) | inferred |
| 71 | 0x4e8f74 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x8b, 4) | inferred |
| 72 | 0x4e8f74 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x8b, 4) | inferred |
| 73 | 0x4e8f74 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x8b, 4) | inferred |
| 74 | 0x4e8f74 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x8b, 4) | inferred |
| 75 | 0x4e8f74 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x8b, 4) | inferred |
| 76 | 0x4e8f74 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x8b, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x8b, 4) | inferred |
| 77 | 0x4e8f80 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 78 | 0x4e8f80 | (register, 0x5180, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 79 | 0x4e8f88 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 80 | 0x4e8f88 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x9a, 4) | inferred |
| 81 | 0x4e8f88 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x9a, 4) | inferred |
| 82 | 0x4e8f88 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x9a, 4) | inferred |
| 83 | 0x4e8f88 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x9a, 4) | inferred |
| 84 | 0x4e8f88 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x9a, 4) | inferred |
| 85 | 0x4e8f88 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x9a, 4) | inferred |
| 86 | 0x4e8f88 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x9a, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x9a, 4) | inferred |
| 87 | 0x4e8f90 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 88 | 0x4e8f98 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 89 | 0x4e8f98 | (register, 0x51a0, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x51a0, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 90 | 0x4e8fa4 | (register, 0x5000, 4) = (ram, 0x31eda0, 8)((register, 0x5180, 4), (register, 0x51a0, 4), (register, 0x5040, 4), (register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x5000, 4) | (ram, 0x31eda0, 8), (register, 0x5180, 4), (register, 0x51a0, 4), (... | inferred |
| 91 | 0x4e8fa4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xb2, 4) | inferred |
| 92 | 0x4e8fa4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xb2, 4) | inferred |
| 93 | 0x4e8fa4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xb2, 4) | inferred |
| 94 | 0x4e8fa4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xb2, 4) | inferred |
| 95 | 0x4e8fa4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xb2, 4) | inferred |
| 96 | 0x4e8fa4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xb2, 4) | inferred |
| 97 | 0x4e8fa4 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0xb2, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0xb2, 4) | inferred |
| 98 | 0x4e8fac | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffffcc, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x0, 1) | inferred |
| 99 | 0x4e8fac | if ((unique, 0x31500, 1)) goto (ram, 0x4e8f50, 1) |  | (ram, 0x4e8f50, 1), (unique, 0x31500, 1) | inferred |
| 100 | 0x4e8fbc | (register, 0x51c0, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x51c0, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 101 | 0x4e8fc0 | (register, 0x5020, 4) = float_sub((register, 0x51a0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (register, 0x5020, 4) | inferred |
| 102 | 0x4e8fc4 | (register, 0x5000, 4) = float_sub((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 103 | 0x4e8fc8 | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 104 | 0x4e8fcc | (register, 0x5040, 4) = float_sub((register, 0x51c0, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 105 | 0x4e8fd0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 106 | 0x4e8fd0 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 107 | 0x4e8fd4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 108 | 0x4e8fd4 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 109 | 0x4e8fd8 | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 110 | 0x4e8fdc | (register, 0x5080, 4) = float_add((register, 0x5060, 4), (const, 0x3ecccccd, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (const, 0x3ecccccd, 4) | inferred |
| 111 | 0x4e8fe0 | (register, 0x5060, 4) = float_div((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 112 | 0x4e8fe4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 113 | 0x4e8fe4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 114 | 0x4e8fe8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 115 | 0x4e8fe8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 116 | 0x4e8fec | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 117 | 0x4e8fec | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 118 | 0x4e9004 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 119 | 0x4e9004 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 120 | 0x4e9004 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x10f, 4) | inferred |
| 121 | 0x4e9004 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5020, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5020, 4), (const, 0x10f, 4) | inferred |
| 122 | 0x4e9004 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5040, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5040, 4), (const, 0x10f, 4) | inferred |
| 123 | 0x4e9004 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x10000106, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x10000106, 4), (const, 0x10f, 4) | inferred |
| 124 | 0x4e9004 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x1000010a, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x1000010a, 4), (const, 0x10f, 4) | inferred |
| 125 | 0x4e9004 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x1000010e, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x1000010e, 4), (const, 0x10f, 4) | inferred |
| 126 | 0x4e9004 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x10f, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x10f, 4) | inferred |
| 127 | 0x4e9004 | (unique, 0x10000106, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000106, 4) | (register, 0x5000, 4) | inferred |
| 128 | 0x4e9004 | (unique, 0x1000010a, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000010a, 4) | (register, 0x5020, 4) | inferred |
| 129 | 0x4e9004 | (unique, 0x1000010e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000010e, 4) | (register, 0x5000, 4) | inferred |
| 130 | 0x4e9010 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 131 | 0x4e9010 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 132 | 0x4e9010 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x115, 4) | inferred |
| 133 | 0x4e9010 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x115, 4) | inferred |
| 134 | 0x4e9010 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x115, 4) | inferred |
| 135 | 0x4e9010 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x115, 4) | inferred |
| 136 | 0x4e9010 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x115, 4) | inferred |
| 137 | 0x4e9010 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x115, 4) | inferred |
| 138 | 0x4e9010 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x115, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x115, 4) | inferred |
| 139 | 0x4e901c | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 140 | 0x4e901c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 141 | 0x4e901c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x11b, 4) | inferred |
| 142 | 0x4e901c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x11b, 4) | inferred |
| 143 | 0x4e901c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x11b, 4) | inferred |
| 144 | 0x4e901c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x11b, 4) | inferred |
| 145 | 0x4e901c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x11b, 4) | inferred |
| 146 | 0x4e901c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x11b, 4) | inferred |
| 147 | 0x4e901c | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x11b, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x11b, 4) | inferred |
| 148 | 0x4e9028 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 149 | 0x4e9028 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 150 | 0x4e9028 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x121, 4) | inferred |
| 151 | 0x4e9028 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x121, 4) | inferred |
| 152 | 0x4e9028 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x121, 4) | inferred |
| 153 | 0x4e9028 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x121, 4) | inferred |
| 154 | 0x4e9028 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x121, 4) | inferred |
| 155 | 0x4e9028 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x121, 4) | inferred |
| 156 | 0x4e9028 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x121, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x121, 4) | inferred |
| 157 | 0x4e9030 | (unique, 0x2800, 1) = int_sless((register, 0x40b0, 4), (const, 0x11, 4)) | (unique, 0x2800, 1) | (register, 0x40b0, 4), (const, 0x11, 4) | inferred |
| 158 | 0x4e9030 | if ((unique, 0x2800, 1)) goto (ram, 0x4e905c, 1) |  | (ram, 0x4e905c, 1), (unique, 0x2800, 1) | inferred |
| 159 | 0x4e9034 | (register, 0x5060, 4) = float_sub((register, 0x51a0, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x51a0, 4), (register, 0x5020, 4) | inferred |
| 160 | 0x4e9038 | (register, 0x5020, 4) = float_sub((register, 0x51a0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (register, 0x5020, 4) | inferred |
| 161 | 0x4e903c | (register, 0x5000, 4) = float_sub((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 162 | 0x4e9040 | (register, 0x5040, 4) = float_sub((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 163 | 0x4e9044 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 164 | 0x4e9048 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 165 | 0x4e9048 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 166 | 0x4e904c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 167 | 0x4e9058 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 168 | 0x4e9058 | if ((unique, 0x2b00, 1)) goto (ram, 0x4e8f50, 1) |  | (ram, 0x4e8f50, 1), (unique, 0x2b00, 1) | inferred |
| 169 | 0x4e9060 | (unique, 0x2800, 1) = int_sless((register, 0x40b0, 4), (const, 0x11, 4)) | (unique, 0x2800, 1) | (register, 0x40b0, 4), (const, 0x11, 4) | inferred |
| 170 | 0x4e9060 | if ((unique, 0x2800, 1)) goto (ram, 0x4e8ee0, 1) |  | (ram, 0x4e8ee0, 1), (unique, 0x2800, 1) | inferred |
| 171 | 0x4e9064 | (unique, 0x100000c6, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x100000c6, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 172 | 0x4e9064 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c6, 8), (const, 0x18, 8) | inferred |
| 173 | 0x4e9068 | (register, 0x4048, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4048, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 174 | 0x4e906c | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 175 | 0x4e906c | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 176 | 0x4e906c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 177 | 0x4e906c | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 178 | 0x4e9070 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 179 | 0x4e9070 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8) | inferred |
| 180 | 0x4e9074 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 181 | 0x4e9078 | (register, 0x5020, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 182 | 0x4e907c | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 183 | 0x4e9080 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 184 | 0x4e9084 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 185 | 0x4e9088 | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (const, 0x3e000000, 4) | inferred |
| 186 | 0x4e9088 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x51a0, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x51a0, 4) | inferred |
| 187 | 0x4e908c | (register, 0x5040, 4) = int_sext((register, 0x5040, 2)) | (register, 0x5040, 4) | (register, 0x5040, 2) | inferred |
| 188 | 0x4e9090 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 189 | 0x4e9090 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5180, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5180, 4) | inferred |
| 190 | 0x4e9094 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 191 | 0x4e9098 | (register, 0x5040, 4) = int2float((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 192 | 0x4e909c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 193 | 0x4e909c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 194 | 0x4e90a4 | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (const, 0x3e000000, 4) | inferred |
| 195 | 0x4e90a4 | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x51c0, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x51c0, 4) | inferred |
| 196 | 0x4e90a8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 197 | 0x4e90a8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 198 | 0x4e90ac | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 199 | 0x4e90b0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3fa66666, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3fa66666, 4) | inferred |
| 200 | 0x4e90b4 | if ((register, 0x100, 1)) goto (ram, 0x4e8f50, 1) |  | (ram, 0x4e8f50, 1), (register, 0x100, 1) | inferred |
| 201 | 0x4e90b8 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 202 | 0x4e90c0 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x12, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x12, 8), (const, 0x2, 8) | inferred |
| 203 | 0x4e90c4 | (unique, 0x2b00, 1) = int_sless((unique, 0x23700, 8), (const, 0x26b, 8)) | (unique, 0x2b00, 1) | (unique, 0x23700, 8), (const, 0x26b, 8) | inferred |
| 204 | 0x4e90c4 | if ((unique, 0x2b00, 1)) goto (ram, 0x4e906c, 1) |  | (ram, 0x4e906c, 1), (unique, 0x2b00, 1) | inferred |
| 205 | 0x4e90cc | *((register, 0x4000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4) | exact |
| 206 | 0x4e90d4 | *((register, 0x4008, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5020, 4) | exact |
| 207 | 0x4e90e0 | (register, 0x51c0, 4) = float_add((register, 0x5040, 4), (const, 0x3ecccccd, 4)) | (register, 0x51c0, 4) | (register, 0x5040, 4), (const, 0x3ecccccd, 4) | inferred |
| 208 | 0x4e90e4 | branch((ram, 0x4e90f0, 1)) |  | (ram, 0x4e90f0, 1) | inferred |
| 209 | 0x4e90e8 | *((register, 0x4000, 8)) = (register, 0x5180, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5180, 4) | exact |
| 210 | 0x4e90ec | *((register, 0x4008, 8)) = (register, 0x51a0, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x51a0, 4) | exact |
| 211 | 0x4e90f0 | *((register, 0x4010, 8)) = (register, 0x51c0, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x51c0, 4) | exact |
| 212 | 0x4e90f0 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 213 | 0x4e9118 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined1 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x4e8e4c\n0x4e8edc"]
    BB1["Block 1\n0x4e8f5c\n0x4e8fac"]
    BB2["Block 2\n0x4e8fb0\n0x4e9030"]
    BB3["Block 3\n0x4e9034\n0x4e9058"]
    BB4["Block 4\n0x4e905c\n0x4e9060"]
    BB5["Block 5\n0x4e9064\n0x4e9068"]
    BB6["Block 6\n0x4e906c\n0x4e90b4"]
    BB7["Block 7\n0x4e90b8\n0x4e90c4"]
    BB8["Block 8\n0x4e8ee0\n0x4e8f0c"]
    BB9["Block 9\n0x4e8f50\n0x4e8f54"]
    BB10["Block 10\n0x4e90cc\n0x4e90e4"]
    BB11["Block 11\n0x4e8f10\n0x4e8f14"]
    BB12["Block 12\n0x4e8f18\n0x4e8f48"]
    BB13["Block 13\n0x4e90e8\n0x4e90ec"]
    BB14["Block 14\n0x4e90f0\n0x4e9118"]
    BB15["Block 15\n0x4e8f58\n0x4e8f58"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB9
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB6
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e8e4c | 0x4e8edc | 0 | 1 |
| 1 | 0x4e8f5c | 0x4e8fac | 2 | 2 |
| 2 | 0x4e8fb0 | 0x4e9030 | 1 | 2 |
| 3 | 0x4e9034 | 0x4e9058 | 1 | 2 |
| 4 | 0x4e905c | 0x4e9060 | 2 | 2 |
| 5 | 0x4e9064 | 0x4e9068 | 1 | 1 |
| 6 | 0x4e906c | 0x4e90b4 | 2 | 2 |
| 7 | 0x4e90b8 | 0x4e90c4 | 1 | 2 |
| 8 | 0x4e8ee0 | 0x4e8f0c | 2 | 2 |
| 9 | 0x4e8f50 | 0x4e8f54 | 4 | 2 |
| 10 | 0x4e90cc | 0x4e90e4 | 1 | 1 |
| 11 | 0x4e8f10 | 0x4e8f14 | 1 | 2 |
| 12 | 0x4e8f18 | 0x4e8f48 | 1 | 2 |
| 13 | 0x4e90e8 | 0x4e90ec | 2 | 1 |
| 14 | 0x4e90f0 | 0x4e9118 | 2 | 0 |
| 15 | 0x4e8f58 | 0x4e8f58 | 2 | 1 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4e8e4c\n0x4e8edf"]
    BB1["Block 1\n0x4e8ee0\n0x4e8f0f"]
    BB2["Block 2\n0x4e8f10\n0x4e8f17"]
    BB3["Block 3\n0x4e8f18\n0x4e8f4b"]
    BB4["Block 4\n0x4e8f4c\n0x4e8f4f"]
    BB5["Block 5\n0x4e8f50\n0x4e8f57"]
    BB6["Block 6\n0x4e8f58\n0x4e8f5b"]
    BB7["Block 7\n0x4e8f5c\n0x4e8faf"]
    BB8["Block 8\n0x4e8fb0\n0x4e9033"]
    BB9["Block 9\n0x4e9034\n0x4e905b"]
    BB10["Block 10\n0x4e905c\n0x4e9063"]
    BB11["Block 11\n0x4e9064\n0x4e906b"]
    BB12["Block 12\n0x4e906c\n0x4e90b7"]
    BB13["Block 13\n0x4e90b8\n0x4e90c7"]
    BB14["Block 14\n0x4e90c8\n0x4e90cb"]
    BB15["Block 15\n0x4e90cc\n0x4e90e7"]
    BB16["Block 16\n0x4e90e8\n0x4e90ef"]
    BB17["Block 17\n0x4e90f0\n0x4e911b"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB7
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB16
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB5
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB1
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB5
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB12
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB1
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e8e4c | 0x4e8edf | 37 |
| 1 | 0x4e8ee0 | 0x4e8f0f | 12 |
| 2 | 0x4e8f10 | 0x4e8f17 | 2 |
| 3 | 0x4e8f18 | 0x4e8f4b | 13 |
| 4 | 0x4e8f4c | 0x4e8f4f | 1 |
| 5 | 0x4e8f50 | 0x4e8f57 | 2 |
| 6 | 0x4e8f58 | 0x4e8f5b | 1 |
| 7 | 0x4e8f5c | 0x4e8faf | 21 |
| 8 | 0x4e8fb0 | 0x4e9033 | 33 |
| 9 | 0x4e9034 | 0x4e905b | 10 |
| 10 | 0x4e905c | 0x4e9063 | 2 |
| 11 | 0x4e9064 | 0x4e906b | 2 |
| 12 | 0x4e906c | 0x4e90b7 | 19 |
| 13 | 0x4e90b8 | 0x4e90c7 | 4 |
| 14 | 0x4e90c8 | 0x4e90cb | 1 |
| 15 | 0x4e90cc | 0x4e90e7 | 7 |
| 16 | 0x4e90e8 | 0x4e90ef | 2 |
| 17 | 0x4e90f0 | 0x4e911b | 11 |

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
| 1 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 11 | 13 |
| 1 | 14 |
| 1 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | InX | float |
| parameter | InZ | float |
| parameter | InY | float |
| parameter | pResultY | float * |
| parameter | pResultX | float * |
| parameter | pResultZ | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| call_arg | callee: (ram, 0x31cef0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31eda0, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreatePickupCoorsCloseToCoors["CreatePickupCoorsCloseToCoors"]
    CreatePickupCoorsCloseToCoors_caller["CreatePickupCoorsCloseToCoors"]
    CreatePickupCoorsCloseToCoors_caller --> CreatePickupCoorsCloseToCoors
    CreateDeadPedWeaponPickups_caller["CreateDeadPedWeaponPickups"]
    CreateDeadPedWeaponPickups_caller --> CreatePickupCoorsCloseToCoors
    CreateDeadPedPickupCoors_caller["CreateDeadPedPickupCoors"]
    CreateDeadPedPickupCoors_caller --> CreatePickupCoorsCloseToCoors
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    CreatePickupCoorsCloseToCoors -->|"call"| GetIsLineOfSightClear_callee
    TestSphereAgainstWorld_callee["TestSphereAgainstWorld"]
    CreatePickupCoorsCloseToCoors -->|"call"| TestSphereAgainstWorld_callee
    rand_callee["rand"]
    CreatePickupCoorsCloseToCoors -->|"call"| rand_callee
    sinf_callee["sinf"]
    CreatePickupCoorsCloseToCoors -->|"call"| sinf_callee
    cosf_callee["cosf"]
    CreatePickupCoorsCloseToCoors -->|"call"| cosf_callee
    FindGroundZFor3DCoord_callee["FindGroundZFor3DCoord"]
    CreatePickupCoorsCloseToCoors -->|"call"| FindGroundZFor3DCoord_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    CreatePickupCoorsCloseToCoors -->|"call"| FindPlayerCoors_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    CreatePickupCoorsCloseToCoors -->|"call"| FindPlayerCoors_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    CreatePickupCoorsCloseToCoors -->|"call"| FindPlayerCoors_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    CreatePickupCoorsCloseToCoors -->|"call"| FindPlayerCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreatePickupCoorsCloseToCoors` | `CPickups` | `0x31f070` |
| `CreateDeadPedWeaponPickups` | `CPed` | `0x4e8bd8` |
| `CreateDeadPedPickupCoors` | `CPed` | `0x4e8e20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x4e8f08` | No | Yes | GetIsLineOfSightClear |
| `TestSphereAgainstWorld` | `CWorld` | `0x31cef0` | `0x4e8f44` | No | Yes | TestSphereAgainstWorld |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4e8f5c` | No | Yes | rand |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x4e8f74` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x4e8f88` | No | Yes | cosf |
| `FindGroundZFor3DCoord` | `CWorld` | `0x31eda0` | `0x4e8fa4` | No | Yes | FindGroundZFor3DCoord |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4e9004` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4e9010` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4e901c` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4e9028` | No | Yes | FindPlayerCoors |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9408e8` | — | — | DATA | No | Yes |
| `0x31f07c` | CPickups::CreatePickupCoorsCloseToCoors | CPickups | COMPUTED_CALL | Yes | Yes |
| `0x872668` | — | — | INDIRECTION | No | Yes |
| `0x8b7af0` | — | — | DATA | No | Yes |
| `0x4e8cc4` | CPed::CreateDeadPedWeaponPickups | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8e48` | CPed::CreateDeadPedPickupCoors | CPed | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPickups`

```mermaid
classDiagram
    class CPickups {
        undefined ?
        Update()
        GetActualPickupIndex()
        DoPickUpEffects()
        IsPickUpPickedUp()
        DoMoneyEffects()
    }
    note "No inheritance relations found"
```

