# Function: `AddTrace`

> **Qualified Name:** `CBulletTraces::AddTrace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e612c` |
| **Signature** | `void AddTrace(CVector * pStart, CVector * pEnd, Int32 WeaponType, CEntity * pFiredByEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CBulletTraces` |
| **Class** | `CBulletTraces` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 132 |
| **Body Range** | `0x7e612c` .. `0x7e633b` |

## Function Metadata

**Comment:**

specialfx.cpp:1075
DWARF DIE: 12908f4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e612c
 * Qualified namespace: CBulletTraces
 * Class / struct (namespace): CBulletTraces
 * Signature: void AddTrace(CVector * pStart, CVector * pEnd, Int32 WeaponType, CEntity * pFiredByEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: AddTrace @ 0x7e633c | CBulletTraces
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CVector * | CVector
 * TYPE: ushort | ushort
 * TYPE: CEntity * | CEntity
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* specialfx.cpp:1075
   DWARF DIE: 12908f4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CBulletTraces::AddTrace(CVector *pStart,CVector *pEnd,Int32 WeaponType,CEntity *pFiredByEntity)

{
  ushort uVar1;
  int iVar2;
  CPlayerPed *pCVar3;
  CVehicle *pCVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  CVector local_a0;
  CVector local_90;
  CVector local_80;
  
                    /* Unresolved local var: float shotLength@[???]
                       Unresolved local var: CVector shotVec@[???]
                       Unresolved local var: float startDist@[???]
                       Unresolved local var: CVector newEnd@[???]
                       Unresolved local var: CVector newStart@[???]
                       Unresolved local var: UInt8 iShotOpacity@[???]
                       Unresolved local var: float fShotSize@[???]
                       Unresolved local var: float traceLength@[???] */
  pCVar3 = FindPlayerPed(-1);
  if ((((pCVar3 == (CPlayerPed *)pFiredByEntity) ||
       ((pCVar4 = FindPlayerVehicle(-1,false), pCVar4 != (CVehicle *)0x0 &&
        (pCVar4 = FindPlayerVehicle(-1,false), pCVar4 == (CVehicle *)pFiredByEntity)))) &&
      (uVar1 = TheCamera.Cams[TheCamera.ActiveCam].Mode, uVar1 < 0x35)) &&
     ((1L << ((ulong)uVar1 & 0x3f) & 0x18658400000180U) != 0)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CVector Speed@[???] */
    pCVar4 = FindPlayerVehicle(-1,false);
    if (pCVar4 == (CVehicle *)0x0) {
      pCVar3 = FindPlayerPed(-1);
    }
    else {
      pCVar3 = (CPlayerPed *)FindPlayerVehicle(-1,false);
    }
    fVar5 = (pCVar3->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
    fVar6 = (pCVar3->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
    fVar7 = (pCVar3->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float Sqrt(float f) */
    if (SQRT(fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7) < 0.05) {
      return;
    }
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_80.super_RwV3d.x = (pEnd->super_RwV3d).x - (pStart->super_RwV3d).x;
  local_80.super_RwV3d.y = (pEnd->super_RwV3d).y - (pStart->super_RwV3d).y;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  local_80.super_RwV3d.z = (pEnd->super_RwV3d).z - (pStart->super_RwV3d).z;
  fVar5 = SQRT(local_80.super_RwV3d.y * local_80.super_RwV3d.y +
               local_80.super_RwV3d.x * local_80.super_RwV3d.x +
               local_80.super_RwV3d.z * local_80.super_RwV3d.z);
  CVector::Normalise(&local_80);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
  iVar2 = rand();
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar9 = (float)iVar2 * 4.656613e-10 * fVar5 + 0.0;
  fVar8 = (pStart->super_RwV3d).x + fVar9 * local_80.super_RwV3d.x;
  fVar7 = (pStart->super_RwV3d).y + fVar9 * local_80.super_RwV3d.y;
  fVar6 = (pStart->super_RwV3d).z + fVar9 * local_80.super_RwV3d.z;
  local_90.super_RwV3d.x = fVar8;
  local_90.super_RwV3d.y = fVar7;
  local_90.super_RwV3d.z = fVar6;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
  iVar2 = rand();
  fVar5 = fVar5 - fVar9;
  if ((float)iVar2 * 4.656613e-10 * 3.0 + 2.0 < fVar5) {
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar2 = rand();
    fVar5 = (float)iVar2 * 4.656613e-10 * 3.0 + 2.0;
  }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  local_a0.super_RwV3d.x = fVar8 + local_80.super_RwV3d.x * fVar5;
  local_a0.super_RwV3d.y = fVar7 + local_80.super_RwV3d.y * fVar5;
  local_a0.super_RwV3d.z = fVar6 + local_80.super_RwV3d.z * fVar5;
  AddTrace(&local_90,&local_a0,0.01,300,'F');
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e612c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7e6160` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2 | `0x7e6160` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7e6164` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x1000027c, 8)` | Integer equality comparison (==) |
| 4 | `0x7e6164` | **CAST** | `(unique, 0x1000027c, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 5 | `0x7e6168` | **CBRANCH** | `` | `(ram, 0x7e6190, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7e6174` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 7 | `0x7e6174` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7e6178` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x7e6178` | **CBRANCH** | `` | `(ram, 0x7e6230, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7e6184` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 11 | `0x7e6184` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7e6188` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000284, 8)` | Integer equality comparison (==) |
| 13 | `0x7e6188` | **CAST** | `(unique, 0x10000284, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 14 | `0x7e618c` | **CBRANCH** | `` | `(ram, 0x7e6230, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7e6190` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7e619c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x7e61a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 18 | `0x7e61a8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 19 | `0x7e61a8` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7e61a8` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x10000090, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7e61a8` | **PTRADD** | `(unique, 0x10000188, 8)` | `(unique, 0x10000178, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x7e61a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000188, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7e61b0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a500, 2), (const, 0x35, 2)` | Unsigned integer less-than (<) |
| 24 | `0x7e61b0` | **CBRANCH** | `` | `(ram, 0x7e6230, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7e61b8` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 26 | `0x7e61b8` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 27 | `0x7e61c8` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x18658400000180, 8)` | Bitwise AND |
| 28 | `0x7e61cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x7e61cc` | **CBRANCH** | `` | `(ram, 0x7e6230, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7e61d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 31 | `0x7e61d8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7e61dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 33 | `0x7e61dc` | **CBRANCH** | `` | `(ram, 0x7e61f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7e61e8` | **CALL** | `(unique, 0x1000028c, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 35 | `0x7e61e8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7e61e8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000028c, 8)` | Type cast without changing bit representation |
| 37 | `0x7e61ec` | **BRANCH** | `` | `(ram, 0x7e61f8, 1)` | Unconditional jump to target address |
| 38 | `0x7e61f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 39 | `0x7e61f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7e61f8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7e61f8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7e61f8` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7e61f8` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7e61f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000198, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7e61fc` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7e61fc` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7e61fc` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0x100001a8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7e61fc` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7e61fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000240, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7e6200` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8)` | Load value from memory address |
| 51 | `0x7e6200` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7e6200` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7e6204` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7e6204` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7e6204` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x100001c0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7e6204` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7e6204` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000250, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7e6208` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 59 | `0x7e620c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 60 | `0x7e6214` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 61 | `0x7e621c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 62 | `0x7e621c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 63 | `0x7e6220` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 64 | `0x7e6220` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 65 | `0x7e6224` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 66 | `0x7e6228` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than |
| 67 | `0x7e622c` | **CBRANCH** | `` | `(ram, 0x7e6318, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 68 | `0x7e6230` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d0, 8)` | Load value from memory address |
| 69 | `0x7e6230` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 70 | `0x7e6230` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7e6230` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7e6230` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7e6230` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7e6230` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000f0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7e6234` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e0, 8)` | Load value from memory address |
| 76 | `0x7e6234` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 77 | `0x7e6234` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7e6234` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7e6234` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7e6234` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000108, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7e6238` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x7e6238` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7e6238` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000118, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7e623c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x7e623c` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7e623c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000128, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7e6240` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7e6244` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 89 | `0x7e6248` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 90 | `0x7e6250` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 91 | `0x7e6254` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 92 | `0x7e6258` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 93 | `0x7e6258` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 94 | `0x7e625c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 95 | `0x7e625c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 96 | `0x7e6264` | **FLOAT_SQRT** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 97 | `0x7e6268` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 98 | `0x7e6268` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7e6268` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7e6268` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7e6268` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7e626c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 103 | `0x7e626c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7e626c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7e626c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7e626c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7e6280` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000200, 8)` | Load value from memory address |
| 108 | `0x7e6280` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 109 | `0x7e6280` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7e6280` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7e6280` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7e6280` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000148, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7e6284` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x7e6284` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7e6284` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000158, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7e6288` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 117 | `0x7e6290` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 118 | `0x7e6294` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 119 | `0x7e6294` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 120 | `0x7e6298` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point multiplication |
| 121 | `0x7e6298` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 122 | `0x7e629c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point multiplication |
| 123 | `0x7e629c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 124 | `0x7e62a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point multiplication |
| 125 | `0x7e62a0` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 126 | `0x7e62ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 127 | `0x7e62ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000270, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7e62ac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000274, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7e62ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000278, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7e62ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7e62ac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7e62ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7e62ac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7e62ac` | **COPY** | `(unique, 0x10000270, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 135 | `0x7e62ac` | **COPY** | `(unique, 0x10000274, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 136 | `0x7e62ac` | **COPY** | `(unique, 0x10000278, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 137 | `0x7e62b0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 138 | `0x7e62bc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 139 | `0x7e62c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 140 | `0x7e62c0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 141 | `0x7e62c4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 142 | `0x7e62c8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 143 | `0x7e62cc` | **CBRANCH** | `` | `(ram, 0x7e62e0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 144 | `0x7e62d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 145 | `0x7e62d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7e62d0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7e62d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7e62d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7e62d0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7e62d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7e62d0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7e62d4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 153 | `0x7e62d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 154 | `0x7e62dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 155 | `0x7e62dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 156 | `0x7e62e0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x7e62e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x7e62e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x7e62e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x7e62e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x7e62e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x7e62e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x7e62e0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x7e62ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7e62f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 166 | `0x7e62f0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 167 | `0x7e62f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 168 | `0x7e62f4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 169 | `0x7e62f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 170 | `0x7e62f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 171 | `0x7e6314` | **CALL** | `` | `(ram, 0x7e633c, 8), (unique, 0x23700, 8), (register, 0x8, 8), (const,...` | Direct function call |
| 172 | `0x7e6314` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5020, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7e6314` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5040, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7e6314` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5000, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7e6314` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7e6314` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7e6314` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7e6314` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7e6314` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7e6314` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7e6314` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7e6318` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 183 | `0x7e6338` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 184 | `0x7e6338` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 185 | `0x7e6338` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 186 | `0x7e6338` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| INT2FLOAT | P-code operation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4000, 8) | ? | — | 58 | 59 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 65 | 70 | 5 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 117 | 118 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 43 | 48 | 5 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 788 | 2400 | 1612 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 788 | 2459 | 1671 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 526 | 788 | 262 |
| fVar6 | (register, 0x5020, 4) | ? | — | 154 | 177 | 23 |
| fVar6 | (register, 0x5100, 4) | ? | — | 348 | 2456 | 2108 |
| fVar5 | (register, 0x5000, 4) | ? | — | 141 | 166 | 25 |
| fVar5 | (register, 0x5000, 4) | ? | — | 438 | 918 | 480 |
| fVar5 | (register, 0x5000, 4) | ? | — | 379 | 2006 | 1627 |
| fVar5 | (register, 0x5000, 4) | ? | — | 411 | 918 | 507 |
| fVar5 | (register, 0x51c0, 4) | ? | — | 273 | 379 | 106 |
| iVar2 | (register, 0x4000, 4) | ? | — | 281 | 325 | 44 |
| iVar2 | (register, 0x4000, 4) | ? | — | 356 | 357 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 399 | 400 | 1 |
| pEnd | (register, 0x4008, 8) | ? | — | 2402 | 2408 | 6 |
| pStart | (register, 0x4000, 8) | ? | — | 2405 | 2416 | 11 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 87 | 100 | 13 |
| pFiredByEntity | (register, 0x4018, 8) | ? | — | 2457 | 2458 | 1 |
| WeaponType | (register, 0x4010, 4) | ? | — | — | — | — |
| fVar8 | (register, 0x5140, 4) | ? | — | 344 | 2454 | 2110 |
| local_90 | (unique, 0x10000270, 4) | ? | — | 2067 | 2454 | 387 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2067 | 2073 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2068 | 2073 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2069 | 2073 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2069 | 2069 | 0 |
| fVar7 | (register, 0x5040, 4) | ? | — | 160 | 179 | 19 |
| fVar7 | (register, 0x5120, 4) | ? | — | 346 | 2455 | 2109 |
| local_a0 | (register, 0x5000, 4) | ? | — | 443 | 2053 | 1610 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 2053 | 2053 | 0 |
| fVar9 | (register, 0x51e0, 4) | ? | — | 342 | 379 | 37 |
| local_80 | (register, 0x5000, 4) | ? | — | 243 | 2113 | 1870 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2113 | 2114 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 343 | 2115 | 1772 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2115 | 2121 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2116 | 2121 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 438 | 2121 | 1683 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2117 | 2117 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEnd | CVector * | 1 |
| pStart | CVector * | 1 |
| pFiredByEntity | CEntity * | 1 |
| WeaponType | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | 0x7e61f8 | PTRSUB@0x7e61f8, PTRSUB@0x7e61fc, PTRSUB@0x7e6204 |
| fVar5 | (register, 0x5000, 4) | 0x7e62e0 | FLOAT_MULT@0x7e62f0, FLOAT_MULT@0x7e62f4, FLOAT_MULT@0x7e62f8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7e62e0 | INDIRECT@0x7e6314 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x7e62e0 | FLOAT_MULT@0x7e62f0, INDIRECT@0x7e6314 |

### SSA Def-Use Graph

Nodes: 40 | Edges: 102

## Decompiler AST

Nodes: 388 | Edges: 387

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e612c | — |
| block_1 | BlockNode | B1 | 0x7e616c | — |
| block_2 | BlockNode | B2 | 0x7e617c | — |
| block_3 | BlockNode | B3 | 0x7e6190 | — |
| block_4 | BlockNode | B4 | 0x7e61b4 | — |
| block_5 | BlockNode | B5 | 0x7e61d0 | — |
| block_6 | BlockNode | B6 | 0x7e61f0 | — |
| block_7 | BlockNode | B7 | 0x7e61e0 | — |
| block_8 | BlockNode | B8 | 0x7e61f8 | — |
| block_9 | BlockNode | B9 | 0x7e6318 | — |
| block_10 | BlockNode | B10 | 0x7e6230 | — |
| block_11 | BlockNode | B11 | 0x7e62d0 | — |
| block_12 | BlockNode | B12 | 0x7e62e0 | — |
| stmt_0 | StmtNode | assignment | 0x7e612c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | call | 0x7e6160 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e6160 | 2 |
| expr_5 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x2b, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e6164 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x1000027c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e6164 | 4 |
| expr_9 | ExprNode | (unique, 0x1000027c, 8) (register, 0x4018, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x7e6168 | 5 |
| expr_11 | ExprNode | None (ram, 0x7e6190, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | call | 0x7e6174 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_14 | StmtNode | assignment | 0x7e6174 | 7 |
| expr_15 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x3a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e6178 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x7e6178 | 9 |
| expr_19 | ExprNode | None (ram, 0x7e6230, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x7e6184 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_22 | StmtNode | assignment | 0x7e6184 | 11 |
| expr_23 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x41, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e6188 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000284, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e6188 | 13 |
| expr_27 | ExprNode | (unique, 0x10000284, 8) (register, 0x4018, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x7e618c | 14 |
| expr_29 | ExprNode | None (ram, 0x7e6230, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e6190 | 15 |
| expr_31 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e619c | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_34 | StmtNode | load | 0x7e61a8 | 17 |
| expr_35 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e61a8 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e61a8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e61a8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000090, 8), (const, 0x178, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e61a8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000178, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_44 | StmtNode | assignment | 0x7e61a8 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000188, 8), (const, 0xe, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e61b0 | 23 |
| expr_47 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a500, 2), (const, 0x35, 2) | — | — |
| stmt_48 | StmtNode | branch | 0x7e61b0 | 24 |
| expr_49 | ExprNode | None (ram, 0x7e6230, 1), (unique, 0x1d00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e61b8 | 25 |
| expr_51 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e61b8 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e61c8 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x18658400000180, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e61cc | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x7e61cc | 29 |
| expr_59 | ExprNode | None (ram, 0x7e6230, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | call | 0x7e61d8 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_62 | StmtNode | assignment | 0x7e61d8 | 31 |
| expr_63 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x75, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e61dc | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x7e61dc | 33 |
| expr_67 | ExprNode | None (ram, 0x7e61f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | call | 0x7e61e8 | 34 |
| expr_69 | ExprNode | (unique, 0x1000028c, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0... | — | — |
| stmt_70 | StmtNode | assignment | 0x7e61e8 | 35 |
| expr_71 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x7c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e61e8 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (unique, 0x1000028c, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x7e61ec | 37 |
| expr_75 | ExprNode | None (ram, 0x7e61f8, 1) | — | — |
| stmt_76 | StmtNode | call | 0x7e61f4 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e61f4 | 39 |
| expr_79 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x20e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e61f8 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e61f8 | 41 |
| expr_83 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e61f8 | 42 |
| expr_85 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e61f8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000198, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e61f8 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000198, 8), (const, 0x68, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e61fc | 45 |
| expr_91 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e61fc | 46 |
| expr_93 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e61fc | 47 |
| expr_95 | ExprNode | (unique, 0x10000220, 8) (unique, 0x100001a8, 8), (const, 0x68, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e61fc | 48 |
| expr_97 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000220, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7e61fc | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000240, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | load | 0x7e6200 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001b8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7e6200 | 51 |
| expr_103 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e6200 | 52 |
| expr_105 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7e6204 | 53 |
| expr_107 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7e6204 | 54 |
| expr_109 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e6204 | 55 |
| expr_111 | ExprNode | (unique, 0x10000230, 8) (unique, 0x100001c0, 8), (const, 0x68, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7e6204 | 56 |
| expr_113 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000230, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7e6204 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000250, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | load | 0x7e6208 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | load | 0x7e620c | 59 |
| expr_119 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e6214 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e621c | 61 |
| expr_123 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e621c | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e6220 | 63 |
| expr_127 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7e6220 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7e6224 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e6228 | 66 |
| expr_133 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x7e622c | 67 |
| expr_135 | ExprNode | None (ram, 0x7e6318, 1), (register, 0x100, 1) | — | — |
| stmt_136 | StmtNode | load | 0x7e6230 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001d0, 8) | — | — |
| stmt_138 | StmtNode | load | 0x7e6230 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e6230 | 70 |
| expr_141 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)... | — | — |
| stmt_142 | StmtNode | assignment | 0x7e6230 | 71 |
| expr_143 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7e6230 | 72 |
| expr_145 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7e6230 | 73 |
| expr_147 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7e6230 | 74 |
| expr_149 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000f0, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | load | 0x7e6234 | 75 |
| expr_151 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001e0, 8) | — | — |
| stmt_152 | StmtNode | load | 0x7e6234 | 76 |
| expr_153 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7e6234 | 77 |
| expr_155 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7e6234 | 78 |
| expr_157 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7e6234 | 79 |
| expr_159 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e6234 | 80 |
| expr_161 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000108, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | load | 0x7e6238 | 81 |
| expr_163 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7e6238 | 82 |
| expr_165 | ExprNode | (unique, 0x10000118, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7e6238 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000118, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | load | 0x7e623c | 84 |
| expr_169 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7e623c | 85 |
| expr_171 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7e623c | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000128, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7e6240 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7e6244 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7e6248 | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7e6250 | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7e6254 | 91 |
| expr_183 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7e6258 | 92 |
| expr_185 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7e6258 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e625c | 94 |
| expr_189 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7e625c | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7e6264 | 96 |
| expr_193 | ExprNode | (register, 0x51c0, 4) (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | call | 0x7e6268 | 97 |
| expr_195 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7e6268 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (const, 0x117, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7e6268 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5020, 4), (const, 0x117, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7e6268 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5040, 4), (const, 0x117, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7e6268 | 101 |
| expr_203 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x117, 4) | — | — |
| stmt_204 | StmtNode | call | 0x7e626c | 102 |
| expr_205 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7e626c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x119, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7e626c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x119, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7e626c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x119, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7e626c | 106 |
| expr_213 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x119, 4) | — | — |
| stmt_214 | StmtNode | load | 0x7e6280 | 107 |
| expr_215 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000200, 8) | — | — |
| stmt_216 | StmtNode | load | 0x7e6280 | 108 |
| expr_217 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7e6280 | 109 |
| expr_219 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7e6280 | 110 |
| expr_221 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7e6280 | 111 |
| expr_223 | ExprNode | (unique, 0x10000200, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7e6280 | 112 |
| expr_225 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000148, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | load | 0x7e6284 | 113 |
| expr_227 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7e6284 | 114 |
| expr_229 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7e6284 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000158, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7e6288 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7e6290 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7e6294 | 118 |
| expr_237 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x51c0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7e6294 | 119 |
| expr_239 | ExprNode | (register, 0x51e0, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7e6298 | 120 |
| expr_241 | ExprNode | (unique, 0x176400, 4) (register, 0x51e0, 4), (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7e6298 | 121 |
| expr_243 | ExprNode | (register, 0x5140, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7e629c | 122 |
| expr_245 | ExprNode | (unique, 0x176400, 4) (register, 0x51e0, 4), (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7e629c | 123 |
| expr_247 | ExprNode | (register, 0x5120, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7e62a0 | 124 |
| expr_249 | ExprNode | (unique, 0x176400, 4) (register, 0x51e0, 4), (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7e62a0 | 125 |
| expr_251 | ExprNode | (register, 0x5100, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_252 | StmtNode | call | 0x7e62ac | 126 |
| expr_253 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7e62ac | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x10000270, 4), (const, 0x164, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7e62ac | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x10000274, 4), (const, 0x164, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7e62ac | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x10000278, 4), (const, 0x164, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7e62ac | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x164, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7e62ac | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x164, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7e62ac | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x164, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7e62ac | 133 |
| expr_267 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x164, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7e62ac | 134 |
| expr_269 | ExprNode | (unique, 0x10000270, 4) (register, 0x5140, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7e62ac | 135 |
| expr_271 | ExprNode | (unique, 0x10000274, 4) (register, 0x5120, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7e62ac | 136 |
| expr_273 | ExprNode | (unique, 0x10000278, 4) (register, 0x5100, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7e62b0 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7e62bc | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7e62c0 | 139 |
| expr_279 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7e62c0 | 140 |
| expr_281 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x40000000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7e62c4 | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (register, 0x51c0, 4), (register, 0x51e0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7e62c8 | 142 |
| expr_285 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x7e62cc | 143 |
| expr_287 | ExprNode | None (ram, 0x7e62e0, 1), (register, 0x100, 1) | — | — |
| stmt_288 | StmtNode | call | 0x7e62d0 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7e62d0 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x18f, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7e62d0 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x18f, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7e62d0 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x18f, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7e62d0 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x18f, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7e62d0 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x18f, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7e62d0 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x18f, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7e62d0 | 151 |
| expr_303 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x18f, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7e62d4 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7e62d8 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7e62dc | 154 |
| expr_309 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7e62dc | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x40000000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7e62e0 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7e62e0 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x7e62e0 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x7e62e0 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x7e62e0 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x7e62e0 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x7e62e0 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x7e62e0 | 163 |
| expr_327 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x7e62ec | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7e62f0 | 165 |
| expr_331 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff80, 4), (register, 0x5000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7e62f0 | 166 |
| expr_333 | ExprNode | (register, 0x5020, 4) (register, 0x5140, 4), (unique, 0x176400, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7e62f4 | 167 |
| expr_335 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff84, 4), (register, 0x5000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7e62f4 | 168 |
| expr_337 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4), (unique, 0x176400, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7e62f8 | 169 |
| expr_339 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff88, 4), (register, 0x5000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7e62f8 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (unique, 0x176400, 4) | — | — |
| stmt_342 | StmtNode | call | 0x7e6314 | 171 |
| expr_343 | ExprNode | None (ram, 0x7e633c, 8), (unique, 0x23700, 8), (register, 0x8, 8), (const, 0x... | — | — |
| stmt_344 | StmtNode | assignment | 0x7e6314 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5020, 4), (const, 0x1cc, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7e6314 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5040, 4), (const, 0x1cc, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7e6314 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff68, 4) (register, 0x5000, 4), (const, 0x1cc, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7e6314 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1cc, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7e6314 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1cc, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7e6314 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1cc, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7e6314 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1cc, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7e6314 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1cc, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7e6314 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1cc, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7e6314 | 181 |
| expr_363 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x1cc, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7e6318 | 182 |
| expr_365 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_366 | StmtNode | return | 0x7e6338 | 183 |
| expr_367 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7e6338 | 184 |
| expr_369 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x7e6338 | 185 |
| expr_371 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_372 | StmtNode | return | 0x7e6338 | 186 |
| expr_373 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e612c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x7e6160 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 2 | 0x7e6160 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2b, 4) | inferred |
| 3 | 0x7e6164 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x1000027c, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x1000027c, 8) | inferred |
| 4 | 0x7e6164 | (unique, 0x1000027c, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000027c, 8) | (register, 0x4018, 8) | inferred |
| 5 | 0x7e6168 | if ((register, 0x108, 1)) goto (ram, 0x7e6190, 1) |  | (ram, 0x7e6190, 1), (register, 0x108, 1) | inferred |
| 6 | 0x7e6174 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 7 | 0x7e6174 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x3a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x3a, 4) | inferred |
| 8 | 0x7e6178 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7e6178 | if ((unique, 0x31600, 1)) goto (ram, 0x7e6230, 1) |  | (ram, 0x7e6230, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x7e6184 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 11 | 0x7e6184 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x41, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x41, 4) | inferred |
| 12 | 0x7e6188 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x10000284, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000284, 8) | inferred |
| 13 | 0x7e6188 | (unique, 0x10000284, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000284, 8) | (register, 0x4018, 8) | inferred |
| 14 | 0x7e618c | if ((register, 0x108, 1)) goto (ram, 0x7e6230, 1) |  | (ram, 0x7e6230, 1), (register, 0x108, 1) | inferred |
| 15 | 0x7e6190 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 16 | 0x7e619c | (register, 0x4048, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4048, 8) | (ram, 0xcba92f, 1) | inferred |
| 17 | 0x7e61a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 18 | 0x7e61a8 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 19 | 0x7e61a8 | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 20 | 0x7e61a8 | (unique, 0x10000178, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x178, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000090, 8), (const, 0x178, 8) | inferred |
| 21 | 0x7e61a8 | (unique, 0x10000188, 8) = ptradd((unique, 0x10000178, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000188, 8) | (unique, 0x10000178, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 22 | 0x7e61a8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000188, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000188, 8), (const, 0xe, 8) | inferred |
| 23 | 0x7e61b0 | (unique, 0x1d00, 1) = int_less((unique, 0x4a500, 2), (const, 0x35, 2)) | (unique, 0x1d00, 1) | (unique, 0x4a500, 2), (const, 0x35, 2) | inferred |
| 24 | 0x7e61b0 | if ((unique, 0x1d00, 1)) goto (ram, 0x7e6230, 1) |  | (ram, 0x7e6230, 1), (unique, 0x1d00, 1) | inferred |
| 25 | 0x7e61b8 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 26 | 0x7e61b8 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 27 | 0x7e61c8 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x18658400000180, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x18658400000180, 8) | inferred |
| 28 | 0x7e61cc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7e61cc | if ((unique, 0x31600, 1)) goto (ram, 0x7e6230, 1) |  | (ram, 0x7e6230, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x7e61d8 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 31 | 0x7e61d8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x75, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x75, 4) | inferred |
| 32 | 0x7e61dc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7e61dc | if ((unique, 0x31600, 1)) goto (ram, 0x7e61f0, 1) |  | (ram, 0x7e61f0, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x7e61e8 | (unique, 0x1000028c, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (unique, 0x1000028c, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 35 | 0x7e61e8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x7c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x7c, 4) | inferred |
| 36 | 0x7e61e8 | (register, 0x4000, 8) = cast((unique, 0x1000028c, 8)) | (register, 0x4000, 8) | (unique, 0x1000028c, 8) | inferred |
| 37 | 0x7e61ec | branch((ram, 0x7e61f8, 1)) |  | (ram, 0x7e61f8, 1) | inferred |
| 38 | 0x7e61f4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 39 | 0x7e61f4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x20e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x20e, 4) | inferred |
| 40 | 0x7e61f8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x7e61f8 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 42 | 0x7e61f8 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7e61f8 | (unique, 0x10000198, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7e61f8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (unique, 0x10000198, 8), (const, 0x68, 8) | inferred |
| 45 | 0x7e61fc | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7e61fc | (unique, 0x100001a8, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7e61fc | (unique, 0x10000220, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x68, 8)) | (unique, 0x10000220, 8) | (unique, 0x100001a8, 8), (const, 0x68, 8) | inferred |
| 48 | 0x7e61fc | (unique, 0x10000240, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000220, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7e61fc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000240, 8), (const, 0x4, 8) | inferred |
| 50 | 0x7e6200 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001b8, 8) | exact |
| 51 | 0x7e6200 | (unique, 0x100000d0, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7e6200 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7e6204 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7e6204 | (unique, 0x100001c0, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7e6204 | (unique, 0x10000230, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x68, 8)) | (unique, 0x10000230, 8) | (unique, 0x100001c0, 8), (const, 0x68, 8) | inferred |
| 56 | 0x7e6204 | (unique, 0x10000250, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000230, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7e6204 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000250, 8), (const, 0x8, 8) | inferred |
| 58 | 0x7e6208 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 59 | 0x7e620c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 60 | 0x7e6214 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 61 | 0x7e621c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 62 | 0x7e621c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 63 | 0x7e6220 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 64 | 0x7e6220 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 65 | 0x7e6224 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 66 | 0x7e6228 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3d4ccccd, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | inferred |
| 67 | 0x7e622c | if ((register, 0x100, 1)) goto (ram, 0x7e6318, 1) |  | (ram, 0x7e6318, 1), (register, 0x100, 1) | inferred |
| 68 | 0x7e6230 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001d0, 8) | exact |
| 69 | 0x7e6230 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 70 | 0x7e6230 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 71 | 0x7e6230 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7e6230 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7e6230 | (unique, 0x100001d0, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7e6230 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000f0, 8), (const, 0x4, 8) | inferred |
| 75 | 0x7e6234 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001e0, 8) | exact |
| 76 | 0x7e6234 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 77 | 0x7e6234 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7e6234 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7e6234 | (unique, 0x100001e0, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7e6234 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000108, 8), (const, 0x4, 8) | inferred |
| 81 | 0x7e6238 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x7e6238 | (unique, 0x10000118, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7e6238 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000118, 8), (const, 0x8, 8) | inferred |
| 84 | 0x7e623c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x7e623c | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7e623c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000128, 8), (const, 0x8, 8) | inferred |
| 87 | 0x7e6240 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 88 | 0x7e6244 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 89 | 0x7e6248 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 90 | 0x7e6250 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 91 | 0x7e6254 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 92 | 0x7e6258 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 93 | 0x7e6258 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 94 | 0x7e625c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 95 | 0x7e625c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 96 | 0x7e6264 | (register, 0x51c0, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x51c0, 4) | (register, 0x5000, 4) | inferred |
| 97 | 0x7e6268 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 98 | 0x7e6268 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x117, 4) | inferred |
| 99 | 0x7e6268 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5020, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (const, 0x117, 4) | inferred |
| 100 | 0x7e6268 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5040, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5040, 4), (const, 0x117, 4) | inferred |
| 101 | 0x7e6268 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x117, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x117, 4) | inferred |
| 102 | 0x7e626c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 103 | 0x7e626c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x119, 4) | inferred |
| 104 | 0x7e626c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x119, 4) | inferred |
| 105 | 0x7e626c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x119, 4) | inferred |
| 106 | 0x7e626c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x119, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x119, 4) | inferred |
| 107 | 0x7e6280 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000200, 8) | exact |
| 108 | 0x7e6280 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 109 | 0x7e6280 | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7e6280 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7e6280 | (unique, 0x10000200, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7e6280 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000148, 8), (const, 0x4, 8) | inferred |
| 113 | 0x7e6284 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x7e6284 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x7e6284 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000158, 8), (const, 0x8, 8) | inferred |
| 116 | 0x7e6288 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 117 | 0x7e6290 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 118 | 0x7e6294 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x51c0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x51c0, 4) | inferred |
| 119 | 0x7e6294 | (register, 0x51e0, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x51e0, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 120 | 0x7e6298 | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (stack, 0xffffffffffffff80, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 121 | 0x7e6298 | (register, 0x5140, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 122 | 0x7e629c | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (stack, 0xffffffffffffff84, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 123 | 0x7e629c | (register, 0x5120, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 124 | 0x7e62a0 | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (stack, 0xffffffffffffff88, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 125 | 0x7e62a0 | (register, 0x5100, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 126 | 0x7e62ac | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 127 | 0x7e62ac | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x10000270, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x10000270, 4), (const, 0x164, 4) | inferred |
| 128 | 0x7e62ac | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x10000274, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x10000274, 4), (const, 0x164, 4) | inferred |
| 129 | 0x7e62ac | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x10000278, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x10000278, 4), (const, 0x164, 4) | inferred |
| 130 | 0x7e62ac | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x164, 4) | inferred |
| 131 | 0x7e62ac | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x164, 4) | inferred |
| 132 | 0x7e62ac | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x164, 4) | inferred |
| 133 | 0x7e62ac | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x164, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x164, 4) | inferred |
| 134 | 0x7e62ac | (unique, 0x10000270, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000270, 4) | (register, 0x5140, 4) | inferred |
| 135 | 0x7e62ac | (unique, 0x10000274, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000274, 4) | (register, 0x5120, 4) | inferred |
| 136 | 0x7e62ac | (unique, 0x10000278, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000278, 4) | (register, 0x5100, 4) | inferred |
| 137 | 0x7e62b0 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 138 | 0x7e62bc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 139 | 0x7e62c0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 140 | 0x7e62c0 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x40000000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x40000000, 4) | inferred |
| 141 | 0x7e62c4 | (register, 0x5000, 4) = float_sub((register, 0x51c0, 4), (register, 0x51e0, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (register, 0x51e0, 4) | inferred |
| 142 | 0x7e62c8 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 143 | 0x7e62cc | if ((register, 0x100, 1)) goto (ram, 0x7e62e0, 1) |  | (ram, 0x7e62e0, 1), (register, 0x100, 1) | inferred |
| 144 | 0x7e62d0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 145 | 0x7e62d0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x18f, 4) | inferred |
| 146 | 0x7e62d0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x18f, 4) | inferred |
| 147 | 0x7e62d0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x18f, 4) | inferred |
| 148 | 0x7e62d0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x18f, 4) | inferred |
| 149 | 0x7e62d0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x18f, 4) | inferred |
| 150 | 0x7e62d0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x18f, 4) | inferred |
| 151 | 0x7e62d0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x18f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x18f, 4) | inferred |
| 152 | 0x7e62d4 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 153 | 0x7e62d8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 154 | 0x7e62dc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 155 | 0x7e62dc | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x40000000, 4) | inferred |
| 156 | 0x7e62e0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 157 | 0x7e62e0 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 158 | 0x7e62e0 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 159 | 0x7e62e0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 160 | 0x7e62e0 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 161 | 0x7e62e0 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 162 | 0x7e62e0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 163 | 0x7e62e0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 164 | 0x7e62ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 165 | 0x7e62f0 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff80, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff80, 4), (register, 0x5000, 4) | inferred |
| 166 | 0x7e62f0 | (register, 0x5020, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 167 | 0x7e62f4 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff84, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff84, 4), (register, 0x5000, 4) | inferred |
| 168 | 0x7e62f4 | (register, 0x5040, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 169 | 0x7e62f8 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff88, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff88, 4), (register, 0x5000, 4) | inferred |
| 170 | 0x7e62f8 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 171 | 0x7e6314 | (ram, 0x7e633c, 8)((unique, 0x23700, 8), (register, 0x8, 8), (const, 0x3c23d70a, 4), (const, 0x12c, 4), (const, 0x46, 1)) |  | (ram, 0x7e633c, 8), (unique, 0x23700, 8), (register, 0x8, 8), (cons... | inferred |
| 172 | 0x7e6314 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5020, 4), (const, 0x1cc, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5020, 4), (const, 0x1cc, 4) | inferred |
| 173 | 0x7e6314 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5040, 4), (const, 0x1cc, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5040, 4), (const, 0x1cc, 4) | inferred |
| 174 | 0x7e6314 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5000, 4), (const, 0x1cc, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5000, 4), (const, 0x1cc, 4) | inferred |
| 175 | 0x7e6314 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1cc, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1cc, 4) | inferred |
| 176 | 0x7e6314 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1cc, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1cc, 4) | inferred |
| 177 | 0x7e6314 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1cc, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1cc, 4) | inferred |
| 178 | 0x7e6314 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1cc, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1cc, 4) | inferred |
| 179 | 0x7e6314 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1cc, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1cc, 4) | inferred |
| 180 | 0x7e6314 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1cc, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1cc, 4) | inferred |
| 181 | 0x7e6314 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1cc, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1cc, 4) | inferred |
| 182 | 0x7e6318 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 183 | 0x7e6338 | return  |  | (const, 0x0, 8) | inferred |
| 184 | 0x7e6338 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 185 | 0x7e6338 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 186 | 0x7e6338 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7e612c\n0x7e6168"]
    BB1["Block 1\n0x7e616c\n0x7e6178"]
    BB2["Block 2\n0x7e617c\n0x7e618c"]
    BB3["Block 3\n0x7e6190\n0x7e61b0"]
    BB4["Block 4\n0x7e61b4\n0x7e61cc"]
    BB5["Block 5\n0x7e61d0\n0x7e61dc"]
    BB6["Block 6\n0x7e61f0\n0x7e61f4"]
    BB7["Block 7\n0x7e61e0\n0x7e61ec"]
    BB8["Block 8\n0x7e61f8\n0x7e622c"]
    BB9["Block 9\n0x7e6318\n0x7e6338"]
    BB10["Block 10\n0x7e6230\n0x7e62cc"]
    BB11["Block 11\n0x7e62d0\n0x7e62dc"]
    BB12["Block 12\n0x7e62e0\n0x7e6338"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e612c | 0x7e6168 | 0 | 2 |
| 1 | 0x7e616c | 0x7e6178 | 1 | 2 |
| 2 | 0x7e617c | 0x7e618c | 1 | 2 |
| 3 | 0x7e6190 | 0x7e61b0 | 2 | 2 |
| 4 | 0x7e61b4 | 0x7e61cc | 1 | 2 |
| 5 | 0x7e61d0 | 0x7e61dc | 1 | 2 |
| 6 | 0x7e61f0 | 0x7e61f4 | 1 | 1 |
| 7 | 0x7e61e0 | 0x7e61ec | 1 | 1 |
| 8 | 0x7e61f8 | 0x7e622c | 2 | 2 |
| 9 | 0x7e6318 | 0x7e6338 | 1 | 0 |
| 10 | 0x7e6230 | 0x7e62cc | 5 | 2 |
| 11 | 0x7e62d0 | 0x7e62dc | 1 | 1 |
| 12 | 0x7e62e0 | 0x7e6338 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7e612c\n0x7e616b"]
    BB1["Block 1\n0x7e616c\n0x7e617b"]
    BB2["Block 2\n0x7e617c\n0x7e618f"]
    BB3["Block 3\n0x7e6190\n0x7e61b3"]
    BB4["Block 4\n0x7e61b4\n0x7e61cf"]
    BB5["Block 5\n0x7e61d0\n0x7e61df"]
    BB6["Block 6\n0x7e61e0\n0x7e61ef"]
    BB7["Block 7\n0x7e61f0\n0x7e61f7"]
    BB8["Block 8\n0x7e61f8\n0x7e622f"]
    BB9["Block 9\n0x7e6230\n0x7e62cf"]
    BB10["Block 10\n0x7e62d0\n0x7e62df"]
    BB11["Block 11\n0x7e62e0\n0x7e6317"]
    BB12["Block 12\n0x7e6318\n0x7e633b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e612c | 0x7e616b | 16 |
| 1 | 0x7e616c | 0x7e617b | 4 |
| 2 | 0x7e617c | 0x7e618f | 5 |
| 3 | 0x7e6190 | 0x7e61b3 | 9 |
| 4 | 0x7e61b4 | 0x7e61cf | 7 |
| 5 | 0x7e61d0 | 0x7e61df | 4 |
| 6 | 0x7e61e0 | 0x7e61ef | 4 |
| 7 | 0x7e61f0 | 0x7e61f7 | 2 |
| 8 | 0x7e61f8 | 0x7e622f | 14 |
| 9 | 0x7e6230 | 0x7e62cf | 40 |
| 10 | 0x7e62d0 | 0x7e62df | 4 |
| 11 | 0x7e62e0 | 0x7e6317 | 14 |
| 12 | 0x7e6318 | 0x7e633b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 8 | 9 |
| 0 | 10 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEnd | CVector * |
| parameter | pStart | CVector * |
| parameter | pFiredByEntity | CEntity * |
| parameter | WeaponType | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x7e633c, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddTrace["AddTrace"]
    AddTrace_caller["AddTrace"]
    AddTrace_caller --> AddTrace
    FindPlayerPed_callee["FindPlayerPed"]
    AddTrace -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    AddTrace -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    AddTrace -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    AddTrace -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    AddTrace -->|"call"| FindPlayerVehicle_callee
    FindPlayerPed_callee["FindPlayerPed"]
    AddTrace -->|"call"| FindPlayerPed_callee
    Normalise_callee["Normalise"]
    AddTrace -->|"call"| Normalise_callee
    rand_callee["rand"]
    AddTrace -->|"call"| rand_callee
    rand_callee["rand"]
    AddTrace -->|"call"| rand_callee
    rand_callee["rand"]
    AddTrace -->|"call"| rand_callee
    AddTrace_callee["AddTrace"]
    AddTrace -->|"call"| AddTrace_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddTrace` | `CBulletTraces` | `0x32ba00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7e6160` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7e6174` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7e6184` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7e61d8` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7e61e8` | No | Yes | FindPlayerVehicle |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7e61f4` | No | Yes | FindPlayerPed |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7e6268` | No | Yes | Normalise |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7e626c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7e62ac` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7e62d0` | No | Yes | rand |
| `AddTrace` | `CBulletTraces` | `0x7e633c` | `0x7e6314` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946db0` | — | — | DATA | No | Yes |
| `0x32ba0c` | CBulletTraces::AddTrace | CBulletTraces | COMPUTED_CALL | Yes | Yes |
| `0x886c30` | — | — | INDIRECTION | No | Yes |
| `0x90c4a0` | — | — | DATA | No | Yes |

## Class Context: `CBulletTraces`

```mermaid
classDiagram
    class CBulletTraces {
        undefined ?
        AddTrace()
        AddTrace()
        Init()
        Update()
        Render()
    }
    note "No inheritance relations found"
```

