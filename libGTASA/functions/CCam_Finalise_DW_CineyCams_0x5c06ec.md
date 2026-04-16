# Function: `Finalise_DW_CineyCams`

> **Qualified Name:** `CCam::Finalise_DW_CineyCams`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c06ec` |
| **Signature** | `void Finalise_DW_CineyCams(CCam * this, CVector * pSrc, CVector * pDst, float roll, float fov, float nearClip, float degreeShake)` |
| **Return Type** | `void` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 196 |
| **Body Range** | `0x5c06ec` .. `0x5c09fb` |

## Function Metadata

**Comment:**

Camera.cpp:17464
DWARF DIE: 9850bb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Finalise_DW_CineyCams(CCam * this, CVector * pSrc, CVector * pDst, float roll, float fov, float nearClip, float degreeShake)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c06ec
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: void Finalise_DW_CineyCams(CCam * this, CVector * pSrc, CVector * pDst, float roll, float fov, float nearClip, float degreeShake)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: RwCameraSetNearClipPlane @ 0x320f10 | (global)
 * CALLEE: Process @ 0x5b283c | CHandShaker
 * CALLEE: Multiply3x3 @ 0x31f960 | (global)
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: CCam * | CCam
 * TYPE: typedef RwReal float | typedef RwReal float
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
/* Camera.cpp:17464
   DWARF DIE: 9850bb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Finalise_DW_CineyCams(CCam * this, CVector * pSrc, CVector * pDst,
   float roll, float fov, float nearClip, float degreeShake) */

void __thiscall
CCam::Finalise_DW_CineyCams
          (CCam *this,CVector *pSrc,CVector *pDst,float roll,float fov,float nearClip,
          float degreeShake)

{
  CVector *this_00;
  CVector *pCVar1;
  CVector *v2;
  RwReal RVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  CVector CVar7;
  CVector local_70;
  
                    /* Unresolved local var: CVector TempRight@[???]
                       Unresolved local var: CHandShaker * pS@[???]
                       Unresolved local var: CVector temp@[???] */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar3 = (pDst->super_RwV3d).y;
  fVar4 = (pSrc->super_RwV3d).y;
  fVar5 = (pDst->super_RwV3d).z;
  fVar6 = (pSrc->super_RwV3d).z;
  this_00 = &this->Front;
  (this->Front).super_RwV3d.x = (pDst->super_RwV3d).x - (pSrc->super_RwV3d).x;
  (this->Front).super_RwV3d.y = fVar3 - fVar4;
  (this->Front).super_RwV3d.z = fVar5 - fVar6;
  CVector::Normalise(this_00);
  pCVar1 = &this->Source;
                    /* Begin: inline float Sin(float f) */
  (this->Source).super_RwV3d.z = (pSrc->super_RwV3d).z;
  RVar2 = (pSrc->super_RwV3d).y;
  (pCVar1->super_RwV3d).x = (pSrc->super_RwV3d).x;
  (pCVar1->super_RwV3d).y = RVar2;
  fVar3 = sinf(roll);
                    /* Begin: inline float Cos(float f) */
  fVar4 = cosf(roll);
  v2 = &this->Up;
  (this->Up).super_RwV3d.x = fVar3;
  (this->Up).super_RwV3d.y = 0.0;
  (this->Up).super_RwV3d.z = fVar4;
  CVar7 = CrossProduct(this_00,v2);
  local_70.super_RwV3d.z = CVar7.super_RwV3d.z;
  local_70.super_RwV3d.y = CVar7.super_RwV3d.y;
  local_70.super_RwV3d.x = CVar7.super_RwV3d.x;
  CVector::Normalise(&local_70);
  CVar7 = CrossProduct(&local_70,this_00);
  fVar3 = (this->Front).super_RwV3d.x;
  (this->Up).super_RwV3d.x = CVar7.super_RwV3d.x;
  (this->Up).super_RwV3d.y = CVar7.super_RwV3d.y;
  (this->Up).super_RwV3d.z = CVar7.super_RwV3d.z;
  if ((fVar3 == 0.0) && ((this->Front).super_RwV3d.y == 0.0)) {
    (this->Front).super_RwV3d.x = 0.0001;
    (this->Front).super_RwV3d.y = 0.0001;
  }
  CVar7 = CrossProduct(this_00,v2);
  local_70.super_RwV3d.z = CVar7.super_RwV3d.z;
  local_70.super_RwV3d.y = CVar7.super_RwV3d.y;
  local_70.super_RwV3d.x = CVar7.super_RwV3d.x;
  CVector::Normalise(&local_70);
  CVar7 = CrossProduct(&local_70,this_00);
  (this->Up).super_RwV3d.x = CVar7.super_RwV3d.x;
  (this->Up).super_RwV3d.y = CVar7.super_RwV3d.y;
  (this->Up).super_RwV3d.z = CVar7.super_RwV3d.z;
  this->FOV = fov;
  RwCameraSetNearClipPlane(Scene.camera,0.4);
                    /* Begin: inline void CacheLastSettingsDWCineyCam(CCam * this)
                       Unresolved local var: CVector TempRight@[???] */
  DWCineyCamLastUp.super_RwV3d.z = (this->Up).super_RwV3d.z;
  DWCineyCamLastUp.super_RwV3d.x = (v2->super_RwV3d).x;
  DWCineyCamLastUp.super_RwV3d.y = (v2->super_RwV3d).y;
  CVar7 = CrossProduct(this_00,v2);
  DWCineyCamLastRight.super_RwV3d.z = CVar7.super_RwV3d.z;
  DWCineyCamLastRight.super_RwV3d.y = CVar7.super_RwV3d.y;
  DWCineyCamLastRight.super_RwV3d.x = CVar7.super_RwV3d.x;
  DWCineyCamLastFwd.super_RwV3d.z = (this->Front).super_RwV3d.z;
  DWCineyCamLastFwd.super_RwV3d.x = (this_00->super_RwV3d).x;
  DWCineyCamLastFwd.super_RwV3d.y = (this_00->super_RwV3d).y;
  DWCineyCamLastFov = this->FOV;
  DWCineyCamLastNearClip = (Scene.camera)->nearPlane;
  DWCineyCamLastPos.super_RwV3d.z = (this->Source).super_RwV3d.z;
  DWCineyCamLastPos.super_RwV3d.x = (pCVar1->super_RwV3d).x;
  DWCineyCamLastPos.super_RwV3d.y = (pCVar1->super_RwV3d).y;
  gLastFrameProcessedDWCineyCam = CTimer::m_FrameCounter;
  CHandShaker::Process(gHandShaker,degreeShake);
  fVar4 = gHandShaker[0].ang.super_RwV3d.z * degreeShake;
  CVar7 = Multiply3x3(this_00,&gHandShaker[0].resultMat);
  (this->Front).super_RwV3d.x = CVar7.super_RwV3d.x;
  (this->Front).super_RwV3d.y = CVar7.super_RwV3d.y;
  (this->Front).super_RwV3d.z = CVar7.super_RwV3d.z;
  CVector::Normalise(this_00);
                    /* Begin: inline float Sin(float f) */
  (this->Source).super_RwV3d.z = (pSrc->super_RwV3d).z;
  RVar2 = (pSrc->super_RwV3d).y;
  (pCVar1->super_RwV3d).x = (pSrc->super_RwV3d).x;
  (pCVar1->super_RwV3d).y = RVar2;
  fVar3 = sinf(fVar4);
                    /* Begin: inline float Cos(float f) */
  fVar4 = cosf(fVar4);
  (this->Up).super_RwV3d.x = fVar3;
  (this->Up).super_RwV3d.y = 0.0;
  (this->Up).super_RwV3d.z = fVar4;
  CVar7 = CrossProduct(this_00,v2);
  local_70.super_RwV3d.z = CVar7.super_RwV3d.z;
  local_70.super_RwV3d.y = CVar7.super_RwV3d.y;
  local_70.super_RwV3d.x = CVar7.super_RwV3d.x;
  CVector::Normalise(&local_70);
  CVar7 = CrossProduct(&local_70,this_00);
  fVar3 = (this->Front).super_RwV3d.x;
  (this->Up).super_RwV3d.x = CVar7.super_RwV3d.x;
  (this->Up).super_RwV3d.y = CVar7.super_RwV3d.y;
  (this->Up).super_RwV3d.z = CVar7.super_RwV3d.z;
  if ((fVar3 == 0.0) && ((this->Front).super_RwV3d.y == 0.0)) {
    (this->Front).super_RwV3d.x = 0.0001;
    (this->Front).super_RwV3d.y = 0.0001;
  }
  CVar7 = CrossProduct(this_00,v2);
  local_70.super_RwV3d.z = CVar7.super_RwV3d.z;
  local_70.super_RwV3d.y = CVar7.super_RwV3d.y;
  local_70.super_RwV3d.x = CVar7.super_RwV3d.x;
  CVector::Normalise(&local_70);
  CVar7 = CrossProduct(&local_70,this_00);
  (this->Up).super_RwV3d.x = CVar7.super_RwV3d.x;
  (this->Up).super_RwV3d.y = CVar7.super_RwV3d.y;
  (this->Up).super_RwV3d.z = CVar7.super_RwV3d.z;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c06ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5c06ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5c06ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5c06ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5c06ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5c06ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5c06ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5c06ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5c071c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b2, 8)` | Load value from memory address |
