# Function: `FinaliseIdleCamera`

> **Qualified Name:** `CIdleCam::FinaliseIdleCamera`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b25d0` |
| **Signature** | `void FinaliseIdleCamera(CIdleCam * this, float curAngleX, float curAngleZ, float shakeDegree)` |
| **Return Type** | `void` |
| **Namespace** | `CIdleCam` |
| **Class** | `CIdleCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 155 |
| **Body Range** | `0x5b25d0` .. `0x5b283b` |

## Function Metadata

**Comment:**

Camera.cpp:2878
DWARF DIE: 97d65d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FinaliseIdleCamera(CIdleCam * this, float curAngleX, float curAngleZ, float shakeDegree)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b25d0
 * Qualified namespace: CIdleCam
 * Class / struct (namespace): CIdleCam
 * Signature: void FinaliseIdleCamera(CIdleCam * this, float curAngleX, float curAngleZ, float shakeDegree)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: Process @ 0x5b283c | CHandShaker
 * CALLEE: Multiply3x3 @ 0x31f960 | (global)
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * TYPE: CCam * | CCam
 * TYPE: float | float
 * TYPE: CIdleCam * | CIdleCam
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
/* Camera.cpp:2878
   DWARF DIE: 97d65d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FinaliseIdleCamera(CIdleCam * this, float curAngleX, float
   curAngleZ, float shakeDegree) */

void __thiscall
CIdleCam::FinaliseIdleCamera(CIdleCam *this,float curAngleX,float curAngleZ,float shakeDegree)

