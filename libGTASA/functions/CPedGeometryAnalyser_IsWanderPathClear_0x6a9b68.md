# Function: `IsWanderPathClear`

> **Qualified Name:** `CPedGeometryAnalyser::IsWanderPathClear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a9b68` |
| **Signature** | `int IsWanderPathClear(CVector * vStart, CVector * vEnd, float fMaxHeightChange, int iMaxNoOfSamples)` |
| **Return Type** | `int` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 165 |
| **Body Range** | `0x6a9b68` .. `0x6a9dfb` |

## Function Metadata

**Comment:**

PedGeometryAnalyser.cpp:1542
DWARF DIE: d9a506
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a9b68
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: int IsWanderPathClear(CVector * vStart, CVector * vEnd, float fMaxHeightChange, int iMaxNoOfSamples)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: GetWaterLevel @ 0x31ba60 | CWaterLevel
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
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
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 * TYPE: /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   | /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   12   float   4   pad   ""
   16   CVector   12   m_vecNormal   ""
   28   float   4   pad2   ""
   32   ColData   3   m_dataA   ""
   35   ColData   3   m_dataB   ""
   40   float   4   m_fDepth   ""
}
Length: 44 Alignment: 4
 */

/* PedGeometryAnalyser.cpp:1542
   DWARF DIE: d9a506
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int CPedGeometryAnalyser::IsWanderPathClear
              (CVector *vStart,CVector *vEnd,float fMaxHeightChange,int iMaxNoOfSamples)

{
  CVector *pCVar1;
  bool bVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float x;
  CEntity *local_a8;
  CColPoint local_a0;
  CVector local_70;
  float local_64;
  CVector local_60;
  
                    /* Unresolved local var: int iNoOfSamples@[???]
                       Unresolved local var: float l@[???]
                       Unresolved local var: CVector w@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Unresolved local var: float fHeight@[???]
                       Unresolved local var: CVector startPos@[???]
                       Unresolved local var: CVector endPos@[???]
                       Unresolved local var: float z@[???] */
  fVar4 = (vStart->super_RwV3d).z;
  fVar5 = (vEnd->super_RwV3d).z;
  if (ABS(fVar4 - fVar5) <= fMaxHeightChange) {
    pCVar1 = vStart;
    if (fVar5 <= fVar4) {
      pCVar1 = vEnd;
    }
    local_a0.m_vecPosition.super_RwV3d.x = (vStart->super_RwV3d).x;
    local_a0.m_vecPosition.super_RwV3d.y = (vStart->super_RwV3d).y;
    local_60.super_RwV3d.x = (vEnd->super_RwV3d).x;
    local_60.super_RwV3d.y = (vEnd->super_RwV3d).y;
    local_a0.m_vecPosition.super_RwV3d.z = (pCVar1->super_RwV3d).z;
    iVar3 = 1;
    local_60.super_RwV3d.z = local_a0.m_vecPosition.super_RwV3d.z;
    bVar2 = CWorld::GetIsLineOfSightClear
                      (&local_a0.m_vecPosition,&local_60,true,false,false,false,false,false,false);
    if (bVar2) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_60.super_RwV3d.x = (vEnd->super_RwV3d).x - (vStart->super_RwV3d).x;
      local_60.super_RwV3d.y = (vEnd->super_RwV3d).y - (vStart->super_RwV3d).y;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      local_60.super_RwV3d.z = (vEnd->super_RwV3d).z - (vStart->super_RwV3d).z;
      iVar3 = (int)SQRT(local_60.super_RwV3d.y * local_60.super_RwV3d.y +
                        local_60.super_RwV3d.x * local_60.super_RwV3d.x +
                        local_60.super_RwV3d.z * local_60.super_RwV3d.z);
      if (iVar3 <= iMaxNoOfSamples) {
        iMaxNoOfSamples = iVar3;
      }
      if (iMaxNoOfSamples != 0) {
        CVector::Normalise(&local_60);
        if (1 < iMaxNoOfSamples) {
          iVar3 = 1;
          do {
                    /* Begin: lexical_block_3
                       Unresolved local var: CVector v@[???]
                       Unresolved local var: float fWaterZ@[???]
                       Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
            fVar4 = (float)iVar3;
            x = (vStart->super_RwV3d).x + fVar4 * local_60.super_RwV3d.x;
            fVar5 = (vStart->super_RwV3d).y + fVar4 * local_60.super_RwV3d.y;
            bVar2 = CWaterLevel::GetWaterLevel
                              (x,fVar5,(vStart->super_RwV3d).z + fVar4 * local_60.super_RwV3d.z,
                               &local_64,false,(CVector *)0x0);
            if (bVar2) {
                    /* Begin: lexical_block_3_2
                       Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: float fEndZ@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Unresolved local var: CVector vWaterPos@[???] */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
              local_70.super_RwV3d.z = local_64;
              pCVar1 = vStart;
              if ((vStart->super_RwV3d).z <= (vEnd->super_RwV3d).z) {
                pCVar1 = vEnd;
              }
              local_a8 = (CEntity *)0x0;
              local_70.super_RwV3d.x = x;
              local_70.super_RwV3d.y = fVar5;
              bVar2 = CWorld::ProcessVerticalLine
                                (&local_70,(pCVar1->super_RwV3d).z,&local_a0,&local_a8,true,false,
                                 false,false,false,false,(CStoredCollPoly *)0x0);
              if (!bVar2) {
                return 2;
              }
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < iMaxNoOfSamples);
        }
        local_a8 = (CEntity *)0x0;
        bVar2 = CWorld::ProcessVerticalLine
                          (vStart,(vStart->super_RwV3d).z + -5.0,&local_a0,&local_a8,true,false,
                           false,false,false,false,(CStoredCollPoly *)0x0);
        if (!bVar2) {
          return 3;
        }
        if (1 < iMaxNoOfSamples) {
          iVar3 = 1;
          do {
                    /* Begin: lexical_block_4
                       Unresolved local var: CVector v1@[???] */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
            fVar4 = local_a0.m_vecPosition.super_RwV3d.z + 0.5;
            local_70.super_RwV3d.x = (vStart->super_RwV3d).x + (float)iVar3 * local_60.super_RwV3d.x
            ;
            local_70.super_RwV3d.y = (vStart->super_RwV3d).y + (float)iVar3 * local_60.super_RwV3d.y
            ;
            local_70.super_RwV3d.z = fVar4;
            bVar2 = CWorld::ProcessVerticalLine
                              (&local_70,fVar4 + -2.0,&local_a0,&local_a8,true,false,false,false,
                               false,false,(CStoredCollPoly *)0x0);
            if (!bVar2) {
              return 3;
            }
            if (1.0 < ABS(local_a0.m_vecPosition.super_RwV3d.z - fVar4)) {
              return 3;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < iMaxNoOfSamples);
        }
      }
      iVar3 = 4;
    }
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a9b8c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6a9b8c` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6a9b8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a9b90` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x6a9b90` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6a9b90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6a9b98` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 7 | `0x6a9b9c` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 8 | `0x6a9ba4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 9 | `0x6a9ba4` | **CBRANCH** | `` | `(ram, 0x6a9bb0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6a9ba8` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x6a9bac` | **BRANCH** | `` | `(ram, 0x6a9ddc, 1)` | Unconditional jump to target address |
| 12 | `0x6a9bb0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 13 | `0x6a9bb4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6a9bb4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000329, 8), (unique, 0x10000321, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6a9bb4` | **COPY** | `(unique, 0x10000321, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 16 | `0x6a9bb4` | **COPY** | `(unique, 0x10000329, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 17 | `0x6a9bb8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000269, 8)` | Load value from memory address |
| 18 | `0x6a9bb8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 19 | `0x6a9bb8` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6a9bb8` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6a9bb8` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6a9bb8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100000f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6a9bbc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000279, 8)` | Load value from memory address |
| 24 | `0x6a9bbc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 25 | `0x6a9bbc` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6a9bbc` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6a9bbc` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6a9bbc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000109, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6a9bc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x6a9bc0` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6a9bc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000119, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6a9bc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6a9bc8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6a9bf8` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 35 | `0x6a9bfc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x10000341, 8), (register, 0x4008, 8), (...` | Direct function call |
| 36 | `0x6a9bfc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6a9bfc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x47c00, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6a9bfc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x48000, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6a9bfc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x48f00, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6a9bfc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6a9bfc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6a9bfc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6a9bfc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6a9bfc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x47c00, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6a9bfc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x48000, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6a9bfc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000033d, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6a9bfc` | **COPY** | `(unique, 0x1000033d, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 48 | `0x6a9bfc` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x6a9c00` | **CBRANCH** | `` | `(ram, 0x6a9ddc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6a9c04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000291, 8)` | Load value from memory address |
| 51 | `0x6a9c04` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 52 | `0x6a9c04` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6a9c04` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6a9c04` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6a9c04` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000141, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6a9c08` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a1, 8)` | Load value from memory address |
| 57 | `0x6a9c08` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 58 | `0x6a9c08` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6a9c08` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6a9c08` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6a9c08` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000159, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6a9c0c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x6a9c0c` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6a9c0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000169, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6a9c10` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x6a9c10` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6a9c10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000179, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6a9c14` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 69 | `0x6a9c18` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 70 | `0x6a9c20` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 71 | `0x6a9c24` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 72 | `0x6a9c28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 73 | `0x6a9c28` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 74 | `0x6a9c2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 75 | `0x6a9c2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 76 | `0x6a9c30` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 77 | `0x6a9c34` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 78 | `0x6a9c3c` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x4040, 4), (register, 0x4010, 4)` | Signed integer less-than-or-equal (<=) |
| 79 | `0x6a9c3c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6a9c3c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000309, 4), (unique, 0x1000030d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6a9c3c` | **COPY** | `(unique, 0x10000309, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 82 | `0x6a9c3c` | **COPY** | `(unique, 0x1000030d, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 83 | `0x6a9c44` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 84 | `0x6a9c44` | **CBRANCH** | `` | `(ram, 0x6a9dc8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x6a9c48` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6a9c4c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x4000, 8)` | Direct function call |
| 87 | `0x6a9c4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6a9c4c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6a9c4c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6a9c4c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6a9c4c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6a9c4c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6a9c4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6a9c4c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6a9c4c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6a9c4c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6a9c4c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6a9c54` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 99 | `0x6a9c54` | **CBRANCH** | `` | `(ram, 0x6a9cf8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 100 | `0x6a9c58` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 101 | `0x6a9c5c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x6a9c5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x6a9c5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x6a9c5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x6a9c5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x6a9c5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x6a9c5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x6a9c5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6a9c5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x6a9c5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x6a9c5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x6a9c5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x6a9c60` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c1, 8)` | Load value from memory address |
| 114 | `0x6a9c60` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 115 | `0x6a9c60` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6a9c60` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6a9c60` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6a9c60` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000199, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6a9c68` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x6a9c68` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6a9c68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6a9c6c` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(register, 0x40b0, 4)` | P-code operation |
| 123 | `0x6a9c70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point multiplication |
| 124 | `0x6a9c70` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 125 | `0x6a9c74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point multiplication |
| 126 | `0x6a9c74` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 127 | `0x6a9c78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point multiplication |
| 128 | `0x6a9c78` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 129 | `0x6a9c7c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6a9c90` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ba60, 8), (register, 0x5120, 4), (register, 0x5100, 4), (re...` | Direct function call |
| 131 | `0x6a9c90` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6a9c90` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6a9c90` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6a9c90` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6a9c90` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6a9c90` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6a9c90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6a9c90` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6a9c90` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6a9c90` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6a9c90` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6a9c94` | **CBRANCH** | `` | `(ram, 0x6a9cec, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 143 | `0x6a9ca0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6a9ca4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6a9ca8` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| 146 | `0x6a9cac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x6a9cac` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6a9cac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6a9cb0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x6a9cb0` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6a9cb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6a9cb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6a9cc4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 154 | `0x6a9cc4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 155 | `0x6a9cc4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000319, 8), (unique, 0x10000311, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x6a9cc4` | **COPY** | `(unique, 0x10000311, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 157 | `0x6a9cc4` | **COPY** | `(unique, 0x10000319, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 158 | `0x6a9cc8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 159 | `0x6a9cc8` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6a9cc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6a9cd8` | **COPY** | `(stack, 0xffffffffffffff58, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 162 | `0x6a9ce4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (uni...` | Direct function call |
| 163 | `0x6a9ce4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6a9ce4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6a9ce4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6a9ce4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6a9ce4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000331, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6a9ce4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000335, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6a9ce4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6a9ce4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6a9ce4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6a9ce4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6a9ce4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6a9ce4` | **COPY** | `(unique, 0x10000331, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 175 | `0x6a9ce4` | **COPY** | `(unique, 0x10000335, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 176 | `0x6a9ce8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 177 | `0x6a9ce8` | **CBRANCH** | `` | `(ram, 0x6a9dd8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 178 | `0x6a9cec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 179 | `0x6a9cec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x6a9cec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x6a9cec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x6a9cec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x6a9cec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x6a9cec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x6a9cec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x6a9cec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x6a9cec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x6a9cec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x6a9cec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x6a9cf4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 191 | `0x6a9cf4` | **CBRANCH** | `` | `(ram, 0x6a9c5c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 192 | `0x6a9cf8` | **COPY** | `(stack, 0xffffffffffffff58, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 193 | `0x6a9cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x6a9cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x6a9cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x6a9cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x6a9cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x6a9cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x6a9cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x6a9cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x6a9cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x6a9cfc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 203 | `0x6a9cfc` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x6a9cfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000209, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6a9d04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6a9d08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6a9d0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0a00000, 4)` | Floating-point addition |
| 208 | `0x6a9d30` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (register, 0x4000, 8), (register, 0x5000, 4), (un...` | Direct function call |
| 209 | `0x6a9d30` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6a9d30` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6a9d30` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6a9d30` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6a9d30` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6a9d30` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6a9d30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6a9d30` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6a9d30` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6a9d30` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6a9d34` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 220 | `0x6a9d34` | **CBRANCH** | `` | `(ram, 0x6a9dd0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 221 | `0x6a9d3c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 222 | `0x6a9d3c` | **CBRANCH** | `` | `(ram, 0x6a9dc8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 223 | `0x6a9d44` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 224 | `0x6a9d54` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x6a9d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x6a9d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x6a9d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x6a9d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x6a9d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x6a9d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x6a9d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x6a9d58` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f9, 8)` | Load value from memory address |
| 233 | `0x6a9d58` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 234 | `0x6a9d58` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x6a9d58` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x6a9d58` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(unique, 0x10000229, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x6a9d58` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000231, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6a9d5c` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 239 | `0x6a9d60` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40a0, 4)` | P-code operation |
| 240 | `0x6a9d64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6a9d68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point multiplication |
| 242 | `0x6a9d68` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 243 | `0x6a9d6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point multiplication |
| 244 | `0x6a9d6c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 245 | `0x6a9d74` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 246 | `0x6a9d78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x6a9d7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x6a9da0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (uni...` | Direct function call |
| 249 | `0x6a9da0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6a9da0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6a9da0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6a9da0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6a9da0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5020, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6a9da0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5000, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6a9da0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000339, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6a9da0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6a9da0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6a9da0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6a9da0` | **COPY** | `(unique, 0x10000339, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 260 | `0x6a9da4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 261 | `0x6a9da4` | **CBRANCH** | `` | `(ram, 0x6a9dd0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 262 | `0x6a9dac` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff68, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 263 | `0x6a9db0` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 264 | `0x6a9db8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 265 | `0x6a9db8` | **CBRANCH** | `` | `(ram, 0x6a9dd0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 266 | `0x6a9dbc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 267 | `0x6a9dc4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 268 | `0x6a9dc4` | **CBRANCH** | `` | `(ram, 0x6a9d54, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 269 | `0x6a9dc8` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 270 | `0x6a9dcc` | **BRANCH** | `` | `(ram, 0x6a9ddc, 1)` | Unconditional jump to target address |
| 271 | `0x6a9ddc` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x6a9df8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 273 | `0x6a9df8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 274 | `0x6a9df8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 275 | `0x6a9df8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 276 | `0x6a9df8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 277 | `0x6a9df8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 278 | `0x6a9df8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 279 | `0x6a9df8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 280 | `0x6a9df8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 281 | `0x6a9df8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| TRUNC | P-code operation |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ADD | Integer addition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iMaxNoOfSamples | (unique, 0x3b200, 4) | ? | — | 298 | 936 | 638 |
| iMaxNoOfSamples | (unique, 0x10000309, 4) | ? | — | 936 | 2738 | 1802 |
| iMaxNoOfSamples | (unique, 0x1000030d, 4) | ? | — | 936 | 2739 | 1803 |
| iMaxNoOfSamples | (register, 0x4010, 4) | ? | — | 291 | 2738 | 2447 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2456 | 2456 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2456 | 2457 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2457 | 2468 | 11 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2458 | 2468 | 10 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 402 | 2462 | 2060 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2459 | 2462 | 3 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2462 | 2468 | 6 |
| local_70 | (unique, 0x10000331, 4) | ? | — | 2420 | 2744 | 324 |
| local_70 | (register, 0x5020, 4) | ? | — | 624 | 2422 | 1798 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2417 | 2417 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2417 | 2418 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2418 | 2429 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2419 | 2429 | 10 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2419 | 2423 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2420 | 2423 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2423 | 2429 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2421 | 2428 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2421 | 2421 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2422 | 2422 | 0 |
| local_60 | (unique, 0x47c00, 4) | ? | — | 151 | 2469 | 2318 |
| local_60 | (register, 0x5000, 4) | ? | — | 245 | 2470 | 2225 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2469 | 2469 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2470 | 2481 | 11 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 357 | 2481 | 2124 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2471 | 2475 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2472 | 2475 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2475 | 2481 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2473 | 2480 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2473 | 2479 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 623 | 2479 | 1856 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2474 | 2479 | 5 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 944 | 2666 | 1722 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 938 | 2694 | 1756 |
| pCVar1 | (unique, 0x10000311, 8) | ? | — | 938 | 2740 | 1802 |
| pCVar1 | (unique, 0x10000319, 8) | ? | — | 938 | 2741 | 1803 |
| pCVar1 | (unique, 0x10000321, 8) | ? | — | 944 | 2742 | 1798 |
| pCVar1 | (unique, 0x10000329, 8) | ? | — | 944 | 2743 | 1799 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 476 | 2250 | 1774 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 710 | 2302 | 1592 |
| iVar3 | (register, 0x4040, 4) | ? | — | 278 | 2739 | 2461 |
| iVar3 | (register, 0x40a0, 4) | ? | — | 611 | 2302 | 1691 |
| iVar3 | (register, 0x40a0, 4) | ? | — | 2302 | 2304 | 2 |
| iVar3 | (register, 0x40b0, 4) | ? | — | 1141 | 2202 | 1061 |
| iVar3 | (register, 0x40b0, 4) | ? | — | 2201 | 2202 | 1 |
| iVar3 | (register, 0x40b0, 4) | ? | — | 2202 | 2206 | 4 |
| iVar3 | (register, 0x40b0, 4) | ? | — | 2202 | 2205 | 3 |
| iVar3 | (register, 0x40b0, 4) | ? | — | 352 | 2250 | 1898 |
| iVar3 | (register, 0x40b0, 4) | ? | — | 2250 | 2252 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 203 | 208 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 374 | 379 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 467 | 470 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 542 | 545 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 669 | 672 | 3 |
| fVar5 | (register, 0x5040, 4) | ? | — | 43 | 2208 | 2165 |
| fVar5 | (register, 0x5100, 4) | ? | — | 360 | 2745 | 2385 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2365 | 2365 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2365 | 2366 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2366 | 2377 | 11 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2367 | 2377 | 10 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2367 | 2371 | 4 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 458 | 2368 | 1910 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2368 | 2371 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2371 | 2377 | 6 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 493 | 2369 | 1876 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2369 | 2375 | 6 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2370 | 2375 | 5 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2370 | 2375 | 5 |
| vStart | (register, 0x4000, 8) | ? | — | 542 | 2743 | 2201 |
| fVar4 | (register, 0x5020, 4) | ? | — | 37 | 2208 | 2171 |
| fVar4 | (register, 0x50c0, 4) | ? | — | 352 | 361 | 9 |
| fVar4 | (register, 0x5160, 4) | ? | — | 606 | 2746 | 2140 |
| local_a0 | (unique, 0x47c00, 4) | ? | — | 143 | 2378 | 2235 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2378 | 2379 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2379 | 2390 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2380 | 2390 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2380 | 2384 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2381 | 2384 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2384 | 2390 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2382 | 2389 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2382 | 2388 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2383 | 2388 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2383 | 2388 | 5 |
| fMaxHeightChange | (register, 0x5000, 4) | ? | — | 72 | 72 | 0 |
| vEnd | (register, 0x4008, 8) | ? | — | 2658 | 2742 | 84 |
| x | (register, 0x5120, 4) | ? | — | 358 | 2744 | 2386 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iMaxNoOfSamples | int | 4 |
| vStart | CVector * | 1 |
| fMaxHeightChange | float | 1 |
| vEnd | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iMaxNoOfSamples | (unique, 0x3b200, 4) | 0x6a9c3c | INT_NOTEQUAL@0x6a9c44, INT_SLESS@0x6a9c54, INT_SLESS@0x6a9cf4, INT_SLESS@0x6a9d3c, INT_... |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x6a9c5c | INDIRECT@0x6a9c90 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x6a9cec | MULTIEQUAL@0x6a9c5c |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x6a9c5c | INDIRECT@0x6a9c90 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x6a9cec | MULTIEQUAL@0x6a9c5c, MULTIEQUAL@0x6a9cf8 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x6a9cf8 | INDIRECT@0x6a9d30 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x6a9c5c | FLOAT_MULT@0x6a9c70, INDIRECT@0x6a9c90 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x6a9cec | MULTIEQUAL@0x6a9c5c, MULTIEQUAL@0x6a9cf8 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x6a9cf8 | INDIRECT@0x6a9d30 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x6a9d54 | FLOAT_MULT@0x6a9d68, INDIRECT@0x6a9da0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6a9bb4 | PTRSUB@0x6a9bc0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6a9cc4 | PTRSUB@0x6a9cc8 |
| iVar3 | (register, 0x40a0, 4) | 0x6a9d54 | INT2FLOAT@0x6a9d60, INT_ADD@0x6a9dbc |
| iVar3 | (register, 0x40b0, 4) | 0x6a9ddc | COPY@0x6a9df8 |
| iVar3 | (register, 0x40b0, 4) | 0x6a9c5c | INT2FLOAT@0x6a9c6c, INT_ADD@0x6a9cec |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6a9c5c | INDIRECT@0x6a9c90 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6a9cec | MULTIEQUAL@0x6a9c5c |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6a9d54 | INDIRECT@0x6a9da0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x6a9c5c | INDIRECT@0x6a9c90 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x6a9cec | MULTIEQUAL@0x6a9c5c, MULTIEQUAL@0x6a9cf8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x6a9cf8 | INDIRECT@0x6a9d30 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x6a9d54 | INDIRECT@0x6a9da0 |

### SSA Def-Use Graph

Nodes: 89 | Edges: 223

## Decompiler AST

Nodes: 592 | Edges: 591

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a9b68 | — |
| block_1 | BlockNode | B1 | 0x6a9bb0 | — |
| block_2 | BlockNode | B2 | 0x6a9bb4 | — |
| block_3 | BlockNode | B3 | 0x6a9bb4 | — |
| block_4 | BlockNode | B4 | 0x6a9c04 | — |
| block_5 | BlockNode | B5 | 0x6a9c3c | — |
| block_6 | BlockNode | B6 | 0x6a9c3c | — |
| block_7 | BlockNode | B7 | 0x6a9c48 | — |
| block_8 | BlockNode | B8 | 0x6a9c58 | — |
| block_9 | BlockNode | B9 | 0x6a9c5c | — |
| block_10 | BlockNode | B10 | 0x6a9c98 | — |
| block_11 | BlockNode | B11 | 0x6a9cc4 | — |
| block_12 | BlockNode | B12 | 0x6a9cc4 | — |
| block_13 | BlockNode | B13 | 0x6a9dd8 | — |
| block_14 | BlockNode | B14 | 0x6a9cec | — |
| block_15 | BlockNode | B15 | 0x6a9cf8 | — |
| block_16 | BlockNode | B16 | 0x6a9dd0 | — |
| block_17 | BlockNode | B17 | 0x6a9d38 | — |
| block_18 | BlockNode | B18 | 0x6a9d40 | — |
| block_19 | BlockNode | B19 | 0x6a9d54 | — |
| block_20 | BlockNode | B20 | 0x6a9dd0 | — |
| block_21 | BlockNode | B21 | 0x6a9da8 | — |
| block_22 | BlockNode | B22 | 0x6a9dd0 | — |
| block_23 | BlockNode | B23 | 0x6a9dbc | — |
| block_24 | BlockNode | B24 | 0x6a9dc8 | — |
| block_25 | BlockNode | B25 | 0x6a9ba8 | — |
| block_26 | BlockNode | B26 | 0x6a9ddc | — |
| stmt_0 | StmtNode | load | 0x6a9b8c | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a9b8c | 1 |
| expr_3 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a9b8c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c9, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6a9b90 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a9b90 | 4 |
| expr_9 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a9b90 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d9, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a9b98 | 6 |
| expr_13 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a9b9c | 7 |
| expr_15 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a9ba4 | 8 |
| expr_17 | ExprNode | (unique, 0x2b00, 1) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6a9ba4 | 9 |
| expr_19 | ExprNode | None (ram, 0x6a9bb0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a9ba8 | 10 |
| expr_21 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x6a9bac | 11 |
| expr_23 | ExprNode | None (ram, 0x6a9ddc, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a9bb0 | 12 |
| expr_25 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x6a9bb4 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a9bb4 | 14 |
| expr_29 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000329, 8), (unique, 0x10000321, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a9bb4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000321, 8) (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a9bb4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000329, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6a9bb8 | 17 |
| expr_35 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000269, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6a9bb8 | 18 |
| expr_37 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a9bb8 | 19 |
| expr_39 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a9bb8 | 20 |
| expr_41 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a9bb8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000269, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a9bb8 | 22 |
| expr_45 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100000f1, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6a9bbc | 23 |
| expr_47 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000279, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6a9bbc | 24 |
| expr_49 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a9bbc | 25 |
| expr_51 | ExprNode | (unique, 0x10000101, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a9bbc | 26 |
| expr_53 | ExprNode | (unique, 0x10000109, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a9bbc | 27 |
| expr_55 | ExprNode | (unique, 0x10000279, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6a9bbc | 28 |
| expr_57 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000109, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | load | 0x6a9bc0 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a9bc0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000119, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6a9bc0 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000119, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a9bc4 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a9bc8 | 33 |
| expr_67 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a9bf8 | 34 |
| expr_69 | ExprNode | (register, 0x40b0, 4) (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | call | 0x6a9bfc | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (ram, 0x31f9a0, 8), (unique, 0x10000341, 8), (register,... | — | — |
| stmt_72 | StmtNode | assignment | 0x6a9bfc | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xcb, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a9bfc | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff60, 4) (unique, 0x47c00, 4), (const, 0xcb, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a9bfc | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff64, 4) (unique, 0x48000, 4), (const, 0xcb, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a9bfc | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x48f00, 4), (const, 0xcb, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a9bfc | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xcb, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a9bfc | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xcb, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a9bfc | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xcb, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6a9bfc | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xcb, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6a9bfc | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x47c00, 4), (const, 0xcb, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a9bfc | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffa4, 4) (unique, 0x48000, 4), (const, 0xcb, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6a9bfc | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x1000033d, 4), (const, 0xcb, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6a9bfc | 47 |
| expr_95 | ExprNode | (unique, 0x1000033d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6a9bfc | 48 |
| expr_97 | ExprNode | (unique, 0x10000341, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x6a9c00 | 49 |
| expr_99 | ExprNode | None (ram, 0x6a9ddc, 1), (register, 0x4000, 1) | — | — |
| stmt_100 | StmtNode | load | 0x6a9c04 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000291, 8) | — | — |
| stmt_102 | StmtNode | load | 0x6a9c04 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6a9c04 | 52 |
| expr_105 | ExprNode | (unique, 0x10000139, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a9c04 | 53 |
| expr_107 | ExprNode | (unique, 0x10000141, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6a9c04 | 54 |
| expr_109 | ExprNode | (unique, 0x10000291, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6a9c04 | 55 |
| expr_111 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000141, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | load | 0x6a9c08 | 56 |
| expr_113 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002a1, 8) | — | — |
| stmt_114 | StmtNode | load | 0x6a9c08 | 57 |
| expr_115 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6a9c08 | 58 |
| expr_117 | ExprNode | (unique, 0x10000151, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6a9c08 | 59 |
| expr_119 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6a9c08 | 60 |
| expr_121 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6a9c08 | 61 |
| expr_123 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000159, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | load | 0x6a9c0c | 62 |
| expr_125 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6a9c0c | 63 |
| expr_127 | ExprNode | (unique, 0x10000169, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6a9c0c | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000169, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | load | 0x6a9c10 | 65 |
| expr_131 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6a9c10 | 66 |
| expr_133 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6a9c10 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000179, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6a9c14 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6a9c18 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6a9c20 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6a9c24 | 71 |
| expr_143 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6a9c28 | 72 |
| expr_145 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6a9c28 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6a9c2c | 74 |
| expr_149 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6a9c2c | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6a9c30 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6a9c34 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6a9c3c | 78 |
| expr_157 | ExprNode | (unique, 0x4100, 1) (register, 0x4040, 4), (register, 0x4010, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x6a9c3c | 79 |
| expr_159 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6a9c3c | 80 |
| expr_161 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000309, 4), (unique, 0x1000030d, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6a9c3c | 81 |
| expr_163 | ExprNode | (unique, 0x10000309, 4) (register, 0x4010, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6a9c3c | 82 |
| expr_165 | ExprNode | (unique, 0x1000030d, 4) (register, 0x4040, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6a9c44 | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x6a9c44 | 84 |
| expr_169 | ExprNode | None (ram, 0x6a9dc8, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6a9c48 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_172 | StmtNode | call | 0x6a9c4c | 86 |
| expr_173 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6a9c4c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x12e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6a9c4c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x12e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6a9c4c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x12e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6a9c4c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x12e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6a9c4c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x12e, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6a9c4c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x12e, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6a9c4c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x12e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6a9c4c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x12e, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6a9c4c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (const, 0x12e, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6a9c4c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5020, 4), (const, 0x12e, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6a9c4c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5040, 4), (const, 0x12e, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6a9c54 | 98 |
| expr_197 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (unique, 0x3b200, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x6a9c54 | 99 |
| expr_199 | ExprNode | None (ram, 0x6a9cf8, 1), (unique, 0x2400, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x6a9c58 | 100 |
| expr_201 | ExprNode | (register, 0x40b0, 4) (const, 0x1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6a9c5c | 101 |
| expr_203 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6a9c5c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x6a9c5c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x6a9c5c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x6a9c5c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x6a9c5c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x6a9c5c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x6a9c5c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x6a9c5c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x6a9c5c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x6a9c5c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x6a9c5c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | load | 0x6a9c60 | 113 |
| expr_227 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100002c1, 8) | — | — |
| stmt_228 | StmtNode | load | 0x6a9c60 | 114 |
| expr_229 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6a9c60 | 115 |
| expr_231 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6a9c60 | 116 |
| expr_233 | ExprNode | (unique, 0x10000199, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6a9c60 | 117 |
| expr_235 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6a9c60 | 118 |
| expr_237 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000199, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | load | 0x6a9c68 | 119 |
| expr_239 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6a9c68 | 120 |
| expr_241 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6a9c68 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a9, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6a9c6c | 122 |
| expr_245 | ExprNode | (register, 0x50c0, 4) (register, 0x40b0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6a9c70 | 123 |
| expr_247 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6a9c70 | 124 |
| expr_249 | ExprNode | (register, 0x5120, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6a9c74 | 125 |
| expr_251 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6a9c74 | 126 |
| expr_253 | ExprNode | (register, 0x5100, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6a9c78 | 127 |
| expr_255 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6a9c78 | 128 |
| expr_257 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6a9c7c | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_260 | StmtNode | call | 0x6a9c90 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 1) (ram, 0x31ba60, 8), (register, 0x5120, 4), (register, 0... | — | — |
| stmt_262 | StmtNode | assignment | 0x6a9c90 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x176, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6a9c90 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x176, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6a9c90 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x176, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6a9c90 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x176, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6a9c90 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x176, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6a9c90 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x176, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6a9c90 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x176, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6a9c90 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x176, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6a9c90 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x176, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6a9c90 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x176, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6a9c90 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x176, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x6a9c94 | 142 |
| expr_285 | ExprNode | None (ram, 0x6a9cec, 1), (register, 0x4000, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x6a9ca0 | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6a9ca4 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6a9ca8 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_292 | StmtNode | load | 0x6a9cac | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6a9cac | 147 |
| expr_295 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6a9cac | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d1, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | load | 0x6a9cb0 | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6a9cb0 | 150 |
| expr_301 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6a9cb0 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e1, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6a9cb4 | 152 |
| expr_305 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6a9cc4 | 153 |
| expr_307 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x6a9cc4 | 154 |
| expr_309 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x6a9cc4 | 155 |
| expr_311 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000319, 8), (unique, 0x10000311, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6a9cc4 | 156 |
| expr_313 | ExprNode | (unique, 0x10000311, 8) (register, 0x4008, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6a9cc4 | 157 |
| expr_315 | ExprNode | (unique, 0x10000319, 8) (register, 0x4000, 8) | — | — |
| stmt_316 | StmtNode | load | 0x6a9cc8 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6a9cc8 | 159 |
| expr_319 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6a9cc8 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f9, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6a9cd8 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff58, 8) (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | call | 0x6a9ce4 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 1) (ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_326 | StmtNode | assignment | 0x6a9ce4 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x1d3, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6a9ce4 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1d3, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6a9ce4 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1d3, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6a9ce4 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1d3, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6a9ce4 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x10000331, 4), (const, 0x1d3, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6a9ce4 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x10000335, 4), (const, 0x1d3, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6a9ce4 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1d3, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6a9ce4 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1d3, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6a9ce4 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1d3, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6a9ce4 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1d3, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6a9ce4 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1d3, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6a9ce4 | 174 |
| expr_349 | ExprNode | (unique, 0x10000331, 4) (register, 0x5120, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6a9ce4 | 175 |
| expr_351 | ExprNode | (unique, 0x10000335, 4) (register, 0x5100, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6a9ce8 | 176 |
| expr_353 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_354 | StmtNode | branch | 0x6a9ce8 | 177 |
| expr_355 | ExprNode | None (ram, 0x6a9dd8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x6a9cec | 178 |
| expr_357 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6a9cec | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x6a9cec | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x6a9cec | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x6a9cec | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x6a9cec | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x6a9cec | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x6a9cec | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x6a9cec | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x6a9cec | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x6a9cec | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x6a9cec | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x6a9cf4 | 190 |
| expr_381 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x6a9cf4 | 191 |
| expr_383 | ExprNode | None (ram, 0x6a9c5c, 1), (unique, 0x2400, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x6a9cf8 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff58, 8) (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6a9cf8 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x6a9cf8 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x6a9cf8 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x6a9cf8 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x6a9cf8 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x6a9cf8 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x6a9cf8 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x6a9cf8 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_402 | StmtNode | assignment | 0x6a9cf8 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_404 | StmtNode | load | 0x6a9cfc | 202 |
| expr_405 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6a9cfc | 203 |
| expr_407 | ExprNode | (unique, 0x10000209, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6a9cfc | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000209, 8), (const, 0x8, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6a9d04 | 205 |
| expr_411 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6a9d08 | 206 |
| expr_413 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6a9d0c | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc0a00000, 4) | — | — |
| stmt_416 | StmtNode | call | 0x6a9d30 | 208 |
| expr_417 | ExprNode | (register, 0x4000, 1) (ram, 0x31fe60, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_418 | StmtNode | assignment | 0x6a9d30 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x21e, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6a9d30 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x21e, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6a9d30 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x21e, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6a9d30 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x21e, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6a9d30 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x21e, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6a9d30 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x21e, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6a9d30 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x21e, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6a9d30 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x21e, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6a9d30 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x21e, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6a9d30 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x21e, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6a9d34 | 219 |
| expr_439 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_440 | StmtNode | branch | 0x6a9d34 | 220 |
| expr_441 | ExprNode | None (ram, 0x6a9dd0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x6a9d3c | 221 |
| expr_443 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (unique, 0x3b200, 4) | — | — |
| stmt_444 | StmtNode | branch | 0x6a9d3c | 222 |
| expr_445 | ExprNode | None (ram, 0x6a9dc8, 1), (unique, 0x2400, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x6a9d44 | 223 |
| expr_447 | ExprNode | (register, 0x40a0, 4) (const, 0x1, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6a9d54 | 224 |
| expr_449 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6a9d54 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_452 | StmtNode | assignment | 0x6a9d54 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_454 | StmtNode | assignment | 0x6a9d54 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_456 | StmtNode | assignment | 0x6a9d54 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_458 | StmtNode | assignment | 0x6a9d54 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_460 | StmtNode | assignment | 0x6a9d54 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_462 | StmtNode | assignment | 0x6a9d54 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_464 | StmtNode | load | 0x6a9d58 | 232 |
| expr_465 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100002f9, 8) | — | — |
| stmt_466 | StmtNode | load | 0x6a9d58 | 233 |
| expr_467 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x6a9d58 | 234 |
| expr_469 | ExprNode | (unique, 0x10000229, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x6a9d58 | 235 |
| expr_471 | ExprNode | (unique, 0x10000231, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a9b8c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6a9b8c | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6a9b8c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c9, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6a9b90 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x6a9b90 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6a9b90 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d9, 8), (const, 0x8, 8) | inferred |
| 6 | 0x6a9b98 | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 7 | 0x6a9b9c | (register, 0x5060, 4) = float_abs((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 8 | 0x6a9ba4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x6a9ba4 | if ((unique, 0x2b00, 1)) goto (ram, 0x6a9bb0, 1) |  | (ram, 0x6a9bb0, 1), (unique, 0x2b00, 1) | inferred |
| 10 | 0x6a9ba8 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x6a9bac | branch((ram, 0x6a9ddc, 1)) |  | (ram, 0x6a9ddc, 1) | inferred |
| 12 | 0x6a9bb0 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 13 | 0x6a9bb4 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 14 | 0x6a9bb4 | (unique, 0x3b500, 8) = phi((unique, 0x10000329, 8), (unique, 0x10000321, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000329, 8), (unique, 0x10000321, 8) | inferred |
| 15 | 0x6a9bb4 | (unique, 0x10000321, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000321, 8) | (register, 0x4008, 8) | inferred |
| 16 | 0x6a9bb4 | (unique, 0x10000329, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000329, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x6a9bb8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000269, 8) | exact |
| 18 | 0x6a9bb8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 19 | 0x6a9bb8 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6a9bb8 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6a9bb8 | (unique, 0x10000269, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6a9bb8 | (unique, 0x47f00, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100000f1, 8), (const, 0x4, 8) | inferred |
| 23 | 0x6a9bbc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000279, 8) | exact |
| 24 | 0x6a9bbc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 25 | 0x6a9bbc | (unique, 0x10000101, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6a9bbc | (unique, 0x10000109, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6a9bbc | (unique, 0x10000279, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6a9bbc | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000109, 8), (const, 0x4, 8) | inferred |
| 29 | 0x6a9bc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x6a9bc0 | (unique, 0x10000119, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6a9bc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000119, 8), (const, 0x8, 8) | inferred |
| 32 | 0x6a9bc4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 33 | 0x6a9bc8 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 34 | 0x6a9bf8 | (register, 0x40b0, 4) = copy((const, 0x1, 4)) | (register, 0x40b0, 4) | (const, 0x1, 4) | inferred |
| 35 | 0x6a9bfc | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x10000341, 8), (register, 0x4008, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x10000341, 8), (register, 0x4008, 8),... | inferred |
| 36 | 0x6a9bfc | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xcb, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xcb, 4) | inferred |
| 37 | 0x6a9bfc | (stack, 0xffffffffffffff60, 4) = indirect((unique, 0x47c00, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x47c00, 4), (const, 0xcb, 4) | inferred |
| 38 | 0x6a9bfc | (stack, 0xffffffffffffff64, 4) = indirect((unique, 0x48000, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x48000, 4), (const, 0xcb, 4) | inferred |
| 39 | 0x6a9bfc | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x48f00, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x48f00, 4), (const, 0xcb, 4) | inferred |
| 40 | 0x6a9bfc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xcb, 4) | inferred |
| 41 | 0x6a9bfc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xcb, 4) | inferred |
| 42 | 0x6a9bfc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xcb, 4) | inferred |
| 43 | 0x6a9bfc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xcb, 4) | inferred |
| 44 | 0x6a9bfc | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x47c00, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x47c00, 4), (const, 0xcb, 4) | inferred |
| 45 | 0x6a9bfc | (stack, 0xffffffffffffffa4, 4) = indirect((unique, 0x48000, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x48000, 4), (const, 0xcb, 4) | inferred |
| 46 | 0x6a9bfc | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x1000033d, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x1000033d, 4), (const, 0xcb, 4) | inferred |
| 47 | 0x6a9bfc | (unique, 0x1000033d, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000033d, 4) | (unique, 0x48f00, 4) | inferred |
| 48 | 0x6a9bfc | (unique, 0x10000341, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000341, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 49 | 0x6a9c00 | if ((register, 0x4000, 1)) goto (ram, 0x6a9ddc, 1) |  | (ram, 0x6a9ddc, 1), (register, 0x4000, 1) | inferred |
| 50 | 0x6a9c04 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000291, 8) | exact |
| 51 | 0x6a9c04 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 52 | 0x6a9c04 | (unique, 0x10000139, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6a9c04 | (unique, 0x10000141, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6a9c04 | (unique, 0x10000291, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6a9c04 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000141, 8), (const, 0x4, 8) | inferred |
| 56 | 0x6a9c08 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002a1, 8) | exact |
| 57 | 0x6a9c08 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 58 | 0x6a9c08 | (unique, 0x10000151, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6a9c08 | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6a9c08 | (unique, 0x100002a1, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6a9c08 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000159, 8), (const, 0x4, 8) | inferred |
| 62 | 0x6a9c0c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x6a9c0c | (unique, 0x10000169, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6a9c0c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000169, 8), (const, 0x8, 8) | inferred |
| 65 | 0x6a9c10 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x6a9c10 | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6a9c10 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000179, 8), (const, 0x8, 8) | inferred |
| 68 | 0x6a9c14 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 69 | 0x6a9c18 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 70 | 0x6a9c20 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 71 | 0x6a9c24 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 72 | 0x6a9c28 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x6a9c28 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 74 | 0x6a9c2c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 75 | 0x6a9c2c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 76 | 0x6a9c30 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 77 | 0x6a9c34 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 78 | 0x6a9c3c | (unique, 0x4100, 1) = int_slessequal((register, 0x4040, 4), (register, 0x4010, 4)) | (unique, 0x4100, 1) | (register, 0x4040, 4), (register, 0x4010, 4) | inferred |
| 79 | 0x6a9c3c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 80 | 0x6a9c3c | (unique, 0x3b200, 4) = phi((unique, 0x10000309, 4), (unique, 0x1000030d, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000309, 4), (unique, 0x1000030d, 4) | inferred |
| 81 | 0x6a9c3c | (unique, 0x10000309, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000309, 4) | (register, 0x4010, 4) | inferred |
| 82 | 0x6a9c3c | (unique, 0x1000030d, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000030d, 4) | (register, 0x4040, 4) | inferred |
| 83 | 0x6a9c44 | (unique, 0x31500, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 84 | 0x6a9c44 | if ((unique, 0x31500, 1)) goto (ram, 0x6a9dc8, 1) |  | (ram, 0x6a9dc8, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x6a9c48 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 86 | 0x6a9c4c | (ram, 0x32b8a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x6a9c4c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x12e, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x12e, 4) | inferred |
| 88 | 0x6a9c4c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x12e, 4) | inferred |
| 89 | 0x6a9c4c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x12e, 4) | inferred |
| 90 | 0x6a9c4c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x12e, 4) | inferred |
| 91 | 0x6a9c4c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x12e, 4) | inferred |
| 92 | 0x6a9c4c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x12e, 4) | inferred |
| 93 | 0x6a9c4c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x12e, 4) | inferred |
| 94 | 0x6a9c4c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x12e, 4) | inferred |
| 95 | 0x6a9c4c | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0x12e, 4) | inferred |
| 96 | 0x6a9c4c | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5020, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4), (const, 0x12e, 4) | inferred |
| 97 | 0x6a9c4c | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5040, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5040, 4), (const, 0x12e, 4) | inferred |
| 98 | 0x6a9c54 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x3b200, 4) | inferred |
| 99 | 0x6a9c54 | if ((unique, 0x2400, 1)) goto (ram, 0x6a9cf8, 1) |  | (ram, 0x6a9cf8, 1), (unique, 0x2400, 1) | inferred |
| 100 | 0x6a9c58 | (register, 0x40b0, 4) = copy((const, 0x1, 4)) | (register, 0x40b0, 4) | (const, 0x1, 4) | inferred |
| 101 | 0x6a9c5c | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 102 | 0x6a9c5c | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 103 | 0x6a9c5c | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 104 | 0x6a9c5c | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 105 | 0x6a9c5c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 106 | 0x6a9c5c | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 107 | 0x6a9c5c | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 108 | 0x6a9c5c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 109 | 0x6a9c5c | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 110 | 0x6a9c5c | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 111 | 0x6a9c5c | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 112 | 0x6a9c5c | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 113 | 0x6a9c60 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100002c1, 8) | exact |
| 114 | 0x6a9c60 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 115 | 0x6a9c60 | (unique, 0x10000191, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x6a9c60 | (unique, 0x10000199, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6a9c60 | (unique, 0x100002c1, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6a9c60 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000199, 8), (const, 0x4, 8) | inferred |
| 119 | 0x6a9c68 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x6a9c68 | (unique, 0x100001a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6a9c68 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a9, 8), (const, 0x8, 8) | inferred |
| 122 | 0x6a9c6c | (register, 0x50c0, 4) = int2float((register, 0x40b0, 4)) | (register, 0x50c0, 4) | (register, 0x40b0, 4) | inferred |
| 123 | 0x6a9c70 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (stack, 0xffffffffffffffa0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 124 | 0x6a9c70 | (register, 0x5120, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 125 | 0x6a9c74 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (stack, 0xffffffffffffffa4, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 126 | 0x6a9c74 | (register, 0x5100, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 127 | 0x6a9c78 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (stack, 0xffffffffffffffa8, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 128 | 0x6a9c78 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 129 | 0x6a9c7c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 130 | 0x6a9c90 | (register, 0x4000, 1) = (ram, 0x31ba60, 8)((register, 0x5120, 4), (register, 0x5100, 4), (register, 0x5040, 4), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31ba60, 8), (register, 0x5120, 4), (register, 0x5100, 4), (... | inferred |
| 131 | 0x6a9c90 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x176, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x176, 4) | inferred |
| 132 | 0x6a9c90 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x176, 4) | inferred |
| 133 | 0x6a9c90 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x176, 4) | inferred |
| 134 | 0x6a9c90 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x176, 4) | inferred |
| 135 | 0x6a9c90 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x176, 4) | inferred |
| 136 | 0x6a9c90 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x176, 4) | inferred |
| 137 | 0x6a9c90 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x176, 4) | inferred |
| 138 | 0x6a9c90 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x176, 4) | inferred |
| 139 | 0x6a9c90 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x176, 4) | inferred |
| 140 | 0x6a9c90 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x176, 4) | inferred |
| 141 | 0x6a9c90 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x176, 4) | inferred |
| 142 | 0x6a9c94 | if ((register, 0x4000, 1)) goto (ram, 0x6a9cec, 1) |  | (ram, 0x6a9cec, 1), (register, 0x4000, 1) | inferred |
| 143 | 0x6a9ca0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 144 | 0x6a9ca4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 145 | 0x6a9ca8 | (stack, 0xffffffffffffff98, 4) = copy((stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff9c, 4) | inferred |
| 146 | 0x6a9cac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x6a9cac | (unique, 0x100001d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x6a9cac | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d1, 8), (const, 0x8, 8) | inferred |
| 149 | 0x6a9cb0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x6a9cb0 | (unique, 0x100001e1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6a9cb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e1, 8), (const, 0x8, 8) | inferred |
| 152 | 0x6a9cb4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 153 | 0x6a9cc4 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 154 | 0x6a9cc4 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 155 | 0x6a9cc4 | (unique, 0x3b500, 8) = phi((unique, 0x10000319, 8), (unique, 0x10000311, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000319, 8), (unique, 0x10000311, 8) | inferred |
| 156 | 0x6a9cc4 | (unique, 0x10000311, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000311, 8) | (register, 0x4008, 8) | inferred |
| 157 | 0x6a9cc4 | (unique, 0x10000319, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000319, 8) | (register, 0x4000, 8) | inferred |
| 158 | 0x6a9cc8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 159 | 0x6a9cc8 | (unique, 0x100001f9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 160 | 0x6a9cc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f9, 8), (const, 0x8, 8) | inferred |
| 161 | 0x6a9cd8 | (stack, 0xffffffffffffff58, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff58, 8) | (const, 0x0, 8) | inferred |
| 162 | 0x6a9ce4 | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (u... | inferred |
| 163 | 0x6a9ce4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1d3, 4) | inferred |
| 164 | 0x6a9ce4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1d3, 4) | inferred |
| 165 | 0x6a9ce4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1d3, 4) | inferred |
| 166 | 0x6a9ce4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1d3, 4) | inferred |
| 167 | 0x6a9ce4 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x10000331, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x10000331, 4), (const, 0x1d3, 4) | inferred |
| 168 | 0x6a9ce4 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x10000335, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x10000335, 4), (const, 0x1d3, 4) | inferred |
| 169 | 0x6a9ce4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1d3, 4) | inferred |
| 170 | 0x6a9ce4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1d3, 4) | inferred |
| 171 | 0x6a9ce4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1d3, 4) | inferred |
| 172 | 0x6a9ce4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1d3, 4) | inferred |
| 173 | 0x6a9ce4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1d3, 4) | inferred |
| 174 | 0x6a9ce4 | (unique, 0x10000331, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000331, 4) | (register, 0x5120, 4) | inferred |
| 175 | 0x6a9ce4 | (unique, 0x10000335, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000335, 4) | (register, 0x5100, 4) | inferred |
| 176 | 0x6a9ce8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 177 | 0x6a9ce8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6a9dd8, 1) |  | (ram, 0x6a9dd8, 1), (unique, 0x30c00, 1) | inferred |
| 178 | 0x6a9cec | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 179 | 0x6a9cec | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 180 | 0x6a9cec | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 181 | 0x6a9cec | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 182 | 0x6a9cec | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 183 | 0x6a9cec | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 184 | 0x6a9cec | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 185 | 0x6a9cec | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 186 | 0x6a9cec | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 187 | 0x6a9cec | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 188 | 0x6a9cec | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 189 | 0x6a9cec | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 190 | 0x6a9cf4 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x3b200, 4) | inferred |
| 191 | 0x6a9cf4 | if ((unique, 0x2400, 1)) goto (ram, 0x6a9c5c, 1) |  | (ram, 0x6a9c5c, 1), (unique, 0x2400, 1) | inferred |
| 192 | 0x6a9cf8 | (stack, 0xffffffffffffff58, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff58, 8) | (const, 0x0, 8) | inferred |
| 193 | 0x6a9cf8 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 194 | 0x6a9cf8 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 195 | 0x6a9cf8 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 196 | 0x6a9cf8 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 197 | 0x6a9cf8 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 198 | 0x6a9cf8 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 199 | 0x6a9cf8 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 200 | 0x6a9cf8 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 201 | 0x6a9cf8 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 202 | 0x6a9cfc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 203 | 0x6a9cfc | (unique, 0x10000209, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 204 | 0x6a9cfc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000209, 8), (const, 0x8, 8) | inferred |
| 205 | 0x6a9d04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 206 | 0x6a9d08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 207 | 0x6a9d0c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc0a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0a00000, 4) | inferred |
| 208 | 0x6a9d30 | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((register, 0x4000, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 209 | 0x6a9d30 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x21e, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x21e, 4) | inferred |
| 210 | 0x6a9d30 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x21e, 4) | inferred |
| 211 | 0x6a9d30 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x21e, 4) | inferred |
| 212 | 0x6a9d30 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x21e, 4) | inferred |
| 213 | 0x6a9d30 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x21e, 4) | inferred |
| 214 | 0x6a9d30 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x21e, 4) | inferred |
| 215 | 0x6a9d30 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x21e, 4) | inferred |
| 216 | 0x6a9d30 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x21e, 4) | inferred |
| 217 | 0x6a9d30 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x21e, 4) | inferred |
| 218 | 0x6a9d30 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x21e, 4) | inferred |
| 219 | 0x6a9d34 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 220 | 0x6a9d34 | if ((unique, 0x30c00, 1)) goto (ram, 0x6a9dd0, 1) |  | (ram, 0x6a9dd0, 1), (unique, 0x30c00, 1) | inferred |
| 221 | 0x6a9d3c | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x3b200, 4) | inferred |
| 222 | 0x6a9d3c | if ((unique, 0x2400, 1)) goto (ram, 0x6a9dc8, 1) |  | (ram, 0x6a9dc8, 1), (unique, 0x2400, 1) | inferred |
| 223 | 0x6a9d44 | (register, 0x40a0, 4) = copy((const, 0x1, 4)) | (register, 0x40a0, 4) | (const, 0x1, 4) | inferred |
| 224 | 0x6a9d54 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 225 | 0x6a9d54 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 226 | 0x6a9d54 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 227 | 0x6a9d54 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 228 | 0x6a9d54 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 229 | 0x6a9d54 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 230 | 0x6a9d54 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 231 | 0x6a9d54 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 232 | 0x6a9d58 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100002f9, 8) | exact |
| 233 | 0x6a9d58 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 234 | 0x6a9d58 | (unique, 0x10000229, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 235 | 0x6a9d58 | (unique, 0x10000231, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 236 | 0x6a9d58 | (unique, 0x100002f9, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (unique, 0x10000229, 8), (const, 0x0, 8) | inferred |
| 237 | 0x6a9d58 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000231, 8), (const, 0x4, 8) | inferred |
| 238 | 0x6a9d5c | (register, 0x5160, 4) = float_add((stack, 0xffffffffffffff68, 4), (const, 0x3f000000, 4)) | (register, 0x5160, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x3f000000, 4) | inferred |
| 239 | 0x6a9d60 | (register, 0x5000, 4) = int2float((register, 0x40a0, 4)) | (register, 0x5000, 4) | (register, 0x40a0, 4) | inferred |
| 240 | 0x6a9d64 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 241 | 0x6a9d68 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffffa0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 242 | 0x6a9d68 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 243 | 0x6a9d6c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffffa4, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 244 | 0x6a9d6c | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 245 | 0x6a9d74 | (register, 0x5000, 4) = float_add((register, 0x5160, 4), (const, 0xc0000000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (const, 0xc0000000, 4) | inferred |
| 246 | 0x6a9d78 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 247 | 0x6a9d7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 248 | 0x6a9da0 | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (u... | inferred |
| 249 | 0x6a9da0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x29d, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x29d, 4) | inferred |
| 250 | 0x6a9da0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x29d, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x29d, 4) | inferred |
| 251 | 0x6a9da0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x29d, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x29d, 4) | inferred |
| 252 | 0x6a9da0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x29d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x29d, 4) | inferred |
| 253 | 0x6a9da0 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5020, 4), (const, 0x29d, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5020, 4), (const, 0x29d, 4) | inferred |
| 254 | 0x6a9da0 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5000, 4), (const, 0x29d, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5000, 4), (const, 0x29d, 4) | inferred |
| 255 | 0x6a9da0 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x10000339, 4), (const, 0x29d, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x10000339, 4), (const, 0x29d, 4) | inferred |
| 256 | 0x6a9da0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x29d, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x29d, 4) | inferred |
| 257 | 0x6a9da0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x29d, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x29d, 4) | inferred |
| 258 | 0x6a9da0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x29d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x29d, 4) | inferred |
| 259 | 0x6a9da0 | (unique, 0x10000339, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000339, 4) | (register, 0x5160, 4) | inferred |
| 260 | 0x6a9da4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 261 | 0x6a9da4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6a9dd0, 1) |  | (ram, 0x6a9dd0, 1), (unique, 0x30c00, 1) | inferred |
| 262 | 0x6a9dac | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffff68, 4), (register, 0x5160, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff68, 4), (register, 0x5160, 4) | inferred |
| 263 | 0x6a9db0 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 264 | 0x6a9db8 | (unique, 0x2800, 1) = float_less((const, 0x3f800000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 265 | 0x6a9db8 | if ((unique, 0x2800, 1)) goto (ram, 0x6a9dd0, 1) |  | (ram, 0x6a9dd0, 1), (unique, 0x2800, 1) | inferred |
| 266 | 0x6a9dbc | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 267 | 0x6a9dc4 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x3b200, 4) | inferred |
| 268 | 0x6a9dc4 | if ((unique, 0x2400, 1)) goto (ram, 0x6a9d54, 1) |  | (ram, 0x6a9d54, 1), (unique, 0x2400, 1) | inferred |
| 269 | 0x6a9dc8 | (register, 0x40b0, 4) = copy((const, 0x4, 4)) | (register, 0x40b0, 4) | (const, 0x4, 4) | inferred |
| 270 | 0x6a9dcc | branch((ram, 0x6a9ddc, 1)) |  | (ram, 0x6a9ddc, 1) | inferred |
| 271 | 0x6a9ddc | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 272 | 0x6a9df8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 273 | 0x6a9df8 | (register, 0x4000, 4) = copy((register, 0x40b0, 4)) | (register, 0x4000, 4) | (register, 0x40b0, 4) | inferred |
| 274 | 0x6a9df8 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 275 | 0x6a9df8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 276 | 0x6a9df8 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 277 | 0x6a9df8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 278 | 0x6a9df8 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 279 | 0x6a9df8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 280 | 0x6a9df8 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 281 | 0x6a9df8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined1 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x6a9b68\n0x6a9ba4"]
    BB1["Block 1\n0x6a9bb0\n0x6a9bb4"]
    BB2["Block 2\n0x6a9bb4\n0x6a9bb4"]
    BB3["Block 3\n0x6a9bb4\n0x6a9c00"]
    BB4["Block 4\n0x6a9c04\n0x6a9c3c"]
    BB5["Block 5\n0x6a9c3c\n0x6a9c3c"]
    BB6["Block 6\n0x6a9c3c\n0x6a9c44"]
    BB7["Block 7\n0x6a9c48\n0x6a9c54"]
    BB8["Block 8\n0x6a9c58\n0x6a9c58"]
    BB9["Block 9\n0x6a9c5c\n0x6a9c94"]
    BB10["Block 10\n0x6a9c98\n0x6a9cc4"]
    BB11["Block 11\n0x6a9cc4\n0x6a9cc4"]
    BB12["Block 12\n0x6a9cc4\n0x6a9ce8"]
    BB13["Block 13\n0x6a9dd8\n0x6a9df8"]
    BB14["Block 14\n0x6a9cec\n0x6a9cf4"]
    BB15["Block 15\n0x6a9cf8\n0x6a9d34"]
    BB16["Block 16\n0x6a9dd0\n0x6a9df8"]
    BB17["Block 17\n0x6a9d38\n0x6a9d3c"]
    BB18["Block 18\n0x6a9d40\n0x6a9d50"]
    BB19["Block 19\n0x6a9d54\n0x6a9da4"]
    BB20["Block 20\n0x6a9dd0\n0x6a9df8"]
    BB21["Block 21\n0x6a9da8\n0x6a9db8"]
    BB22["Block 22\n0x6a9dd0\n0x6a9df8"]
    BB23["Block 23\n0x6a9dbc\n0x6a9dc4"]
    BB24["Block 24\n0x6a9dc8\n0x6a9dcc"]
    BB25["Block 25\n0x6a9ba8\n0x6a9bac"]
    BB26["Block 26\n0x6a9ddc\n0x6a9df8"]
    BB0 -->|"branch false"| BB25
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB26
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB24
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB9
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB22
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB19
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a9b68 | 0x6a9ba4 | 0 | 2 |
| 1 | 0x6a9bb0 | 0x6a9bb4 | 1 | 2 |
| 2 | 0x6a9bb4 | 0x6a9bb4 | 1 | 1 |
| 3 | 0x6a9bb4 | 0x6a9c00 | 2 | 2 |
| 4 | 0x6a9c04 | 0x6a9c3c | 1 | 2 |
| 5 | 0x6a9c3c | 0x6a9c3c | 1 | 1 |
| 6 | 0x6a9c3c | 0x6a9c44 | 2 | 2 |
| 7 | 0x6a9c48 | 0x6a9c54 | 1 | 2 |
| 8 | 0x6a9c58 | 0x6a9c58 | 1 | 1 |
| 9 | 0x6a9c5c | 0x6a9c94 | 2 | 2 |
| 10 | 0x6a9c98 | 0x6a9cc4 | 1 | 2 |
| 11 | 0x6a9cc4 | 0x6a9cc4 | 1 | 1 |
| 12 | 0x6a9cc4 | 0x6a9ce8 | 2 | 2 |
| 13 | 0x6a9dd8 | 0x6a9df8 | 1 | 0 |
| 14 | 0x6a9cec | 0x6a9cf4 | 2 | 2 |
| 15 | 0x6a9cf8 | 0x6a9d34 | 2 | 2 |
| 16 | 0x6a9dd0 | 0x6a9df8 | 1 | 0 |
| 17 | 0x6a9d38 | 0x6a9d3c | 1 | 2 |
| 18 | 0x6a9d40 | 0x6a9d50 | 1 | 1 |
| 19 | 0x6a9d54 | 0x6a9da4 | 2 | 2 |
| 20 | 0x6a9dd0 | 0x6a9df8 | 1 | 0 |
| 21 | 0x6a9da8 | 0x6a9db8 | 1 | 2 |
| 22 | 0x6a9dd0 | 0x6a9df8 | 1 | 0 |
| 23 | 0x6a9dbc | 0x6a9dc4 | 1 | 2 |
| 24 | 0x6a9dc8 | 0x6a9dcc | 3 | 1 |
| 25 | 0x6a9ba8 | 0x6a9bac | 1 | 1 |
| 26 | 0x6a9ddc | 0x6a9df8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x6a9b68\n0x6a9ba7"]
    BB1["Block 1\n0x6a9ba8\n0x6a9baf"]
    BB2["Block 2\n0x6a9bb0\n0x6a9c03"]
    BB3["Block 3\n0x6a9c04\n0x6a9c47"]
    BB4["Block 4\n0x6a9c48\n0x6a9c57"]
    BB5["Block 5\n0x6a9c58\n0x6a9c5b"]
    BB6["Block 6\n0x6a9c5c\n0x6a9c97"]
    BB7["Block 7\n0x6a9c98\n0x6a9ceb"]
    BB8["Block 8\n0x6a9cec\n0x6a9cf7"]
    BB9["Block 9\n0x6a9cf8\n0x6a9d37"]
    BB10["Block 10\n0x6a9d38\n0x6a9d3f"]
    BB11["Block 11\n0x6a9d40\n0x6a9d53"]
    BB12["Block 12\n0x6a9d54\n0x6a9da7"]
    BB13["Block 13\n0x6a9da8\n0x6a9dbb"]
    BB14["Block 14\n0x6a9dbc\n0x6a9dc7"]
    BB15["Block 15\n0x6a9dc8\n0x6a9dcf"]
    BB16["Block 16\n0x6a9dd0\n0x6a9dd7"]
    BB17["Block 17\n0x6a9dd8\n0x6a9ddb"]
    BB18["Block 18\n0x6a9ddc\n0x6a9dfb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB18
    BB2 -->|"CONDITIONAL JUMP"| BB18
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB12
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a9b68 | 0x6a9ba7 | 16 |
| 1 | 0x6a9ba8 | 0x6a9baf | 2 |
| 2 | 0x6a9bb0 | 0x6a9c03 | 21 |
| 3 | 0x6a9c04 | 0x6a9c47 | 17 |
| 4 | 0x6a9c48 | 0x6a9c57 | 4 |
| 5 | 0x6a9c58 | 0x6a9c5b | 1 |
| 6 | 0x6a9c5c | 0x6a9c97 | 15 |
| 7 | 0x6a9c98 | 0x6a9ceb | 21 |
| 8 | 0x6a9cec | 0x6a9cf7 | 3 |
| 9 | 0x6a9cf8 | 0x6a9d37 | 16 |
| 10 | 0x6a9d38 | 0x6a9d3f | 2 |
| 11 | 0x6a9d40 | 0x6a9d53 | 5 |
| 12 | 0x6a9d54 | 0x6a9da7 | 21 |
| 13 | 0x6a9da8 | 0x6a9dbb | 5 |
| 14 | 0x6a9dbc | 0x6a9dc7 | 3 |
| 15 | 0x6a9dc8 | 0x6a9dcf | 2 |
| 16 | 0x6a9dd0 | 0x6a9dd7 | 2 |
| 17 | 0x6a9dd8 | 0x6a9ddb | 1 |
| 18 | 0x6a9ddc | 0x6a9dfb | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 6 | 7 |
| 7 | 8 |
| 9 | 10 |
| 12 | 13 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 21 |
| 15 | 22 |
| 21 | 23 |
| 0 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iMaxNoOfSamples | int |
| parameter | vStart | CVector * |
| parameter | fMaxHeightChange | float |
| parameter | vEnd | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31ba60, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsWanderPathClear["IsWanderPathClear"]
    IsWanderPathClear_caller["IsWanderPathClear"]
    IsWanderPathClear_caller --> IsWanderPathClear
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    IsWanderPathClear -->|"call"| GetIsLineOfSightClear_callee
    Normalise_callee["Normalise"]
    IsWanderPathClear -->|"call"| Normalise_callee
    GetWaterLevel_callee["GetWaterLevel"]
    IsWanderPathClear -->|"call"| GetWaterLevel_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    IsWanderPathClear -->|"call"| ProcessVerticalLine_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    IsWanderPathClear -->|"call"| ProcessVerticalLine_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    IsWanderPathClear -->|"call"| ProcessVerticalLine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsWanderPathClear` | `CPedGeometryAnalyser` | `0x31f8a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x6a9bfc` | No | Yes | GetIsLineOfSightClear |
| `Normalise` | `CVector` | `0x32b8a0` | `0x6a9c4c` | No | Yes | Normalise |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` | `0x6a9c90` | No | Yes | GetWaterLevel |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x6a9ce4` | No | Yes | ProcessVerticalLine |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x6a9d30` | No | Yes | ProcessVerticalLine |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x6a9da0` | No | Yes | ProcessVerticalLine |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940d00` | — | — | DATA | No | Yes |
| `0x31f8ac` | CPedGeometryAnalyser::IsWanderPathClear | CPedGeometryAnalyser | COMPUTED_CALL | Yes | Yes |
| `0x87d360` | — | — | INDIRECTION | No | Yes |
| `0x8e42d0` | — | — | DATA | No | Yes |

## Class Context: `CPedGeometryAnalyser`

```mermaid
classDiagram
    class CPedGeometryAnalyser {
        undefined ?
        ComputeRouteRoundSphere()
        CanPedJumpObstacle()
        ComputeEntityHitSide()
        ComputeClosestSurfacePoint()
        ComputeClosestSurfacePoint()
    }
    note "No inheritance relations found"
```