| 9 | `0x5c071c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 10 | `0x5c071c` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5c071c` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5c071c` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5c071c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5c0720` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c2, 8)` | Load value from memory address |
| 15 | `0x5c0720` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 16 | `0x5c0720` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5c0720` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5c0720` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5c0720` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001c2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5c0724` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x5c0724` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5c0724` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5c0728` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x5c0728` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5c0728` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5c0730` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5c0734` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 28 | `0x5c0738` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 29 | `0x5c073c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 30 | `0x5c0744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e2, 8), (register, 0x5000, 4)` | Store value to memory address |
| 31 | `0x5c0744` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5c0744` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5c0744` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5c0744` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5c0744` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5c0744` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5c0744` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5c0744` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5c0744` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5c0744` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5c0744` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5c0744` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5c0744` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5c0744` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5c0744` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5c0744` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5c0744` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5c0744` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5c0748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 50 | `0x5c0748` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5c0748` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5c0748` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5c0748` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5c0748` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5c0748` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5c0748` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5c0748` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5c0748` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5c0748` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5c0748` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5c0748` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5c0748` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5c0748` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5c0748` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5c0748` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5c0748` | **PTRSUB** | `(unique, 0x100004ea, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5c0748` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5c074c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 69 | `0x5c074c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5c074c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5c074c` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5c074c` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5c074c` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5c074c` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5c074c` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5c074c` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5c074c` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5c074c` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5c074c` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5c074c` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5c074c` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5c074c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5c074c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5c074c` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5c074c` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5c074c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5c0750` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 88 | `0x5c0750` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5c0750` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5c0750` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5c0750` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5c0750` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5c0750` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5c0750` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5c0750` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5c0750` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5c0750` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5c0750` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5c0750` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5c0750` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5c0750` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5c0750` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5c0754` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x5c0754` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5c0754` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000022a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5c0758` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5c0760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 108 | `0x5c0760` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5c0760` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5c0760` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5c0760` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5c0760` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5c0760` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5c0760` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5c0760` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5c0760` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5c0760` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5c0760` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5c0760` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5c0760` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5c0760` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5c0760` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5c0760` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5c0760` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(unique, 0x10000242, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5c0760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000512, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5c0764` | **PTRSUB** | `(unique, 0x1000076a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5c0764` | **PTRSUB** | `(unique, 0x10000772, 8)` | `(unique, 0x1000076a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5c0764` | **PTRSUB** | `(unique, 0x1000077a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5c0764` | **PTRSUB** | `(unique, 0x10000782, 8)` | `(unique, 0x1000077a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5c0764` | **LOAD** | `(unique, 0x1000078a, 4)` | `(const, 0x1b1, 4), (unique, 0x10000772, 8)` | Load value from memory address |
| 131 | `0x5c0764` | **LOAD** | `(unique, 0x1000078e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000782, 8)` | Load value from memory address |
| 132 | `0x5c0768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000079a, 8), (unique, 0x1000078a, 4)` | Store value to memory address |
| 133 | `0x5c0768` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5c0768` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5c0768` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5c0768` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5c0768` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5c0768` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5c0768` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5c0768` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5c0768` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5c0768` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5c0768` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5c0768` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5c0768` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5c0768` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5c0768` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5c0768` | **PTRSUB** | `(unique, 0x10000792, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5c0768` | **PTRSUB** | `(unique, 0x1000079a, 8)` | `(unique, 0x10000792, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5c0768` | **PTRSUB** | `(unique, 0x100007a2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5c0768` | **PTRSUB** | `(unique, 0x100007aa, 8)` | `(unique, 0x100007a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5c0768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007aa, 8), (unique, 0x1000078e, 4)` | Store value to memory address |
| 153 | `0x5c076c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 154 | `0x5c076c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5c076c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5c076c` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5c076c` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5c076c` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5c076c` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5c076c` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5c076c` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5c076c` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5c076c` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5c076c` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5c076c` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5c076c` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5c076c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5c076c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5c0778` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 170 | `0x5c0778` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5c0778` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5c0778` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5c0778` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5c0778` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5c0778` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5c0778` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5c0778` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5c0778` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5c0778` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5c0778` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5c0778` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5c0778` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5c0778` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5c0778` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5c077c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x5c0788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000522, 8), (register, 0x5000, 4)` | Store value to memory address |
| 187 | `0x5c0788` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5c0788` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5c0788` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5c0788` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5c0788` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5c0788` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5c0788` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5c0788` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5c0788` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5c0788` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5c0788` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5c0788` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5c0788` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5c0788` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5c0788` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5c0788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x5c0788` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x5c0788` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x5c078c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 206 | `0x5c078c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5c078c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5c078c` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5c078c` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5c078c` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5c078c` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5c078c` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5c078c` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5c078c` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5c078c` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5c078c` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5c078c` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5c078c` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5c078c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5c078c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5c078c` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x5c078c` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(unique, 0x1000027a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5c078c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000052a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5c0790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 225 | `0x5c0790` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5c0790` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5c0790` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5c0790` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5c0790` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5c0790` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5c0790` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5c0790` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5c0790` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5c0790` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5c0790` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5c0790` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5c0790` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5c0790` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5c0790` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5c0790` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x5c0790` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x5c0790` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000053a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x5c0794` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 244 | `0x5c0794` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 245 | `0x5c0794` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 246 | `0x5c0794` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 247 | `0x5c0794` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5c0794` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5c0794` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5c0794` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5c0794` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5c0794` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5c0794` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5c0794` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5c0794` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5c0794` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5c0794` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5c0794` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5c0794` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5c0794` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5c0794` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5c07a4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 263 | `0x5c07a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5c07a4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5c07a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5040, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5c07a4` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5c07a4` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5c07a4` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5c07a4` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5c07a4` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5c07a4` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5c07a4` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5c07a4` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5c07a4` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5c07a4` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5c07a4` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5c07a4` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5c07a4` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5c07a4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5c07a4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5c07b0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x23700, 8)` | Direct function call |
| 282 | `0x5c07b0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 283 | `0x5c07b0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 284 | `0x5c07b0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 285 | `0x5c07b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5c07b0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5c07b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5c07b0` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5c07b0` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5c07b0` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5c07b0` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5c07b0` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5c07b0` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5c07b0` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5c07b0` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5c07b0` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5c07b0` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5c07b0` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5c07b0` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5c07b0` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5c07b0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5c07b0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5c07b4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000054a, 8)` | Load value from memory address |
| 304 | `0x5c07b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x5c07b4` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x5c07b4` | **PTRSUB** | `(unique, 0x1000054a, 8)` | `(unique, 0x100002a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x5c07b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000552, 8), (register, 0x5000, 4)` | Store value to memory address |
| 308 | `0x5c07b8` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5c07b8` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5c07b8` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5c07b8` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5c07b8` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5c07b8` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5c07b8` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5c07b8` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5c07b8` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5c07b8` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5c07b8` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5c07b8` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5c07b8` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5c07b8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5c07b8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5c07b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x5c07b8` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x5c07b8` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x100002b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x5c07bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 327 | `0x5c07bc` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5c07bc` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5c07bc` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5c07bc` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5c07bc` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5c07bc` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5c07bc` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5c07bc` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5c07bc` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5c07bc` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5c07bc` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5c07bc` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5c07bc` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5c07bc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5c07bc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5c07bc` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x5c07bc` | **PTRSUB** | `(unique, 0x1000055a, 8)` | `(unique, 0x100002ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x5c07bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000055a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x5c07c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 346 | `0x5c07c0` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5c07c0` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5c07c0` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5c07c0` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5c07c0` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5c07c0` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5c07c0` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5c07c0` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5c07c0` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5c07c0` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5c07c0` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5c07c0` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5c07c0` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5c07c0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5c07c0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5c07c0` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x5c07c0` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(unique, 0x100002ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x5c07c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000056a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x5c07c4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 365 | `0x5c07c8` | **CBRANCH** | `` | `(ram, 0x5c07ec, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 366 | `0x5c07cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 367 | `0x5c07cc` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x5c07cc` | **PTRSUB** | `(unique, 0x1000057a, 8)` | `(unique, 0x100002da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x5c07cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000057a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x5c07d0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 371 | `0x5c07d4` | **CBRANCH** | `` | `(ram, 0x5c07ec, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 372 | `0x5c07e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c2, 8), (const, 0x38d1b717, 4)` | Store value to memory address |
| 373 | `0x5c07e8` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5c07e8` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x5c07e8` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5c07e8` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5c07e8` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5c07e8` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5c07e8` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5c07e8` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x5c07e8` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5c07e8` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5c07e8` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5c07e8` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5c07e8` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5c07e8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5c07e8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x5c07e8` | **PTRSUB** | `(unique, 0x100007b2, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x5c07e8` | **PTRSUB** | `(unique, 0x100007ba, 8)` | `(unique, 0x100007b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x5c07e8` | **PTRSUB** | `(unique, 0x100007c2, 8)` | `(unique, 0x100007ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x5c07e8` | **PTRSUB** | `(unique, 0x100007ca, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x5c07e8` | **PTRSUB** | `(unique, 0x100007d2, 8)` | `(unique, 0x100007ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x5c07e8` | **PTRSUB** | `(unique, 0x100007da, 8)` | `(unique, 0x100007d2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x5c07e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007da, 8), (const, 0x38d1b717, 4)` | Store value to memory address |
| 395 | `0x5c07ec` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x5c07ec` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x5c07ec` | **MULTIEQUAL** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (ram, 0xcbba54, 8), (ram, 0xcbba54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x5c07ec` | **MULTIEQUAL** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (ram, 0xcbba5c, 4), (ram, 0xcbba5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x5c07ec` | **MULTIEQUAL** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (ram, 0xcbba60, 8), (ram, 0xcbba60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x5c07ec` | **MULTIEQUAL** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (ram, 0xcbba68, 4), (ram, 0xcbba68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x5c07ec` | **MULTIEQUAL** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (ram, 0xcbba6c, 4), (ram, 0xcbba6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x5c07ec` | **MULTIEQUAL** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (ram, 0xcbba70, 4), (ram, 0xcbba70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x5c07ec` | **MULTIEQUAL** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (ram, 0xcbba74, 4), (ram, 0xcbba74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x5c07ec` | **MULTIEQUAL** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (ram, 0xcbba78, 8), (ram, 0xcbba78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x5c07ec` | **MULTIEQUAL** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (ram, 0xcbba80, 4), (ram, 0xcbba80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x5c07ec` | **MULTIEQUAL** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (ram, 0xcbba84, 4), (ram, 0xcbba84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x5c07ec` | **MULTIEQUAL** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (ram, 0xcbba88, 4), (ram, 0xcbba88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x5c07ec` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x5c07ec` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x5c07f4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 411 | `0x5c07f4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 412 | `0x5c07f4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 413 | `0x5c07f4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 414 | `0x5c07f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5c07f4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5c07f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5c07f4` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5c07f4` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5c07f4` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5c07f4` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5c07f4` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5c07f4` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5c07f4` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5c07f4` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5c07f4` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5c07f4` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5c07f4` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5c07f4` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5c07f4` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5c07f4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5c07f4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5c0804` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 433 | `0x5c0804` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5c0804` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5c0804` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5040, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5c0804` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5c0804` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5c0804` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5c0804` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5c0804` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5c0804` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5c0804` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5c0804` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5c0804` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5c0804` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5c0804` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5c0804` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5c0804` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5c0804` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5c0804` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5c0810` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x23700, 8)` | Direct function call |
| 452 | `0x5c0810` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 453 | `0x5c0810` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 454 | `0x5c0810` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 455 | `0x5c0810` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5c0810` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5c0810` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5c0810` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5c0810` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5c0810` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5c0810` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5c0810` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5c0810` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5c0810` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5c0810` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5c0810` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5c0810` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5c0810` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5c0810` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5c0810` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5c0810` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5c0810` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5c0814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000058a, 8), (register, 0x5000, 4)` | Store value to memory address |
| 474 | `0x5c0814` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5c0814` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5c0814` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5c0814` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5c0814` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5c0814` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5c0814` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5c0814` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5c0814` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5c0814` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5c0814` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5c0814` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5c0814` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5c0814` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5c0814` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5c0814` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x5c0814` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x5c0814` | **PTRSUB** | `(unique, 0x1000058a, 8)` | `(unique, 0x10000302, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x5c0818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 493 | `0x5c0818` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5c0818` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5c0818` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5c0818` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5c0818` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5c0818` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5c0818` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5c0818` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5c0818` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5c0818` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5c0818` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5c0818` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5c0818` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5c0818` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5c0818` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5c0818` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x5c0818` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(unique, 0x1000030a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x5c0818` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000592, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x5c081c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 512 | `0x5c081c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5c081c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5c081c` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x5c081c` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x5c081c` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x5c081c` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x5c081c` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5c081c` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5c081c` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x5c081c` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5c081c` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5c081c` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x5c081c` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5c081c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5c081c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5c081c` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x5c081c` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(unique, 0x1000031a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x5c081c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x5c0820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 531 | `0x5c0820` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5c0820` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5c0820` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5c0820` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5c0820` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5c0820` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5c0820` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5c0820` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5c0820` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5c0820` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5c0820` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5c0820` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5c0820` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5c0820` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5c0820` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5c0820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x5c0838` | **CALL** | `` | `(ram, 0x320f10, 8), (ram, 0xd9b378, 8), (const, 0x3ecccccd, 4)` | Direct function call |
| 548 | `0x5c0838` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5c0838` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5c0838` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5c0838` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x5c0838` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x5c0838` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5c0838` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5c0838` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5c0838` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5c0838` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5c0838` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5c0838` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5c0838` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5c0838` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5c0838` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5c0838` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5c0838` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5c0838` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5c0840` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 567 | `0x5c0840` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x5c0840` | **PTRSUB** | `(unique, 0x100005b2, 8)` | `(unique, 0x10000332, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x5c0840` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x5c0854` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x5c0854` | **PTRSUB** | `(unique, 0x100007ea, 8)` | `(unique, 0x100007e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x5c0854` | **PTRSUB** | `(unique, 0x100007f2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x5c0854` | **PTRSUB** | `(unique, 0x100007fa, 8)` | `(unique, 0x100007f2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x5c0854` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 575 | `0x5c0854` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100007ea, 8)` | Load value from memory address |
| 576 | `0x5c0854` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100007fa, 8)` | Load value from memory address |
| 577 | `0x5c085c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 578 | `0x5c085c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 579 | `0x5c085c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 580 | `0x5c085c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 581 | `0x5c085c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x5c085c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x5c085c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x5c085c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x5c085c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x5c085c` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x5c085c` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5c085c` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(register, 0x4040, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5c085c` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(unique, 0x48f00, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5c085c` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x5c085c` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x5c085c` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x5c085c` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5c085c` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x5c085c` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x5c085c` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x5c085c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x5c085c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x5c0878` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 600 | `0x5c0878` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x5c0878` | **PTRSUB** | `(unique, 0x100005c2, 8)` | `(unique, 0x1000034a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x5c0878` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x5c0888` | **PTRSUB** | `(unique, 0x10000802, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x5c0888` | **PTRSUB** | `(unique, 0x1000080a, 8)` | `(unique, 0x10000802, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x5c0888` | **PTRSUB** | `(unique, 0x10000812, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x5c0888` | **PTRSUB** | `(unique, 0x1000081a, 8)` | `(unique, 0x10000812, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x5c0888` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 608 | `0x5c0888` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000080a, 8)` | Load value from memory address |
| 609 | `0x5c0888` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000081a, 8)` | Load value from memory address |
| 610 | `0x5c0890` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 611 | `0x5c0890` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x5c08a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 613 | `0x5c08a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xd9b378, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x5c08bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 615 | `0x5c08bc` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x5c08bc` | **PTRSUB** | `(unique, 0x100005d2, 8)` | `(unique, 0x10000372, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x5c08bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x5c08c8` | **PTRSUB** | `(unique, 0x10000822, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x5c08c8` | **PTRSUB** | `(unique, 0x1000082a, 8)` | `(unique, 0x10000822, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x5c08c8` | **PTRSUB** | `(unique, 0x10000832, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x5c08c8` | **PTRSUB** | `(unique, 0x1000083a, 8)` | `(unique, 0x10000832, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x5c08c8` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 623 | `0x5c08c8` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000082a, 8)` | Load value from memory address |
| 624 | `0x5c08c8` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000083a, 8)` | Load value from memory address |
| 625 | `0x5c08e0` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 626 | `0x5c08ec` | **CALL** | `` | `(ram, 0x5b283c, 8), (unique, 0x1000014a, 8), (register, 0x5060, 4)` | Direct function call |
| 627 | `0x5c08ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5c08ec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5c08ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x5c08ec` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x5c08ec` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x5c08ec` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(register, 0x4040, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x5c08ec` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(unique, 0x48f00, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x5c08ec` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x5c08ec` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x5c08ec` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(register, 0x5000, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x5c08ec` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(register, 0x5020, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x5c08ec` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(register, 0x5040, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x5c08ec` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(register, 0x4040, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x5c08ec` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(unique, 0x48f00, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x5c08ec` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(unique, 0x48f00, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x5c08ec` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(unique, 0x48f00, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x5c08ec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x5c08ec` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x5c08ec` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(const, 0x0, 8), (const, 0xcba4f8, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x5c08fc` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(ram, 0xcba500, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 647 | `0x5c0900` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31f960, 8), (unique, 0x23700, 8), (unique, 0x1000015a, 8)` | Direct function call |
| 648 | `0x5c0900` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 649 | `0x5c0900` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 650 | `0x5c0900` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 651 | `0x5c0900` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5c0900` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5c0900` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5c0900` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5c0900` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x5c0900` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5c0900` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5c0900` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5c0900` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5c0900` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x5c0900` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x5c0900` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x5c0900` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5c0900` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x5c0900` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x5c0900` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x5c0900` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x5c0900` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x5c0900` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(const, 0x0, 8), (const, 0xcba4f8, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x5c0900` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000152, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x5c0908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e2, 8), (register, 0x5000, 4)` | Store value to memory address |
| 672 | `0x5c0908` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x5c0908` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x5c0908` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x5c0908` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x5c0908` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x5c0908` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x5c0908` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x5c0908` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x5c0908` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x5c0908` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x5c0908` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x5c0908` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x5c0908` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x5c0908` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x5c0908` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x5c0908` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x5c0908` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x5c0908` | **PTRSUB** | `(unique, 0x100005e2, 8)` | `(unique, 0x1000039a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x5c090c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 691 | `0x5c090c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x5c090c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x5c090c` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x5c090c` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x5c090c` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x5c090c` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x5c090c` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x5c090c` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x5c090c` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x5c090c` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x5c090c` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x5c090c` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x5c090c` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x5c090c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x5c090c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x5c090c` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x5c090c` | **PTRSUB** | `(unique, 0x100005ea, 8)` | `(unique, 0x100003a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x5c090c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x5c0910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 710 | `0x5c0910` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x5c0910` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x5c0910` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x5c0910` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x5c0910` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x5c0910` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x5c0910` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x5c0910` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x5c0910` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x5c0910` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x5c0910` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x5c0910` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x5c0910` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x5c0910` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x5c0910` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x5c0910` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x5c0910` | **PTRSUB** | `(unique, 0x100005fa, 8)` | `(unique, 0x100003b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x5c0910` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x5c0914` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 729 | `0x5c0914` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x5c0914` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x5c0914` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x5c0914` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x5c0914` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x5c0914` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x5c0914` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x5c0914` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x5c0914` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x5c0914` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x5c0914` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x5c0914` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x5c0914` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x5c0914` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x5c0914` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x5c0914` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x5c0914` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x5c0914` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x5c0918` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 748 | `0x5c0918` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x5c0918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x5c0920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 751 | `0x5c0920` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x5c0920` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x5c0920` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x5c0920` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x5c0920` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x5c0920` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x5c0920` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x5c0920` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x5c0920` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x5c0920` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x5c0920` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x5c0920` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x5c0920` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x5c0920` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x5c0920` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x5c0920` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x5c0920` | **PTRSUB** | `(unique, 0x10000612, 8)` | `(unique, 0x100003d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x5c0920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000612, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x5c0924` | **PTRSUB** | `(unique, 0x10000842, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x5c0924` | **PTRSUB** | `(unique, 0x1000084a, 8)` | `(unique, 0x10000842, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x5c0924` | **PTRSUB** | `(unique, 0x10000852, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x5c0924` | **PTRSUB** | `(unique, 0x1000085a, 8)` | `(unique, 0x10000852, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x5c0924` | **LOAD** | `(unique, 0x10000862, 4)` | `(const, 0x1b1, 4), (unique, 0x1000084a, 8)` | Load value from memory address |
| 774 | `0x5c0924` | **LOAD** | `(unique, 0x10000866, 4)` | `(const, 0x1b1, 4), (unique, 0x1000085a, 8)` | Load value from memory address |
| 775 | `0x5c0928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000872, 8), (unique, 0x10000862, 4)` | Store value to memory address |
| 776 | `0x5c0928` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x5c0928` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x5c0928` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x5c0928` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x5c0928` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x5c0928` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x5c0928` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x5c0928` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x5c0928` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x5c0928` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x5c0928` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x5c0928` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x5c0928` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x5c0928` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x5c0928` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x5c0928` | **PTRSUB** | `(unique, 0x1000086a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x5c0928` | **PTRSUB** | `(unique, 0x10000872, 8)` | `(unique, 0x1000086a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x5c0928` | **PTRSUB** | `(unique, 0x1000087a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x5c0928` | **PTRSUB** | `(unique, 0x10000882, 8)` | `(unique, 0x1000087a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x5c0928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000882, 8), (unique, 0x10000866, 4)` | Store value to memory address |
| 796 | `0x5c092c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 797 | `0x5c092c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x5c092c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x5c092c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x5c092c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x5c092c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x5c092c` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x5c092c` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x5c092c` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x5c092c` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x5c092c` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x5c092c` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x5c092c` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x5c092c` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x5c092c` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x5c092c` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x5c092c` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x5c092c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x5c092c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x5c0938` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 816 | `0x5c0938` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x5c0938` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x5c0938` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x5c0938` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x5c0938` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x5c0938` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x5c0938` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x5c0938` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x5c0938` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x5c0938` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x5c0938` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x5c0938` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x5c0938` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x5c0938` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x5c0938` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x5c0938` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x5c0938` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x5c0938` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x5c0944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000622, 8), (register, 0x5000, 4)` | Store value to memory address |
| 835 | `0x5c0944` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x5c0944` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x5c0944` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x5c0944` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x5c0944` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x5c0944` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x5c0944` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x5c0944` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x5c0944` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x5c0944` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x5c0944` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x5c0944` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x5c0944` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x5c0944` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x5c0944` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x5c0944` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x5c0944` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x5c0944` | **PTRSUB** | `(unique, 0x10000622, 8)` | `(unique, 0x100003fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x5c0948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 854 | `0x5c0948` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x5c0948` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x5c0948` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x5c0948` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x5c0948` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x5c0948` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x5c0948` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x5c0948` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x5c0948` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x5c0948` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x5c0948` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x5c0948` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x5c0948` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x5c0948` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x5c0948` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x5c0948` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x5c0948` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(unique, 0x10000402, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x5c0948` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000062a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x5c094c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 873 | `0x5c094c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x5c094c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x5c094c` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x5c094c` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x5c094c` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x5c094c` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x5c094c` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x5c094c` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x5c094c` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x5c094c` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x5c094c` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x5c094c` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x5c094c` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x5c094c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x5c094c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x5c094c` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x5c094c` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(unique, 0x10000412, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x5c094c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000063a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x5c0950` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 892 | `0x5c0950` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 893 | `0x5c0950` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 894 | `0x5c0950` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 895 | `0x5c0950` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x5c0950` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x5c0950` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x5c0950` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x5c0950` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x5c0950` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x5c0950` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x5c0950` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x5c0950` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x5c0950` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x5c0950` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x5c0950` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x5c0950` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x5c0950` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x5c0950` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x5c0950` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x5c0950` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x5c0950` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x5c0960` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 914 | `0x5c0960` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x5c0960` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x5c0960` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5040, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x5c0960` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x5c0960` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x5c0960` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x5c0960` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x5c0960` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x5c0960` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x5c0960` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x5c0960` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x5c0960` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x5c0960` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x5c0960` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x5c0960` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x5c0960` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x5c0960` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x5c0960` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x5c096c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x23700, 8)` | Direct function call |
| 933 | `0x5c096c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 934 | `0x5c096c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 935 | `0x5c096c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 936 | `0x5c096c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x5c096c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x5c096c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x5c096c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x5c096c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x5c096c` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x5c096c` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x5c096c` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x5c096c` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x5c096c` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x5c096c` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x5c096c` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x5c096c` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x5c096c` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x5c096c` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x5c096c` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x5c096c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x5c096c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x5c0970` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000064a, 8)` | Load value from memory address |
| 955 | `0x5c0970` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x5c0970` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x5c0970` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(unique, 0x1000042a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x5c0974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000652, 8), (register, 0x5000, 4)` | Store value to memory address |
| 959 | `0x5c0974` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x5c0974` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x5c0974` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x5c0974` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x5c0974` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x5c0974` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x5c0974` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x5c0974` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x5c0974` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x5c0974` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x5c0974` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x5c0974` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x5c0974` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x5c0974` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x5c0974` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x5c0974` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x5c0974` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x5c0974` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(unique, 0x1000043a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x5c0978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 978 | `0x5c0978` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x5c0978` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x5c0978` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x5c0978` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x5c0978` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x5c0978` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x5c0978` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x5c0978` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x5c0978` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x5c0978` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x5c0978` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x5c0978` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x5c0978` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x5c0978` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x5c0978` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x5c0978` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x5c0978` | **PTRSUB** | `(unique, 0x1000065a, 8)` | `(unique, 0x10000442, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x5c0978` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000065a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x5c097c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 997 | `0x5c097c` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x5c097c` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x5c097c` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x5c097c` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x5c097c` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x5c097c` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x5c097c` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x5c097c` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x5c097c` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x5c097c` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x5c097c` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x5c097c` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x5c097c` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x5c097c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x5c097c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x5c097c` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x5c097c` | **PTRSUB** | `(unique, 0x1000066a, 8)` | `(unique, 0x10000452, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x5c097c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000066a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x5c0980` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1016 | `0x5c0984` | **CBRANCH** | `` | `(ram, 0x5c09a8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1017 | `0x5c0988` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1018 | `0x5c0988` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x5c0988` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(unique, 0x10000462, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x5c0988` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000067a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1021 | `0x5c098c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1022 | `0x5c0990` | **CBRANCH** | `` | `(ram, 0x5c09a8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1023 | `0x5c09a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000089a, 8), (const, 0x38d1b717, 4)` | Store value to memory address |
| 1024 | `0x5c09a4` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x5c09a4` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x5c09a4` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x5c09a4` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x5c09a4` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x5c09a4` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x5c09a4` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x5c09a4` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x5c09a4` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x5c09a4` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x5c09a4` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x5c09a4` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x5c09a4` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x5c09a4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x5c09a4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x5c09a4` | **PTRSUB** | `(unique, 0x1000088a, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x5c09a4` | **PTRSUB** | `(unique, 0x10000892, 8)` | `(unique, 0x1000088a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x5c09a4` | **PTRSUB** | `(unique, 0x1000089a, 8)` | `(unique, 0x10000892, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x5c09a4` | **PTRSUB** | `(unique, 0x100008a2, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x5c09a4` | **PTRSUB** | `(unique, 0x100008aa, 8)` | `(unique, 0x100008a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x5c09a4` | **PTRSUB** | `(unique, 0x100008b2, 8)` | `(unique, 0x100008aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x5c09a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008b2, 8), (const, 0x38d1b717, 4)` | Store value to memory address |
| 1046 | `0x5c09a8` | **MULTIEQUAL** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x5c09a8` | **MULTIEQUAL** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (ram, 0xcba500, 4), (ram, 0xcba500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x5c09a8` | **MULTIEQUAL** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (ram, 0xcbba54, 8), (ram, 0xcbba54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x5c09a8` | **MULTIEQUAL** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (ram, 0xcbba5c, 4), (ram, 0xcbba5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x5c09a8` | **MULTIEQUAL** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (ram, 0xcbba60, 8), (ram, 0xcbba60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x5c09a8` | **MULTIEQUAL** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (ram, 0xcbba68, 4), (ram, 0xcbba68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x5c09a8` | **MULTIEQUAL** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (ram, 0xcbba6c, 4), (ram, 0xcbba6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x5c09a8` | **MULTIEQUAL** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (ram, 0xcbba70, 4), (ram, 0xcbba70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x5c09a8` | **MULTIEQUAL** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (ram, 0xcbba74, 4), (ram, 0xcbba74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x5c09a8` | **MULTIEQUAL** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (ram, 0xcbba78, 8), (ram, 0xcbba78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x5c09a8` | **MULTIEQUAL** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (ram, 0xcbba80, 4), (ram, 0xcbba80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x5c09a8` | **MULTIEQUAL** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (ram, 0xcbba84, 4), (ram, 0xcbba84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x5c09a8` | **MULTIEQUAL** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (ram, 0xcbba88, 4), (ram, 0xcbba88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x5c09a8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x5c09a8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x5c09b0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1062 | `0x5c09b0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1063 | `0x5c09b0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1064 | `0x5c09b0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1065 | `0x5c09b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x5c09b0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x5c09b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x5c09b0` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x5c09b0` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x5c09b0` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x5c09b0` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x5c09b0` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x5c09b0` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x5c09b0` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x5c09b0` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x5c09b0` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x5c09b0` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x5c09b0` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x5c09b0` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x5c09b0` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x5c09b0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x5c09b0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x5c09c0` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 1084 | `0x5c09c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x5c09c0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x5c09c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5040, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x5c09c0` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x5c09c0` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x5c09c0` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x5c09c0` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x5c09c0` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x5c09c0` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x5c09c0` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x5c09c0` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x5c09c0` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x5c09c0` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x5c09c0` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x5c09c0` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x5c09c0` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x5c09c0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x5c09c0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x5c09cc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x23700, 8)` | Direct function call |
| 1103 | `0x5c09cc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1104 | `0x5c09cc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1105 | `0x5c09cc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1106 | `0x5c09cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x5c09cc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x5c09cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x5c09cc` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x5c09cc` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x5c09cc` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x5c09cc` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x5c09cc` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x5c09cc` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x5c09cc` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x5c09cc` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x5c09cc` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x5c09cc` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x5c09cc` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x5c09cc` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x5c09cc` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x5c09cc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x5c09cc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x5c09d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000068a, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1125 | `0x5c09d0` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x5c09d0` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x5c09d0` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x5c09d0` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x5c09d0` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x5c09d0` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x5c09d0` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x5c09d0` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x5c09d0` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x5c09d0` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x5c09d0` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x5c09d0` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x5c09d0` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x5c09d0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x5c09d0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x5c09d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 1141 | `0x5c09d0` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1142 | `0x5c09d0` | **PTRSUB** | `(unique, 0x1000068a, 8)` | `(unique, 0x1000048a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1143 | `0x5c09d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1144 | `0x5c09d4` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x5c09d4` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x5c09d4` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x5c09d4` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x5c09d4` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x5c09d4` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x5c09d4` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x5c09d4` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x5c09d4` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x5c09d4` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x5c09d4` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x5c09d4` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x5c09d4` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x5c09d4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x5c09d4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x5c09d4` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 1160 | `0x5c09d4` | **PTRSUB** | `(unique, 0x10000692, 8)` | `(unique, 0x10000492, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1161 | `0x5c09d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000692, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1162 | `0x5c09d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1163 | `0x5c09d8` | **INDIRECT** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x5c09d8` | **INDIRECT** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x5c09d8` | **INDIRECT** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x5c09d8` | **INDIRECT** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x5c09d8` | **INDIRECT** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x5c09d8` | **INDIRECT** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x5c09d8` | **INDIRECT** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x5c09d8` | **INDIRECT** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x5c09d8` | **INDIRECT** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x5c09d8` | **INDIRECT** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x5c09d8` | **INDIRECT** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x5c09d8` | **INDIRECT** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x5c09d8` | **INDIRECT** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x5c09d8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x5c09d8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x5c09d8` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 1179 | `0x5c09d8` | **PTRSUB** | `(unique, 0x100006a2, 8)` | `(unique, 0x100004a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1180 | `0x5c09d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x5c09f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1182 | `0x5c09f8` | **COPY** | `(ram, 0x985c40, 4)` | `(ram, 0x985c40, 4)` | Direct copy/assignment of a value |
| 1183 | `0x5c09f8` | **COPY** | `(ram, 0xcba500, 4)` | `(ram, 0xcba500, 4)` | Direct copy/assignment of a value |
| 1184 | `0x5c09f8` | **COPY** | `(ram, 0xcbba54, 8)` | `(ram, 0xcbba54, 8)` | Direct copy/assignment of a value |
| 1185 | `0x5c09f8` | **COPY** | `(ram, 0xcbba5c, 4)` | `(ram, 0xcbba5c, 4)` | Direct copy/assignment of a value |
| 1186 | `0x5c09f8` | **COPY** | `(ram, 0xcbba60, 8)` | `(ram, 0xcbba60, 8)` | Direct copy/assignment of a value |
| 1187 | `0x5c09f8` | **COPY** | `(ram, 0xcbba68, 4)` | `(ram, 0xcbba68, 4)` | Direct copy/assignment of a value |
| 1188 | `0x5c09f8` | **COPY** | `(ram, 0xcbba6c, 4)` | `(ram, 0xcbba6c, 4)` | Direct copy/assignment of a value |
| 1189 | `0x5c09f8` | **COPY** | `(ram, 0xcbba70, 4)` | `(ram, 0xcbba70, 4)` | Direct copy/assignment of a value |
| 1190 | `0x5c09f8` | **COPY** | `(ram, 0xcbba74, 4)` | `(ram, 0xcbba74, 4)` | Direct copy/assignment of a value |
| 1191 | `0x5c09f8` | **COPY** | `(ram, 0xcbba78, 8)` | `(ram, 0xcbba78, 8)` | Direct copy/assignment of a value |
| 1192 | `0x5c09f8` | **COPY** | `(ram, 0xcbba80, 4)` | `(ram, 0xcbba80, 4)` | Direct copy/assignment of a value |
| 1193 | `0x5c09f8` | **COPY** | `(ram, 0xcbba84, 4)` | `(ram, 0xcbba84, 4)` | Direct copy/assignment of a value |
| 1194 | `0x5c09f8` | **COPY** | `(ram, 0xcbba88, 4)` | `(ram, 0xcbba88, 4)` | Direct copy/assignment of a value |
| 1195 | `0x5c09f8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1196 | `0x5c09f8` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pDst | (register, 0x4010, 8) | ? | — | 3315 | 3321 | 6 |
| pSrc | (register, 0x4008, 8) | ? | — | 3318 | 3541 | 223 |
| fov | (register, 0x5020, 4) | ? | — | 259 | 259 | 0 |
| roll | (register, 0x5000, 4) | ? | — | 138 | 146 | 8 |
| degreeShake | (register, 0x5060, 4) | ? | — | 360 | 375 | 15 |
| nearClip | (register, 0x5040, 4) | ? | — | — | — | — |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 3334 | 3547 | 213 |
| this | (register, 0x4000, 8) | ? | — | 3325 | 3553 | 228 |
| this_00 | (unique, 0x23700, 8) | ? | — | 117 | 3527 | 3410 |
| RVar2 | (unique, 0x1000078e, 4) | ? | — | 3505 | 3510 | 5 |
| RVar2 | (unique, 0x10000866, 4) | ? | — | 3544 | 3549 | 5 |
| v2 | (unique, 0x23700, 8) | ? | — | 164 | 3520 | 3356 |
| fVar4 | (register, 0x5000, 4) | ? | — | 146 | 162 | 16 |
| fVar4 | (register, 0x5000, 4) | ? | — | 412 | 421 | 9 |
| fVar4 | (register, 0x5060, 4) | ? | — | 69 | 99 | 30 |
| fVar4 | (register, 0x5100, 4) | ? | — | 375 | 412 | 37 |
| fVar3 | (register, 0x5000, 4) | ? | — | 138 | 157 | 19 |
| fVar3 | (register, 0x5000, 4) | ? | — | 404 | 416 | 12 |
| fVar3 | (register, 0x5020, 4) | ? | — | 57 | 99 | 42 |
| fVar3 | (register, 0x5060, 4) | ? | — | 179 | 2065 | 1886 |
| fVar3 | (register, 0x5060, 4) | ? | — | 438 | 2099 | 1661 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 81 | 104 | 23 |
| fVar5 | (register, 0x5080, 4) | ? | — | 75 | 104 | 29 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 164 | 617 | 453 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 177 | 621 | 444 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 238 | 625 | 387 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 251 | 629 | 378 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 289 | 633 | 344 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 381 | 637 | 256 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 423 | 641 | 218 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 436 | 645 | 209 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 497 | 649 | 152 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 510 | 653 | 143 |
| local_70 | (register, 0x5000, 4) | ? | — | 649 | 2138 | 1489 |
| local_70 | (register, 0x5000, 4) | ? | — | 641 | 2135 | 1494 |
| local_70 | (register, 0x5000, 4) | ? | — | 625 | 2125 | 1500 |
| local_70 | (register, 0x5000, 4) | ? | — | 617 | 2122 | 1505 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2122 | 2123 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2123 | 2124 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2124 | 2124 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2125 | 2126 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2126 | 2127 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2127 | 2128 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2128 | 2129 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2129 | 2130 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2130 | 2131 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2131 | 2132 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2132 | 2133 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2133 | 2134 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2134 | 2134 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2135 | 2136 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2136 | 2137 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2137 | 2137 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2138 | 2139 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2139 | 2139 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDst | CVector * | 1 |
| pSrc | CVector * | 1 |
| fov | float | 1 |
| roll | float | 1 |
| degreeShake | float | 1 |
| nearClip | float | 1 |
| this | CCam * | 1 |

### SSA Def-Use Graph

Nodes: 55 | Edges: 196

## Decompiler AST

Nodes: 2402 | Edges: 2401

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c06ec | — |
| block_1 | BlockNode | B1 | 0x5c07cc | — |
| block_2 | BlockNode | B2 | 0x5c07d8 | — |
| block_3 | BlockNode | B3 | 0x5c07ec | — |
| block_4 | BlockNode | B4 | 0x5c0988 | — |
| block_5 | BlockNode | B5 | 0x5c0994 | — |
| block_6 | BlockNode | B6 | 0x5c09a8 | — |
| stmt_0 | StmtNode | assignment | 0x5c06ec | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c06ec | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c06ec | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c06ec | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c06ec | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c06ec | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c06ec | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c06ec | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_16 | StmtNode | load | 0x5c071c | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100004b2, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5c071c | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c071c | 10 |
| expr_21 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c071c | 11 |
| expr_23 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c071c | 12 |
| expr_25 | ExprNode | (unique, 0x100004b2, 8) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c071c | 13 |
| expr_27 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001aa, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | load | 0x5c0720 | 14 |
| expr_29 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100004c2, 8) | — | — |
| stmt_30 | StmtNode | load | 0x5c0720 | 15 |
| expr_31 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c0720 | 16 |
| expr_33 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c0720 | 17 |
| expr_35 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c0720 | 18 |
| expr_37 | ExprNode | (unique, 0x100004c2, 8) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c0720 | 19 |
| expr_39 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001c2, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | load | 0x5c0724 | 20 |
| expr_41 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c0724 | 21 |
| expr_43 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5c0724 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d2, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | load | 0x5c0728 | 23 |
| expr_47 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c0728 | 24 |
| expr_49 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5c0728 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e2, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5c0730 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c0734 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5c0738 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5c073c | 29 |
| expr_59 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_60 | StmtNode | store | 0x5c0744 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004e2, 8), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5c0744 | 31 |
| expr_63 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (const, 0x6f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5c0744 | 32 |
| expr_65 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0x6f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c0744 | 33 |
| expr_67 | ExprNode | (ram, 0xcbba54, 8) (ram, 0xcbba54, 8), (const, 0x6f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c0744 | 34 |
| expr_69 | ExprNode | (ram, 0xcbba5c, 4) (ram, 0xcbba5c, 4), (const, 0x6f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5c0744 | 35 |
| expr_71 | ExprNode | (ram, 0xcbba60, 8) (ram, 0xcbba60, 8), (const, 0x6f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5c0744 | 36 |
| expr_73 | ExprNode | (ram, 0xcbba68, 4) (ram, 0xcbba68, 4), (const, 0x6f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c0744 | 37 |
| expr_75 | ExprNode | (ram, 0xcbba6c, 4) (ram, 0xcbba6c, 4), (const, 0x6f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5c0744 | 38 |
| expr_77 | ExprNode | (ram, 0xcbba70, 4) (ram, 0xcbba70, 4), (const, 0x6f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5c0744 | 39 |
| expr_79 | ExprNode | (ram, 0xcbba74, 4) (ram, 0xcbba74, 4), (const, 0x6f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5c0744 | 40 |
| expr_81 | ExprNode | (ram, 0xcbba78, 8) (ram, 0xcbba78, 8), (const, 0x6f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5c0744 | 41 |
| expr_83 | ExprNode | (ram, 0xcbba80, 4) (ram, 0xcbba80, 4), (const, 0x6f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5c0744 | 42 |
| expr_85 | ExprNode | (ram, 0xcbba84, 4) (ram, 0xcbba84, 4), (const, 0x6f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5c0744 | 43 |
| expr_87 | ExprNode | (ram, 0xcbba88, 4) (ram, 0xcbba88, 4), (const, 0x6f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5c0744 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x6f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5c0744 | 45 |
| expr_91 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x6f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5c0744 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5c0744 | 47 |
| expr_95 | ExprNode | (unique, 0x10000202, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5c0744 | 48 |
| expr_97 | ExprNode | (unique, 0x100004e2, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | store | 0x5c0748 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5c0748 | 50 |
| expr_101 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (const, 0x71, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5c0748 | 51 |
| expr_103 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0x71, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5c0748 | 52 |
| expr_105 | ExprNode | (ram, 0xcbba54, 8) (ram, 0xcbba54, 8), (const, 0x71, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5c0748 | 53 |
| expr_107 | ExprNode | (ram, 0xcbba5c, 4) (ram, 0xcbba5c, 4), (const, 0x71, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5c0748 | 54 |
| expr_109 | ExprNode | (ram, 0xcbba60, 8) (ram, 0xcbba60, 8), (const, 0x71, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5c0748 | 55 |
| expr_111 | ExprNode | (ram, 0xcbba68, 4) (ram, 0xcbba68, 4), (const, 0x71, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5c0748 | 56 |
| expr_113 | ExprNode | (ram, 0xcbba6c, 4) (ram, 0xcbba6c, 4), (const, 0x71, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5c0748 | 57 |
| expr_115 | ExprNode | (ram, 0xcbba70, 4) (ram, 0xcbba70, 4), (const, 0x71, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5c0748 | 58 |
| expr_117 | ExprNode | (ram, 0xcbba74, 4) (ram, 0xcbba74, 4), (const, 0x71, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5c0748 | 59 |
| expr_119 | ExprNode | (ram, 0xcbba78, 8) (ram, 0xcbba78, 8), (const, 0x71, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5c0748 | 60 |
| expr_121 | ExprNode | (ram, 0xcbba80, 4) (ram, 0xcbba80, 4), (const, 0x71, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5c0748 | 61 |
| expr_123 | ExprNode | (ram, 0xcbba84, 4) (ram, 0xcbba84, 4), (const, 0x71, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5c0748 | 62 |
| expr_125 | ExprNode | (ram, 0xcbba88, 4) (ram, 0xcbba88, 4), (const, 0x71, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5c0748 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x71, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5c0748 | 64 |
| expr_129 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x71, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5c0748 | 65 |
| expr_131 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5c0748 | 66 |
| expr_133 | ExprNode | (unique, 0x100004ea, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5c0748 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004ea, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | store | 0x5c074c | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5c074c | 69 |
| expr_139 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (const, 0x73, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5c074c | 70 |
| expr_141 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0x73, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5c074c | 71 |
| expr_143 | ExprNode | (ram, 0xcbba54, 8) (ram, 0xcbba54, 8), (const, 0x73, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5c074c | 72 |
| expr_145 | ExprNode | (ram, 0xcbba5c, 4) (ram, 0xcbba5c, 4), (const, 0x73, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5c074c | 73 |
| expr_147 | ExprNode | (ram, 0xcbba60, 8) (ram, 0xcbba60, 8), (const, 0x73, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5c074c | 74 |
| expr_149 | ExprNode | (ram, 0xcbba68, 4) (ram, 0xcbba68, 4), (const, 0x73, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5c074c | 75 |
| expr_151 | ExprNode | (ram, 0xcbba6c, 4) (ram, 0xcbba6c, 4), (const, 0x73, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5c074c | 76 |
| expr_153 | ExprNode | (ram, 0xcbba70, 4) (ram, 0xcbba70, 4), (const, 0x73, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5c074c | 77 |
| expr_155 | ExprNode | (ram, 0xcbba74, 4) (ram, 0xcbba74, 4), (const, 0x73, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5c074c | 78 |
| expr_157 | ExprNode | (ram, 0xcbba78, 8) (ram, 0xcbba78, 8), (const, 0x73, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5c074c | 79 |
| expr_159 | ExprNode | (ram, 0xcbba80, 4) (ram, 0xcbba80, 4), (const, 0x73, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5c074c | 80 |
| expr_161 | ExprNode | (ram, 0xcbba84, 4) (ram, 0xcbba84, 4), (const, 0x73, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5c074c | 81 |
| expr_163 | ExprNode | (ram, 0xcbba88, 4) (ram, 0xcbba88, 4), (const, 0x73, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5c074c | 82 |
| expr_165 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x73, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5c074c | 83 |
| expr_167 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x73, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5c074c | 84 |
| expr_169 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5c074c | 85 |
| expr_171 | ExprNode | (unique, 0x100004fa, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5c074c | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004fa, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | call | 0x5c0750 | 87 |
| expr_175 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5c0750 | 88 |
| expr_177 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (const, 0x75, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5c0750 | 89 |
| expr_179 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0x75, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5c0750 | 90 |
| expr_181 | ExprNode | (ram, 0xcbba54, 8) (ram, 0xcbba54, 8), (const, 0x75, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5c0750 | 91 |
| expr_183 | ExprNode | (ram, 0xcbba5c, 4) (ram, 0xcbba5c, 4), (const, 0x75, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5c0750 | 92 |
| expr_185 | ExprNode | (ram, 0xcbba60, 8) (ram, 0xcbba60, 8), (const, 0x75, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5c0750 | 93 |
| expr_187 | ExprNode | (ram, 0xcbba68, 4) (ram, 0xcbba68, 4), (const, 0x75, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5c0750 | 94 |
| expr_189 | ExprNode | (ram, 0xcbba6c, 4) (ram, 0xcbba6c, 4), (const, 0x75, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5c0750 | 95 |
| expr_191 | ExprNode | (ram, 0xcbba70, 4) (ram, 0xcbba70, 4), (const, 0x75, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5c0750 | 96 |
| expr_193 | ExprNode | (ram, 0xcbba74, 4) (ram, 0xcbba74, 4), (const, 0x75, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5c0750 | 97 |
| expr_195 | ExprNode | (ram, 0xcbba78, 8) (ram, 0xcbba78, 8), (const, 0x75, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5c0750 | 98 |
| expr_197 | ExprNode | (ram, 0xcbba80, 4) (ram, 0xcbba80, 4), (const, 0x75, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5c0750 | 99 |
| expr_199 | ExprNode | (ram, 0xcbba84, 4) (ram, 0xcbba84, 4), (const, 0x75, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5c0750 | 100 |
| expr_201 | ExprNode | (ram, 0xcbba88, 4) (ram, 0xcbba88, 4), (const, 0x75, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5c0750 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x75, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5c0750 | 102 |
| expr_205 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x75, 4) | — | — |
| stmt_206 | StmtNode | load | 0x5c0754 | 103 |
| expr_207 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5c0754 | 104 |
| expr_209 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5c0754 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022a, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5c0758 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_214 | StmtNode | store | 0x5c0760 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5c0760 | 108 |
| expr_217 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (const, 0x84, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5c0760 | 109 |
| expr_219 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0x84, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5c0760 | 110 |
| expr_221 | ExprNode | (ram, 0xcbba54, 8) (ram, 0xcbba54, 8), (const, 0x84, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5c0760 | 111 |
| expr_223 | ExprNode | (ram, 0xcbba5c, 4) (ram, 0xcbba5c, 4), (const, 0x84, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5c0760 | 112 |
| expr_225 | ExprNode | (ram, 0xcbba60, 8) (ram, 0xcbba60, 8), (const, 0x84, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5c0760 | 113 |
| expr_227 | ExprNode | (ram, 0xcbba68, 4) (ram, 0xcbba68, 4), (const, 0x84, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5c0760 | 114 |
| expr_229 | ExprNode | (ram, 0xcbba6c, 4) (ram, 0xcbba6c, 4), (const, 0x84, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5c0760 | 115 |
| expr_231 | ExprNode | (ram, 0xcbba70, 4) (ram, 0xcbba70, 4), (const, 0x84, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5c0760 | 116 |
| expr_233 | ExprNode | (ram, 0xcbba74, 4) (ram, 0xcbba74, 4), (const, 0x84, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5c0760 | 117 |
| expr_235 | ExprNode | (ram, 0xcbba78, 8) (ram, 0xcbba78, 8), (const, 0x84, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5c0760 | 118 |
| expr_237 | ExprNode | (ram, 0xcbba80, 4) (ram, 0xcbba80, 4), (const, 0x84, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5c0760 | 119 |
| expr_239 | ExprNode | (ram, 0xcbba84, 4) (ram, 0xcbba84, 4), (const, 0x84, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5c0760 | 120 |
| expr_241 | ExprNode | (ram, 0xcbba88, 4) (ram, 0xcbba88, 4), (const, 0x84, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5c0760 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x84, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5c0760 | 122 |
| expr_245 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x84, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5c0760 | 123 |
| expr_247 | ExprNode | (unique, 0x10000242, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5c0760 | 124 |
| expr_249 | ExprNode | (unique, 0x10000512, 8) (unique, 0x10000242, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5c0760 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000512, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5c0764 | 126 |
| expr_253 | ExprNode | (unique, 0x1000076a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5c0764 | 127 |
| expr_255 | ExprNode | (unique, 0x10000772, 8) (unique, 0x1000076a, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5c0764 | 128 |
| expr_257 | ExprNode | (unique, 0x1000077a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5c0764 | 129 |
| expr_259 | ExprNode | (unique, 0x10000782, 8) (unique, 0x1000077a, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | load | 0x5c0764 | 130 |
| expr_261 | ExprNode | (unique, 0x1000078a, 4) (const, 0x1b1, 4), (unique, 0x10000772, 8) | — | — |
| stmt_262 | StmtNode | load | 0x5c0764 | 131 |
| expr_263 | ExprNode | (unique, 0x1000078e, 4) (const, 0x1b1, 4), (unique, 0x10000782, 8) | — | — |
| stmt_264 | StmtNode | store | 0x5c0768 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000079a, 8), (unique, 0x1000078a, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5c0768 | 133 |
| expr_267 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (const, 0x88, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5c0768 | 134 |
| expr_269 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0x88, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5c0768 | 135 |
| expr_271 | ExprNode | (ram, 0xcbba54, 8) (ram, 0xcbba54, 8), (const, 0x88, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5c0768 | 136 |
| expr_273 | ExprNode | (ram, 0xcbba5c, 4) (ram, 0xcbba5c, 4), (const, 0x88, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5c0768 | 137 |
| expr_275 | ExprNode | (ram, 0xcbba60, 8) (ram, 0xcbba60, 8), (const, 0x88, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5c0768 | 138 |
| expr_277 | ExprNode | (ram, 0xcbba68, 4) (ram, 0xcbba68, 4), (const, 0x88, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5c0768 | 139 |
| expr_279 | ExprNode | (ram, 0xcbba6c, 4) (ram, 0xcbba6c, 4), (const, 0x88, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5c0768 | 140 |
| expr_281 | ExprNode | (ram, 0xcbba70, 4) (ram, 0xcbba70, 4), (const, 0x88, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5c0768 | 141 |
| expr_283 | ExprNode | (ram, 0xcbba74, 4) (ram, 0xcbba74, 4), (const, 0x88, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5c0768 | 142 |
| expr_285 | ExprNode | (ram, 0xcbba78, 8) (ram, 0xcbba78, 8), (const, 0x88, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5c0768 | 143 |
| expr_287 | ExprNode | (ram, 0xcbba80, 4) (ram, 0xcbba80, 4), (const, 0x88, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5c0768 | 144 |
| expr_289 | ExprNode | (ram, 0xcbba84, 4) (ram, 0xcbba84, 4), (const, 0x88, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5c0768 | 145 |
| expr_291 | ExprNode | (ram, 0xcbba88, 4) (ram, 0xcbba88, 4), (const, 0x88, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5c0768 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x88, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5c0768 | 147 |
| expr_295 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x88, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5c0768 | 148 |
| expr_297 | ExprNode | (unique, 0x10000792, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5c0768 | 149 |
| expr_299 | ExprNode | (unique, 0x1000079a, 8) (unique, 0x10000792, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5c0768 | 150 |
| expr_301 | ExprNode | (unique, 0x100007a2, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5c0768 | 151 |
| expr_303 | ExprNode | (unique, 0x100007aa, 8) (unique, 0x100007a2, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | store | 0x5c0768 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007aa, 8), (unique, 0x1000078e, 4) | — | — |
| stmt_306 | StmtNode | call | 0x5c076c | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5c076c | 154 |
| expr_309 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (const, 0x8a, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5c076c | 155 |
| expr_311 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0x8a, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5c076c | 156 |
| expr_313 | ExprNode | (ram, 0xcbba54, 8) (ram, 0xcbba54, 8), (const, 0x8a, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5c076c | 157 |
| expr_315 | ExprNode | (ram, 0xcbba5c, 4) (ram, 0xcbba5c, 4), (const, 0x8a, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5c076c | 158 |
| expr_317 | ExprNode | (ram, 0xcbba60, 8) (ram, 0xcbba60, 8), (const, 0x8a, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5c076c | 159 |
| expr_319 | ExprNode | (ram, 0xcbba68, 4) (ram, 0xcbba68, 4), (const, 0x8a, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5c076c | 160 |
| expr_321 | ExprNode | (ram, 0xcbba6c, 4) (ram, 0xcbba6c, 4), (const, 0x8a, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5c076c | 161 |
| expr_323 | ExprNode | (ram, 0xcbba70, 4) (ram, 0xcbba70, 4), (const, 0x8a, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5c076c | 162 |
| expr_325 | ExprNode | (ram, 0xcbba74, 4) (ram, 0xcbba74, 4), (const, 0x8a, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5c076c | 163 |
| expr_327 | ExprNode | (ram, 0xcbba78, 8) (ram, 0xcbba78, 8), (const, 0x8a, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5c076c | 164 |
| expr_329 | ExprNode | (ram, 0xcbba80, 4) (ram, 0xcbba80, 4), (const, 0x8a, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5c076c | 165 |
| expr_331 | ExprNode | (ram, 0xcbba84, 4) (ram, 0xcbba84, 4), (const, 0x8a, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5c076c | 166 |
| expr_333 | ExprNode | (ram, 0xcbba88, 4) (ram, 0xcbba88, 4), (const, 0x8a, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5c076c | 167 |
| expr_335 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x8a, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5c076c | 168 |
| expr_337 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x8a, 4) | — | — |
| stmt_338 | StmtNode | call | 0x5c0778 | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5c0778 | 170 |
| expr_341 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (const, 0x92, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5c0778 | 171 |
| expr_343 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0x92, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5c0778 | 172 |
| expr_345 | ExprNode | (ram, 0xcbba54, 8) (ram, 0xcbba54, 8), (const, 0x92, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5c0778 | 173 |
| expr_347 | ExprNode | (ram, 0xcbba5c, 4) (ram, 0xcbba5c, 4), (const, 0x92, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5c0778 | 174 |
| expr_349 | ExprNode | (ram, 0xcbba60, 8) (ram, 0xcbba60, 8), (const, 0x92, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5c0778 | 175 |
| expr_351 | ExprNode | (ram, 0xcbba68, 4) (ram, 0xcbba68, 4), (const, 0x92, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5c0778 | 176 |
| expr_353 | ExprNode | (ram, 0xcbba6c, 4) (ram, 0xcbba6c, 4), (const, 0x92, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5c0778 | 177 |
| expr_355 | ExprNode | (ram, 0xcbba70, 4) (ram, 0xcbba70, 4), (const, 0x92, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5c0778 | 178 |
| expr_357 | ExprNode | (ram, 0xcbba74, 4) (ram, 0xcbba74, 4), (const, 0x92, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5c0778 | 179 |
| expr_359 | ExprNode | (ram, 0xcbba78, 8) (ram, 0xcbba78, 8), (const, 0x92, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5c0778 | 180 |
| expr_361 | ExprNode | (ram, 0xcbba80, 4) (ram, 0xcbba80, 4), (const, 0x92, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5c0778 | 181 |
| expr_363 | ExprNode | (ram, 0xcbba84, 4) (ram, 0xcbba84, 4), (const, 0x92, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5c0778 | 182 |
| expr_365 | ExprNode | (ram, 0xcbba88, 4) (ram, 0xcbba88, 4), (const, 0x92, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5c0778 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x92, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5c0778 | 184 |
| expr_369 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x92, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5c077c | 185 |
| expr_371 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_372 | StmtNode | store | 0x5c0788 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000522, 8), (register, 0x5000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5c0788 | 187 |
| expr_375 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (const, 0x9d, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5c0788 | 188 |
| expr_377 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0x9d, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5c0788 | 189 |
| expr_379 | ExprNode | (ram, 0xcbba54, 8) (ram, 0xcbba54, 8), (const, 0x9d, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5c0788 | 190 |
| expr_381 | ExprNode | (ram, 0xcbba5c, 4) (ram, 0xcbba5c, 4), (const, 0x9d, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5c0788 | 191 |
| expr_383 | ExprNode | (ram, 0xcbba60, 8) (ram, 0xcbba60, 8), (const, 0x9d, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5c0788 | 192 |
| expr_385 | ExprNode | (ram, 0xcbba68, 4) (ram, 0xcbba68, 4), (const, 0x9d, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5c0788 | 193 |
| expr_387 | ExprNode | (ram, 0xcbba6c, 4) (ram, 0xcbba6c, 4), (const, 0x9d, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5c0788 | 194 |
| expr_389 | ExprNode | (ram, 0xcbba70, 4) (ram, 0xcbba70, 4), (const, 0x9d, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5c0788 | 195 |
| expr_391 | ExprNode | (ram, 0xcbba74, 4) (ram, 0xcbba74, 4), (const, 0x9d, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5c0788 | 196 |
| expr_393 | ExprNode | (ram, 0xcbba78, 8) (ram, 0xcbba78, 8), (const, 0x9d, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5c0788 | 197 |
| expr_395 | ExprNode | (ram, 0xcbba80, 4) (ram, 0xcbba80, 4), (const, 0x9d, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5c0788 | 198 |
| expr_397 | ExprNode | (ram, 0xcbba84, 4) (ram, 0xcbba84, 4), (const, 0x9d, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5c0788 | 199 |
| expr_399 | ExprNode | (ram, 0xcbba88, 4) (ram, 0xcbba88, 4), (const, 0x9d, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5c0788 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x9d, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5c0788 | 201 |
| expr_403 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x9d, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5c0788 | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5c0788 | 203 |
| expr_407 | ExprNode | (unique, 0x10000272, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5c0788 | 204 |
| expr_409 | ExprNode | (unique, 0x10000522, 8) (unique, 0x10000272, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | store | 0x5c078c | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5c078c | 206 |
| expr_413 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (const, 0xa0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5c078c | 207 |
| expr_415 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0xa0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5c078c | 208 |
| expr_417 | ExprNode | (ram, 0xcbba54, 8) (ram, 0xcbba54, 8), (const, 0xa0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5c078c | 209 |
| expr_419 | ExprNode | (ram, 0xcbba5c, 4) (ram, 0xcbba5c, 4), (const, 0xa0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5c078c | 210 |
| expr_421 | ExprNode | (ram, 0xcbba60, 8) (ram, 0xcbba60, 8), (const, 0xa0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5c078c | 211 |
| expr_423 | ExprNode | (ram, 0xcbba68, 4) (ram, 0xcbba68, 4), (const, 0xa0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5c078c | 212 |
| expr_425 | ExprNode | (ram, 0xcbba6c, 4) (ram, 0xcbba6c, 4), (const, 0xa0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5c078c | 213 |
| expr_427 | ExprNode | (ram, 0xcbba70, 4) (ram, 0xcbba70, 4), (const, 0xa0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5c078c | 214 |
| expr_429 | ExprNode | (ram, 0xcbba74, 4) (ram, 0xcbba74, 4), (const, 0xa0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5c078c | 215 |
| expr_431 | ExprNode | (ram, 0xcbba78, 8) (ram, 0xcbba78, 8), (const, 0xa0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5c078c | 216 |
| expr_433 | ExprNode | (ram, 0xcbba80, 4) (ram, 0xcbba80, 4), (const, 0xa0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5c078c | 217 |
| expr_435 | ExprNode | (ram, 0xcbba84, 4) (ram, 0xcbba84, 4), (const, 0xa0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5c078c | 218 |
| expr_437 | ExprNode | (ram, 0xcbba88, 4) (ram, 0xcbba88, 4), (const, 0xa0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5c078c | 219 |
| expr_439 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xa0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5c078c | 220 |
| expr_441 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xa0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5c078c | 221 |
| expr_443 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5c078c | 222 |
| expr_445 | ExprNode | (unique, 0x1000052a, 8) (unique, 0x1000027a, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5c078c | 223 |
| expr_447 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000052a, 8), (const, 0x4, 8) | — | — |
| stmt_448 | StmtNode | store | 0x5c0790 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x5c0790 | 225 |
| expr_451 | ExprNode | (ram, 0x985c40, 4) (ram, 0x985c40, 4), (const, 0xa2, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5c0790 | 226 |
| expr_453 | ExprNode | (ram, 0xcba500, 4) (ram, 0xcba500, 4), (const, 0xa2, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5c0790 | 227 |
| expr_455 | ExprNode | (ram, 0xcbba54, 8) (ram, 0xcbba54, 8), (const, 0xa2, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5c0790 | 228 |
| expr_457 | ExprNode | (ram, 0xcbba5c, 4) (ram, 0xcbba5c, 4), (const, 0xa2, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5c0790 | 229 |
| expr_459 | ExprNode | (ram, 0xcbba60, 8) (ram, 0xcbba60, 8), (const, 0xa2, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5c0790 | 230 |
| expr_461 | ExprNode | (ram, 0xcbba68, 4) (ram, 0xcbba68, 4), (const, 0xa2, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5c0790 | 231 |
| expr_463 | ExprNode | (ram, 0xcbba6c, 4) (ram, 0xcbba6c, 4), (const, 0xa2, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x5c0790 | 232 |
| expr_465 | ExprNode | (ram, 0xcbba70, 4) (ram, 0xcbba70, 4), (const, 0xa2, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x5c0790 | 233 |
| expr_467 | ExprNode | (ram, 0xcbba74, 4) (ram, 0xcbba74, 4), (const, 0xa2, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x5c0790 | 234 |
| expr_469 | ExprNode | (ram, 0xcbba78, 8) (ram, 0xcbba78, 8), (const, 0xa2, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x5c0790 | 235 |
| expr_471 | ExprNode | (ram, 0xcbba80, 4) (ram, 0xcbba80, 4), (const, 0xa2, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x5c0790 | 236 |
| expr_473 | ExprNode | (ram, 0xcbba84, 4) (ram, 0xcbba84, 4), (const, 0xa2, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x5c0790 | 237 |
| expr_475 | ExprNode | (ram, 0xcbba88, 4) (ram, 0xcbba88, 4), (const, 0xa2, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x5c0790 | 238 |
| expr_477 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xa2, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x5c0790 | 239 |
| expr_479 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xa2, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x5c0790 | 240 |
| expr_481 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x5c0790 | 241 |
| expr_483 | ExprNode | (unique, 0x1000053a, 8) (unique, 0x1000028a, 8), (const, 0x0, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x5c0790 | 242 |
| expr_485 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000053a, 8), (const, 0x8, 8) | — | — |
| stmt_486 | StmtNode | call | 0x5c0794 | 243 |
| expr_487 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x2370... | — | — |
| stmt_488 | StmtNode | assignment | 0x5c0794 | 244 |
| expr_489 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x5c0794 | 245 |
| expr_491 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c06ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x5c06ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x5c06ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 3 | 0x5c06ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 4 | 0x5c06ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 5 | 0x5c06ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 6 | 0x5c06ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 7 | 0x5c06ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 8 | 0x5c071c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004b2, 8) | exact |
| 9 | 0x5c071c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 10 | 0x5c071c | (unique, 0x100001a2, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5c071c | (unique, 0x100001aa, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5c071c | (unique, 0x100004b2, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x100004b2, 8) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5c071c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001aa, 8), (const, 0x4, 8) | inferred |
| 14 | 0x5c0720 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100004c2, 8) | exact |
| 15 | 0x5c0720 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 16 | 0x5c0720 | (unique, 0x100001ba, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5c0720 | (unique, 0x100001c2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5c0720 | (unique, 0x100004c2, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x100004c2, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5c0720 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001c2, 8), (const, 0x4, 8) | inferred |
| 20 | 0x5c0724 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x5c0724 | (unique, 0x100001d2, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5c0724 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d2, 8), (const, 0x8, 8) | inferred |
| 23 | 0x5c0728 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x5c0728 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5c0728 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e2, 8), (const, 0x8, 8) | inferred |
| 26 | 0x5c0730 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 27 | 0x5c0734 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 28 | 0x5c0738 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 29 | 0x5c073c | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 30 | 0x5c0744 | *((unique, 0x100004e2, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100004e2, 8), (register, 0x5000, 4) | exact |
| 31 | 0x5c0744 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x6f, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x6f, 4) | inferred |
| 32 | 0x5c0744 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x6f, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x6f, 4) | inferred |
| 33 | 0x5c0744 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0x6f, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0x6f, 4) | inferred |
| 34 | 0x5c0744 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0x6f, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0x6f, 4) | inferred |
| 35 | 0x5c0744 | (ram, 0xcbba60, 8) = indirect((ram, 0xcbba60, 8), (const, 0x6f, 4)) | (ram, 0xcbba60, 8) | (ram, 0xcbba60, 8), (const, 0x6f, 4) | inferred |
| 36 | 0x5c0744 | (ram, 0xcbba68, 4) = indirect((ram, 0xcbba68, 4), (const, 0x6f, 4)) | (ram, 0xcbba68, 4) | (ram, 0xcbba68, 4), (const, 0x6f, 4) | inferred |
| 37 | 0x5c0744 | (ram, 0xcbba6c, 4) = indirect((ram, 0xcbba6c, 4), (const, 0x6f, 4)) | (ram, 0xcbba6c, 4) | (ram, 0xcbba6c, 4), (const, 0x6f, 4) | inferred |
| 38 | 0x5c0744 | (ram, 0xcbba70, 4) = indirect((ram, 0xcbba70, 4), (const, 0x6f, 4)) | (ram, 0xcbba70, 4) | (ram, 0xcbba70, 4), (const, 0x6f, 4) | inferred |
| 39 | 0x5c0744 | (ram, 0xcbba74, 4) = indirect((ram, 0xcbba74, 4), (const, 0x6f, 4)) | (ram, 0xcbba74, 4) | (ram, 0xcbba74, 4), (const, 0x6f, 4) | inferred |
| 40 | 0x5c0744 | (ram, 0xcbba78, 8) = indirect((ram, 0xcbba78, 8), (const, 0x6f, 4)) | (ram, 0xcbba78, 8) | (ram, 0xcbba78, 8), (const, 0x6f, 4) | inferred |
| 41 | 0x5c0744 | (ram, 0xcbba80, 4) = indirect((ram, 0xcbba80, 4), (const, 0x6f, 4)) | (ram, 0xcbba80, 4) | (ram, 0xcbba80, 4), (const, 0x6f, 4) | inferred |
| 42 | 0x5c0744 | (ram, 0xcbba84, 4) = indirect((ram, 0xcbba84, 4), (const, 0x6f, 4)) | (ram, 0xcbba84, 4) | (ram, 0xcbba84, 4), (const, 0x6f, 4) | inferred |
| 43 | 0x5c0744 | (ram, 0xcbba88, 4) = indirect((ram, 0xcbba88, 4), (const, 0x6f, 4)) | (ram, 0xcbba88, 4) | (ram, 0xcbba88, 4), (const, 0x6f, 4) | inferred |
| 44 | 0x5c0744 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x6f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x6f, 4) | inferred |
| 45 | 0x5c0744 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x6f, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x6f, 4) | inferred |
| 46 | 0x5c0744 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 47 | 0x5c0744 | (unique, 0x10000202, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5c0744 | (unique, 0x100004e2, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x100004e2, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5c0748 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 50 | 0x5c0748 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x71, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x71, 4) | inferred |
| 51 | 0x5c0748 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x71, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x71, 4) | inferred |
| 52 | 0x5c0748 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0x71, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0x71, 4) | inferred |
| 53 | 0x5c0748 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0x71, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0x71, 4) | inferred |
| 54 | 0x5c0748 | (ram, 0xcbba60, 8) = indirect((ram, 0xcbba60, 8), (const, 0x71, 4)) | (ram, 0xcbba60, 8) | (ram, 0xcbba60, 8), (const, 0x71, 4) | inferred |
| 55 | 0x5c0748 | (ram, 0xcbba68, 4) = indirect((ram, 0xcbba68, 4), (const, 0x71, 4)) | (ram, 0xcbba68, 4) | (ram, 0xcbba68, 4), (const, 0x71, 4) | inferred |
| 56 | 0x5c0748 | (ram, 0xcbba6c, 4) = indirect((ram, 0xcbba6c, 4), (const, 0x71, 4)) | (ram, 0xcbba6c, 4) | (ram, 0xcbba6c, 4), (const, 0x71, 4) | inferred |
| 57 | 0x5c0748 | (ram, 0xcbba70, 4) = indirect((ram, 0xcbba70, 4), (const, 0x71, 4)) | (ram, 0xcbba70, 4) | (ram, 0xcbba70, 4), (const, 0x71, 4) | inferred |
| 58 | 0x5c0748 | (ram, 0xcbba74, 4) = indirect((ram, 0xcbba74, 4), (const, 0x71, 4)) | (ram, 0xcbba74, 4) | (ram, 0xcbba74, 4), (const, 0x71, 4) | inferred |
| 59 | 0x5c0748 | (ram, 0xcbba78, 8) = indirect((ram, 0xcbba78, 8), (const, 0x71, 4)) | (ram, 0xcbba78, 8) | (ram, 0xcbba78, 8), (const, 0x71, 4) | inferred |
| 60 | 0x5c0748 | (ram, 0xcbba80, 4) = indirect((ram, 0xcbba80, 4), (const, 0x71, 4)) | (ram, 0xcbba80, 4) | (ram, 0xcbba80, 4), (const, 0x71, 4) | inferred |
| 61 | 0x5c0748 | (ram, 0xcbba84, 4) = indirect((ram, 0xcbba84, 4), (const, 0x71, 4)) | (ram, 0xcbba84, 4) | (ram, 0xcbba84, 4), (const, 0x71, 4) | inferred |
| 62 | 0x5c0748 | (ram, 0xcbba88, 4) = indirect((ram, 0xcbba88, 4), (const, 0x71, 4)) | (ram, 0xcbba88, 4) | (ram, 0xcbba88, 4), (const, 0x71, 4) | inferred |
| 63 | 0x5c0748 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x71, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x71, 4) | inferred |
| 64 | 0x5c0748 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x71, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x71, 4) | inferred |
| 65 | 0x5c0748 | (unique, 0x1000020a, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x1000020a, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 66 | 0x5c0748 | (unique, 0x100004ea, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x100004ea, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5c0748 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ea, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ea, 8), (const, 0x4, 8) | inferred |
| 68 | 0x5c074c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 69 | 0x5c074c | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x73, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x73, 4) | inferred |
| 70 | 0x5c074c | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x73, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x73, 4) | inferred |
| 71 | 0x5c074c | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0x73, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0x73, 4) | inferred |
| 72 | 0x5c074c | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0x73, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0x73, 4) | inferred |
| 73 | 0x5c074c | (ram, 0xcbba60, 8) = indirect((ram, 0xcbba60, 8), (const, 0x73, 4)) | (ram, 0xcbba60, 8) | (ram, 0xcbba60, 8), (const, 0x73, 4) | inferred |
| 74 | 0x5c074c | (ram, 0xcbba68, 4) = indirect((ram, 0xcbba68, 4), (const, 0x73, 4)) | (ram, 0xcbba68, 4) | (ram, 0xcbba68, 4), (const, 0x73, 4) | inferred |
| 75 | 0x5c074c | (ram, 0xcbba6c, 4) = indirect((ram, 0xcbba6c, 4), (const, 0x73, 4)) | (ram, 0xcbba6c, 4) | (ram, 0xcbba6c, 4), (const, 0x73, 4) | inferred |
| 76 | 0x5c074c | (ram, 0xcbba70, 4) = indirect((ram, 0xcbba70, 4), (const, 0x73, 4)) | (ram, 0xcbba70, 4) | (ram, 0xcbba70, 4), (const, 0x73, 4) | inferred |
| 77 | 0x5c074c | (ram, 0xcbba74, 4) = indirect((ram, 0xcbba74, 4), (const, 0x73, 4)) | (ram, 0xcbba74, 4) | (ram, 0xcbba74, 4), (const, 0x73, 4) | inferred |
| 78 | 0x5c074c | (ram, 0xcbba78, 8) = indirect((ram, 0xcbba78, 8), (const, 0x73, 4)) | (ram, 0xcbba78, 8) | (ram, 0xcbba78, 8), (const, 0x73, 4) | inferred |
| 79 | 0x5c074c | (ram, 0xcbba80, 4) = indirect((ram, 0xcbba80, 4), (const, 0x73, 4)) | (ram, 0xcbba80, 4) | (ram, 0xcbba80, 4), (const, 0x73, 4) | inferred |
| 80 | 0x5c074c | (ram, 0xcbba84, 4) = indirect((ram, 0xcbba84, 4), (const, 0x73, 4)) | (ram, 0xcbba84, 4) | (ram, 0xcbba84, 4), (const, 0x73, 4) | inferred |
| 81 | 0x5c074c | (ram, 0xcbba88, 4) = indirect((ram, 0xcbba88, 4), (const, 0x73, 4)) | (ram, 0xcbba88, 4) | (ram, 0xcbba88, 4), (const, 0x73, 4) | inferred |
| 82 | 0x5c074c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x73, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x73, 4) | inferred |
| 83 | 0x5c074c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x73, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x73, 4) | inferred |
| 84 | 0x5c074c | (unique, 0x1000021a, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 85 | 0x5c074c | (unique, 0x100004fa, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x100004fa, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 86 | 0x5c074c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004fa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004fa, 8), (const, 0x8, 8) | inferred |
| 87 | 0x5c0750 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 88 | 0x5c0750 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x75, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x75, 4) | inferred |
| 89 | 0x5c0750 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x75, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x75, 4) | inferred |
| 90 | 0x5c0750 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0x75, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0x75, 4) | inferred |
| 91 | 0x5c0750 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0x75, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0x75, 4) | inferred |
| 92 | 0x5c0750 | (ram, 0xcbba60, 8) = indirect((ram, 0xcbba60, 8), (const, 0x75, 4)) | (ram, 0xcbba60, 8) | (ram, 0xcbba60, 8), (const, 0x75, 4) | inferred |
| 93 | 0x5c0750 | (ram, 0xcbba68, 4) = indirect((ram, 0xcbba68, 4), (const, 0x75, 4)) | (ram, 0xcbba68, 4) | (ram, 0xcbba68, 4), (const, 0x75, 4) | inferred |
| 94 | 0x5c0750 | (ram, 0xcbba6c, 4) = indirect((ram, 0xcbba6c, 4), (const, 0x75, 4)) | (ram, 0xcbba6c, 4) | (ram, 0xcbba6c, 4), (const, 0x75, 4) | inferred |
| 95 | 0x5c0750 | (ram, 0xcbba70, 4) = indirect((ram, 0xcbba70, 4), (const, 0x75, 4)) | (ram, 0xcbba70, 4) | (ram, 0xcbba70, 4), (const, 0x75, 4) | inferred |
| 96 | 0x5c0750 | (ram, 0xcbba74, 4) = indirect((ram, 0xcbba74, 4), (const, 0x75, 4)) | (ram, 0xcbba74, 4) | (ram, 0xcbba74, 4), (const, 0x75, 4) | inferred |
| 97 | 0x5c0750 | (ram, 0xcbba78, 8) = indirect((ram, 0xcbba78, 8), (const, 0x75, 4)) | (ram, 0xcbba78, 8) | (ram, 0xcbba78, 8), (const, 0x75, 4) | inferred |
| 98 | 0x5c0750 | (ram, 0xcbba80, 4) = indirect((ram, 0xcbba80, 4), (const, 0x75, 4)) | (ram, 0xcbba80, 4) | (ram, 0xcbba80, 4), (const, 0x75, 4) | inferred |
| 99 | 0x5c0750 | (ram, 0xcbba84, 4) = indirect((ram, 0xcbba84, 4), (const, 0x75, 4)) | (ram, 0xcbba84, 4) | (ram, 0xcbba84, 4), (const, 0x75, 4) | inferred |
| 100 | 0x5c0750 | (ram, 0xcbba88, 4) = indirect((ram, 0xcbba88, 4), (const, 0x75, 4)) | (ram, 0xcbba88, 4) | (ram, 0xcbba88, 4), (const, 0x75, 4) | inferred |
| 101 | 0x5c0750 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x75, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x75, 4) | inferred |
| 102 | 0x5c0750 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x75, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x75, 4) | inferred |
| 103 | 0x5c0754 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x5c0754 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5c0754 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022a, 8), (const, 0x8, 8) | inferred |
| 106 | 0x5c0758 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 107 | 0x5c0760 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 108 | 0x5c0760 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x84, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x84, 4) | inferred |
| 109 | 0x5c0760 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x84, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x84, 4) | inferred |
| 110 | 0x5c0760 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0x84, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0x84, 4) | inferred |
| 111 | 0x5c0760 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0x84, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0x84, 4) | inferred |
| 112 | 0x5c0760 | (ram, 0xcbba60, 8) = indirect((ram, 0xcbba60, 8), (const, 0x84, 4)) | (ram, 0xcbba60, 8) | (ram, 0xcbba60, 8), (const, 0x84, 4) | inferred |
| 113 | 0x5c0760 | (ram, 0xcbba68, 4) = indirect((ram, 0xcbba68, 4), (const, 0x84, 4)) | (ram, 0xcbba68, 4) | (ram, 0xcbba68, 4), (const, 0x84, 4) | inferred |
| 114 | 0x5c0760 | (ram, 0xcbba6c, 4) = indirect((ram, 0xcbba6c, 4), (const, 0x84, 4)) | (ram, 0xcbba6c, 4) | (ram, 0xcbba6c, 4), (const, 0x84, 4) | inferred |
| 115 | 0x5c0760 | (ram, 0xcbba70, 4) = indirect((ram, 0xcbba70, 4), (const, 0x84, 4)) | (ram, 0xcbba70, 4) | (ram, 0xcbba70, 4), (const, 0x84, 4) | inferred |
| 116 | 0x5c0760 | (ram, 0xcbba74, 4) = indirect((ram, 0xcbba74, 4), (const, 0x84, 4)) | (ram, 0xcbba74, 4) | (ram, 0xcbba74, 4), (const, 0x84, 4) | inferred |
| 117 | 0x5c0760 | (ram, 0xcbba78, 8) = indirect((ram, 0xcbba78, 8), (const, 0x84, 4)) | (ram, 0xcbba78, 8) | (ram, 0xcbba78, 8), (const, 0x84, 4) | inferred |
| 118 | 0x5c0760 | (ram, 0xcbba80, 4) = indirect((ram, 0xcbba80, 4), (const, 0x84, 4)) | (ram, 0xcbba80, 4) | (ram, 0xcbba80, 4), (const, 0x84, 4) | inferred |
| 119 | 0x5c0760 | (ram, 0xcbba84, 4) = indirect((ram, 0xcbba84, 4), (const, 0x84, 4)) | (ram, 0xcbba84, 4) | (ram, 0xcbba84, 4), (const, 0x84, 4) | inferred |
| 120 | 0x5c0760 | (ram, 0xcbba88, 4) = indirect((ram, 0xcbba88, 4), (const, 0x84, 4)) | (ram, 0xcbba88, 4) | (ram, 0xcbba88, 4), (const, 0x84, 4) | inferred |
| 121 | 0x5c0760 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x84, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x84, 4) | inferred |
| 122 | 0x5c0760 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x84, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x84, 4) | inferred |
| 123 | 0x5c0760 | (unique, 0x10000242, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x10000242, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 124 | 0x5c0760 | (unique, 0x10000512, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x0, 8)) | (unique, 0x10000512, 8) | (unique, 0x10000242, 8), (const, 0x0, 8) | inferred |
| 125 | 0x5c0760 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000512, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000512, 8), (const, 0x8, 8) | inferred |
| 126 | 0x5c0764 | (unique, 0x1000076a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000076a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 127 | 0x5c0764 | (unique, 0x10000772, 8) = ptrsub((unique, 0x1000076a, 8), (const, 0x0, 8)) | (unique, 0x10000772, 8) | (unique, 0x1000076a, 8), (const, 0x0, 8) | inferred |
| 128 | 0x5c0764 | (unique, 0x1000077a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000077a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 129 | 0x5c0764 | (unique, 0x10000782, 8) = ptrsub((unique, 0x1000077a, 8), (const, 0x4, 8)) | (unique, 0x10000782, 8) | (unique, 0x1000077a, 8), (const, 0x4, 8) | inferred |
| 130 | 0x5c0764 | (unique, 0x1000078a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000078a, 4) | (const, 0x1b1, 4), (unique, 0x10000772, 8) | exact |
| 131 | 0x5c0764 | (unique, 0x1000078e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000078e, 4) | (const, 0x1b1, 4), (unique, 0x10000782, 8) | exact |
| 132 | 0x5c0768 | *((unique, 0x1000079a, 8)) = (unique, 0x1000078a, 4) |  | (const, 0x1b1, 4), (unique, 0x1000079a, 8), (unique, 0x1000078a, 4) | exact |
| 133 | 0x5c0768 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x88, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x88, 4) | inferred |
| 134 | 0x5c0768 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x88, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x88, 4) | inferred |
| 135 | 0x5c0768 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0x88, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0x88, 4) | inferred |
| 136 | 0x5c0768 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0x88, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0x88, 4) | inferred |
| 137 | 0x5c0768 | (ram, 0xcbba60, 8) = indirect((ram, 0xcbba60, 8), (const, 0x88, 4)) | (ram, 0xcbba60, 8) | (ram, 0xcbba60, 8), (const, 0x88, 4) | inferred |
| 138 | 0x5c0768 | (ram, 0xcbba68, 4) = indirect((ram, 0xcbba68, 4), (const, 0x88, 4)) | (ram, 0xcbba68, 4) | (ram, 0xcbba68, 4), (const, 0x88, 4) | inferred |
| 139 | 0x5c0768 | (ram, 0xcbba6c, 4) = indirect((ram, 0xcbba6c, 4), (const, 0x88, 4)) | (ram, 0xcbba6c, 4) | (ram, 0xcbba6c, 4), (const, 0x88, 4) | inferred |
| 140 | 0x5c0768 | (ram, 0xcbba70, 4) = indirect((ram, 0xcbba70, 4), (const, 0x88, 4)) | (ram, 0xcbba70, 4) | (ram, 0xcbba70, 4), (const, 0x88, 4) | inferred |
| 141 | 0x5c0768 | (ram, 0xcbba74, 4) = indirect((ram, 0xcbba74, 4), (const, 0x88, 4)) | (ram, 0xcbba74, 4) | (ram, 0xcbba74, 4), (const, 0x88, 4) | inferred |
| 142 | 0x5c0768 | (ram, 0xcbba78, 8) = indirect((ram, 0xcbba78, 8), (const, 0x88, 4)) | (ram, 0xcbba78, 8) | (ram, 0xcbba78, 8), (const, 0x88, 4) | inferred |
| 143 | 0x5c0768 | (ram, 0xcbba80, 4) = indirect((ram, 0xcbba80, 4), (const, 0x88, 4)) | (ram, 0xcbba80, 4) | (ram, 0xcbba80, 4), (const, 0x88, 4) | inferred |
| 144 | 0x5c0768 | (ram, 0xcbba84, 4) = indirect((ram, 0xcbba84, 4), (const, 0x88, 4)) | (ram, 0xcbba84, 4) | (ram, 0xcbba84, 4), (const, 0x88, 4) | inferred |
| 145 | 0x5c0768 | (ram, 0xcbba88, 4) = indirect((ram, 0xcbba88, 4), (const, 0x88, 4)) | (ram, 0xcbba88, 4) | (ram, 0xcbba88, 4), (const, 0x88, 4) | inferred |
| 146 | 0x5c0768 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x88, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x88, 4) | inferred |
| 147 | 0x5c0768 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x88, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x88, 4) | inferred |
| 148 | 0x5c0768 | (unique, 0x10000792, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000792, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 149 | 0x5c0768 | (unique, 0x1000079a, 8) = ptrsub((unique, 0x10000792, 8), (const, 0x0, 8)) | (unique, 0x1000079a, 8) | (unique, 0x10000792, 8), (const, 0x0, 8) | inferred |
| 150 | 0x5c0768 | (unique, 0x100007a2, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100007a2, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 151 | 0x5c0768 | (unique, 0x100007aa, 8) = ptrsub((unique, 0x100007a2, 8), (const, 0x4, 8)) | (unique, 0x100007aa, 8) | (unique, 0x100007a2, 8), (const, 0x4, 8) | inferred |
| 152 | 0x5c0768 | *((unique, 0x100007aa, 8)) = (unique, 0x1000078e, 4) |  | (const, 0x1b1, 4), (unique, 0x100007aa, 8), (unique, 0x1000078e, 4) | exact |
| 153 | 0x5c076c | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 154 | 0x5c076c | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x8a, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x8a, 4) | inferred |
| 155 | 0x5c076c | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x8a, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x8a, 4) | inferred |
| 156 | 0x5c076c | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0x8a, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0x8a, 4) | inferred |
| 157 | 0x5c076c | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0x8a, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0x8a, 4) | inferred |
| 158 | 0x5c076c | (ram, 0xcbba60, 8) = indirect((ram, 0xcbba60, 8), (const, 0x8a, 4)) | (ram, 0xcbba60, 8) | (ram, 0xcbba60, 8), (const, 0x8a, 4) | inferred |
| 159 | 0x5c076c | (ram, 0xcbba68, 4) = indirect((ram, 0xcbba68, 4), (const, 0x8a, 4)) | (ram, 0xcbba68, 4) | (ram, 0xcbba68, 4), (const, 0x8a, 4) | inferred |
| 160 | 0x5c076c | (ram, 0xcbba6c, 4) = indirect((ram, 0xcbba6c, 4), (const, 0x8a, 4)) | (ram, 0xcbba6c, 4) | (ram, 0xcbba6c, 4), (const, 0x8a, 4) | inferred |
| 161 | 0x5c076c | (ram, 0xcbba70, 4) = indirect((ram, 0xcbba70, 4), (const, 0x8a, 4)) | (ram, 0xcbba70, 4) | (ram, 0xcbba70, 4), (const, 0x8a, 4) | inferred |
| 162 | 0x5c076c | (ram, 0xcbba74, 4) = indirect((ram, 0xcbba74, 4), (const, 0x8a, 4)) | (ram, 0xcbba74, 4) | (ram, 0xcbba74, 4), (const, 0x8a, 4) | inferred |
| 163 | 0x5c076c | (ram, 0xcbba78, 8) = indirect((ram, 0xcbba78, 8), (const, 0x8a, 4)) | (ram, 0xcbba78, 8) | (ram, 0xcbba78, 8), (const, 0x8a, 4) | inferred |
| 164 | 0x5c076c | (ram, 0xcbba80, 4) = indirect((ram, 0xcbba80, 4), (const, 0x8a, 4)) | (ram, 0xcbba80, 4) | (ram, 0xcbba80, 4), (const, 0x8a, 4) | inferred |
| 165 | 0x5c076c | (ram, 0xcbba84, 4) = indirect((ram, 0xcbba84, 4), (const, 0x8a, 4)) | (ram, 0xcbba84, 4) | (ram, 0xcbba84, 4), (const, 0x8a, 4) | inferred |
| 166 | 0x5c076c | (ram, 0xcbba88, 4) = indirect((ram, 0xcbba88, 4), (const, 0x8a, 4)) | (ram, 0xcbba88, 4) | (ram, 0xcbba88, 4), (const, 0x8a, 4) | inferred |
| 167 | 0x5c076c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x8a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x8a, 4) | inferred |
| 168 | 0x5c076c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x8a, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x8a, 4) | inferred |
| 169 | 0x5c0778 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 170 | 0x5c0778 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x92, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x92, 4) | inferred |
| 171 | 0x5c0778 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x92, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x92, 4) | inferred |
| 172 | 0x5c0778 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0x92, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0x92, 4) | inferred |
| 173 | 0x5c0778 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0x92, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0x92, 4) | inferred |
| 174 | 0x5c0778 | (ram, 0xcbba60, 8) = indirect((ram, 0xcbba60, 8), (const, 0x92, 4)) | (ram, 0xcbba60, 8) | (ram, 0xcbba60, 8), (const, 0x92, 4) | inferred |
| 175 | 0x5c0778 | (ram, 0xcbba68, 4) = indirect((ram, 0xcbba68, 4), (const, 0x92, 4)) | (ram, 0xcbba68, 4) | (ram, 0xcbba68, 4), (const, 0x92, 4) | inferred |
| 176 | 0x5c0778 | (ram, 0xcbba6c, 4) = indirect((ram, 0xcbba6c, 4), (const, 0x92, 4)) | (ram, 0xcbba6c, 4) | (ram, 0xcbba6c, 4), (const, 0x92, 4) | inferred |
| 177 | 0x5c0778 | (ram, 0xcbba70, 4) = indirect((ram, 0xcbba70, 4), (const, 0x92, 4)) | (ram, 0xcbba70, 4) | (ram, 0xcbba70, 4), (const, 0x92, 4) | inferred |
| 178 | 0x5c0778 | (ram, 0xcbba74, 4) = indirect((ram, 0xcbba74, 4), (const, 0x92, 4)) | (ram, 0xcbba74, 4) | (ram, 0xcbba74, 4), (const, 0x92, 4) | inferred |
| 179 | 0x5c0778 | (ram, 0xcbba78, 8) = indirect((ram, 0xcbba78, 8), (const, 0x92, 4)) | (ram, 0xcbba78, 8) | (ram, 0xcbba78, 8), (const, 0x92, 4) | inferred |
| 180 | 0x5c0778 | (ram, 0xcbba80, 4) = indirect((ram, 0xcbba80, 4), (const, 0x92, 4)) | (ram, 0xcbba80, 4) | (ram, 0xcbba80, 4), (const, 0x92, 4) | inferred |
| 181 | 0x5c0778 | (ram, 0xcbba84, 4) = indirect((ram, 0xcbba84, 4), (const, 0x92, 4)) | (ram, 0xcbba84, 4) | (ram, 0xcbba84, 4), (const, 0x92, 4) | inferred |
| 182 | 0x5c0778 | (ram, 0xcbba88, 4) = indirect((ram, 0xcbba88, 4), (const, 0x92, 4)) | (ram, 0xcbba88, 4) | (ram, 0xcbba88, 4), (const, 0x92, 4) | inferred |
| 183 | 0x5c0778 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x92, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x92, 4) | inferred |
| 184 | 0x5c0778 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x92, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x92, 4) | inferred |
| 185 | 0x5c077c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 186 | 0x5c0788 | *((unique, 0x10000522, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000522, 8), (register, 0x5000, 4) | exact |
| 187 | 0x5c0788 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0x9d, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0x9d, 4) | inferred |
| 188 | 0x5c0788 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0x9d, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0x9d, 4) | inferred |
| 189 | 0x5c0788 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0x9d, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0x9d, 4) | inferred |
| 190 | 0x5c0788 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0x9d, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0x9d, 4) | inferred |
| 191 | 0x5c0788 | (ram, 0xcbba60, 8) = indirect((ram, 0xcbba60, 8), (const, 0x9d, 4)) | (ram, 0xcbba60, 8) | (ram, 0xcbba60, 8), (const, 0x9d, 4) | inferred |
| 192 | 0x5c0788 | (ram, 0xcbba68, 4) = indirect((ram, 0xcbba68, 4), (const, 0x9d, 4)) | (ram, 0xcbba68, 4) | (ram, 0xcbba68, 4), (const, 0x9d, 4) | inferred |
| 193 | 0x5c0788 | (ram, 0xcbba6c, 4) = indirect((ram, 0xcbba6c, 4), (const, 0x9d, 4)) | (ram, 0xcbba6c, 4) | (ram, 0xcbba6c, 4), (const, 0x9d, 4) | inferred |
| 194 | 0x5c0788 | (ram, 0xcbba70, 4) = indirect((ram, 0xcbba70, 4), (const, 0x9d, 4)) | (ram, 0xcbba70, 4) | (ram, 0xcbba70, 4), (const, 0x9d, 4) | inferred |
| 195 | 0x5c0788 | (ram, 0xcbba74, 4) = indirect((ram, 0xcbba74, 4), (const, 0x9d, 4)) | (ram, 0xcbba74, 4) | (ram, 0xcbba74, 4), (const, 0x9d, 4) | inferred |
| 196 | 0x5c0788 | (ram, 0xcbba78, 8) = indirect((ram, 0xcbba78, 8), (const, 0x9d, 4)) | (ram, 0xcbba78, 8) | (ram, 0xcbba78, 8), (const, 0x9d, 4) | inferred |
| 197 | 0x5c0788 | (ram, 0xcbba80, 4) = indirect((ram, 0xcbba80, 4), (const, 0x9d, 4)) | (ram, 0xcbba80, 4) | (ram, 0xcbba80, 4), (const, 0x9d, 4) | inferred |
| 198 | 0x5c0788 | (ram, 0xcbba84, 4) = indirect((ram, 0xcbba84, 4), (const, 0x9d, 4)) | (ram, 0xcbba84, 4) | (ram, 0xcbba84, 4), (const, 0x9d, 4) | inferred |
| 199 | 0x5c0788 | (ram, 0xcbba88, 4) = indirect((ram, 0xcbba88, 4), (const, 0x9d, 4)) | (ram, 0xcbba88, 4) | (ram, 0xcbba88, 4), (const, 0x9d, 4) | inferred |
| 200 | 0x5c0788 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x9d, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x9d, 4) | inferred |
| 201 | 0x5c0788 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x9d, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x9d, 4) | inferred |
| 202 | 0x5c0788 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 203 | 0x5c0788 | (unique, 0x10000272, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 204 | 0x5c0788 | (unique, 0x10000522, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x10000522, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 205 | 0x5c078c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 206 | 0x5c078c | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0xa0, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0xa0, 4) | inferred |
| 207 | 0x5c078c | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0xa0, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0xa0, 4) | inferred |
| 208 | 0x5c078c | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0xa0, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0xa0, 4) | inferred |
| 209 | 0x5c078c | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0xa0, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0xa0, 4) | inferred |
| 210 | 0x5c078c | (ram, 0xcbba60, 8) = indirect((ram, 0xcbba60, 8), (const, 0xa0, 4)) | (ram, 0xcbba60, 8) | (ram, 0xcbba60, 8), (const, 0xa0, 4) | inferred |
| 211 | 0x5c078c | (ram, 0xcbba68, 4) = indirect((ram, 0xcbba68, 4), (const, 0xa0, 4)) | (ram, 0xcbba68, 4) | (ram, 0xcbba68, 4), (const, 0xa0, 4) | inferred |
| 212 | 0x5c078c | (ram, 0xcbba6c, 4) = indirect((ram, 0xcbba6c, 4), (const, 0xa0, 4)) | (ram, 0xcbba6c, 4) | (ram, 0xcbba6c, 4), (const, 0xa0, 4) | inferred |
| 213 | 0x5c078c | (ram, 0xcbba70, 4) = indirect((ram, 0xcbba70, 4), (const, 0xa0, 4)) | (ram, 0xcbba70, 4) | (ram, 0xcbba70, 4), (const, 0xa0, 4) | inferred |
| 214 | 0x5c078c | (ram, 0xcbba74, 4) = indirect((ram, 0xcbba74, 4), (const, 0xa0, 4)) | (ram, 0xcbba74, 4) | (ram, 0xcbba74, 4), (const, 0xa0, 4) | inferred |
| 215 | 0x5c078c | (ram, 0xcbba78, 8) = indirect((ram, 0xcbba78, 8), (const, 0xa0, 4)) | (ram, 0xcbba78, 8) | (ram, 0xcbba78, 8), (const, 0xa0, 4) | inferred |
| 216 | 0x5c078c | (ram, 0xcbba80, 4) = indirect((ram, 0xcbba80, 4), (const, 0xa0, 4)) | (ram, 0xcbba80, 4) | (ram, 0xcbba80, 4), (const, 0xa0, 4) | inferred |
| 217 | 0x5c078c | (ram, 0xcbba84, 4) = indirect((ram, 0xcbba84, 4), (const, 0xa0, 4)) | (ram, 0xcbba84, 4) | (ram, 0xcbba84, 4), (const, 0xa0, 4) | inferred |
| 218 | 0x5c078c | (ram, 0xcbba88, 4) = indirect((ram, 0xcbba88, 4), (const, 0xa0, 4)) | (ram, 0xcbba88, 4) | (ram, 0xcbba88, 4), (const, 0xa0, 4) | inferred |
| 219 | 0x5c078c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xa0, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xa0, 4) | inferred |
| 220 | 0x5c078c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xa0, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xa0, 4) | inferred |
| 221 | 0x5c078c | (unique, 0x1000027a, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x1000027a, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 222 | 0x5c078c | (unique, 0x1000052a, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x0, 8)) | (unique, 0x1000052a, 8) | (unique, 0x1000027a, 8), (const, 0x0, 8) | inferred |
| 223 | 0x5c078c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000052a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000052a, 8), (const, 0x4, 8) | inferred |
| 224 | 0x5c0790 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 225 | 0x5c0790 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0xa2, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0xa2, 4) | inferred |
| 226 | 0x5c0790 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0xa2, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0xa2, 4) | inferred |
| 227 | 0x5c0790 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0xa2, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0xa2, 4) | inferred |
| 228 | 0x5c0790 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0xa2, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0xa2, 4) | inferred |
| 229 | 0x5c0790 | (ram, 0xcbba60, 8) = indirect((ram, 0xcbba60, 8), (const, 0xa2, 4)) | (ram, 0xcbba60, 8) | (ram, 0xcbba60, 8), (const, 0xa2, 4) | inferred |
| 230 | 0x5c0790 | (ram, 0xcbba68, 4) = indirect((ram, 0xcbba68, 4), (const, 0xa2, 4)) | (ram, 0xcbba68, 4) | (ram, 0xcbba68, 4), (const, 0xa2, 4) | inferred |
| 231 | 0x5c0790 | (ram, 0xcbba6c, 4) = indirect((ram, 0xcbba6c, 4), (const, 0xa2, 4)) | (ram, 0xcbba6c, 4) | (ram, 0xcbba6c, 4), (const, 0xa2, 4) | inferred |
| 232 | 0x5c0790 | (ram, 0xcbba70, 4) = indirect((ram, 0xcbba70, 4), (const, 0xa2, 4)) | (ram, 0xcbba70, 4) | (ram, 0xcbba70, 4), (const, 0xa2, 4) | inferred |
| 233 | 0x5c0790 | (ram, 0xcbba74, 4) = indirect((ram, 0xcbba74, 4), (const, 0xa2, 4)) | (ram, 0xcbba74, 4) | (ram, 0xcbba74, 4), (const, 0xa2, 4) | inferred |
| 234 | 0x5c0790 | (ram, 0xcbba78, 8) = indirect((ram, 0xcbba78, 8), (const, 0xa2, 4)) | (ram, 0xcbba78, 8) | (ram, 0xcbba78, 8), (const, 0xa2, 4) | inferred |
| 235 | 0x5c0790 | (ram, 0xcbba80, 4) = indirect((ram, 0xcbba80, 4), (const, 0xa2, 4)) | (ram, 0xcbba80, 4) | (ram, 0xcbba80, 4), (const, 0xa2, 4) | inferred |
| 236 | 0x5c0790 | (ram, 0xcbba84, 4) = indirect((ram, 0xcbba84, 4), (const, 0xa2, 4)) | (ram, 0xcbba84, 4) | (ram, 0xcbba84, 4), (const, 0xa2, 4) | inferred |
| 237 | 0x5c0790 | (ram, 0xcbba88, 4) = indirect((ram, 0xcbba88, 4), (const, 0xa2, 4)) | (ram, 0xcbba88, 4) | (ram, 0xcbba88, 4), (const, 0xa2, 4) | inferred |
| 238 | 0x5c0790 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xa2, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xa2, 4) | inferred |
| 239 | 0x5c0790 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xa2, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xa2, 4) | inferred |
| 240 | 0x5c0790 | (unique, 0x1000028a, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x1000028a, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 241 | 0x5c0790 | (unique, 0x1000053a, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 8)) | (unique, 0x1000053a, 8) | (unique, 0x1000028a, 8), (const, 0x0, 8) | inferred |
| 242 | 0x5c0790 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000053a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000053a, 8), (const, 0x8, 8) | inferred |
| 243 | 0x5c0794 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 244 | 0x5c0794 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 245 | 0x5c0794 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 246 | 0x5c0794 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 247 | 0x5c0794 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0xa4, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0xa4, 4) | inferred |
| 248 | 0x5c0794 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0xa4, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0xa4, 4) | inferred |
| 249 | 0x5c0794 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0xa4, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0xa4, 4) | inferred |
| 250 | 0x5c0794 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0xa4, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0xa4, 4) | inferred |
| 251 | 0x5c0794 | (ram, 0xcbba60, 8) = indirect((ram, 0xcbba60, 8), (const, 0xa4, 4)) | (ram, 0xcbba60, 8) | (ram, 0xcbba60, 8), (const, 0xa4, 4) | inferred |
| 252 | 0x5c0794 | (ram, 0xcbba68, 4) = indirect((ram, 0xcbba68, 4), (const, 0xa4, 4)) | (ram, 0xcbba68, 4) | (ram, 0xcbba68, 4), (const, 0xa4, 4) | inferred |
| 253 | 0x5c0794 | (ram, 0xcbba6c, 4) = indirect((ram, 0xcbba6c, 4), (const, 0xa4, 4)) | (ram, 0xcbba6c, 4) | (ram, 0xcbba6c, 4), (const, 0xa4, 4) | inferred |
| 254 | 0x5c0794 | (ram, 0xcbba70, 4) = indirect((ram, 0xcbba70, 4), (const, 0xa4, 4)) | (ram, 0xcbba70, 4) | (ram, 0xcbba70, 4), (const, 0xa4, 4) | inferred |
| 255 | 0x5c0794 | (ram, 0xcbba74, 4) = indirect((ram, 0xcbba74, 4), (const, 0xa4, 4)) | (ram, 0xcbba74, 4) | (ram, 0xcbba74, 4), (const, 0xa4, 4) | inferred |
| 256 | 0x5c0794 | (ram, 0xcbba78, 8) = indirect((ram, 0xcbba78, 8), (const, 0xa4, 4)) | (ram, 0xcbba78, 8) | (ram, 0xcbba78, 8), (const, 0xa4, 4) | inferred |
| 257 | 0x5c0794 | (ram, 0xcbba80, 4) = indirect((ram, 0xcbba80, 4), (const, 0xa4, 4)) | (ram, 0xcbba80, 4) | (ram, 0xcbba80, 4), (const, 0xa4, 4) | inferred |
| 258 | 0x5c0794 | (ram, 0xcbba84, 4) = indirect((ram, 0xcbba84, 4), (const, 0xa4, 4)) | (ram, 0xcbba84, 4) | (ram, 0xcbba84, 4), (const, 0xa4, 4) | inferred |
| 259 | 0x5c0794 | (ram, 0xcbba88, 4) = indirect((ram, 0xcbba88, 4), (const, 0xa4, 4)) | (ram, 0xcbba88, 4) | (ram, 0xcbba88, 4), (const, 0xa4, 4) | inferred |
| 260 | 0x5c0794 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xa4, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xa4, 4) | inferred |
| 261 | 0x5c0794 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xa4, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xa4, 4) | inferred |
| 262 | 0x5c07a4 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 263 | 0x5c07a4 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5000, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4), (const, 0xad, 4) | inferred |
| 264 | 0x5c07a4 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5020, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5020, 4), (const, 0xad, 4) | inferred |
| 265 | 0x5c07a4 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5040, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5040, 4), (const, 0xad, 4) | inferred |
| 266 | 0x5c07a4 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0xad, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0xad, 4) | inferred |
| 267 | 0x5c07a4 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0xad, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0xad, 4) | inferred |
| 268 | 0x5c07a4 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0xad, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0xad, 4) | inferred |
| 269 | 0x5c07a4 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0xad, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0xad, 4) | inferred |
| 270 | 0x5c07a4 | (ram, 0xcbba60, 8) = indirect((ram, 0xcbba60, 8), (const, 0xad, 4)) | (ram, 0xcbba60, 8) | (ram, 0xcbba60, 8), (const, 0xad, 4) | inferred |
| 271 | 0x5c07a4 | (ram, 0xcbba68, 4) = indirect((ram, 0xcbba68, 4), (const, 0xad, 4)) | (ram, 0xcbba68, 4) | (ram, 0xcbba68, 4), (const, 0xad, 4) | inferred |
| 272 | 0x5c07a4 | (ram, 0xcbba6c, 4) = indirect((ram, 0xcbba6c, 4), (const, 0xad, 4)) | (ram, 0xcbba6c, 4) | (ram, 0xcbba6c, 4), (const, 0xad, 4) | inferred |
| 273 | 0x5c07a4 | (ram, 0xcbba70, 4) = indirect((ram, 0xcbba70, 4), (const, 0xad, 4)) | (ram, 0xcbba70, 4) | (ram, 0xcbba70, 4), (const, 0xad, 4) | inferred |
| 274 | 0x5c07a4 | (ram, 0xcbba74, 4) = indirect((ram, 0xcbba74, 4), (const, 0xad, 4)) | (ram, 0xcbba74, 4) | (ram, 0xcbba74, 4), (const, 0xad, 4) | inferred |
| 275 | 0x5c07a4 | (ram, 0xcbba78, 8) = indirect((ram, 0xcbba78, 8), (const, 0xad, 4)) | (ram, 0xcbba78, 8) | (ram, 0xcbba78, 8), (const, 0xad, 4) | inferred |
| 276 | 0x5c07a4 | (ram, 0xcbba80, 4) = indirect((ram, 0xcbba80, 4), (const, 0xad, 4)) | (ram, 0xcbba80, 4) | (ram, 0xcbba80, 4), (const, 0xad, 4) | inferred |
| 277 | 0x5c07a4 | (ram, 0xcbba84, 4) = indirect((ram, 0xcbba84, 4), (const, 0xad, 4)) | (ram, 0xcbba84, 4) | (ram, 0xcbba84, 4), (const, 0xad, 4) | inferred |
| 278 | 0x5c07a4 | (ram, 0xcbba88, 4) = indirect((ram, 0xcbba88, 4), (const, 0xad, 4)) | (ram, 0xcbba88, 4) | (ram, 0xcbba88, 4), (const, 0xad, 4) | inferred |
| 279 | 0x5c07a4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xad, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xad, 4) | inferred |
| 280 | 0x5c07a4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xad, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xad, 4) | inferred |
| 281 | 0x5c07b0 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((register, 0x8, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x23700, 8) | inferred |
| 282 | 0x5c07b0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 283 | 0x5c07b0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 284 | 0x5c07b0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 285 | 0x5c07b0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xb1, 4) | inferred |
| 286 | 0x5c07b0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xb1, 4) | inferred |
| 287 | 0x5c07b0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xb1, 4) | inferred |
| 288 | 0x5c07b0 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0xb1, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0xb1, 4) | inferred |
| 289 | 0x5c07b0 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0xb1, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0xb1, 4) | inferred |
| 290 | 0x5c07b0 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0xb1, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0xb1, 4) | inferred |
| 291 | 0x5c07b0 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0xb1, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0xb1, 4) | inferred |
| 292 | 0x5c07b0 | (ram, 0xcbba60, 8) = indirect((ram, 0xcbba60, 8), (const, 0xb1, 4)) | (ram, 0xcbba60, 8) | (ram, 0xcbba60, 8), (const, 0xb1, 4) | inferred |
| 293 | 0x5c07b0 | (ram, 0xcbba68, 4) = indirect((ram, 0xcbba68, 4), (const, 0xb1, 4)) | (ram, 0xcbba68, 4) | (ram, 0xcbba68, 4), (const, 0xb1, 4) | inferred |
| 294 | 0x5c07b0 | (ram, 0xcbba6c, 4) = indirect((ram, 0xcbba6c, 4), (const, 0xb1, 4)) | (ram, 0xcbba6c, 4) | (ram, 0xcbba6c, 4), (const, 0xb1, 4) | inferred |
| 295 | 0x5c07b0 | (ram, 0xcbba70, 4) = indirect((ram, 0xcbba70, 4), (const, 0xb1, 4)) | (ram, 0xcbba70, 4) | (ram, 0xcbba70, 4), (const, 0xb1, 4) | inferred |
| 296 | 0x5c07b0 | (ram, 0xcbba74, 4) = indirect((ram, 0xcbba74, 4), (const, 0xb1, 4)) | (ram, 0xcbba74, 4) | (ram, 0xcbba74, 4), (const, 0xb1, 4) | inferred |
| 297 | 0x5c07b0 | (ram, 0xcbba78, 8) = indirect((ram, 0xcbba78, 8), (const, 0xb1, 4)) | (ram, 0xcbba78, 8) | (ram, 0xcbba78, 8), (const, 0xb1, 4) | inferred |
| 298 | 0x5c07b0 | (ram, 0xcbba80, 4) = indirect((ram, 0xcbba80, 4), (const, 0xb1, 4)) | (ram, 0xcbba80, 4) | (ram, 0xcbba80, 4), (const, 0xb1, 4) | inferred |
| 299 | 0x5c07b0 | (ram, 0xcbba84, 4) = indirect((ram, 0xcbba84, 4), (const, 0xb1, 4)) | (ram, 0xcbba84, 4) | (ram, 0xcbba84, 4), (const, 0xb1, 4) | inferred |
| 300 | 0x5c07b0 | (ram, 0xcbba88, 4) = indirect((ram, 0xcbba88, 4), (const, 0xb1, 4)) | (ram, 0xcbba88, 4) | (ram, 0xcbba88, 4), (const, 0xb1, 4) | inferred |
| 301 | 0x5c07b0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xb1, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xb1, 4) | inferred |
| 302 | 0x5c07b0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xb1, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xb1, 4) | inferred |
| 303 | 0x5c07b4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000054a, 8) | exact |
| 304 | 0x5c07b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 305 | 0x5c07b4 | (unique, 0x100002a2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 306 | 0x5c07b4 | (unique, 0x1000054a, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x0, 8)) | (unique, 0x1000054a, 8) | (unique, 0x100002a2, 8), (const, 0x0, 8) | inferred |
| 307 | 0x5c07b8 | *((unique, 0x10000552, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000552, 8), (register, 0x5000, 4) | exact |
| 308 | 0x5c07b8 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0xb9, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0xb9, 4) | inferred |
| 309 | 0x5c07b8 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0xb9, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0xb9, 4) | inferred |
| 310 | 0x5c07b8 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0xb9, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0xb9, 4) | inferred |
| 311 | 0x5c07b8 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0xb9, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0xb9, 4) | inferred |
| 312 | 0x5c07b8 | (ram, 0xcbba60, 8) = indirect((ram, 0xcbba60, 8), (const, 0xb9, 4)) | (ram, 0xcbba60, 8) | (ram, 0xcbba60, 8), (const, 0xb9, 4) | inferred |
| 313 | 0x5c07b8 | (ram, 0xcbba68, 4) = indirect((ram, 0xcbba68, 4), (const, 0xb9, 4)) | (ram, 0xcbba68, 4) | (ram, 0xcbba68, 4), (const, 0xb9, 4) | inferred |
| 314 | 0x5c07b8 | (ram, 0xcbba6c, 4) = indirect((ram, 0xcbba6c, 4), (const, 0xb9, 4)) | (ram, 0xcbba6c, 4) | (ram, 0xcbba6c, 4), (const, 0xb9, 4) | inferred |
| 315 | 0x5c07b8 | (ram, 0xcbba70, 4) = indirect((ram, 0xcbba70, 4), (const, 0xb9, 4)) | (ram, 0xcbba70, 4) | (ram, 0xcbba70, 4), (const, 0xb9, 4) | inferred |
| 316 | 0x5c07b8 | (ram, 0xcbba74, 4) = indirect((ram, 0xcbba74, 4), (const, 0xb9, 4)) | (ram, 0xcbba74, 4) | (ram, 0xcbba74, 4), (const, 0xb9, 4) | inferred |
| 317 | 0x5c07b8 | (ram, 0xcbba78, 8) = indirect((ram, 0xcbba78, 8), (const, 0xb9, 4)) | (ram, 0xcbba78, 8) | (ram, 0xcbba78, 8), (const, 0xb9, 4) | inferred |
| 318 | 0x5c07b8 | (ram, 0xcbba80, 4) = indirect((ram, 0xcbba80, 4), (const, 0xb9, 4)) | (ram, 0xcbba80, 4) | (ram, 0xcbba80, 4), (const, 0xb9, 4) | inferred |
| 319 | 0x5c07b8 | (ram, 0xcbba84, 4) = indirect((ram, 0xcbba84, 4), (const, 0xb9, 4)) | (ram, 0xcbba84, 4) | (ram, 0xcbba84, 4), (const, 0xb9, 4) | inferred |
| 320 | 0x5c07b8 | (ram, 0xcbba88, 4) = indirect((ram, 0xcbba88, 4), (const, 0xb9, 4)) | (ram, 0xcbba88, 4) | (ram, 0xcbba88, 4), (const, 0xb9, 4) | inferred |
| 321 | 0x5c07b8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xb9, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xb9, 4) | inferred |
| 322 | 0x5c07b8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xb9, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xb9, 4) | inferred |
| 323 | 0x5c07b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 324 | 0x5c07b8 | (unique, 0x100002b2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 325 | 0x5c07b8 | (unique, 0x10000552, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x0, 8)) | (unique, 0x10000552, 8) | (unique, 0x100002b2, 8), (const, 0x0, 8) | inferred |
| 326 | 0x5c07bc | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 327 | 0x5c07bc | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0xbb, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0xbb, 4) | inferred |
| 328 | 0x5c07bc | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0xbb, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0xbb, 4) | inferred |
| 329 | 0x5c07bc | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0xbb, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0xbb, 4) | inferred |
| 330 | 0x5c07bc | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0xbb, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0xbb, 4) | inferred |
| 331 | 0x5c07bc | (ram, 0xcbba60, 8) = indirect((ram, 0xcbba60, 8), (const, 0xbb, 4)) | (ram, 0xcbba60, 8) | (ram, 0xcbba60, 8), (const, 0xbb, 4) | inferred |
| 332 | 0x5c07bc | (ram, 0xcbba68, 4) = indirect((ram, 0xcbba68, 4), (const, 0xbb, 4)) | (ram, 0xcbba68, 4) | (ram, 0xcbba68, 4), (const, 0xbb, 4) | inferred |
| 333 | 0x5c07bc | (ram, 0xcbba6c, 4) = indirect((ram, 0xcbba6c, 4), (const, 0xbb, 4)) | (ram, 0xcbba6c, 4) | (ram, 0xcbba6c, 4), (const, 0xbb, 4) | inferred |
| 334 | 0x5c07bc | (ram, 0xcbba70, 4) = indirect((ram, 0xcbba70, 4), (const, 0xbb, 4)) | (ram, 0xcbba70, 4) | (ram, 0xcbba70, 4), (const, 0xbb, 4) | inferred |
| 335 | 0x5c07bc | (ram, 0xcbba74, 4) = indirect((ram, 0xcbba74, 4), (const, 0xbb, 4)) | (ram, 0xcbba74, 4) | (ram, 0xcbba74, 4), (const, 0xbb, 4) | inferred |
| 336 | 0x5c07bc | (ram, 0xcbba78, 8) = indirect((ram, 0xcbba78, 8), (const, 0xbb, 4)) | (ram, 0xcbba78, 8) | (ram, 0xcbba78, 8), (const, 0xbb, 4) | inferred |
| 337 | 0x5c07bc | (ram, 0xcbba80, 4) = indirect((ram, 0xcbba80, 4), (const, 0xbb, 4)) | (ram, 0xcbba80, 4) | (ram, 0xcbba80, 4), (const, 0xbb, 4) | inferred |
| 338 | 0x5c07bc | (ram, 0xcbba84, 4) = indirect((ram, 0xcbba84, 4), (const, 0xbb, 4)) | (ram, 0xcbba84, 4) | (ram, 0xcbba84, 4), (const, 0xbb, 4) | inferred |
| 339 | 0x5c07bc | (ram, 0xcbba88, 4) = indirect((ram, 0xcbba88, 4), (const, 0xbb, 4)) | (ram, 0xcbba88, 4) | (ram, 0xcbba88, 4), (const, 0xbb, 4) | inferred |
| 340 | 0x5c07bc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xbb, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xbb, 4) | inferred |
| 341 | 0x5c07bc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xbb, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xbb, 4) | inferred |
| 342 | 0x5c07bc | (unique, 0x100002ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x100002ba, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 343 | 0x5c07bc | (unique, 0x1000055a, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x0, 8)) | (unique, 0x1000055a, 8) | (unique, 0x100002ba, 8), (const, 0x0, 8) | inferred |
| 344 | 0x5c07bc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000055a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000055a, 8), (const, 0x4, 8) | inferred |
| 345 | 0x5c07c0 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 346 | 0x5c07c0 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0xbd, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0xbd, 4) | inferred |
| 347 | 0x5c07c0 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0xbd, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0xbd, 4) | inferred |
| 348 | 0x5c07c0 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0xbd, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0xbd, 4) | inferred |
| 349 | 0x5c07c0 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0xbd, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0xbd, 4) | inferred |
| 350 | 0x5c07c0 | (ram, 0xcbba60, 8) = indirect((ram, 0xcbba60, 8), (const, 0xbd, 4)) | (ram, 0xcbba60, 8) | (ram, 0xcbba60, 8), (const, 0xbd, 4) | inferred |
| 351 | 0x5c07c0 | (ram, 0xcbba68, 4) = indirect((ram, 0xcbba68, 4), (const, 0xbd, 4)) | (ram, 0xcbba68, 4) | (ram, 0xcbba68, 4), (const, 0xbd, 4) | inferred |
| 352 | 0x5c07c0 | (ram, 0xcbba6c, 4) = indirect((ram, 0xcbba6c, 4), (const, 0xbd, 4)) | (ram, 0xcbba6c, 4) | (ram, 0xcbba6c, 4), (const, 0xbd, 4) | inferred |
| 353 | 0x5c07c0 | (ram, 0xcbba70, 4) = indirect((ram, 0xcbba70, 4), (const, 0xbd, 4)) | (ram, 0xcbba70, 4) | (ram, 0xcbba70, 4), (const, 0xbd, 4) | inferred |
| 354 | 0x5c07c0 | (ram, 0xcbba74, 4) = indirect((ram, 0xcbba74, 4), (const, 0xbd, 4)) | (ram, 0xcbba74, 4) | (ram, 0xcbba74, 4), (const, 0xbd, 4) | inferred |
| 355 | 0x5c07c0 | (ram, 0xcbba78, 8) = indirect((ram, 0xcbba78, 8), (const, 0xbd, 4)) | (ram, 0xcbba78, 8) | (ram, 0xcbba78, 8), (const, 0xbd, 4) | inferred |
| 356 | 0x5c07c0 | (ram, 0xcbba80, 4) = indirect((ram, 0xcbba80, 4), (const, 0xbd, 4)) | (ram, 0xcbba80, 4) | (ram, 0xcbba80, 4), (const, 0xbd, 4) | inferred |
| 357 | 0x5c07c0 | (ram, 0xcbba84, 4) = indirect((ram, 0xcbba84, 4), (const, 0xbd, 4)) | (ram, 0xcbba84, 4) | (ram, 0xcbba84, 4), (const, 0xbd, 4) | inferred |
| 358 | 0x5c07c0 | (ram, 0xcbba88, 4) = indirect((ram, 0xcbba88, 4), (const, 0xbd, 4)) | (ram, 0xcbba88, 4) | (ram, 0xcbba88, 4), (const, 0xbd, 4) | inferred |
| 359 | 0x5c07c0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xbd, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xbd, 4) | inferred |
| 360 | 0x5c07c0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xbd, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xbd, 4) | inferred |
| 361 | 0x5c07c0 | (unique, 0x100002ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x100002ca, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 362 | 0x5c07c0 | (unique, 0x1000056a, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x0, 8)) | (unique, 0x1000056a, 8) | (unique, 0x100002ca, 8), (const, 0x0, 8) | inferred |
| 363 | 0x5c07c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000056a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000056a, 8), (const, 0x8, 8) | inferred |
| 364 | 0x5c07c4 | (register, 0x101, 1) = float_equal((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 365 | 0x5c07c8 | if ((register, 0x101, 1)) goto (ram, 0x5c07ec, 1) |  | (ram, 0x5c07ec, 1), (register, 0x101, 1) | inferred |
| 366 | 0x5c07cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 367 | 0x5c07cc | (unique, 0x100002da, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x100002da, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 368 | 0x5c07cc | (unique, 0x1000057a, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x0, 8)) | (unique, 0x1000057a, 8) | (unique, 0x100002da, 8), (const, 0x0, 8) | inferred |
| 369 | 0x5c07cc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000057a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000057a, 8), (const, 0x4, 8) | inferred |
| 370 | 0x5c07d0 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 371 | 0x5c07d4 | if ((register, 0x101, 1)) goto (ram, 0x5c07ec, 1) |  | (ram, 0x5c07ec, 1), (register, 0x101, 1) | inferred |
| 372 | 0x5c07e8 | *((unique, 0x100007c2, 8)) = (const, 0x38d1b717, 4) |  | (const, 0x1b1, 4), (unique, 0x100007c2, 8), (const, 0x38d1b717, 4) | exact |
| 373 | 0x5c07e8 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0xea, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0xea, 4) | inferred |
| 374 | 0x5c07e8 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0xea, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0xea, 4) | inferred |
| 375 | 0x5c07e8 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0xea, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0xea, 4) | inferred |
| 376 | 0x5c07e8 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0xea, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0xea, 4) | inferred |
| 377 | 0x5c07e8 | (ram, 0xcbba60, 8) = indirect((ram, 0xcbba60, 8), (const, 0xea, 4)) | (ram, 0xcbba60, 8) | (ram, 0xcbba60, 8), (const, 0xea, 4) | inferred |
| 378 | 0x5c07e8 | (ram, 0xcbba68, 4) = indirect((ram, 0xcbba68, 4), (const, 0xea, 4)) | (ram, 0xcbba68, 4) | (ram, 0xcbba68, 4), (const, 0xea, 4) | inferred |
| 379 | 0x5c07e8 | (ram, 0xcbba6c, 4) = indirect((ram, 0xcbba6c, 4), (const, 0xea, 4)) | (ram, 0xcbba6c, 4) | (ram, 0xcbba6c, 4), (const, 0xea, 4) | inferred |
| 380 | 0x5c07e8 | (ram, 0xcbba70, 4) = indirect((ram, 0xcbba70, 4), (const, 0xea, 4)) | (ram, 0xcbba70, 4) | (ram, 0xcbba70, 4), (const, 0xea, 4) | inferred |
| 381 | 0x5c07e8 | (ram, 0xcbba74, 4) = indirect((ram, 0xcbba74, 4), (const, 0xea, 4)) | (ram, 0xcbba74, 4) | (ram, 0xcbba74, 4), (const, 0xea, 4) | inferred |
| 382 | 0x5c07e8 | (ram, 0xcbba78, 8) = indirect((ram, 0xcbba78, 8), (const, 0xea, 4)) | (ram, 0xcbba78, 8) | (ram, 0xcbba78, 8), (const, 0xea, 4) | inferred |
| 383 | 0x5c07e8 | (ram, 0xcbba80, 4) = indirect((ram, 0xcbba80, 4), (const, 0xea, 4)) | (ram, 0xcbba80, 4) | (ram, 0xcbba80, 4), (const, 0xea, 4) | inferred |
| 384 | 0x5c07e8 | (ram, 0xcbba84, 4) = indirect((ram, 0xcbba84, 4), (const, 0xea, 4)) | (ram, 0xcbba84, 4) | (ram, 0xcbba84, 4), (const, 0xea, 4) | inferred |
| 385 | 0x5c07e8 | (ram, 0xcbba88, 4) = indirect((ram, 0xcbba88, 4), (const, 0xea, 4)) | (ram, 0xcbba88, 4) | (ram, 0xcbba88, 4), (const, 0xea, 4) | inferred |
| 386 | 0x5c07e8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xea, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xea, 4) | inferred |
| 387 | 0x5c07e8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xea, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xea, 4) | inferred |
| 388 | 0x5c07e8 | (unique, 0x100007b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x100007b2, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 389 | 0x5c07e8 | (unique, 0x100007ba, 8) = ptrsub((unique, 0x100007b2, 8), (const, 0x0, 8)) | (unique, 0x100007ba, 8) | (unique, 0x100007b2, 8), (const, 0x0, 8) | inferred |
| 390 | 0x5c07e8 | (unique, 0x100007c2, 8) = ptrsub((unique, 0x100007ba, 8), (const, 0x0, 8)) | (unique, 0x100007c2, 8) | (unique, 0x100007ba, 8), (const, 0x0, 8) | inferred |
| 391 | 0x5c07e8 | (unique, 0x100007ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x100007ca, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 392 | 0x5c07e8 | (unique, 0x100007d2, 8) = ptrsub((unique, 0x100007ca, 8), (const, 0x0, 8)) | (unique, 0x100007d2, 8) | (unique, 0x100007ca, 8), (const, 0x0, 8) | inferred |
| 393 | 0x5c07e8 | (unique, 0x100007da, 8) = ptrsub((unique, 0x100007d2, 8), (const, 0x4, 8)) | (unique, 0x100007da, 8) | (unique, 0x100007d2, 8), (const, 0x4, 8) | inferred |
| 394 | 0x5c07e8 | *((unique, 0x100007da, 8)) = (const, 0x38d1b717, 4) |  | (const, 0x1b1, 4), (unique, 0x100007da, 8), (const, 0x38d1b717, 4) | exact |
| 395 | 0x5c07ec | (ram, 0x985c40, 4) = phi((ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (ram, 0x985c40, 4), (ram, 0x985c40, 4) | inferred |
| 396 | 0x5c07ec | (ram, 0xcba500, 4) = phi((ram, 0xcba500, 4), (ram, 0xcba500, 4), (ram, 0xcba500, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (ram, 0xcba500, 4), (ram, 0xcba500, 4) | inferred |
| 397 | 0x5c07ec | (ram, 0xcbba54, 8) = phi((ram, 0xcbba54, 8), (ram, 0xcbba54, 8), (ram, 0xcbba54, 8)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (ram, 0xcbba54, 8), (ram, 0xcbba54, 8) | inferred |
| 398 | 0x5c07ec | (ram, 0xcbba5c, 4) = phi((ram, 0xcbba5c, 4), (ram, 0xcbba5c, 4), (ram, 0xcbba5c, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (ram, 0xcbba5c, 4), (ram, 0xcbba5c, 4) | inferred |
| 399 | 0x5c07ec | (ram, 0xcbba60, 8) = phi((ram, 0xcbba60, 8), (ram, 0xcbba60, 8), (ram, 0xcbba60, 8)) | (ram, 0xcbba60, 8) | (ram, 0xcbba60, 8), (ram, 0xcbba60, 8), (ram, 0xcbba60, 8) | inferred |
| 400 | 0x5c07ec | (ram, 0xcbba68, 4) = phi((ram, 0xcbba68, 4), (ram, 0xcbba68, 4), (ram, 0xcbba68, 4)) | (ram, 0xcbba68, 4) | (ram, 0xcbba68, 4), (ram, 0xcbba68, 4), (ram, 0xcbba68, 4) | inferred |
| 401 | 0x5c07ec | (ram, 0xcbba6c, 4) = phi((ram, 0xcbba6c, 4), (ram, 0xcbba6c, 4), (ram, 0xcbba6c, 4)) | (ram, 0xcbba6c, 4) | (ram, 0xcbba6c, 4), (ram, 0xcbba6c, 4), (ram, 0xcbba6c, 4) | inferred |
| 402 | 0x5c07ec | (ram, 0xcbba70, 4) = phi((ram, 0xcbba70, 4), (ram, 0xcbba70, 4), (ram, 0xcbba70, 4)) | (ram, 0xcbba70, 4) | (ram, 0xcbba70, 4), (ram, 0xcbba70, 4), (ram, 0xcbba70, 4) | inferred |
| 403 | 0x5c07ec | (ram, 0xcbba74, 4) = phi((ram, 0xcbba74, 4), (ram, 0xcbba74, 4), (ram, 0xcbba74, 4)) | (ram, 0xcbba74, 4) | (ram, 0xcbba74, 4), (ram, 0xcbba74, 4), (ram, 0xcbba74, 4) | inferred |
| 404 | 0x5c07ec | (ram, 0xcbba78, 8) = phi((ram, 0xcbba78, 8), (ram, 0xcbba78, 8), (ram, 0xcbba78, 8)) | (ram, 0xcbba78, 8) | (ram, 0xcbba78, 8), (ram, 0xcbba78, 8), (ram, 0xcbba78, 8) | inferred |
| 405 | 0x5c07ec | (ram, 0xcbba80, 4) = phi((ram, 0xcbba80, 4), (ram, 0xcbba80, 4), (ram, 0xcbba80, 4)) | (ram, 0xcbba80, 4) | (ram, 0xcbba80, 4), (ram, 0xcbba80, 4), (ram, 0xcbba80, 4) | inferred |
| 406 | 0x5c07ec | (ram, 0xcbba84, 4) = phi((ram, 0xcbba84, 4), (ram, 0xcbba84, 4), (ram, 0xcbba84, 4)) | (ram, 0xcbba84, 4) | (ram, 0xcbba84, 4), (ram, 0xcbba84, 4), (ram, 0xcbba84, 4) | inferred |
| 407 | 0x5c07ec | (ram, 0xcbba88, 4) = phi((ram, 0xcbba88, 4), (ram, 0xcbba88, 4), (ram, 0xcbba88, 4)) | (ram, 0xcbba88, 4) | (ram, 0xcbba88, 4), (ram, 0xcbba88, 4), (ram, 0xcbba88, 4) | inferred |
| 408 | 0x5c07ec | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 409 | 0x5c07ec | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 410 | 0x5c07f4 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 411 | 0x5c07f4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 412 | 0x5c07f4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 413 | 0x5c07f4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 414 | 0x5c07f4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xee, 4) | inferred |
| 415 | 0x5c07f4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xee, 4) | inferred |
| 416 | 0x5c07f4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xee, 4) | inferred |
| 417 | 0x5c07f4 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0xee, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0xee, 4) | inferred |
| 418 | 0x5c07f4 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0xee, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0xee, 4) | inferred |
| 419 | 0x5c07f4 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0xee, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0xee, 4) | inferred |
| 420 | 0x5c07f4 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0xee, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0xee, 4) | inferred |
| 421 | 0x5c07f4 | (ram, 0xcbba60, 8) = indirect((ram, 0xcbba60, 8), (const, 0xee, 4)) | (ram, 0xcbba60, 8) | (ram, 0xcbba60, 8), (const, 0xee, 4) | inferred |
| 422 | 0x5c07f4 | (ram, 0xcbba68, 4) = indirect((ram, 0xcbba68, 4), (const, 0xee, 4)) | (ram, 0xcbba68, 4) | (ram, 0xcbba68, 4), (const, 0xee, 4) | inferred |
| 423 | 0x5c07f4 | (ram, 0xcbba6c, 4) = indirect((ram, 0xcbba6c, 4), (const, 0xee, 4)) | (ram, 0xcbba6c, 4) | (ram, 0xcbba6c, 4), (const, 0xee, 4) | inferred |
| 424 | 0x5c07f4 | (ram, 0xcbba70, 4) = indirect((ram, 0xcbba70, 4), (const, 0xee, 4)) | (ram, 0xcbba70, 4) | (ram, 0xcbba70, 4), (const, 0xee, 4) | inferred |
| 425 | 0x5c07f4 | (ram, 0xcbba74, 4) = indirect((ram, 0xcbba74, 4), (const, 0xee, 4)) | (ram, 0xcbba74, 4) | (ram, 0xcbba74, 4), (const, 0xee, 4) | inferred |
| 426 | 0x5c07f4 | (ram, 0xcbba78, 8) = indirect((ram, 0xcbba78, 8), (const, 0xee, 4)) | (ram, 0xcbba78, 8) | (ram, 0xcbba78, 8), (const, 0xee, 4) | inferred |
| 427 | 0x5c07f4 | (ram, 0xcbba80, 4) = indirect((ram, 0xcbba80, 4), (const, 0xee, 4)) | (ram, 0xcbba80, 4) | (ram, 0xcbba80, 4), (const, 0xee, 4) | inferred |
| 428 | 0x5c07f4 | (ram, 0xcbba84, 4) = indirect((ram, 0xcbba84, 4), (const, 0xee, 4)) | (ram, 0xcbba84, 4) | (ram, 0xcbba84, 4), (const, 0xee, 4) | inferred |
| 429 | 0x5c07f4 | (ram, 0xcbba88, 4) = indirect((ram, 0xcbba88, 4), (const, 0xee, 4)) | (ram, 0xcbba88, 4) | (ram, 0xcbba88, 4), (const, 0xee, 4) | inferred |
| 430 | 0x5c07f4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xee, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xee, 4) | inferred |
| 431 | 0x5c07f4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xee, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xee, 4) | inferred |
| 432 | 0x5c0804 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 433 | 0x5c0804 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5000, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4), (const, 0xf7, 4) | inferred |
| 434 | 0x5c0804 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5020, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5020, 4), (const, 0xf7, 4) | inferred |
| 435 | 0x5c0804 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5040, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5040, 4), (const, 0xf7, 4) | inferred |
| 436 | 0x5c0804 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0xf7, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0xf7, 4) | inferred |
| 437 | 0x5c0804 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0xf7, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0xf7, 4) | inferred |
| 438 | 0x5c0804 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0xf7, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0xf7, 4) | inferred |
| 439 | 0x5c0804 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0xf7, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0xf7, 4) | inferred |
| 440 | 0x5c0804 | (ram, 0xcbba60, 8) = indirect((ram, 0xcbba60, 8), (const, 0xf7, 4)) | (ram, 0xcbba60, 8) | (ram, 0xcbba60, 8), (const, 0xf7, 4) | inferred |
| 441 | 0x5c0804 | (ram, 0xcbba68, 4) = indirect((ram, 0xcbba68, 4), (const, 0xf7, 4)) | (ram, 0xcbba68, 4) | (ram, 0xcbba68, 4), (const, 0xf7, 4) | inferred |
| 442 | 0x5c0804 | (ram, 0xcbba6c, 4) = indirect((ram, 0xcbba6c, 4), (const, 0xf7, 4)) | (ram, 0xcbba6c, 4) | (ram, 0xcbba6c, 4), (const, 0xf7, 4) | inferred |
| 443 | 0x5c0804 | (ram, 0xcbba70, 4) = indirect((ram, 0xcbba70, 4), (const, 0xf7, 4)) | (ram, 0xcbba70, 4) | (ram, 0xcbba70, 4), (const, 0xf7, 4) | inferred |
| 444 | 0x5c0804 | (ram, 0xcbba74, 4) = indirect((ram, 0xcbba74, 4), (const, 0xf7, 4)) | (ram, 0xcbba74, 4) | (ram, 0xcbba74, 4), (const, 0xf7, 4) | inferred |
| 445 | 0x5c0804 | (ram, 0xcbba78, 8) = indirect((ram, 0xcbba78, 8), (const, 0xf7, 4)) | (ram, 0xcbba78, 8) | (ram, 0xcbba78, 8), (const, 0xf7, 4) | inferred |
| 446 | 0x5c0804 | (ram, 0xcbba80, 4) = indirect((ram, 0xcbba80, 4), (const, 0xf7, 4)) | (ram, 0xcbba80, 4) | (ram, 0xcbba80, 4), (const, 0xf7, 4) | inferred |
| 447 | 0x5c0804 | (ram, 0xcbba84, 4) = indirect((ram, 0xcbba84, 4), (const, 0xf7, 4)) | (ram, 0xcbba84, 4) | (ram, 0xcbba84, 4), (const, 0xf7, 4) | inferred |
| 448 | 0x5c0804 | (ram, 0xcbba88, 4) = indirect((ram, 0xcbba88, 4), (const, 0xf7, 4)) | (ram, 0xcbba88, 4) | (ram, 0xcbba88, 4), (const, 0xf7, 4) | inferred |
| 449 | 0x5c0804 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xf7, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xf7, 4) | inferred |
| 450 | 0x5c0804 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xf7, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xf7, 4) | inferred |
| 451 | 0x5c0810 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((register, 0x8, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (register, 0x8, 8), (unique, 0x23700, 8) | inferred |
| 452 | 0x5c0810 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 453 | 0x5c0810 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 454 | 0x5c0810 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 455 | 0x5c0810 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xfb, 4) | inferred |
| 456 | 0x5c0810 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xfb, 4) | inferred |
| 457 | 0x5c0810 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xfb, 4) | inferred |
| 458 | 0x5c0810 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0xfb, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0xfb, 4) | inferred |
| 459 | 0x5c0810 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0xfb, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0xfb, 4) | inferred |
| 460 | 0x5c0810 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0xfb, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0xfb, 4) | inferred |
| 461 | 0x5c0810 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0xfb, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0xfb, 4) | inferred |
| 462 | 0x5c0810 | (ram, 0xcbba60, 8) = indirect((ram, 0xcbba60, 8), (const, 0xfb, 4)) | (ram, 0xcbba60, 8) | (ram, 0xcbba60, 8), (const, 0xfb, 4) | inferred |
| 463 | 0x5c0810 | (ram, 0xcbba68, 4) = indirect((ram, 0xcbba68, 4), (const, 0xfb, 4)) | (ram, 0xcbba68, 4) | (ram, 0xcbba68, 4), (const, 0xfb, 4) | inferred |
| 464 | 0x5c0810 | (ram, 0xcbba6c, 4) = indirect((ram, 0xcbba6c, 4), (const, 0xfb, 4)) | (ram, 0xcbba6c, 4) | (ram, 0xcbba6c, 4), (const, 0xfb, 4) | inferred |
| 465 | 0x5c0810 | (ram, 0xcbba70, 4) = indirect((ram, 0xcbba70, 4), (const, 0xfb, 4)) | (ram, 0xcbba70, 4) | (ram, 0xcbba70, 4), (const, 0xfb, 4) | inferred |
| 466 | 0x5c0810 | (ram, 0xcbba74, 4) = indirect((ram, 0xcbba74, 4), (const, 0xfb, 4)) | (ram, 0xcbba74, 4) | (ram, 0xcbba74, 4), (const, 0xfb, 4) | inferred |
| 467 | 0x5c0810 | (ram, 0xcbba78, 8) = indirect((ram, 0xcbba78, 8), (const, 0xfb, 4)) | (ram, 0xcbba78, 8) | (ram, 0xcbba78, 8), (const, 0xfb, 4) | inferred |
| 468 | 0x5c0810 | (ram, 0xcbba80, 4) = indirect((ram, 0xcbba80, 4), (const, 0xfb, 4)) | (ram, 0xcbba80, 4) | (ram, 0xcbba80, 4), (const, 0xfb, 4) | inferred |
| 469 | 0x5c0810 | (ram, 0xcbba84, 4) = indirect((ram, 0xcbba84, 4), (const, 0xfb, 4)) | (ram, 0xcbba84, 4) | (ram, 0xcbba84, 4), (const, 0xfb, 4) | inferred |
| 470 | 0x5c0810 | (ram, 0xcbba88, 4) = indirect((ram, 0xcbba88, 4), (const, 0xfb, 4)) | (ram, 0xcbba88, 4) | (ram, 0xcbba88, 4), (const, 0xfb, 4) | inferred |
| 471 | 0x5c0810 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xfb, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xfb, 4) | inferred |
| 472 | 0x5c0810 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xfb, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xfb, 4) | inferred |
| 473 | 0x5c0814 | *((unique, 0x1000058a, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000058a, 8), (register, 0x5000, 4) | exact |
| 474 | 0x5c0814 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0xfd, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0xfd, 4) | inferred |
| 475 | 0x5c0814 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0xfd, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0xfd, 4) | inferred |
| 476 | 0x5c0814 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0xfd, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0xfd, 4) | inferred |
| 477 | 0x5c0814 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0xfd, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0xfd, 4) | inferred |
| 478 | 0x5c0814 | (ram, 0xcbba60, 8) = indirect((ram, 0xcbba60, 8), (const, 0xfd, 4)) | (ram, 0xcbba60, 8) | (ram, 0xcbba60, 8), (const, 0xfd, 4) | inferred |
| 479 | 0x5c0814 | (ram, 0xcbba68, 4) = indirect((ram, 0xcbba68, 4), (const, 0xfd, 4)) | (ram, 0xcbba68, 4) | (ram, 0xcbba68, 4), (const, 0xfd, 4) | inferred |
| 480 | 0x5c0814 | (ram, 0xcbba6c, 4) = indirect((ram, 0xcbba6c, 4), (const, 0xfd, 4)) | (ram, 0xcbba6c, 4) | (ram, 0xcbba6c, 4), (const, 0xfd, 4) | inferred |
| 481 | 0x5c0814 | (ram, 0xcbba70, 4) = indirect((ram, 0xcbba70, 4), (const, 0xfd, 4)) | (ram, 0xcbba70, 4) | (ram, 0xcbba70, 4), (const, 0xfd, 4) | inferred |
| 482 | 0x5c0814 | (ram, 0xcbba74, 4) = indirect((ram, 0xcbba74, 4), (const, 0xfd, 4)) | (ram, 0xcbba74, 4) | (ram, 0xcbba74, 4), (const, 0xfd, 4) | inferred |
| 483 | 0x5c0814 | (ram, 0xcbba78, 8) = indirect((ram, 0xcbba78, 8), (const, 0xfd, 4)) | (ram, 0xcbba78, 8) | (ram, 0xcbba78, 8), (const, 0xfd, 4) | inferred |
| 484 | 0x5c0814 | (ram, 0xcbba80, 4) = indirect((ram, 0xcbba80, 4), (const, 0xfd, 4)) | (ram, 0xcbba80, 4) | (ram, 0xcbba80, 4), (const, 0xfd, 4) | inferred |
| 485 | 0x5c0814 | (ram, 0xcbba84, 4) = indirect((ram, 0xcbba84, 4), (const, 0xfd, 4)) | (ram, 0xcbba84, 4) | (ram, 0xcbba84, 4), (const, 0xfd, 4) | inferred |
| 486 | 0x5c0814 | (ram, 0xcbba88, 4) = indirect((ram, 0xcbba88, 4), (const, 0xfd, 4)) | (ram, 0xcbba88, 4) | (ram, 0xcbba88, 4), (const, 0xfd, 4) | inferred |
| 487 | 0x5c0814 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xfd, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xfd, 4) | inferred |
| 488 | 0x5c0814 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xfd, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xfd, 4) | inferred |
| 489 | 0x5c0814 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 490 | 0x5c0814 | (unique, 0x10000302, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 491 | 0x5c0814 | (unique, 0x1000058a, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x0, 8)) | (unique, 0x1000058a, 8) | (unique, 0x10000302, 8), (const, 0x0, 8) | inferred |
| 492 | 0x5c0818 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 493 | 0x5c0818 | (ram, 0x985c40, 4) = indirect((ram, 0x985c40, 4), (const, 0xff, 4)) | (ram, 0x985c40, 4) | (ram, 0x985c40, 4), (const, 0xff, 4) | inferred |
| 494 | 0x5c0818 | (ram, 0xcba500, 4) = indirect((ram, 0xcba500, 4), (const, 0xff, 4)) | (ram, 0xcba500, 4) | (ram, 0xcba500, 4), (const, 0xff, 4) | inferred |
| 495 | 0x5c0818 | (ram, 0xcbba54, 8) = indirect((ram, 0xcbba54, 8), (const, 0xff, 4)) | (ram, 0xcbba54, 8) | (ram, 0xcbba54, 8), (const, 0xff, 4) | inferred |
| 496 | 0x5c0818 | (ram, 0xcbba5c, 4) = indirect((ram, 0xcbba5c, 4), (const, 0xff, 4)) | (ram, 0xcbba5c, 4) | (ram, 0xcbba5c, 4), (const, 0xff, 4) | inferred |
| 497 | 0x5c0818 | (ram, 0xcbba60, 8) = indirect((ram, 0xcbba60, 8), (const, 0xff, 4)) | (ram, 0xcbba60, 8) | (ram, 0xcbba60, 8), (const, 0xff, 4) | inferred |
| 498 | 0x5c0818 | (ram, 0xcbba68, 4) = indirect((ram, 0xcbba68, 4), (const, 0xff, 4)) | (ram, 0xcbba68, 4) | (ram, 0xcbba68, 4), (const, 0xff, 4) | inferred |
| 499 | 0x5c0818 | (ram, 0xcbba6c, 4) = indirect((ram, 0xcbba6c, 4), (const, 0xff, 4)) | (ram, 0xcbba6c, 4) | (ram, 0xcbba6c, 4), (const, 0xff, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5c06ec\n0x5c07c8"]
    BB1["Block 1\n0x5c07cc\n0x5c07d4"]
    BB2["Block 2\n0x5c07d8\n0x5c07e8"]
    BB3["Block 3\n0x5c07ec\n0x5c0984"]
    BB4["Block 4\n0x5c0988\n0x5c0990"]
    BB5["Block 5\n0x5c0994\n0x5c09a4"]
    BB6["Block 6\n0x5c09a8\n0x5c09f8"]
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
| 0 | 0x5c06ec | 0x5c07c8 | 0 | 2 |
| 1 | 0x5c07cc | 0x5c07d4 | 1 | 2 |
| 2 | 0x5c07d8 | 0x5c07e8 | 1 | 1 |
| 3 | 0x5c07ec | 0x5c0984 | 3 | 2 |
| 4 | 0x5c0988 | 0x5c0990 | 1 | 2 |
| 5 | 0x5c0994 | 0x5c09a4 | 1 | 1 |
| 6 | 0x5c09a8 | 0x5c09f8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5c06ec\n0x5c07cb"]
    BB1["Block 1\n0x5c07cc\n0x5c07d7"]
    BB2["Block 2\n0x5c07d8\n0x5c07eb"]
    BB3["Block 3\n0x5c07ec\n0x5c0987"]
    BB4["Block 4\n0x5c0988\n0x5c0993"]
    BB5["Block 5\n0x5c0994\n0x5c09a7"]
    BB6["Block 6\n0x5c09a8\n0x5c09fb"]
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
| 0 | 0x5c06ec | 0x5c07cb | 56 |
| 1 | 0x5c07cc | 0x5c07d7 | 3 |
| 2 | 0x5c07d8 | 0x5c07eb | 5 |
| 3 | 0x5c07ec | 0x5c0987 | 103 |
| 4 | 0x5c0988 | 0x5c0993 | 3 |
| 5 | 0x5c0994 | 0x5c09a7 | 5 |
| 6 | 0x5c09a8 | 0x5c09fb | 21 |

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
| parameter | pDst | CVector * |
| parameter | pSrc | CVector * |
| parameter | fov | float |
| parameter | roll | float |
| parameter | degreeShake | float |
| parameter | nearClip | float |
| parameter | this | CCam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100004e2, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000079a, 8) |
| global_write | addr: (unique, 0x100007aa, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0x10000522, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0x10000552, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100007c2, 8) |
| global_write | addr: (unique, 0x100007da, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0x1000058a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320f10, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x5b283c, 8) |

## Call Graph

```mermaid
flowchart LR
    Finalise_DW_CineyCams["Finalise_DW_CineyCams"]
    Process_DW_HeliChaseCam_caller["Process_DW_HeliChaseCam"]
    Process_DW_HeliChaseCam_caller --> Finalise_DW_CineyCams
    Process_DW_CamManCam_caller["Process_DW_CamManCam"]
    Process_DW_CamManCam_caller --> Finalise_DW_CineyCams
    Process_DW_PlaneCam1_caller["Process_DW_PlaneCam1"]
    Process_DW_PlaneCam1_caller --> Finalise_DW_CineyCams
    Process_DW_BirdyCam_caller["Process_DW_BirdyCam"]
    Process_DW_BirdyCam_caller --> Finalise_DW_CineyCams
    Process_DW_PlaneSpotterCam_caller["Process_DW_PlaneSpotterCam"]
    Process_DW_PlaneSpotterCam_caller --> Finalise_DW_CineyCams
    Process_DW_PlaneCam3_caller["Process_DW_PlaneCam3"]
    Process_DW_PlaneCam3_caller --> Finalise_DW_CineyCams
    Process_DW_PlaneCam2_caller["Process_DW_PlaneCam2"]
    Process_DW_PlaneCam2_caller --> Finalise_DW_CineyCams
    Normalise_callee["Normalise"]
    Finalise_DW_CineyCams -->|"call"| Normalise_callee
    sinf_callee["sinf"]
    Finalise_DW_CineyCams -->|"call"| sinf_callee
    cosf_callee["cosf"]
    Finalise_DW_CineyCams -->|"call"| cosf_callee
    CrossProduct_callee["CrossProduct"]
    Finalise_DW_CineyCams -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    Finalise_DW_CineyCams -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    Finalise_DW_CineyCams -->|"call"| CrossProduct_callee
    CrossProduct_callee["CrossProduct"]
    Finalise_DW_CineyCams -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    Finalise_DW_CineyCams -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    Finalise_DW_CineyCams -->|"call"| CrossProduct_callee
    RwCameraSetNearClipPlane_callee["RwCameraSetNearClipPlane"]
    Finalise_DW_CineyCams -->|"call"| RwCameraSetNearClipPlane_callee
    CrossProduct_callee["CrossProduct"]
    Finalise_DW_CineyCams -->|"call"| CrossProduct_callee
    Process_callee["Process"]
    Finalise_DW_CineyCams -->|"call"| Process_callee
    Multiply3x3_callee["Multiply3x3"]
    Finalise_DW_CineyCams -->|"call"| Multiply3x3_callee
    Normalise_callee["Normalise"]
    Finalise_DW_CineyCams -->|"call"| Normalise_callee
    sinf_callee["sinf"]
    Finalise_DW_CineyCams -->|"call"| sinf_callee
    cosf_callee["cosf"]
    Finalise_DW_CineyCams -->|"call"| cosf_callee
    CrossProduct_callee["CrossProduct"]
    Finalise_DW_CineyCams -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    Finalise_DW_CineyCams -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    Finalise_DW_CineyCams -->|"call"| CrossProduct_callee
    CrossProduct_callee["CrossProduct"]
    Finalise_DW_CineyCams -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    Finalise_DW_CineyCams -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    Finalise_DW_CineyCams -->|"call"| CrossProduct_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process_DW_HeliChaseCam` | `CCam` | `0x5ac06c` |
| `Process_DW_CamManCam` | `CCam` | `0x5acc74` |
| `Process_DW_PlaneCam1` | `CCam` | `0x5ae2d0` |
| `Process_DW_BirdyCam` | `CCam` | `0x5ad3cc` |
| `Process_DW_PlaneSpotterCam` | `CCam` | `0x5add24` |
| `Process_DW_PlaneCam3` | `CCam` | `0x5aecb4` |
| `Process_DW_PlaneCam2` | `CCam` | `0x5ae7cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5c0750` | No | Yes | Normalise |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5c076c` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5c0778` | No | Yes | cosf |
| `CrossProduct` | `—` | `0x31aad0` | `0x5c0794` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5c07a4` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5c07b0` | No | Yes | CrossProduct |
| `CrossProduct` | `—` | `0x31aad0` | `0x5c07f4` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5c0804` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5c0810` | No | Yes | CrossProduct |
| `RwCameraSetNearClipPlane` | `—` | `0x320f10` | `0x5c0838` | No | Yes | RwCameraSetNearClipPlane |
| `CrossProduct` | `—` | `0x31aad0` | `0x5c085c` | No | Yes | CrossProduct |
| `Process` | `CHandShaker` | `0x5b283c` | `0x5c08ec` | No | No |  |
| `Multiply3x3` | `—` | `0x31f960` | `0x5c0900` | No | Yes | Multiply3x3 |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5c0914` | No | Yes | Normalise |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5c092c` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5c0938` | No | Yes | cosf |
| `CrossProduct` | `—` | `0x31aad0` | `0x5c0950` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5c0960` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5c096c` | No | Yes | CrossProduct |
| `CrossProduct` | `—` | `0x31aad0` | `0x5c09b0` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5c09c0` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5c09cc` | No | Yes | CrossProduct |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877f30` | — | — | INDIRECTION | No | Yes |
| `0x8cdda0` | — | — | DATA | No | Yes |
| `0x5acc58` | CCam::Process_DW_HeliChaseCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad3c0` | CCam::Process_DW_CamManCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5add18` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ae264` | CCam::Process_DW_PlaneSpotterCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ae7c0` | CCam::Process_DW_PlaneCam1 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aec74` | CCam::Process_DW_PlaneCam2 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5af000` | CCam::Process_DW_PlaneCam3 | CCam | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCam`

```mermaid
classDiagram
    class CCam {
        bool bBelowMinDist
        bool bBehindPlayerDesired
        bool m_bCamLookingAtVector
        bool m_bCollisionChecksOn
        bool m_bFixingBeta
        Process_FollowCar_SA()
        Process_FollowPed_SA()
        Get_TwoPlayer_AimVector()
        GetWeaponFirstPersonOn()
        DoCamBump()
    }
    note "No inheritance relations found"
```