{
  CCam *pCVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  CVector CVar7;
  CVector local_60;
  
                    /* Unresolved local var: CHandShaker * pS@[???]
                       Unresolved local var: float roll@[???]
                       Unresolved local var: CVector temp@[???]
                       Unresolved local var: CVector TempRight@[???] */
                    /* Begin: inline float Cos(float f) */
  fVar2 = cosf(curAngleZ);
                    /* Begin: inline float Cos(float f) */
  fVar3 = cosf(curAngleX);
                    /* Begin: inline float Sin(float f) */
  fVar4 = sinf(curAngleZ);
                    /* Begin: inline float Sin(float f) */
  fVar5 = sinf(curAngleX);
  pCVar1 = this->pCam;
  (pCVar1->Front).super_RwV3d.x = -(fVar2 * fVar3);
  (pCVar1->Front).super_RwV3d.y = -(fVar3 * fVar4);
  (pCVar1->Front).super_RwV3d.z = fVar5;
  CVector::Normalise(&this->pCam->Front);
  pCVar1 = this->pCam;
  fVar6 = this->degreeShakeIdleCam;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar2 = (pCVar1->Source).super_RwV3d.y;
  fVar3 = (pCVar1->Front).super_RwV3d.y;
  fVar4 = (pCVar1->Source).super_RwV3d.z;
  fVar5 = (pCVar1->Front).super_RwV3d.z;
  (this->lastIdlePos).super_RwV3d.x = (pCVar1->Source).super_RwV3d.x + (pCVar1->Front).super_RwV3d.x
  ;
  (this->lastIdlePos).super_RwV3d.y = fVar2 + fVar3;
  (this->lastIdlePos).super_RwV3d.z = fVar4 + fVar5;
  CHandShaker::Process(gHandShaker,fVar6 * shakeDegree);
  fVar3 = gHandShaker[0].ang.super_RwV3d.z * this->degreeShakeIdleCam * shakeDegree;
  CVar7 = Multiply3x3(&this->pCam->Front,&gHandShaker[0].resultMat);
  pCVar1 = this->pCam;
  (pCVar1->Front).super_RwV3d.x = CVar7.super_RwV3d.x;
                    /* Begin: inline float Sin(float f) */
  (pCVar1->Front).super_RwV3d.y = CVar7.super_RwV3d.y;
  (pCVar1->Front).super_RwV3d.z = CVar7.super_RwV3d.z;
  fVar2 = sinf(fVar3);
                    /* Begin: inline float Cos(float f) */
  fVar3 = cosf(fVar3);
  pCVar1 = this->pCam;
  (pCVar1->Up).super_RwV3d.x = fVar2;
  (pCVar1->Up).super_RwV3d.y = 0.0;
  (pCVar1->Up).super_RwV3d.z = fVar3;
  CVar7 = CrossProduct(&this->pCam->Front,&this->pCam->Up);
  local_60.super_RwV3d.z = CVar7.super_RwV3d.z;
  local_60.super_RwV3d.y = CVar7.super_RwV3d.y;
  local_60.super_RwV3d.x = CVar7.super_RwV3d.x;
  CVector::Normalise(&local_60);
  CVar7 = CrossProduct(&local_60,&this->pCam->Front);
  pCVar1 = this->pCam;
  (pCVar1->Up).super_RwV3d.x = CVar7.super_RwV3d.x;
  (pCVar1->Up).super_RwV3d.y = CVar7.super_RwV3d.y;
  (pCVar1->Up).super_RwV3d.z = CVar7.super_RwV3d.z;
  pCVar1 = this->pCam;
  if (((pCVar1->Front).super_RwV3d.x == 0.0) && ((pCVar1->Front).super_RwV3d.y == 0.0)) {
    (pCVar1->Front).super_RwV3d.x = 0.0001;
    (this->pCam->Front).super_RwV3d.y = 0.0001;
    pCVar1 = this->pCam;
  }
  CVar7 = CrossProduct(&pCVar1->Front,&pCVar1->Up);
  local_60.super_RwV3d.z = CVar7.super_RwV3d.z;
  local_60.super_RwV3d.y = CVar7.super_RwV3d.y;
  local_60.super_RwV3d.x = CVar7.super_RwV3d.x;
  CVector::Normalise(&local_60);
  CVar7 = CrossProduct(&local_60,&this->pCam->Front);
  pCVar1 = this->pCam;
  (pCVar1->Up).super_RwV3d.x = CVar7.super_RwV3d.x;
  (pCVar1->Up).super_RwV3d.y = CVar7.super_RwV3d.y;
  (pCVar1->Up).super_RwV3d.z = CVar7.super_RwV3d.z;
  pCVar1 = this->pCam;
  (pCVar1->Up).super_RwV3d.x = 0.0;
  (pCVar1->Up).super_RwV3d.y = 0.0;
  (pCVar1->Up).super_RwV3d.z = 1.0;
  CVector::Normalise(&this->pCam->Front);
  pCVar1 = this->pCam;
  if (((pCVar1->Front).super_RwV3d.x == 0.0) && ((pCVar1->Front).super_RwV3d.y == 0.0)) {
    (pCVar1->Front).super_RwV3d.x = 0.0001;
    (this->pCam->Front).super_RwV3d.y = 0.0001;
    pCVar1 = this->pCam;
  }
  CVar7 = CrossProduct(&pCVar1->Front,&pCVar1->Up);
  local_60.super_RwV3d.z = CVar7.super_RwV3d.z;
  local_60.super_RwV3d.y = CVar7.super_RwV3d.y;
  local_60.super_RwV3d.x = CVar7.super_RwV3d.x;
  CVector::Normalise(&local_60);
  CVar7 = CrossProduct(&local_60,&this->pCam->Front);
  pCVar1 = this->pCam;
  (pCVar1->Up).super_RwV3d.x = CVar7.super_RwV3d.x;
  (pCVar1->Up).super_RwV3d.y = CVar7.super_RwV3d.y;
  (pCVar1->Up).super_RwV3d.z = CVar7.super_RwV3d.z;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b25d0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5b25d0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5b25d0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5b25d0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5b25d0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5b25d0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5b2600` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5020, 4)` | Direct function call |
| 7 | `0x5b2600` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5b260c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 9 | `0x5b260c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5b2618` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 11 | `0x5b2618` | **FLOAT_NEG** | `(register, 0x5160, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 12 | `0x5b261c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5020, 4)` | Direct function call |
| 13 | `0x5b261c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5b2620` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 15 | `0x5b2620` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 16 | `0x5b2628` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 17 | `0x5b2628` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5b262c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x5b262c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5b2630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d7, 8), (register, 0x5160, 4)` | Store value to memory address |
| 21 | `0x5b2630` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5b2630` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5b2630` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5b2630` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(unique, 0x10000177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5b2634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 26 | `0x5b2634` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5b2634` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4040, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5b2634` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5b2634` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004df, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5b2638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 31 | `0x5b2638` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5b2638` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4040, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5b2638` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(unique, 0x1000018f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5b2638` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5b263c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x5b263c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5b2640` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5b2644` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 39 | `0x5b2644` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5b2648` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x5b2648` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5b2650` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x5b2650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5b2654` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ff, 8)` | Load value from memory address |
| 45 | `0x5b2654` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5b2654` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5b2654` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(unique, 0x100001c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5b2658` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000507, 8)` | Load value from memory address |
| 49 | `0x5b2658` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5b2658` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5b2658` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(unique, 0x100001d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5b265c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x5b265c` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4040, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5b265c` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(unique, 0x100001df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5b265c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000050f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5b2660` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x5b2660` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4040, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5b2660` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(unique, 0x100001ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5b2660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000051f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5b2664` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x5b2664` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4040, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5b2664` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(unique, 0x100001ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5b2664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000052f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5b2668` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x5b2668` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4040, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5b2668` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(unique, 0x1000020f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5b2668` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000053f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5b266c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 69 | `0x5b2670` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 70 | `0x5b2674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000054f, 8), (register, 0x5000, 4)` | Store value to memory address |
| 71 | `0x5b2674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 72 | `0x5b2674` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5b2674` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5b2674` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5b2674` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5b2674` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5b2674` | **PTRSUB** | `(unique, 0x1000054f, 8)` | `(unique, 0x10000227, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5b2674` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(unique, 0x1000022f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5b2674` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000557, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5b2678` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 81 | `0x5b267c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 82 | `0x5b267c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5b267c` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5b267c` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(unique, 0x1000023f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5b267c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000567, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5b2684` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 87 | `0x5b268c` | **CALL** | `` | `(ram, 0x5b283c, 8), (unique, 0x1000011f, 8), (register, 0x5000, 4)` | Direct function call |
| 88 | `0x5b268c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5b268c` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(const, 0x0, 8), (const, 0xcba4f8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5b2694` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x5b2694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5b2698` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x5b2698` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5b26a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcba500, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 95 | `0x5b26a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5b26a8` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 97 | `0x5b26ac` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31f960, 8), (unique, 0x23700, 8), (unique, 0x1000012f, 8)` | Direct function call |
| 98 | `0x5b26ac` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x5b26ac` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x5b26ac` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 101 | `0x5b26ac` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5b26ac` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(const, 0x0, 8), (const, 0xcba4f8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5b26ac` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x10000127, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5b26b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x5b26b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5b26b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000577, 8), (register, 0x5000, 4)` | Store value to memory address |
| 107 | `0x5b26b4` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5b26b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5b26b4` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5b26b4` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(unique, 0x1000027f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5b26bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 112 | `0x5b26bc` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5b26bc` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(register, 0x4040, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5b26bc` | **PTRSUB** | `(unique, 0x1000057f, 8)` | `(unique, 0x10000287, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5b26bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000057f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5b26c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 117 | `0x5b26c0` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5b26c0` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(register, 0x4040, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5b26c0` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(unique, 0x10000297, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5b26c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000058f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5b26c4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 122 | `0x5b26c4` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5b26d0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 124 | `0x5b26d0` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5b26d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x5b26d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5b26d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000059f, 8), (register, 0x5000, 4)` | Store value to memory address |
| 128 | `0x5b26d8` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5b26d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5b26d8` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5b26d8` | **PTRSUB** | `(unique, 0x1000059f, 8)` | `(unique, 0x100002b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5b26dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 133 | `0x5b26dc` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5b26dc` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(register, 0x4040, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5b26dc` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(unique, 0x100002bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5b26dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5b26e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 138 | `0x5b26e0` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5b26e0` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(register, 0x4040, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5b26e0` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(unique, 0x100002cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5b26e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5b26e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x5b26e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5b26e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5b26ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5b26f0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 147 | `0x5b26f0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x5b26f0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 149 | `0x5b26f0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 150 | `0x5b26f0` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5b2700` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 152 | `0x5b2700` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5b2700` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5b2700` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5b2700` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5b2704` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x5b2704` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5b270c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5b2710` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x23700, 8)` | Direct function call |
| 160 | `0x5b2710` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 161 | `0x5b2710` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 162 | `0x5b2710` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 163 | `0x5b2710` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5b2710` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5b2710` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5b2710` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5b2714` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x5b2714` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5b2718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c7, 8), (register, 0x5000, 4)` | Store value to memory address |
| 170 | `0x5b2718` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5b2718` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5b2718` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x5b2718` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(unique, 0x10000317, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5b271c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 175 | `0x5b271c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5b271c` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(register, 0x4040, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x5b271c` | **PTRSUB** | `(unique, 0x100005cf, 8)` | `(unique, 0x1000031f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5b271c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x5b2720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 180 | `0x5b2720` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5b2720` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(register, 0x4040, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x5b2720` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(unique, 0x1000032f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x5b2720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x5b2724` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 185 | `0x5b2724` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x5b2728` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ef, 8)` | Load value from memory address |
| 187 | `0x5b2728` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x5b2728` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5b2728` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(unique, 0x1000034f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5b272c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 191 | `0x5b2730` | **CBRANCH** | `` | `(ram, 0x5b2758, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 192 | `0x5b2734` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 193 | `0x5b2734` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(register, 0x4040, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x5b2734` | **PTRSUB** | `(unique, 0x100005f7, 8)` | `(unique, 0x10000357, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5b2734` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x5b2738` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 197 | `0x5b273c` | **CBRANCH** | `` | `(ram, 0x5b2758, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 198 | `0x5b2748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000607, 8), (const, 0x38d1b717, 4)` | Store value to memory address |
| 199 | `0x5b2748` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5b2748` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x5b2748` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5b2748` | **PTRSUB** | `(unique, 0x10000607, 8)` | `(unique, 0x1000036f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x5b274c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 204 | `0x5b274c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x5b2750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x38d1b717, 4)` | Store value to memory address |
| 206 | `0x5b2750` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5b2750` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(register, 0x4040, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x5b2750` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(unique, 0x1000037f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x5b2750` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000060f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x5b2754` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 211 | `0x5b2754` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x5b2758` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x5b2758` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x5b2758` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x5b275c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x5b2760` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 217 | `0x5b2760` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 218 | `0x5b2760` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 219 | `0x5b2760` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 220 | `0x5b2760` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5b2760` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5b2760` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5b2760` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5b2770` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 225 | `0x5b2770` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5b2770` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5b2770` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5b2770` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5b2774` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x5b2774` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x5b277c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x5b2780` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x23700, 8)` | Direct function call |
| 233 | `0x5b2780` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 234 | `0x5b2780` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 235 | `0x5b2780` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 236 | `0x5b2780` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5b2780` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5b2780` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5b2780` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5b2784` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 241 | `0x5b2784` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x5b278c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000061f, 8), (register, 0x5000, 4)` | Store value to memory address |
| 243 | `0x5b278c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5b278c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x5b278c` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x5b278c` | **PTRSUB** | `(unique, 0x1000061f, 8)` | `(unique, 0x100003c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x5b2790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 248 | `0x5b2790` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5b2790` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(register, 0x4040, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x5b2790` | **PTRSUB** | `(unique, 0x10000627, 8)` | `(unique, 0x100003cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x5b2790` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000627, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x5b2794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 253 | `0x5b2794` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5b2794` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(register, 0x4040, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x5b2794` | **PTRSUB** | `(unique, 0x10000637, 8)` | `(unique, 0x100003df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x5b2794` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000637, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x5b2798` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 258 | `0x5b2798` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x5b279c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000647, 8), (const, 0x0, 4)` | Store value to memory address |
| 260 | `0x5b279c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5b279c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x5b279c` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x5b279c` | **PTRSUB** | `(unique, 0x10000647, 8)` | `(unique, 0x100003ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x5b27a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000077f, 8), (const, 0x0, 4)` | Store value to memory address |
| 265 | `0x5b27a0` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5b27a0` | **PTRSUB** | `(unique, 0x1000076f, 8)` | `(register, 0x4040, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5b27a0` | **PTRSUB** | `(unique, 0x10000777, 8)` | `(unique, 0x1000076f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x5b27a0` | **PTRSUB** | `(unique, 0x1000077f, 8)` | `(unique, 0x10000777, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x5b27a0` | **PTRSUB** | `(unique, 0x10000787, 8)` | `(register, 0x4040, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x5b27a0` | **PTRSUB** | `(unique, 0x1000078f, 8)` | `(unique, 0x10000787, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x5b27a0` | **PTRSUB** | `(unique, 0x10000797, 8)` | `(unique, 0x1000078f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x5b27a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000797, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 273 | `0x5b27a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 274 | `0x5b27a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x5b27a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x5b27ac` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 277 | `0x5b27ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5b27ac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5b27ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5b27ac` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5b27b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 282 | `0x5b27b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x5b27b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000065f, 8)` | Load value from memory address |
| 284 | `0x5b27b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x5b27b4` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x5b27b4` | **PTRSUB** | `(unique, 0x1000065f, 8)` | `(unique, 0x10000437, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x5b27b8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 288 | `0x5b27bc` | **CBRANCH** | `` | `(ram, 0x5b27e4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 289 | `0x5b27c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 290 | `0x5b27c0` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(register, 0x4040, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x5b27c0` | **PTRSUB** | `(unique, 0x10000667, 8)` | `(unique, 0x1000043f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x5b27c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000667, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x5b27c4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 294 | `0x5b27c8` | **CBRANCH** | `` | `(ram, 0x5b27e4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 295 | `0x5b27d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000677, 8), (const, 0x38d1b717, 4)` | Store value to memory address |
| 296 | `0x5b27d4` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5b27d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x5b27d4` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x5b27d4` | **PTRSUB** | `(unique, 0x10000677, 8)` | `(unique, 0x10000457, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x5b27d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 301 | `0x5b27d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x5b27dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x38d1b717, 4)` | Store value to memory address |
| 303 | `0x5b27dc` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5b27dc` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(register, 0x4040, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x5b27dc` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(unique, 0x10000467, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x5b27dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000067f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x5b27e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 308 | `0x5b27e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x5b27e4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x5b27e4` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x5b27e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x5b27e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x5b27ec` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 314 | `0x5b27ec` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 315 | `0x5b27ec` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 316 | `0x5b27ec` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 317 | `0x5b27ec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5b27ec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5b27ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5b27ec` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5b27fc` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 322 | `0x5b27fc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5b27fc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5b27fc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5b27fc` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5b2800` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 327 | `0x5b2800` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x5b2808` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x5b280c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x23700, 8)` | Direct function call |
| 330 | `0x5b280c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 331 | `0x5b280c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 332 | `0x5b280c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 333 | `0x5b280c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5b280c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5b280c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5b280c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5b2810` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 338 | `0x5b2810` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x5b2814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000068f, 8), (register, 0x5000, 4)` | Store value to memory address |
| 340 | `0x5b2814` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5b2814` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x5b2814` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x5b2814` | **PTRSUB** | `(unique, 0x1000068f, 8)` | `(unique, 0x100004af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x5b2818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 345 | `0x5b2818` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5b2818` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(register, 0x4040, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x5b2818` | **PTRSUB** | `(unique, 0x10000697, 8)` | `(unique, 0x100004b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x5b2818` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000697, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x5b281c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 350 | `0x5b281c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5b281c` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(register, 0x4040, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x5b281c` | **PTRSUB** | `(unique, 0x100006a7, 8)` | `(unique, 0x100004c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x5b281c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x5b2838` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 355 | `0x5b2838` | **COPY** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NEG | Floating-point negation (unary minus) |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | ? | — | 79 | 2388 | 2309 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 98 | 2404 | 2306 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 214 | 2421 | 2207 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 235 | 2428 | 2193 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 283 | 2440 | 2157 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 917 | 2454 | 1537 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 291 | 2447 | 2156 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 345 | 917 | 572 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 384 | 2462 | 2078 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 394 | 2579 | 2185 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 916 | 2483 | 1567 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 412 | 2476 | 2064 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 466 | 916 | 450 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 505 | 2491 | 1986 |
| shakeDegree | (register, 0x5040, 4) | ? | — | 165 | 206 | 41 |
| fVar2 | (register, 0x5000, 4) | ? | — | 44 | 59 | 15 |
| fVar2 | (register, 0x5000, 4) | ? | — | 225 | 237 | 12 |
| fVar2 | (register, 0x5040, 4) | ? | — | 119 | 147 | 28 |
| fVar3 | (register, 0x5000, 4) | ? | — | 52 | 67 | 15 |
| fVar3 | (register, 0x5000, 4) | ? | — | 233 | 242 | 9 |
| fVar3 | (register, 0x5060, 4) | ? | — | 125 | 147 | 22 |
| fVar3 | (register, 0x5100, 4) | ? | — | 206 | 233 | 27 |
| fVar4 | (register, 0x5000, 4) | ? | — | 66 | 67 | 1 |
| fVar4 | (register, 0x5080, 4) | ? | — | 131 | 156 | 25 |
| this | (register, 0x4000, 8) | ? | — | 2383 | 2486 | 103 |
| fVar5 | (register, 0x5000, 4) | ? | — | 77 | 85 | 8 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 137 | 156 | 19 |
| curAngleZ | (register, 0x5020, 4) | ? | — | 44 | 66 | 22 |
| fVar6 | (register, 0x50c0, 4) | ? | — | 101 | 165 | 64 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 212 | 599 | 387 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 260 | 603 | 343 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 281 | 607 | 326 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 361 | 611 | 250 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 382 | 615 | 233 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 482 | 619 | 137 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 503 | 623 | 120 |
| curAngleX | (register, 0x5000, 4) | ? | — | 52 | 77 | 25 |
| local_60 | (register, 0x5000, 4) | ? | — | 619 | 2100 | 1481 |
| local_60 | (register, 0x5000, 4) | ? | — | 611 | 2096 | 1485 |
| local_60 | (register, 0x5000, 4) | ? | — | 603 | 2093 | 1490 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2093 | 2094 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2094 | 2095 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2095 | 2095 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2096 | 2097 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2097 | 2098 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2098 | 2099 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2099 | 2099 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2100 | 2101 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2101 | 2101 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| shakeDegree | float | 1 |
| this | CIdleCam * | 1 |
| curAngleZ | float | 1 |
| curAngleX | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | 0x5b2758 | PTRSUB@0x5b2758, PTRSUB@0x5b275c |
| pCVar1 | (register, 0x4040, 8) | 0x5b27e4 | PTRSUB@0x5b27e4, PTRSUB@0x5b27e8 |

### SSA Def-Use Graph

Nodes: 49 | Edges: 164

## Decompiler AST

Nodes: 720 | Edges: 719

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b25d0 | — |
| block_1 | BlockNode | B1 | 0x5b2734 | — |
| block_2 | BlockNode | B2 | 0x5b2740 | — |
| block_3 | BlockNode | B3 | 0x5b2758 | — |
| block_4 | BlockNode | B4 | 0x5b27c0 | — |
| block_5 | BlockNode | B5 | 0x5b27cc | — |
| block_6 | BlockNode | B6 | 0x5b27e4 | — |
| stmt_0 | StmtNode | assignment | 0x5b25d0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b25d0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b25d0 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b25d0 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b25d0 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b25d0 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x5b2600 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5020, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b2600 | 7 |
| expr_15 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0x2c, 4) | — | — |
| stmt_16 | StmtNode | call | 0x5b260c | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b260c | 9 |
| expr_19 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0x34, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b2618 | 10 |
| expr_21 | ExprNode | (unique, 0x19a400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b2618 | 11 |
| expr_23 | ExprNode | (register, 0x5160, 4) (unique, 0x19a400, 4) | — | — |
| stmt_24 | StmtNode | call | 0x5b261c | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b261c | 13 |
| expr_27 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0x42, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b2620 | 14 |
| expr_29 | ExprNode | (unique, 0x19a400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b2620 | 15 |
| expr_31 | ExprNode | (register, 0x5120, 4) (unique, 0x19a400, 4) | — | — |
| stmt_32 | StmtNode | call | 0x5b2628 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b2628 | 17 |
| expr_35 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0x4d, 4) | — | — |
| stmt_36 | StmtNode | load | 0x5b262c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b262c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_40 | StmtNode | store | 0x5b2630 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004d7, 8), (register, 0x5160, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b2630 | 21 |
| expr_43 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0x51, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b2630 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x168, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b2630 | 23 |
| expr_47 | ExprNode | (unique, 0x10000177, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b2630 | 24 |
| expr_49 | ExprNode | (unique, 0x100004d7, 8) (unique, 0x10000177, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | store | 0x5b2634 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b2634 | 26 |
| expr_53 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0x53, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b2634 | 27 |
| expr_55 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4040, 8), (const, 0x168, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b2634 | 28 |
| expr_57 | ExprNode | (unique, 0x100004df, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b2634 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004df, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | store | 0x5b2638 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b2638 | 31 |
| expr_63 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0x55, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b2638 | 32 |
| expr_65 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4040, 8), (const, 0x168, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b2638 | 33 |
| expr_67 | ExprNode | (unique, 0x100004ef, 8) (unique, 0x1000018f, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b2638 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004ef, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | load | 0x5b263c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5b263c | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5b2640 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x168, 8) | — | — |
| stmt_76 | StmtNode | call | 0x5b2644 | 38 |
| expr_77 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b2644 | 39 |
| expr_79 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0x60, 4) | — | — |
| stmt_80 | StmtNode | load | 0x5b2648 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5b2648 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_84 | StmtNode | load | 0x5b2650 | 42 |
| expr_85 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b2650 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_88 | StmtNode | load | 0x5b2654 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100004ff, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5b2654 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x174, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b2654 | 46 |
| expr_93 | ExprNode | (unique, 0x100001c7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b2654 | 47 |
| expr_95 | ExprNode | (unique, 0x100004ff, 8) (unique, 0x100001c7, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x5b2658 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000507, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b2658 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x168, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5b2658 | 50 |
| expr_101 | ExprNode | (unique, 0x100001d7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5b2658 | 51 |
| expr_103 | ExprNode | (unique, 0x10000507, 8) (unique, 0x100001d7, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | load | 0x5b265c | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5b265c | 53 |
| expr_107 | ExprNode | (unique, 0x100001df, 8) (register, 0x4040, 8), (const, 0x174, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5b265c | 54 |
| expr_109 | ExprNode | (unique, 0x1000050f, 8) (unique, 0x100001df, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5b265c | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000050f, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | load | 0x5b2660 | 56 |
| expr_113 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5b2660 | 57 |
| expr_115 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4040, 8), (const, 0x168, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5b2660 | 58 |
| expr_117 | ExprNode | (unique, 0x1000051f, 8) (unique, 0x100001ef, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5b2660 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000051f, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | load | 0x5b2664 | 60 |
| expr_121 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5b2664 | 61 |
| expr_123 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4040, 8), (const, 0x174, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5b2664 | 62 |
| expr_125 | ExprNode | (unique, 0x1000052f, 8) (unique, 0x100001ff, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5b2664 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000052f, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | load | 0x5b2668 | 64 |
| expr_129 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5b2668 | 65 |
| expr_131 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4040, 8), (const, 0x168, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5b2668 | 66 |
| expr_133 | ExprNode | (unique, 0x1000053f, 8) (unique, 0x1000020f, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5b2668 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000053f, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5b266c | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5b2670 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_140 | StmtNode | store | 0x5b2674 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000054f, 8), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | store | 0x5b2674 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5b2674 | 72 |
| expr_145 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0x99, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5b2674 | 73 |
| expr_147 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0x9b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5b2674 | 74 |
| expr_149 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5b2674 | 75 |
| expr_151 | ExprNode | (unique, 0x10000227, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5b2674 | 76 |
| expr_153 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5b2674 | 77 |
| expr_155 | ExprNode | (unique, 0x1000054f, 8) (unique, 0x10000227, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5b2674 | 78 |
| expr_157 | ExprNode | (unique, 0x10000557, 8) (unique, 0x1000022f, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5b2674 | 79 |
| expr_159 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000557, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5b2678 | 80 |
| expr_161 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_162 | StmtNode | store | 0x5b267c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5b267c | 82 |
| expr_165 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0xa2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5b267c | 83 |
| expr_167 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5b267c | 84 |
| expr_169 | ExprNode | (unique, 0x10000567, 8) (unique, 0x1000023f, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5b267c | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000567, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5b2684 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_174 | StmtNode | call | 0x5b268c | 87 |
| expr_175 | ExprNode | None (ram, 0x5b283c, 8), (unique, 0x1000011f, 8), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5b268c | 88 |
| expr_177 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0xac, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5b268c | 89 |
| expr_179 | ExprNode | (unique, 0x1000011f, 8) (const, 0x0, 8), (const, 0xcba4f8, 8) | — | — |
| stmt_180 | StmtNode | load | 0x5b2694 | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5b2694 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_184 | StmtNode | load | 0x5b2698 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5b2698 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5b26a0 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (ram, 0xcba500, 4), (register, 0x5020, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5b26a4 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x168, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5b26a8 | 96 |
| expr_193 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_194 | StmtNode | call | 0x5b26ac | 97 |
| expr_195 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31f960, 8), (unique, 0x23700, 8), (unique, 0x1000... | — | — |
| stmt_196 | StmtNode | assignment | 0x5b26ac | 98 |
| expr_197 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5b26ac | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5b26ac | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5b26ac | 101 |
| expr_203 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0xd4, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5b26ac | 102 |
| expr_205 | ExprNode | (unique, 0x10000127, 8) (const, 0x0, 8), (const, 0xcba4f8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5b26ac | 103 |
| expr_207 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x10000127, 8), (const, 0x40, 8) | — | — |
| stmt_208 | StmtNode | load | 0x5b26b0 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5b26b0 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_212 | StmtNode | store | 0x5b26b4 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000577, 8), (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5b26b4 | 107 |
| expr_215 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0xd8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5b26b4 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x168, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5b26b4 | 109 |
| expr_219 | ExprNode | (unique, 0x1000027f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5b26b4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000577, 8) (unique, 0x1000027f, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | store | 0x5b26bc | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5b26bc | 112 |
| expr_225 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0xdd, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5b26bc | 113 |
| expr_227 | ExprNode | (unique, 0x10000287, 8) (register, 0x4040, 8), (const, 0x168, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5b26bc | 114 |
| expr_229 | ExprNode | (unique, 0x1000057f, 8) (unique, 0x10000287, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5b26bc | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000057f, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | store | 0x5b26c0 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5b26c0 | 117 |
| expr_235 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0xdf, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5b26c0 | 118 |
| expr_237 | ExprNode | (unique, 0x10000297, 8) (register, 0x4040, 8), (const, 0x168, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5b26c0 | 119 |
| expr_239 | ExprNode | (unique, 0x1000058f, 8) (unique, 0x10000297, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5b26c0 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000058f, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | call | 0x5b26c4 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5b26c4 | 122 |
| expr_245 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0xe1, 4) | — | — |
| stmt_246 | StmtNode | call | 0x5b26d0 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5b26d0 | 124 |
| expr_249 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0xe9, 4) | — | — |
| stmt_250 | StmtNode | load | 0x5b26d4 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5b26d4 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_254 | StmtNode | store | 0x5b26d8 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000059f, 8), (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5b26d8 | 128 |
| expr_257 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0xed, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5b26d8 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18c, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5b26d8 | 130 |
| expr_261 | ExprNode | (unique, 0x100002b7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5b26d8 | 131 |
| expr_263 | ExprNode | (unique, 0x1000059f, 8) (unique, 0x100002b7, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | store | 0x5b26dc | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5b26dc | 133 |
| expr_267 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0xf0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5b26dc | 134 |
| expr_269 | ExprNode | (unique, 0x100002bf, 8) (register, 0x4040, 8), (const, 0x18c, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5b26dc | 135 |
| expr_271 | ExprNode | (unique, 0x100005a7, 8) (unique, 0x100002bf, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5b26dc | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005a7, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | store | 0x5b26e0 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5b26e0 | 138 |
| expr_277 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0xf2, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5b26e0 | 139 |
| expr_279 | ExprNode | (unique, 0x100002cf, 8) (register, 0x4040, 8), (const, 0x18c, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5b26e0 | 140 |
| expr_281 | ExprNode | (unique, 0x100005b7, 8) (unique, 0x100002cf, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5b26e0 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005b7, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | load | 0x5b26e4 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5b26e4 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5b26e8 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x168, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5b26ec | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x18c, 8) | — | — |
| stmt_292 | StmtNode | call | 0x5b26f0 | 146 |
| expr_293 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x2370... | — | — |
| stmt_294 | StmtNode | assignment | 0x5b26f0 | 147 |
| expr_295 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5b26f0 | 148 |
| expr_297 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5b26f0 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5b26f0 | 150 |
| expr_301 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0x104, 4) | — | — |
| stmt_302 | StmtNode | call | 0x5b2700 | 151 |
| expr_303 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5b2700 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (const, 0x10d, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5b2700 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5020, 4), (const, 0x10d, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5b2700 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5040, 4), (const, 0x10d, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5b2700 | 155 |
| expr_311 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0x10d, 4) | — | — |
| stmt_312 | StmtNode | load | 0x5b2704 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5b2704 | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5b270c | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x168, 8) | — | — |
| stmt_318 | StmtNode | call | 0x5b2710 | 159 |
| expr_319 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x23700, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5b2710 | 160 |
| expr_321 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5b2710 | 161 |
| expr_323 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5b2710 | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5b2710 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x119, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5b2710 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x119, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5b2710 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x119, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5b2710 | 166 |
| expr_333 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0x119, 4) | — | — |
| stmt_334 | StmtNode | load | 0x5b2714 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5b2714 | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_338 | StmtNode | store | 0x5b2718 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005c7, 8), (register, 0x5000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5b2718 | 170 |
| expr_341 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0x11d, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5b2718 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18c, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5b2718 | 172 |
| expr_345 | ExprNode | (unique, 0x10000317, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5b2718 | 173 |
| expr_347 | ExprNode | (unique, 0x100005c7, 8) (unique, 0x10000317, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | store | 0x5b271c | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5b271c | 175 |
| expr_351 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0x11f, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5b271c | 176 |
| expr_353 | ExprNode | (unique, 0x1000031f, 8) (register, 0x4040, 8), (const, 0x18c, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5b271c | 177 |
| expr_355 | ExprNode | (unique, 0x100005cf, 8) (unique, 0x1000031f, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5b271c | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005cf, 8), (const, 0x4, 8) | — | — |
| stmt_358 | StmtNode | store | 0x5b2720 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5b2720 | 180 |
| expr_361 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0x121, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5b2720 | 181 |
| expr_363 | ExprNode | (unique, 0x1000032f, 8) (register, 0x4040, 8), (const, 0x18c, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5b2720 | 182 |
| expr_365 | ExprNode | (unique, 0x100005df, 8) (unique, 0x1000032f, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5b2720 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005df, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | load | 0x5b2724 | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5b2724 | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_372 | StmtNode | load | 0x5b2728 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100005ef, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5b2728 | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x168, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5b2728 | 188 |
| expr_377 | ExprNode | (unique, 0x1000034f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5b2728 | 189 |
| expr_379 | ExprNode | (unique, 0x100005ef, 8) (unique, 0x1000034f, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5b272c | 190 |
| expr_381 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x5b2730 | 191 |
| expr_383 | ExprNode | None (ram, 0x5b2758, 1), (register, 0x101, 1) | — | — |
| stmt_384 | StmtNode | load | 0x5b2734 | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5b2734 | 193 |
| expr_387 | ExprNode | (unique, 0x10000357, 8) (register, 0x4040, 8), (const, 0x168, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5b2734 | 194 |
| expr_389 | ExprNode | (unique, 0x100005f7, 8) (unique, 0x10000357, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5b2734 | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005f7, 8), (const, 0x4, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5b2738 | 196 |
| expr_393 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x5b273c | 197 |
| expr_395 | ExprNode | None (ram, 0x5b2758, 1), (register, 0x101, 1) | — | — |
| stmt_396 | StmtNode | store | 0x5b2748 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000607, 8), (const, 0x38d1b717, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5b2748 | 199 |
| expr_399 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0x153, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5b2748 | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x168, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5b2748 | 201 |
| expr_403 | ExprNode | (unique, 0x1000036f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5b2748 | 202 |
| expr_405 | ExprNode | (unique, 0x10000607, 8) (unique, 0x1000036f, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | load | 0x5b274c | 203 |
| expr_407 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5b274c | 204 |
| expr_409 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_410 | StmtNode | store | 0x5b2750 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x38d1b717, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5b2750 | 206 |
| expr_413 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0x157, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5b2750 | 207 |
| expr_415 | ExprNode | (unique, 0x1000037f, 8) (register, 0x4040, 8), (const, 0x168, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x5b2750 | 208 |
| expr_417 | ExprNode | (unique, 0x1000060f, 8) (unique, 0x1000037f, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5b2750 | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000060f, 8), (const, 0x4, 8) | — | — |
| stmt_420 | StmtNode | load | 0x5b2754 | 210 |
| expr_421 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5b2754 | 211 |
| expr_423 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5b2758 | 212 |
| expr_425 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_426 | StmtNode | assignment | 0x5b2758 | 213 |
| expr_427 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (ram, 0xcba500, 4), (ram, 0xcba500, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5b2758 | 214 |
| expr_429 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x168, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x5b275c | 215 |
| expr_431 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x18c, 8) | — | — |
| stmt_432 | StmtNode | call | 0x5b2760 | 216 |
| expr_433 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x2370... | — | — |
| stmt_434 | StmtNode | assignment | 0x5b2760 | 217 |
| expr_435 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5b2760 | 218 |
| expr_437 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5b2760 | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5b2760 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x169, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5b2760 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x169, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5b2760 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x169, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5b2760 | 223 |
| expr_447 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0x169, 4) | — | — |
| stmt_448 | StmtNode | call | 0x5b2770 | 224 |
| expr_449 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5b2770 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (const, 0x172, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5b2770 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5020, 4), (const, 0x172, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5b2770 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5040, 4), (const, 0x172, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5b2770 | 228 |
| expr_457 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0x172, 4) | — | — |
| stmt_458 | StmtNode | load | 0x5b2774 | 229 |
| expr_459 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x5b2774 | 230 |
| expr_461 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x5b277c | 231 |
| expr_463 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x168, 8) | — | — |
| stmt_464 | StmtNode | call | 0x5b2780 | 232 |
| expr_465 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x23700, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x5b2780 | 233 |
| expr_467 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x5b2780 | 234 |
| expr_469 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x5b2780 | 235 |
| expr_471 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x5b2780 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x17e, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x5b2780 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x17e, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x5b2780 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x17e, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x5b2780 | 239 |
| expr_479 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0x17e, 4) | — | — |
| stmt_480 | StmtNode | load | 0x5b2784 | 240 |
| expr_481 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x5b2784 | 241 |
| expr_483 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_484 | StmtNode | store | 0x5b278c | 242 |
| expr_485 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000061f, 8), (register, 0x5000, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x5b278c | 243 |
| expr_487 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0x184, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x5b278c | 244 |
| expr_489 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18c, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x5b278c | 245 |
| expr_491 | ExprNode | (unique, 0x100003c7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b25d0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x5b25d0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 2 | 0x5b25d0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 3 | 0x5b25d0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 4 | 0x5b25d0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 5 | 0x5b25d0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 6 | 0x5b2600 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5020, 4) | inferred |
| 7 | 0x5b2600 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x2c, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x2c, 4) | inferred |
| 8 | 0x5b260c | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 9 | 0x5b260c | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x34, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x34, 4) | inferred |
| 10 | 0x5b2618 | (unique, 0x19a400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x19a400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x5b2618 | (register, 0x5160, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5160, 4) | (unique, 0x19a400, 4) | inferred |
| 12 | 0x5b261c | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5020, 4) | inferred |
| 13 | 0x5b261c | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x42, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x42, 4) | inferred |
| 14 | 0x5b2620 | (unique, 0x19a400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x19a400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x5b2620 | (register, 0x5120, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5120, 4) | (unique, 0x19a400, 4) | inferred |
| 16 | 0x5b2628 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 17 | 0x5b2628 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x4d, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x4d, 4) | inferred |
| 18 | 0x5b262c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x5b262c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 20 | 0x5b2630 | *((unique, 0x100004d7, 8)) = (register, 0x5160, 4) |  | (const, 0x1b1, 4), (unique, 0x100004d7, 8), (register, 0x5160, 4) | exact |
| 21 | 0x5b2630 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x51, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x51, 4) | inferred |
| 22 | 0x5b2630 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x168, 8) | inferred |
| 23 | 0x5b2630 | (unique, 0x10000177, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5b2630 | (unique, 0x100004d7, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x0, 8)) | (unique, 0x100004d7, 8) | (unique, 0x10000177, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5b2634 | *((unique, 0xc000, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | exact |
| 26 | 0x5b2634 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x53, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x53, 4) | inferred |
| 27 | 0x5b2634 | (unique, 0x1000017f, 8) = ptrsub((register, 0x4040, 8), (const, 0x168, 8)) | (unique, 0x1000017f, 8) | (register, 0x4040, 8), (const, 0x168, 8) | inferred |
| 28 | 0x5b2634 | (unique, 0x100004df, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x100004df, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5b2634 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004df, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004df, 8), (const, 0x4, 8) | inferred |
| 30 | 0x5b2638 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 31 | 0x5b2638 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x55, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x55, 4) | inferred |
| 32 | 0x5b2638 | (unique, 0x1000018f, 8) = ptrsub((register, 0x4040, 8), (const, 0x168, 8)) | (unique, 0x1000018f, 8) | (register, 0x4040, 8), (const, 0x168, 8) | inferred |
| 33 | 0x5b2638 | (unique, 0x100004ef, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x0, 8)) | (unique, 0x100004ef, 8) | (unique, 0x1000018f, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5b2638 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ef, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ef, 8), (const, 0x8, 8) | inferred |
| 35 | 0x5b263c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x5b263c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 37 | 0x5b2640 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x168, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x168, 8) | inferred |
| 38 | 0x5b2644 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x5b2644 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x60, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x60, 4) | inferred |
| 40 | 0x5b2648 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x5b2648 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 42 | 0x5b2650 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x5b2650 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 44 | 0x5b2654 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004ff, 8) | exact |
| 45 | 0x5b2654 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x174, 8) | inferred |
| 46 | 0x5b2654 | (unique, 0x100001c7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5b2654 | (unique, 0x100004ff, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x0, 8)) | (unique, 0x100004ff, 8) | (unique, 0x100001c7, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5b2658 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000507, 8) | exact |
| 49 | 0x5b2658 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x168, 8) | inferred |
| 50 | 0x5b2658 | (unique, 0x100001d7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5b2658 | (unique, 0x10000507, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x0, 8)) | (unique, 0x10000507, 8) | (unique, 0x100001d7, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5b265c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x5b265c | (unique, 0x100001df, 8) = ptrsub((register, 0x4040, 8), (const, 0x174, 8)) | (unique, 0x100001df, 8) | (register, 0x4040, 8), (const, 0x174, 8) | inferred |
| 54 | 0x5b265c | (unique, 0x1000050f, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x0, 8)) | (unique, 0x1000050f, 8) | (unique, 0x100001df, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5b265c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000050f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000050f, 8), (const, 0x4, 8) | inferred |
| 56 | 0x5b2660 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x5b2660 | (unique, 0x100001ef, 8) = ptrsub((register, 0x4040, 8), (const, 0x168, 8)) | (unique, 0x100001ef, 8) | (register, 0x4040, 8), (const, 0x168, 8) | inferred |
| 58 | 0x5b2660 | (unique, 0x1000051f, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x0, 8)) | (unique, 0x1000051f, 8) | (unique, 0x100001ef, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5b2660 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000051f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000051f, 8), (const, 0x4, 8) | inferred |
| 60 | 0x5b2664 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x5b2664 | (unique, 0x100001ff, 8) = ptrsub((register, 0x4040, 8), (const, 0x174, 8)) | (unique, 0x100001ff, 8) | (register, 0x4040, 8), (const, 0x174, 8) | inferred |
| 62 | 0x5b2664 | (unique, 0x1000052f, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x0, 8)) | (unique, 0x1000052f, 8) | (unique, 0x100001ff, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5b2664 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000052f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000052f, 8), (const, 0x8, 8) | inferred |
| 64 | 0x5b2668 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x5b2668 | (unique, 0x1000020f, 8) = ptrsub((register, 0x4040, 8), (const, 0x168, 8)) | (unique, 0x1000020f, 8) | (register, 0x4040, 8), (const, 0x168, 8) | inferred |
| 66 | 0x5b2668 | (unique, 0x1000053f, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x0, 8)) | (unique, 0x1000053f, 8) | (unique, 0x1000020f, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5b2668 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000053f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000053f, 8), (const, 0x8, 8) | inferred |
| 68 | 0x5b266c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 69 | 0x5b2670 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 70 | 0x5b2674 | *((unique, 0x1000054f, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000054f, 8), (register, 0x5000, 4) | exact |
| 71 | 0x5b2674 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 72 | 0x5b2674 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x99, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x99, 4) | inferred |
| 73 | 0x5b2674 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x9b, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x9b, 4) | inferred |
| 74 | 0x5b2674 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 75 | 0x5b2674 | (unique, 0x10000227, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5b2674 | (unique, 0x1000022f, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000022f, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 77 | 0x5b2674 | (unique, 0x1000054f, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x0, 8)) | (unique, 0x1000054f, 8) | (unique, 0x10000227, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5b2674 | (unique, 0x10000557, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x0, 8)) | (unique, 0x10000557, 8) | (unique, 0x1000022f, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5b2674 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000557, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000557, 8), (const, 0x4, 8) | inferred |
| 80 | 0x5b2678 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 81 | 0x5b267c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 82 | 0x5b267c | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0xa2, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0xa2, 4) | inferred |
| 83 | 0x5b267c | (unique, 0x1000023f, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000023f, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 84 | 0x5b267c | (unique, 0x10000567, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x0, 8)) | (unique, 0x10000567, 8) | (unique, 0x1000023f, 8), (const, 0x0, 8) | inferred |
| 85 | 0x5b267c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000567, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000567, 8), (const, 0x8, 8) | inferred |
| 86 | 0x5b2684 | (register, 0x5000, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 87 | 0x5b268c | (ram, 0x5b283c, 8)((unique, 0x1000011f, 8), (register, 0x5000, 4)) |  | (ram, 0x5b283c, 8), (unique, 0x1000011f, 8), (register, 0x5000, 4) | inferred |
| 88 | 0x5b268c | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0xac, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0xac, 4) | inferred |
| 89 | 0x5b268c | (unique, 0x1000011f, 8) = ptrsub((const, 0x0, 8), (const, 0xcba4f8, 8)) | (unique, 0x1000011f, 8) | (const, 0x0, 8), (const, 0xcba4f8, 8) | inferred |
| 90 | 0x5b2694 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x5b2694 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 92 | 0x5b2698 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x5b2698 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 94 | 0x5b26a0 | (register, 0x5000, 4) = float_mult((ram, 0xcba500, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0xcba500, 4), (register, 0x5020, 4) | inferred |
| 95 | 0x5b26a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x168, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x168, 8) | inferred |
| 96 | 0x5b26a8 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 97 | 0x5b26ac | (VARIABLE, 0x0, 12) = (ram, 0x31f960, 8)((unique, 0x23700, 8), (unique, 0x1000012f, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31f960, 8), (unique, 0x23700, 8), (unique, 0x1000012f, 8) | inferred |
| 98 | 0x5b26ac | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 99 | 0x5b26ac | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 100 | 0x5b26ac | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 101 | 0x5b26ac | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0xd4, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0xd4, 4) | inferred |
| 102 | 0x5b26ac | (unique, 0x10000127, 8) = ptrsub((const, 0x0, 8), (const, 0xcba4f8, 8)) | (unique, 0x10000127, 8) | (const, 0x0, 8), (const, 0xcba4f8, 8) | inferred |
| 103 | 0x5b26ac | (unique, 0x1000012f, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x40, 8)) | (unique, 0x1000012f, 8) | (unique, 0x10000127, 8), (const, 0x40, 8) | inferred |
| 104 | 0x5b26b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x5b26b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 106 | 0x5b26b4 | *((unique, 0x10000577, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000577, 8), (register, 0x5000, 4) | exact |
| 107 | 0x5b26b4 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0xd8, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0xd8, 4) | inferred |
| 108 | 0x5b26b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x168, 8) | inferred |
| 109 | 0x5b26b4 | (unique, 0x1000027f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x5b26b4 | (unique, 0x10000577, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x0, 8)) | (unique, 0x10000577, 8) | (unique, 0x1000027f, 8), (const, 0x0, 8) | inferred |
| 111 | 0x5b26bc | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 112 | 0x5b26bc | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0xdd, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0xdd, 4) | inferred |
| 113 | 0x5b26bc | (unique, 0x10000287, 8) = ptrsub((register, 0x4040, 8), (const, 0x168, 8)) | (unique, 0x10000287, 8) | (register, 0x4040, 8), (const, 0x168, 8) | inferred |
| 114 | 0x5b26bc | (unique, 0x1000057f, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x0, 8)) | (unique, 0x1000057f, 8) | (unique, 0x10000287, 8), (const, 0x0, 8) | inferred |
| 115 | 0x5b26bc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000057f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000057f, 8), (const, 0x4, 8) | inferred |
| 116 | 0x5b26c0 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 117 | 0x5b26c0 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0xdf, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0xdf, 4) | inferred |
| 118 | 0x5b26c0 | (unique, 0x10000297, 8) = ptrsub((register, 0x4040, 8), (const, 0x168, 8)) | (unique, 0x10000297, 8) | (register, 0x4040, 8), (const, 0x168, 8) | inferred |
| 119 | 0x5b26c0 | (unique, 0x1000058f, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x0, 8)) | (unique, 0x1000058f, 8) | (unique, 0x10000297, 8), (const, 0x0, 8) | inferred |
| 120 | 0x5b26c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000058f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000058f, 8), (const, 0x8, 8) | inferred |
| 121 | 0x5b26c4 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 122 | 0x5b26c4 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0xe1, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0xe1, 4) | inferred |
| 123 | 0x5b26d0 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 124 | 0x5b26d0 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0xe9, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0xe9, 4) | inferred |
| 125 | 0x5b26d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x5b26d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 127 | 0x5b26d8 | *((unique, 0x1000059f, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000059f, 8), (register, 0x5000, 4) | exact |
| 128 | 0x5b26d8 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0xed, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0xed, 4) | inferred |
| 129 | 0x5b26d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18c, 8) | inferred |
| 130 | 0x5b26d8 | (unique, 0x100002b7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x5b26d8 | (unique, 0x1000059f, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x0, 8)) | (unique, 0x1000059f, 8) | (unique, 0x100002b7, 8), (const, 0x0, 8) | inferred |
| 132 | 0x5b26dc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 133 | 0x5b26dc | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0xf0, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0xf0, 4) | inferred |
| 134 | 0x5b26dc | (unique, 0x100002bf, 8) = ptrsub((register, 0x4040, 8), (const, 0x18c, 8)) | (unique, 0x100002bf, 8) | (register, 0x4040, 8), (const, 0x18c, 8) | inferred |
| 135 | 0x5b26dc | (unique, 0x100005a7, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x0, 8)) | (unique, 0x100005a7, 8) | (unique, 0x100002bf, 8), (const, 0x0, 8) | inferred |
| 136 | 0x5b26dc | (unique, 0xc000, 8) = ptrsub((unique, 0x100005a7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a7, 8), (const, 0x4, 8) | inferred |
| 137 | 0x5b26e0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 138 | 0x5b26e0 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0xf2, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0xf2, 4) | inferred |
| 139 | 0x5b26e0 | (unique, 0x100002cf, 8) = ptrsub((register, 0x4040, 8), (const, 0x18c, 8)) | (unique, 0x100002cf, 8) | (register, 0x4040, 8), (const, 0x18c, 8) | inferred |
| 140 | 0x5b26e0 | (unique, 0x100005b7, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x0, 8)) | (unique, 0x100005b7, 8) | (unique, 0x100002cf, 8), (const, 0x0, 8) | inferred |
| 141 | 0x5b26e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005b7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b7, 8), (const, 0x8, 8) | inferred |
| 142 | 0x5b26e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x5b26e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 144 | 0x5b26e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x168, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x168, 8) | inferred |
| 145 | 0x5b26ec | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x18c, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x18c, 8) | inferred |
| 146 | 0x5b26f0 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 147 | 0x5b26f0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 148 | 0x5b26f0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 149 | 0x5b26f0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 150 | 0x5b26f0 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x104, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x104, 4) | inferred |
| 151 | 0x5b2700 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 152 | 0x5b2700 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0x10d, 4) | inferred |
| 153 | 0x5b2700 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5020, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4), (const, 0x10d, 4) | inferred |
| 154 | 0x5b2700 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5040, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5040, 4), (const, 0x10d, 4) | inferred |
| 155 | 0x5b2700 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x10d, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x10d, 4) | inferred |
| 156 | 0x5b2704 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x5b2704 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 158 | 0x5b270c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x168, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x168, 8) | inferred |
| 159 | 0x5b2710 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((register, 0x8, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x23700, 8) | inferred |
| 160 | 0x5b2710 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 161 | 0x5b2710 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 162 | 0x5b2710 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 163 | 0x5b2710 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x119, 4) | inferred |
| 164 | 0x5b2710 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x119, 4) | inferred |
| 165 | 0x5b2710 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x119, 4) | inferred |
| 166 | 0x5b2710 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x119, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x119, 4) | inferred |
| 167 | 0x5b2714 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x5b2714 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 169 | 0x5b2718 | *((unique, 0x100005c7, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100005c7, 8), (register, 0x5000, 4) | exact |
| 170 | 0x5b2718 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x11d, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x11d, 4) | inferred |
| 171 | 0x5b2718 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18c, 8) | inferred |
| 172 | 0x5b2718 | (unique, 0x10000317, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 173 | 0x5b2718 | (unique, 0x100005c7, 8) = ptrsub((unique, 0x10000317, 8), (const, 0x0, 8)) | (unique, 0x100005c7, 8) | (unique, 0x10000317, 8), (const, 0x0, 8) | inferred |
| 174 | 0x5b271c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 175 | 0x5b271c | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x11f, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x11f, 4) | inferred |
| 176 | 0x5b271c | (unique, 0x1000031f, 8) = ptrsub((register, 0x4040, 8), (const, 0x18c, 8)) | (unique, 0x1000031f, 8) | (register, 0x4040, 8), (const, 0x18c, 8) | inferred |
| 177 | 0x5b271c | (unique, 0x100005cf, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x0, 8)) | (unique, 0x100005cf, 8) | (unique, 0x1000031f, 8), (const, 0x0, 8) | inferred |
| 178 | 0x5b271c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005cf, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005cf, 8), (const, 0x4, 8) | inferred |
| 179 | 0x5b2720 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 180 | 0x5b2720 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x121, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x121, 4) | inferred |
| 181 | 0x5b2720 | (unique, 0x1000032f, 8) = ptrsub((register, 0x4040, 8), (const, 0x18c, 8)) | (unique, 0x1000032f, 8) | (register, 0x4040, 8), (const, 0x18c, 8) | inferred |
| 182 | 0x5b2720 | (unique, 0x100005df, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x0, 8)) | (unique, 0x100005df, 8) | (unique, 0x1000032f, 8), (const, 0x0, 8) | inferred |
| 183 | 0x5b2720 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005df, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005df, 8), (const, 0x8, 8) | inferred |
| 184 | 0x5b2724 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 185 | 0x5b2724 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 186 | 0x5b2728 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005ef, 8) | exact |
| 187 | 0x5b2728 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x168, 8) | inferred |
| 188 | 0x5b2728 | (unique, 0x1000034f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x5b2728 | (unique, 0x100005ef, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x0, 8)) | (unique, 0x100005ef, 8) | (unique, 0x1000034f, 8), (const, 0x0, 8) | inferred |
| 190 | 0x5b272c | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 191 | 0x5b2730 | if ((register, 0x101, 1)) goto (ram, 0x5b2758, 1) |  | (ram, 0x5b2758, 1), (register, 0x101, 1) | inferred |
| 192 | 0x5b2734 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 193 | 0x5b2734 | (unique, 0x10000357, 8) = ptrsub((register, 0x4040, 8), (const, 0x168, 8)) | (unique, 0x10000357, 8) | (register, 0x4040, 8), (const, 0x168, 8) | inferred |
| 194 | 0x5b2734 | (unique, 0x100005f7, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x0, 8)) | (unique, 0x100005f7, 8) | (unique, 0x10000357, 8), (const, 0x0, 8) | inferred |
| 195 | 0x5b2734 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f7, 8), (const, 0x4, 8) | inferred |
| 196 | 0x5b2738 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 197 | 0x5b273c | if ((register, 0x101, 1)) goto (ram, 0x5b2758, 1) |  | (ram, 0x5b2758, 1), (register, 0x101, 1) | inferred |
| 198 | 0x5b2748 | *((unique, 0x10000607, 8)) = (const, 0x38d1b717, 4) |  | (const, 0x1b1, 4), (unique, 0x10000607, 8), (const, 0x38d1b717, 4) | exact |
| 199 | 0x5b2748 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x153, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x153, 4) | inferred |
| 200 | 0x5b2748 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x168, 8) | inferred |
| 201 | 0x5b2748 | (unique, 0x1000036f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000036f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 202 | 0x5b2748 | (unique, 0x10000607, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x0, 8)) | (unique, 0x10000607, 8) | (unique, 0x1000036f, 8), (const, 0x0, 8) | inferred |
| 203 | 0x5b274c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 204 | 0x5b274c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 205 | 0x5b2750 | *((unique, 0xc000, 8)) = (const, 0x38d1b717, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x38d1b717, 4) | exact |
| 206 | 0x5b2750 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x157, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x157, 4) | inferred |
| 207 | 0x5b2750 | (unique, 0x1000037f, 8) = ptrsub((register, 0x4040, 8), (const, 0x168, 8)) | (unique, 0x1000037f, 8) | (register, 0x4040, 8), (const, 0x168, 8) | inferred |
| 208 | 0x5b2750 | (unique, 0x1000060f, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x0, 8)) | (unique, 0x1000060f, 8) | (unique, 0x1000037f, 8), (const, 0x0, 8) | inferred |
| 209 | 0x5b2750 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000060f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000060f, 8), (const, 0x4, 8) | inferred |
| 210 | 0x5b2754 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 211 | 0x5b2754 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 212 | 0x5b2758 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 213 | 0x5b2758 | (ram, 0xcba500, 4) = phi((ram, 0xcba500, 4), (ram, 0xcba500, 4), (ram, 0xcba500, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (ram, 0xcba500, 4), (ram, 0xcba500, 4) | inferred |
| 214 | 0x5b2758 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x168, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x168, 8) | inferred |
| 215 | 0x5b275c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x18c, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x18c, 8) | inferred |
| 216 | 0x5b2760 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 217 | 0x5b2760 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 218 | 0x5b2760 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 219 | 0x5b2760 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 220 | 0x5b2760 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x169, 4) | inferred |
| 221 | 0x5b2760 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x169, 4) | inferred |
| 222 | 0x5b2760 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x169, 4) | inferred |
| 223 | 0x5b2760 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x169, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x169, 4) | inferred |
| 224 | 0x5b2770 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 225 | 0x5b2770 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0x172, 4) | inferred |
| 226 | 0x5b2770 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5020, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4), (const, 0x172, 4) | inferred |
| 227 | 0x5b2770 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5040, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5040, 4), (const, 0x172, 4) | inferred |
| 228 | 0x5b2770 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x172, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x172, 4) | inferred |
| 229 | 0x5b2774 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x5b2774 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 231 | 0x5b277c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x168, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x168, 8) | inferred |
| 232 | 0x5b2780 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((register, 0x8, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x23700, 8) | inferred |
| 233 | 0x5b2780 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 234 | 0x5b2780 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 235 | 0x5b2780 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 236 | 0x5b2780 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x17e, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x17e, 4) | inferred |
| 237 | 0x5b2780 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x17e, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x17e, 4) | inferred |
| 238 | 0x5b2780 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x17e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x17e, 4) | inferred |
| 239 | 0x5b2780 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x17e, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x17e, 4) | inferred |
| 240 | 0x5b2784 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 241 | 0x5b2784 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 242 | 0x5b278c | *((unique, 0x1000061f, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000061f, 8), (register, 0x5000, 4) | exact |
| 243 | 0x5b278c | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x184, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x184, 4) | inferred |
| 244 | 0x5b278c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18c, 8) | inferred |
| 245 | 0x5b278c | (unique, 0x100003c7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003c7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 246 | 0x5b278c | (unique, 0x1000061f, 8) = ptrsub((unique, 0x100003c7, 8), (const, 0x0, 8)) | (unique, 0x1000061f, 8) | (unique, 0x100003c7, 8), (const, 0x0, 8) | inferred |
| 247 | 0x5b2790 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 248 | 0x5b2790 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x186, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x186, 4) | inferred |
| 249 | 0x5b2790 | (unique, 0x100003cf, 8) = ptrsub((register, 0x4040, 8), (const, 0x18c, 8)) | (unique, 0x100003cf, 8) | (register, 0x4040, 8), (const, 0x18c, 8) | inferred |
| 250 | 0x5b2790 | (unique, 0x10000627, 8) = ptrsub((unique, 0x100003cf, 8), (const, 0x0, 8)) | (unique, 0x10000627, 8) | (unique, 0x100003cf, 8), (const, 0x0, 8) | inferred |
| 251 | 0x5b2790 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000627, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000627, 8), (const, 0x4, 8) | inferred |
| 252 | 0x5b2794 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 253 | 0x5b2794 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x188, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x188, 4) | inferred |
| 254 | 0x5b2794 | (unique, 0x100003df, 8) = ptrsub((register, 0x4040, 8), (const, 0x18c, 8)) | (unique, 0x100003df, 8) | (register, 0x4040, 8), (const, 0x18c, 8) | inferred |
| 255 | 0x5b2794 | (unique, 0x10000637, 8) = ptrsub((unique, 0x100003df, 8), (const, 0x0, 8)) | (unique, 0x10000637, 8) | (unique, 0x100003df, 8), (const, 0x0, 8) | inferred |
| 256 | 0x5b2794 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000637, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000637, 8), (const, 0x8, 8) | inferred |
| 257 | 0x5b2798 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 258 | 0x5b2798 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 259 | 0x5b279c | *((unique, 0x10000647, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000647, 8), (const, 0x0, 4) | exact |
| 260 | 0x5b279c | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x18d, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x18d, 4) | inferred |
| 261 | 0x5b279c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18c, 8) | inferred |
| 262 | 0x5b279c | (unique, 0x100003ff, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003ff, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 263 | 0x5b279c | (unique, 0x10000647, 8) = ptrsub((unique, 0x100003ff, 8), (const, 0x0, 8)) | (unique, 0x10000647, 8) | (unique, 0x100003ff, 8), (const, 0x0, 8) | inferred |
| 264 | 0x5b27a0 | *((unique, 0x1000077f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000077f, 8), (const, 0x0, 4) | exact |
| 265 | 0x5b27a0 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x18f, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x18f, 4) | inferred |
| 266 | 0x5b27a0 | (unique, 0x1000076f, 8) = ptrsub((register, 0x4040, 8), (const, 0x18c, 8)) | (unique, 0x1000076f, 8) | (register, 0x4040, 8), (const, 0x18c, 8) | inferred |
| 267 | 0x5b27a0 | (unique, 0x10000777, 8) = ptrsub((unique, 0x1000076f, 8), (const, 0x0, 8)) | (unique, 0x10000777, 8) | (unique, 0x1000076f, 8), (const, 0x0, 8) | inferred |
| 268 | 0x5b27a0 | (unique, 0x1000077f, 8) = ptrsub((unique, 0x10000777, 8), (const, 0x4, 8)) | (unique, 0x1000077f, 8) | (unique, 0x10000777, 8), (const, 0x4, 8) | inferred |
| 269 | 0x5b27a0 | (unique, 0x10000787, 8) = ptrsub((register, 0x4040, 8), (const, 0x18c, 8)) | (unique, 0x10000787, 8) | (register, 0x4040, 8), (const, 0x18c, 8) | inferred |
| 270 | 0x5b27a0 | (unique, 0x1000078f, 8) = ptrsub((unique, 0x10000787, 8), (const, 0x0, 8)) | (unique, 0x1000078f, 8) | (unique, 0x10000787, 8), (const, 0x0, 8) | inferred |
| 271 | 0x5b27a0 | (unique, 0x10000797, 8) = ptrsub((unique, 0x1000078f, 8), (const, 0x8, 8)) | (unique, 0x10000797, 8) | (unique, 0x1000078f, 8), (const, 0x8, 8) | inferred |
| 272 | 0x5b27a0 | *((unique, 0x10000797, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000797, 8), (const, 0x3f800000, 4) | exact |
| 273 | 0x5b27a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 274 | 0x5b27a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 275 | 0x5b27a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x168, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x168, 8) | inferred |
| 276 | 0x5b27ac | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 277 | 0x5b27ac | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x19a, 4) | inferred |
| 278 | 0x5b27ac | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x19a, 4) | inferred |
| 279 | 0x5b27ac | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x19a, 4) | inferred |
| 280 | 0x5b27ac | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x19a, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x19a, 4) | inferred |
| 281 | 0x5b27b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 282 | 0x5b27b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 283 | 0x5b27b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000065f, 8) | exact |
| 284 | 0x5b27b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x168, 8) | inferred |
| 285 | 0x5b27b4 | (unique, 0x10000437, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000437, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 286 | 0x5b27b4 | (unique, 0x1000065f, 8) = ptrsub((unique, 0x10000437, 8), (const, 0x0, 8)) | (unique, 0x1000065f, 8) | (unique, 0x10000437, 8), (const, 0x0, 8) | inferred |
| 287 | 0x5b27b8 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 288 | 0x5b27bc | if ((register, 0x101, 1)) goto (ram, 0x5b27e4, 1) |  | (ram, 0x5b27e4, 1), (register, 0x101, 1) | inferred |
| 289 | 0x5b27c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 290 | 0x5b27c0 | (unique, 0x1000043f, 8) = ptrsub((register, 0x4040, 8), (const, 0x168, 8)) | (unique, 0x1000043f, 8) | (register, 0x4040, 8), (const, 0x168, 8) | inferred |
| 291 | 0x5b27c0 | (unique, 0x10000667, 8) = ptrsub((unique, 0x1000043f, 8), (const, 0x0, 8)) | (unique, 0x10000667, 8) | (unique, 0x1000043f, 8), (const, 0x0, 8) | inferred |
| 292 | 0x5b27c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000667, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000667, 8), (const, 0x4, 8) | inferred |
| 293 | 0x5b27c4 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 294 | 0x5b27c8 | if ((register, 0x101, 1)) goto (ram, 0x5b27e4, 1) |  | (ram, 0x5b27e4, 1), (register, 0x101, 1) | inferred |
| 295 | 0x5b27d4 | *((unique, 0x10000677, 8)) = (const, 0x38d1b717, 4) |  | (const, 0x1b1, 4), (unique, 0x10000677, 8), (const, 0x38d1b717, 4) | exact |
| 296 | 0x5b27d4 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x1cc, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x1cc, 4) | inferred |
| 297 | 0x5b27d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x168, 8) | inferred |
| 298 | 0x5b27d4 | (unique, 0x10000457, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000457, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 299 | 0x5b27d4 | (unique, 0x10000677, 8) = ptrsub((unique, 0x10000457, 8), (const, 0x0, 8)) | (unique, 0x10000677, 8) | (unique, 0x10000457, 8), (const, 0x0, 8) | inferred |
| 300 | 0x5b27d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 301 | 0x5b27d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 302 | 0x5b27dc | *((unique, 0xc000, 8)) = (const, 0x38d1b717, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x38d1b717, 4) | exact |
| 303 | 0x5b27dc | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x1d0, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x1d0, 4) | inferred |
| 304 | 0x5b27dc | (unique, 0x10000467, 8) = ptrsub((register, 0x4040, 8), (const, 0x168, 8)) | (unique, 0x10000467, 8) | (register, 0x4040, 8), (const, 0x168, 8) | inferred |
| 305 | 0x5b27dc | (unique, 0x1000067f, 8) = ptrsub((unique, 0x10000467, 8), (const, 0x0, 8)) | (unique, 0x1000067f, 8) | (unique, 0x10000467, 8), (const, 0x0, 8) | inferred |
| 306 | 0x5b27dc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000067f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000067f, 8), (const, 0x4, 8) | inferred |
| 307 | 0x5b27e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 308 | 0x5b27e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 309 | 0x5b27e4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 310 | 0x5b27e4 | (ram, 0xcba500, 4) = phi((ram, 0xcba500, 4), (ram, 0xcba500, 4), (ram, 0xcba500, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (ram, 0xcba500, 4), (ram, 0xcba500, 4) | inferred |
| 311 | 0x5b27e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x168, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x168, 8) | inferred |
| 312 | 0x5b27e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x18c, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x18c, 8) | inferred |
| 313 | 0x5b27ec | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 314 | 0x5b27ec | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 315 | 0x5b27ec | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 316 | 0x5b27ec | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 317 | 0x5b27ec | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1e2, 4) | inferred |
| 318 | 0x5b27ec | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1e2, 4) | inferred |
| 319 | 0x5b27ec | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1e2, 4) | inferred |
| 320 | 0x5b27ec | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x1e2, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x1e2, 4) | inferred |
| 321 | 0x5b27fc | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 322 | 0x5b27fc | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0x1eb, 4) | inferred |
| 323 | 0x5b27fc | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5020, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4), (const, 0x1eb, 4) | inferred |
| 324 | 0x5b27fc | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5040, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5040, 4), (const, 0x1eb, 4) | inferred |
| 325 | 0x5b27fc | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x1eb, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x1eb, 4) | inferred |
| 326 | 0x5b2800 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 327 | 0x5b2800 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 328 | 0x5b2808 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x168, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x168, 8) | inferred |
| 329 | 0x5b280c | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((register, 0x8, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x23700, 8) | inferred |
| 330 | 0x5b280c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 331 | 0x5b280c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 332 | 0x5b280c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 333 | 0x5b280c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1f7, 4) | inferred |
| 334 | 0x5b280c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1f7, 4) | inferred |
| 335 | 0x5b280c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1f7, 4) | inferred |
| 336 | 0x5b280c | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x1f7, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x1f7, 4) | inferred |
| 337 | 0x5b2810 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 338 | 0x5b2810 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 339 | 0x5b2814 | *((unique, 0x1000068f, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000068f, 8), (register, 0x5000, 4) | exact |
| 340 | 0x5b2814 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x1fb, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x1fb, 4) | inferred |
| 341 | 0x5b2814 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18c, 8) | inferred |
| 342 | 0x5b2814 | (unique, 0x100004af, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004af, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 343 | 0x5b2814 | (unique, 0x1000068f, 8) = ptrsub((unique, 0x100004af, 8), (const, 0x0, 8)) | (unique, 0x1000068f, 8) | (unique, 0x100004af, 8), (const, 0x0, 8) | inferred |
| 344 | 0x5b2818 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 345 | 0x5b2818 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x1fd, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x1fd, 4) | inferred |
| 346 | 0x5b2818 | (unique, 0x100004b7, 8) = ptrsub((register, 0x4040, 8), (const, 0x18c, 8)) | (unique, 0x100004b7, 8) | (register, 0x4040, 8), (const, 0x18c, 8) | inferred |
| 347 | 0x5b2818 | (unique, 0x10000697, 8) = ptrsub((unique, 0x100004b7, 8), (const, 0x0, 8)) | (unique, 0x10000697, 8) | (unique, 0x100004b7, 8), (const, 0x0, 8) | inferred |
| 348 | 0x5b2818 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000697, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000697, 8), (const, 0x4, 8) | inferred |
| 349 | 0x5b281c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 350 | 0x5b281c | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x1ff, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x1ff, 4) | inferred |
| 351 | 0x5b281c | (unique, 0x100004c7, 8) = ptrsub((register, 0x4040, 8), (const, 0x18c, 8)) | (unique, 0x100004c7, 8) | (register, 0x4040, 8), (const, 0x18c, 8) | inferred |
| 352 | 0x5b281c | (unique, 0x100006a7, 8) = ptrsub((unique, 0x100004c7, 8), (const, 0x0, 8)) | (unique, 0x100006a7, 8) | (unique, 0x100004c7, 8), (const, 0x0, 8) | inferred |
| 353 | 0x5b281c | (unique, 0xc000, 8) = ptrsub((unique, 0x100006a7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006a7, 8), (const, 0x8, 8) | inferred |
| 354 | 0x5b2838 | return  |  | (const, 0x0, 8) | inferred |
| 355 | 0x5b2838 | (ram, 0xcba500, 4) = copy((ram, 0xcba500, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5b25d0\n0x5b2730"]
    BB1["Block 1\n0x5b2734\n0x5b273c"]
    BB2["Block 2\n0x5b2740\n0x5b2754"]
    BB3["Block 3\n0x5b2758\n0x5b27bc"]
    BB4["Block 4\n0x5b27c0\n0x5b27c8"]
    BB5["Block 5\n0x5b27cc\n0x5b27e0"]
    BB6["Block 6\n0x5b27e4\n0x5b2838"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b25d0 | 0x5b2730 | 0 | 2 |
| 1 | 0x5b2734 | 0x5b273c | 1 | 2 |
| 2 | 0x5b2740 | 0x5b2754 | 1 | 1 |
| 3 | 0x5b2758 | 0x5b27bc | 3 | 2 |
| 4 | 0x5b27c0 | 0x5b27c8 | 1 | 2 |
| 5 | 0x5b27cc | 0x5b27e0 | 1 | 1 |
| 6 | 0x5b27e4 | 0x5b2838 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5b25d0\n0x5b2733"]
    BB1["Block 1\n0x5b2734\n0x5b273f"]
    BB2["Block 2\n0x5b2740\n0x5b2757"]
    BB3["Block 3\n0x5b2758\n0x5b27bf"]
    BB4["Block 4\n0x5b27c0\n0x5b27cb"]
    BB5["Block 5\n0x5b27cc\n0x5b27e3"]
    BB6["Block 6\n0x5b27e4\n0x5b283b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b25d0 | 0x5b2733 | 89 |
| 1 | 0x5b2734 | 0x5b273f | 3 |
| 2 | 0x5b2740 | 0x5b2757 | 6 |
| 3 | 0x5b2758 | 0x5b27bf | 26 |
| 4 | 0x5b27c0 | 0x5b27cb | 3 |
| 5 | 0x5b27cc | 0x5b27e3 | 6 |
| 6 | 0x5b27e4 | 0x5b283b | 22 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | shakeDegree | float |
| parameter | this | CIdleCam * |
| parameter | curAngleZ | float |
| parameter | curAngleX | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0x100004d7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0x1000054f, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5b283c, 8) |
| call_arg | callee: (ram, 0x31f960, 8) |
| global_write | addr: (unique, 0x10000577, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0x1000059f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0x100005c7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000607, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |

## Call Graph

```mermaid
flowchart LR
    FinaliseIdleCamera["FinaliseIdleCamera"]
    Run_caller["Run"]
    Run_caller --> FinaliseIdleCamera
    cosf_callee["cosf"]
    FinaliseIdleCamera -->|"call"| cosf_callee
    cosf_callee["cosf"]
    FinaliseIdleCamera -->|"call"| cosf_callee
    sinf_callee["sinf"]
    FinaliseIdleCamera -->|"call"| sinf_callee
    sinf_callee["sinf"]
    FinaliseIdleCamera -->|"call"| sinf_callee
    Normalise_callee["Normalise"]
    FinaliseIdleCamera -->|"call"| Normalise_callee
    Process_callee["Process"]
    FinaliseIdleCamera -->|"call"| Process_callee
    Multiply3x3_callee["Multiply3x3"]
    FinaliseIdleCamera -->|"call"| Multiply3x3_callee
    sinf_callee["sinf"]
    FinaliseIdleCamera -->|"call"| sinf_callee
    cosf_callee["cosf"]
    FinaliseIdleCamera -->|"call"| cosf_callee
    CrossProduct_callee["CrossProduct"]
    FinaliseIdleCamera -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    FinaliseIdleCamera -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    FinaliseIdleCamera -->|"call"| CrossProduct_callee
    CrossProduct_callee["CrossProduct"]
    FinaliseIdleCamera -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    FinaliseIdleCamera -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    FinaliseIdleCamera -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    FinaliseIdleCamera -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    FinaliseIdleCamera -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    FinaliseIdleCamera -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    FinaliseIdleCamera -->|"call"| CrossProduct_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Run` | `CIdleCam` | `0x5b1a94` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5b2600` | No | Yes | cosf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5b260c` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5b261c` | No | Yes | sinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5b2628` | No | Yes | sinf |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5b2644` | No | Yes | Normalise |
| `Process` | `CHandShaker` | `0x5b283c` | `0x5b268c` | No | No |  |
| `Multiply3x3` | `—` | `0x31f960` | `0x5b26ac` | No | Yes | Multiply3x3 |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5b26c4` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5b26d0` | No | Yes | cosf |
| `CrossProduct` | `—` | `0x31aad0` | `0x5b26f0` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5b2700` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5b2710` | No | Yes | CrossProduct |
| `CrossProduct` | `—` | `0x31aad0` | `0x5b2760` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5b2770` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5b2780` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5b27ac` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5b27ec` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5b27fc` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5b280c` | No | Yes | CrossProduct |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877b18` | — | — | INDIRECTION | No | Yes |
| `0x8ccd00` | — | — | DATA | No | Yes |
| `0x5b1b04` | CIdleCam::Run | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CIdleCam`

```mermaid
classDiagram
    class CIdleCam {
        CEntity * pTarget
        CVector positionToSlerpFrom
        float timeSlerpStarted
        float slerpDuration
        CVector lastIdlePos
        IdleCamGeneralProcess()
        Reset()
        IsItTimeForIdleCam()
        Init()
        Process()
    }
    note "No inheritance relations found"
```

