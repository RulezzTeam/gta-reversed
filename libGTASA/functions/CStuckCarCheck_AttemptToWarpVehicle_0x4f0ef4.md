# Function: `AttemptToWarpVehicle`

> **Qualified Name:** `CStuckCarCheck::AttemptToWarpVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f0ef4` |
| **Signature** | `bool AttemptToWarpVehicle(CStuckCarCheck * this, CVehicle * pVehicle, CVector * NewCoords, float NewHeading)` |
| **Return Type** | `bool` |
| **Namespace** | `CStuckCarCheck` |
| **Class** | `CStuckCarCheck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x4f0ef4` .. `0x4f0ff3` |

## Function Metadata

**Comment:**

script.cpp:1761
DWARF DIE: 6027d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AttemptToWarpVehicle(CStuckCarCheck * this, CVehicle * pVehicle, CVector * NewCoords, float NewHeading)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f0ef4
 * Qualified namespace: CStuckCarCheck
 * Class / struct (namespace): CStuckCarCheck
 * Signature: bool AttemptToWarpVehicle(CStuckCarCheck * this, CVehicle * pVehicle, CVector * NewCoords, float NewHeading)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSphereVisible @ 0x326280 | CCamera
 * CALLEE: FindMissionEntitiesIntersectingCube @ 0x31f6a0 | CWorld
 * CALLEE: SetCoordsOfScriptCar @ 0x32bb20 | CCarCtrl
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 * TYPE: short[2] | short[2
 * TYPE: CVector * | CVector
 * TYPE: CStuckCarCheck * | CStuckCarCheck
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script.cpp:1761
   DWARF DIE: 6027d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AttemptToWarpVehicle(CStuckCarCheck * this, CVehicle * pVehicle,
   CVector * NewCoords, float NewHeading) */

bool __thiscall
CStuckCarCheck::AttemptToWarpVehicle
          (CStuckCarCheck *this,CVehicle *pVehicle,CVector *NewCoords,float NewHeading)

{
  bool bVar1;
  CMatrix *this_00;
  float a;
  CVector local_50;
  CVector local_40;
  short local_34 [2];
  
                    /* Unresolved local var: float fRadiusForOffScreenChecks@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: float MinZ@[???]
                       Unresolved local var: float MaxZ@[???]
                       Unresolved local var: Int16 NumberOfEnts@[???] */
  bVar1 = CCamera::IsSphereVisible(&TheCamera,NewCoords,4.0);
  if (!bVar1) {
    local_50.super_RwV3d.x = (NewCoords->super_RwV3d).x;
    local_50.super_RwV3d.y = (NewCoords->super_RwV3d).y;
    local_50.super_RwV3d.z = (NewCoords->super_RwV3d).z;
    local_40.super_RwV3d.x = local_50.super_RwV3d.x + -4.0;
    local_50.super_RwV3d.x = local_50.super_RwV3d.x + 4.0;
    local_40.super_RwV3d.y = local_50.super_RwV3d.y + -4.0;
    local_50.super_RwV3d.y = local_50.super_RwV3d.y + 4.0;
    local_40.super_RwV3d.z = local_50.super_RwV3d.z + -4.0;
    local_50.super_RwV3d.z = local_50.super_RwV3d.z + 4.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    CWorld::FindMissionEntitiesIntersectingCube
              (&local_40,&local_50,local_34,2,(CEntity **)0x0,true,true,true);
    if (local_34[0] == 0) {
      CCarCtrl::SetCoordsOfScriptCar
                (pVehicle,(NewCoords->super_RwV3d).x,(NewCoords->super_RwV3d).y,
                 (NewCoords->super_RwV3d).z,'\x01','\x01');
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
      this_00 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      a = (NewHeading * 3.1415927) / 180.0;
      if (this_00 == (CMatrix *)0x0) {
        (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading = a;
      }
      else {
        CMatrix::SetRotateZOnly(this_00,a);
      }
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f0ef4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4f0f28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326280, 8), (unique, 0x1000002d, 8), (register, 0x4010, 8), (...` | Direct function call |
| 2 | `0x4f0f28` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4f0f28` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4f0f2c` | **CBRANCH** | `` | `(ram, 0x4f0f90, 1), (unique, 0x1000002c, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4f0f2c` | **BOOL_NEGATE** | `(unique, 0x1000002c, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 6 | `0x4f0f30` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8)` | Load value from memory address |
| 7 | `0x4f0f30` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x4f0f30` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4f0f30` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4f0f30` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4f0f30` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000045, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4f0f34` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x4f0f34` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4f0f34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000055, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4f0f3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4f0f40` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (const, 0xc0800000, 4)` | Floating-point addition |
| 17 | `0x4f0f44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point addition |
| 18 | `0x4f0f48` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (const, 0xc0800000, 4)` | Floating-point addition |
| 19 | `0x4f0f4c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x40800000, 4)` | Floating-point addition |
| 20 | `0x4f0f50` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0xc0800000, 4)` | Floating-point addition |
| 21 | `0x4f0f54` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x40800000, 4)` | Floating-point addition |
| 22 | `0x4f0f5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4f0f84` | **CALL** | `` | `(ram, 0x31f6a0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (unique...` | Direct function call |
| 24 | `0x4f0f84` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4f0f84` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5040, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4f0f84` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5060, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4f0f84` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5080, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4f0f84` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x50a0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4f0f84` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5020, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4f0f84` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4f0f8c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 32 | `0x4f0f8c` | **CBRANCH** | `` | `(ram, 0x4f0fa8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4f0fa4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 34 | `0x4f0fa4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 35 | `0x4f0fa4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 36 | `0x4f0fa4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 37 | `0x4f0fa8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8)` | Load value from memory address |
| 38 | `0x4f0fa8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 39 | `0x4f0fa8` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4f0fa8` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4f0fa8` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4f0fa8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000007d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4f0fac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x4f0fac` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4f0fac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4f0fbc` | **CALL** | `` | `(ram, 0x32bb20, 8), (register, 0x4008, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 47 | `0x4f0fbc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4f0fbc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4f0fbc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4f0fbc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4f0fbc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4f0fbc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4f0fd0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x4f0fd0` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4f0fd0` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4f0fd0` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4f0fd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4f0fd4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 59 | `0x4f0fd8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 60 | `0x4f0fdc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 61 | `0x4f0fdc` | **CBRANCH** | `` | `(ram, 0x4f0fe8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x4f0fe0` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 63 | `0x4f0fe0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4f0fe0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4f0fe0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4f0fe0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4f0fe0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4f0fe0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4f0fe4` | **BRANCH** | `` | `(ram, 0x4f0fec, 1)` | Unconditional jump to target address |
| 70 | `0x4f0fe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 71 | `0x4f0fe8` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4f0fe8` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4f0fe8` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4f0fe8` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x1000011d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4f0fe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000135, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| LOAD | Load value from memory address |
| FLOAT_ADD | Floating-point addition |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4008, 8) | ? | — | 195 | 807 | 612 |
| NewHeading | (register, 0x5000, 4) | ? | — | 212 | 212 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 2) | ? | — | 735 | 735 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 2) | ? | — | 735 | 736 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 2) | ? | — | 138 | 736 | 598 |
| NewCoords | (register, 0x4010, 8) | ? | — | 42 | 803 | 761 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| local_40 | (register, 0x5020, 4) | ? | — | 98 | 729 | 631 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 729 | 730 | 1 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 730 | 731 | 1 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 731 | 731 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 211 | 225 | 14 |
| a | (register, 0x5000, 4) | ? | — | 217 | 230 | 13 |
| local_50 | (register, 0x5000, 4) | ? | — | 83 | 694 | 611 |
| local_50 | (register, 0x5000, 4) | ? | — | 49 | 83 | 34 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 694 | 695 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 695 | 696 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 696 | 696 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 42 | 784 | 742 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| NewHeading | float | 1 |
| NewCoords | CVector * | 1 |
| this | CStuckCarCheck * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 19 | Edges: 41

## Decompiler AST

Nodes: 160 | Edges: 159

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f0ef4 | — |
| block_1 | BlockNode | B1 | 0x4f0f30 | — |
| block_2 | BlockNode | B2 | 0x4f0fa8 | — |
| block_3 | BlockNode | B3 | 0x4f0fe8 | — |
| block_4 | BlockNode | B4 | 0x4f0fe0 | — |
| block_5 | BlockNode | B5 | 0x4f0f94 | — |
| block_6 | BlockNode | B6 | 0x4f0f90 | — |
| stmt_0 | StmtNode | assignment | 0x4f0ef4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x4f0f28 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (ram, 0x326280, 8), (unique, 0x1000002d, 8), (register,... | — | — |
| stmt_4 | StmtNode | assignment | 0x4f0f28 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffcc, 2) (stack, 0xffffffffffffffcc, 2), (const, 0x2a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f0f28 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x4f0f2c | 4 |
| expr_9 | ExprNode | None (ram, 0x4f0f90, 1), (unique, 0x1000002c, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f0f2c | 5 |
| expr_11 | ExprNode | (unique, 0x1000002c, 1) (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | load | 0x4f0f30 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000bd, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4f0f30 | 7 |
| expr_15 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f0f30 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f0f30 | 9 |
| expr_19 | ExprNode | (unique, 0x10000045, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f0f30 | 10 |
| expr_21 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f0f30 | 11 |
| expr_23 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000045, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4f0f34 | 12 |
| expr_25 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f0f34 | 13 |
| expr_27 | ExprNode | (unique, 0x10000055, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f0f34 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000055, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f0f3c | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4f0f40 | 16 |
| expr_33 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (const, 0xc0800000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f0f44 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40800000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f0f48 | 18 |
| expr_37 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (const, 0xc0800000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f0f4c | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x40800000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f0f50 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (const, 0xc0800000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f0f54 | 21 |
| expr_43 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x40800000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f0f5c | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_46 | StmtNode | call | 0x4f0f84 | 23 |
| expr_47 | ExprNode | None (ram, 0x31f6a0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (unique, 0... | — | — |
| stmt_48 | StmtNode | assignment | 0x4f0f84 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4), (const, 0x86, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f0f84 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5040, 4), (const, 0x86, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f0f84 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5060, 4), (const, 0x86, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f0f84 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5080, 4), (const, 0x86, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4f0f84 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x50a0, 4), (const, 0x86, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4f0f84 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5020, 4), (const, 0x86, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4f0f84 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffcc, 2) (stack, 0xffffffffffffffcc, 2), (const, 0x86, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f0f8c | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffcc, 2), (const, 0x0, 2) | — | — |
| stmt_64 | StmtNode | branch | 0x4f0f8c | 32 |
| expr_65 | ExprNode | None (ram, 0x4f0fa8, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | return | 0x4f0fa4 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4f0fa4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f0fa4 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_72 | StmtNode | return | 0x4f0fa4 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | load | 0x4f0fa8 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000d5, 8) | — | — |
| stmt_76 | StmtNode | load | 0x4f0fa8 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4f0fa8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000075, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4f0fa8 | 40 |
| expr_81 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4f0fa8 | 41 |
| expr_83 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4f0fa8 | 42 |
| expr_85 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000007d, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | load | 0x4f0fac | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4f0fac | 44 |
| expr_89 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4f0fac | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008d, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | call | 0x4f0fbc | 46 |
| expr_93 | ExprNode | None (ram, 0x32bb20, 8), (register, 0x4008, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_94 | StmtNode | assignment | 0x4f0fbc | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xc3, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4f0fbc | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xc3, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4f0fbc | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xc3, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4f0fbc | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xc3, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4f0fbc | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xc3, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4f0fbc | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xc3, 4) | — | — |
| stmt_106 | StmtNode | load | 0x4f0fd0 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4f0fd0 | 54 |
| expr_109 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4f0fd0 | 55 |
| expr_111 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4f0fd0 | 56 |
| expr_113 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4f0fd0 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010d, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4f0fd4 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4f0fd8 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4f0fdc | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x4f0fdc | 61 |
| expr_123 | ExprNode | None (ram, 0x4f0fe8, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | call | 0x4f0fe0 | 62 |
| expr_125 | ExprNode | None (ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4f0fe0 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xe1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4f0fe0 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xe1, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4f0fe0 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xe1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4f0fe0 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xe1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4f0fe0 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xe1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4f0fe0 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xe1, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x4f0fe4 | 69 |
| expr_139 | ExprNode | None (ram, 0x4f0fec, 1) | — | — |
| stmt_140 | StmtNode | store | 0x4f0fe8 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4f0fe8 | 71 |
| expr_143 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4f0fe8 | 72 |
| expr_145 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4f0fe8 | 73 |
| expr_147 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4f0fe8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000135, 8) (unique, 0x1000011d, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4f0fe8 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000135, 8), (const, 0xc, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f0ef4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x4f0f28 | (register, 0x4000, 1) = (ram, 0x326280, 8)((unique, 0x1000002d, 8), (register, 0x4010, 8), (const, 0x40800000, 4)) | (register, 0x4000, 1) | (ram, 0x326280, 8), (unique, 0x1000002d, 8), (register, 0x4010, 8),... | inferred |
| 2 | 0x4f0f28 | (stack, 0xffffffffffffffcc, 2) = indirect((stack, 0xffffffffffffffcc, 2), (const, 0x2a, 4)) | (stack, 0xffffffffffffffcc, 2) | (stack, 0xffffffffffffffcc, 2), (const, 0x2a, 4) | inferred |
| 3 | 0x4f0f28 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 4 | 0x4f0f2c | if ((unique, 0x1000002c, 1)) goto (ram, 0x4f0f90, 1) |  | (ram, 0x4f0f90, 1), (unique, 0x1000002c, 1) | inferred |
| 5 | 0x4f0f2c | (unique, 0x1000002c, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000002c, 1) | (register, 0x4000, 1) | inferred |
| 6 | 0x4f0f30 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000bd, 8) | exact |
| 7 | 0x4f0f30 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x4f0f30 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4f0f30 | (unique, 0x10000045, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4f0f30 | (unique, 0x100000bd, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4f0f30 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000045, 8), (const, 0x4, 8) | inferred |
| 12 | 0x4f0f34 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x4f0f34 | (unique, 0x10000055, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4f0f34 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000055, 8), (const, 0x8, 8) | inferred |
| 15 | 0x4f0f3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 16 | 0x4f0f40 | (register, 0x5080, 4) = float_add((register, 0x5000, 4), (const, 0xc0800000, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (const, 0xc0800000, 4) | inferred |
| 17 | 0x4f0f44 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 18 | 0x4f0f48 | (register, 0x50a0, 4) = float_add((register, 0x5040, 4), (const, 0xc0800000, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (const, 0xc0800000, 4) | inferred |
| 19 | 0x4f0f4c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x40800000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x40800000, 4) | inferred |
| 20 | 0x4f0f50 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (const, 0xc0800000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (const, 0xc0800000, 4) | inferred |
| 21 | 0x4f0f54 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x40800000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x40800000, 4) | inferred |
| 22 | 0x4f0f5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 23 | 0x4f0f84 | (ram, 0x31f6a0, 8)((unique, 0x23700, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const, 0x2, 2), (const, 0x0, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1)) |  | (ram, 0x31f6a0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (uniq... | inferred |
| 24 | 0x4f0f84 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0x86, 4) | inferred |
| 25 | 0x4f0f84 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5040, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5040, 4), (const, 0x86, 4) | inferred |
| 26 | 0x4f0f84 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5060, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5060, 4), (const, 0x86, 4) | inferred |
| 27 | 0x4f0f84 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5080, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5080, 4), (const, 0x86, 4) | inferred |
| 28 | 0x4f0f84 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x50a0, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x50a0, 4), (const, 0x86, 4) | inferred |
| 29 | 0x4f0f84 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5020, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5020, 4), (const, 0x86, 4) | inferred |
| 30 | 0x4f0f84 | (stack, 0xffffffffffffffcc, 2) = indirect((stack, 0xffffffffffffffcc, 2), (const, 0x86, 4)) | (stack, 0xffffffffffffffcc, 2) | (stack, 0xffffffffffffffcc, 2), (const, 0x86, 4) | inferred |
| 31 | 0x4f0f8c | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffffcc, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffcc, 2), (const, 0x0, 2) | inferred |
| 32 | 0x4f0f8c | if ((unique, 0x31500, 1)) goto (ram, 0x4f0fa8, 1) |  | (ram, 0x4f0fa8, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x4f0fa4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 34 | 0x4f0fa4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 35 | 0x4f0fa4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 36 | 0x4f0fa4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 37 | 0x4f0fa8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000d5, 8) | exact |
| 38 | 0x4f0fa8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 39 | 0x4f0fa8 | (unique, 0x10000075, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4f0fa8 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4f0fa8 | (unique, 0x100000d5, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4f0fa8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000007d, 8), (const, 0x4, 8) | inferred |
| 43 | 0x4f0fac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x4f0fac | (unique, 0x1000008d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4f0fac | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008d, 8), (const, 0x8, 8) | inferred |
| 46 | 0x4f0fbc | (ram, 0x32bb20, 8)((register, 0x4008, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (const, 0x1, 1), (const, 0x1, 1)) |  | (ram, 0x32bb20, 8), (register, 0x4008, 8), (register, 0x5000, 4), (... | inferred |
| 47 | 0x4f0fbc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xc3, 4) | inferred |
| 48 | 0x4f0fbc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xc3, 4) | inferred |
| 49 | 0x4f0fbc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xc3, 4) | inferred |
| 50 | 0x4f0fbc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xc3, 4) | inferred |
| 51 | 0x4f0fbc | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xc3, 4) | inferred |
| 52 | 0x4f0fbc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xc3, 4) | inferred |
| 53 | 0x4f0fd0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x4f0fd0 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4f0fd0 | (unique, 0x100000ed, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4f0fd0 | (unique, 0x1000010d, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4f0fd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010d, 8), (const, 0x18, 8) | inferred |
| 58 | 0x4f0fd4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 59 | 0x4f0fd8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 60 | 0x4f0fdc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4f0fdc | if ((unique, 0x31600, 1)) goto (ram, 0x4f0fe8, 1) |  | (ram, 0x4f0fe8, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x4f0fe0 | (ram, 0x328890, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 63 | 0x4f0fe0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xe1, 4) | inferred |
| 64 | 0x4f0fe0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xe1, 4) | inferred |
| 65 | 0x4f0fe0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xe1, 4) | inferred |
| 66 | 0x4f0fe0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xe1, 4) | inferred |
| 67 | 0x4f0fe0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xe1, 4) | inferred |
| 68 | 0x4f0fe0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xe1, 4) | inferred |
| 69 | 0x4f0fe4 | branch((ram, 0x4f0fec, 1)) |  | (ram, 0x4f0fec, 1) | inferred |
| 70 | 0x4f0fe8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 71 | 0x4f0fe8 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4f0fe8 | (unique, 0x100000fd, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4f0fe8 | (unique, 0x1000011d, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4f0fe8 | (unique, 0x10000135, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x8, 8)) | (unique, 0x10000135, 8) | (unique, 0x1000011d, 8), (const, 0x8, 8) | inferred |
| 75 | 0x4f0fe8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000135, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000135, 8), (const, 0xc, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined2 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4f0ef4\n0x4f0f2c"]
    BB1["Block 1\n0x4f0f30\n0x4f0f8c"]
    BB2["Block 2\n0x4f0fa8\n0x4f0fdc"]
    BB3["Block 3\n0x4f0fe8\n0x4f0fe8"]
    BB4["Block 4\n0x4f0fe0\n0x4f0fe4"]
    BB5["Block 5\n0x4f0f94\n0x4f0ff0"]
    BB6["Block 6\n0x4f0f90\n0x4f0fa4"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f0ef4 | 0x4f0f2c | 0 | 2 |
| 1 | 0x4f0f30 | 0x4f0f8c | 1 | 2 |
| 2 | 0x4f0fa8 | 0x4f0fdc | 1 | 2 |
| 3 | 0x4f0fe8 | 0x4f0fe8 | 1 | 1 |
| 4 | 0x4f0fe0 | 0x4f0fe4 | 1 | 1 |
| 5 | 0x4f0f94 | 0x4f0ff0 | 2 | 0 |
| 6 | 0x4f0f90 | 0x4f0fa4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4f0ef4\n0x4f0f2f"]
    BB1["Block 1\n0x4f0f30\n0x4f0f8f"]
    BB2["Block 2\n0x4f0f90\n0x4f0f93"]
    BB3["Block 3\n0x4f0f94\n0x4f0fa7"]
    BB4["Block 4\n0x4f0fa8\n0x4f0fdf"]
    BB5["Block 5\n0x4f0fe0\n0x4f0fe7"]
    BB6["Block 6\n0x4f0fe8\n0x4f0feb"]
    BB7["Block 7\n0x4f0fec\n0x4f0ff3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f0ef4 | 0x4f0f2f | 15 |
| 1 | 0x4f0f30 | 0x4f0f8f | 24 |
| 2 | 0x4f0f90 | 0x4f0f93 | 1 |
| 3 | 0x4f0f94 | 0x4f0fa7 | 5 |
| 4 | 0x4f0fa8 | 0x4f0fdf | 14 |
| 5 | 0x4f0fe0 | 0x4f0fe7 | 2 |
| 6 | 0x4f0fe8 | 0x4f0feb | 1 |
| 7 | 0x4f0fec | 0x4f0ff3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | NewHeading | float |
| parameter | NewCoords | CVector * |
| parameter | this | CStuckCarCheck * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326280, 8) |
| call_arg | callee: (ram, 0x31f6a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32bb20, 8) |
| call_arg | callee: (ram, 0x328890, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    AttemptToWarpVehicle["AttemptToWarpVehicle"]
    Process_caller["Process"]
    Process_caller --> AttemptToWarpVehicle
    IsSphereVisible_callee["IsSphereVisible"]
    AttemptToWarpVehicle -->|"call"| IsSphereVisible_callee
    FindMissionEntitiesIntersectingCube_callee["FindMissionEntitiesIntersectingCube"]
    AttemptToWarpVehicle -->|"call"| FindMissionEntitiesIntersectingCube_callee
    SetCoordsOfScriptCar_callee["SetCoordsOfScriptCar"]
    AttemptToWarpVehicle -->|"call"| SetCoordsOfScriptCar_callee
    SetRotateZOnly_callee["SetRotateZOnly"]
    AttemptToWarpVehicle -->|"call"| SetRotateZOnly_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CStuckCarCheck` | `0x4f0ff4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSphereVisible` | `CCamera` | `0x326280` | `0x4f0f28` | No | Yes | IsSphereVisible |
| `FindMissionEntitiesIntersectingCube` | `CWorld` | `0x31f6a0` | `0x4f0f84` | No | Yes | FindMissionEntitiesIntersectingCube |
| `SetCoordsOfScriptCar` | `CCarCtrl` | `0x32bb20` | `0x4f0fbc` | No | Yes | SetCoordsOfScriptCar |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x4f0fe0` | No | Yes | SetRotateZOnly |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872900` | — | — | INDIRECTION | No | Yes |
| `0x8b8640` | — | — | DATA | No | Yes |
| `0x4f1284` | CStuckCarCheck::Process | CStuckCarCheck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f1324` | CStuckCarCheck::Process | CStuckCarCheck | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CStuckCarCheck`

```mermaid
classDiagram
    class CStuckCarCheck {
        stuck_car_data[16] Cars
        RemoveCarFromCheck()
        IsCarInStuckCarArray()
        AddCarToCheck()
        HasCarBeenStuckForAWhile()
        ClearStuckFlagForCar()
    }
    note "No inheritance relations found"
```

