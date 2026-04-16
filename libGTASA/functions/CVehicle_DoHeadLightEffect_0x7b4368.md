# Function: `DoHeadLightEffect`

> **Qualified Name:** `CVehicle::DoHeadLightEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b4368` |
| **Signature** | `bool8 DoHeadLightEffect(CVehicle * this, int32 lightId, CMatrix * matVehicle, bool8 isRight, bool8 forcedOff)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 247 |
| **Body Range** | `0x7b4368` .. `0x7b4743` |

## Function Metadata

**Comment:**

Vehicle.cpp:10323
DWARF DIE: 11b03e3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 DoHeadLightEffect(CVehicle * this, int32 lightId, CMatrix * matVehicle, bool8 isRight, bool8 forcedOff)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b4368
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: bool8 DoHeadLightEffect(CVehicle * this, int32 lightId, CMatrix * matVehicle, bool8 isRight, bool8 forcedOff)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: NormaliseAndMag @ 0x3280f0 | CVector
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: RegisterCorona @ 0x32ba80 | CCoronas
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: int | int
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
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:10323
   DWARF DIE: 11b03e3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 DoHeadLightEffect(CVehicle * this, int32 lightId, CMatrix *
   matVehicle, bool8 isRight, bool8 forcedOff) */

bool8 __thiscall
CVehicle::DoHeadLightEffect
          (CVehicle *this,int32 lightId,CMatrix *matVehicle,bool8 isRight,bool8 forcedOff)

{
  u_native ID;
  CSimpleTransform *pCVar1;
  bool bVar2;
  CVehicle *pCVar3;
  UInt8 UVar4;
  int iVar5;
  float *pfVar6;
  CMatrix *pCVar7;
  long lVar8;
  UInt8 B;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  CVector CVar16;
  CVector local_90;
  CVector local_80;
  
                    /* Unresolved local var: float lightSizeMult@[???]
                       Unresolved local var: CVector lightPos@[???]
                       Unresolved local var: CVector lightToCam@[???]
                       Unresolved local var: float lightToCamDist@[???]
                       Unresolved local var: float dotProd@[???]
                       Unresolved local var: u_native lightFxId2@[???]
                       Unresolved local var: u_native lightFxId1@[???]
                       Unresolved local var: CVector lightPosLcl@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector * GetPosnOnVehicle(CVehicleModelInfo * this,
                       VehiclePartPosn posn) */
  bVar2 = false;
  pfVar6 = (float *)((long)CModelInfo::ms_modelInfoPtrs
                           [(this->super_CPhysical).super_CEntity.m_nModelIndex][2].
                           _vptr_CBaseModelInfo + (ulong)(uint)(lightId << 1) * 0xc);
  fVar12 = *pfVar6;
  fVar13 = pfVar6[1];
  fVar14 = pfVar6[2];
                    /* Begin: inline int32 Get(MobileSetting setting) */
  if ((((lightId != 1 || fVar12 != 0.0) || fVar13 != 0.0) || fVar14 != 0.0) &&
     (MobileSettings::settings[0].value != 0)) {
                    /* Begin: inline CVector GetForward(CPlaceable * this) */
    pCVar7 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar7 == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
      fVar9 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
                    /* Begin: inline float Sin(float f) */
      fVar15 = sinf(fVar9);
      fVar15 = -fVar15;
                    /* Begin: inline float Cos(float f) */
      fVar9 = cosf(fVar9);
      local_80.super_RwV3d.z = 0.0;
    }
    else {
      fVar9 = pCVar7->yy;
      fVar15 = pCVar7->xy;
      local_80.super_RwV3d.z = pCVar7->zy * 0.05;
    }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_80.super_RwV3d.z = fVar14 + local_80.super_RwV3d.z;
    local_80.super_RwV3d.x = fVar12 + fVar15 * 0.05;
    local_80.super_RwV3d.y = fVar13 + fVar9 * 0.05;
    if (isRight == '\0') {
      local_80.super_RwV3d.x = local_80.super_RwV3d.x + fVar12 * -2.0;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar1 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    CVar16 = operator*(matVehicle,&local_80);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_90.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x - CVar16.super_RwV3d.x;
    local_90.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y - CVar16.super_RwV3d.y;
    local_90.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z - CVar16.super_RwV3d.z;
    fVar12 = CVector::NormaliseAndMag(&local_90);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    if (((forcedOff == '\0') &&
        (uVar10 = matVehicle->yy, uVar11 = matVehicle->zy,
        fVar13 = local_90.super_RwV3d.y * (float)uVar10 + matVehicle->xy * local_90.super_RwV3d.x +
                 local_90.super_RwV3d.z * (float)uVar11, 0.0 < fVar13)) &&
       ((TheCamera.Cams[TheCamera.ActiveCam].Mode != 0x10 ||
        (pCVar3 = FindPlayerVehicle(-1,false), pCVar3 != this)))) {
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: float dotProdTest@[???]
                       Unresolved local var: float lightIntensity@[???]
                       Unresolved local var: float lightSize@[???]
                       Unresolved local var: int32 colG@[???]
                       Unresolved local var: int32 colR@[???]
                       Unresolved local var: int32 colB@[???] */
      iVar5 = this->m_vehicleType;
      if (iVar5 == 6) {
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
        fVar14 = *(float *)(&DAT_008623c8 +
                           (ulong)((this->super_CPhysical).super_CEntity.m_nModelIndex == 0x1c1) * 4
                           );
      }
      else {
        fVar14 = 0.9;
      }
      ID = (long)&(this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable +
           (ulong)isRight + (long)(lightId << 1);
      fVar13 = SQRT(fVar13);
      if ((fVar12 < 40.0) && (fVar14 < fVar13)) {
                    /* Begin: lexical_block_8_2 - Disjoint
                       Unresolved local var: float lightSize@[???] */
        bVar2 = (this->pHandling->hFlags & 0x400000) != 0;
        UVar4 = 0xa0;
        if (bVar2) {
          UVar4 = 0x96;
        }
        B = 0x8c;
        if (bVar2) {
          B = 0xc3;
        }
        if (iVar5 == 6) {
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
          fVar14 = *(float *)(&DAT_008623d0 +
                             (ulong)((this->super_CPhysical).super_CEntity.m_nModelIndex == 0x1c1) *
                             4);
        }
        else {
          fVar14 = 0.075;
        }
        CCoronas::RegisterCorona
                  (ID + 4,(CEntity *)this,UVar4,UVar4,B,0xff,&local_80,fVar14,
                   TheCamera.LODDistMultiplier * 150.0,'\x04','\0','\0','\0','\0',fVar13,false,0.3,
                   false,15.0,false,false);
        iVar5 = this->m_vehicleType;
      }
      fVar14 = fVar13 * 0.5 + 0.3;
      fVar12 = fVar13 * 0.4 + fVar13 * 0.4 * (fVar12 / -150.0);
      if ((iVar5 == 6) && ((this->super_CPhysical).super_CEntity.m_nModelIndex != 0x1c1)) {
        fVar14 = (float)NEON_fminnm(fVar14 + fVar14,0x3f800000);
        fVar12 = fVar12 * 4.0;
      }
      lVar8 = (ulong)((this->pHandling->hFlags & 0x400000) == 0) * 4;
      UVar4 = (UInt8)(int)(fVar14 * *(float *)(&DAT_008623e0 + lVar8));
      CCoronas::RegisterCorona
                (ID,(CEntity *)this,UVar4,UVar4,
                 (UInt8)(int)(fVar14 * *(float *)(&DAT_008623d8 + lVar8)),0x80,&local_80,fVar12,
                 TheCamera.LODDistMultiplier * 150.0,'\x01','\0','\x01','\0','\0',fVar13,false,0.5,
                 false,15.0,false,false);
    }
    bVar2 = forcedOff == '\0';
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b4368` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(register, 0x4018, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7b4398` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x7b4398` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x7b4398` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7b4398` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7b4398` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002eb, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7b43a0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Left bit shift |
| 7 | `0x7b43a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 8 | `0x7b43ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x7b43ac` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7b43ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000173, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x7b43bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000303, 8)` | Load value from memory address |
| 12 | `0x7b43bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x7b43bc` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7b43c0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x7b43c4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x1000048f, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x7b43c4` | **INT_MULT** | `(unique, 0x83700, 8)` | `(unique, 0x83300, 8), (const, 0xc, 8)` | Integer multiplication |
| 17 | `0x7b43c4` | **INT_ADD** | `(unique, 0x1000049b, 8)` | `(unique, 0x10000493, 8), (unique, 0x83700, 8)` | Integer addition |
| 18 | `0x7b43c4` | **CAST** | `(unique, 0x1000048f, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 19 | `0x7b43c4` | **CAST** | `(unique, 0x10000493, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 20 | `0x7b43c4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000049b, 8)` | Type cast without changing bit representation |
| 21 | `0x7b43c8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 22 | `0x7b43c8` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 23 | `0x7b43c8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7b43cc` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x7b43cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7b43d4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5120, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 27 | `0x7b43dc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5140, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 28 | `0x7b43e8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5160, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 29 | `0x7b43f8` | **CBRANCH** | `` | `(ram, 0x7b471c, 1), (unique, 0x10000139, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7b43f8` | **BOOL_OR** | `(unique, 0x10000139, 1)` | `(unique, 0x1000013a, 1), (register, 0x101, 1)` | Boolean OR |
| 31 | `0x7b43f8` | **BOOL_OR** | `(unique, 0x1000013a, 1)` | `(unique, 0x1000013c, 1), (register, 0x101, 1)` | Boolean OR |
| 32 | `0x7b43f8` | **BOOL_OR** | `(unique, 0x1000013c, 1)` | `(register, 0x108, 1), (register, 0x101, 1)` | Boolean OR |
| 33 | `0x7b4408` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9beb48, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x7b4408` | **CBRANCH** | `` | `(ram, 0x7b471c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7b440c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x7b440c` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7b440c` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x100001bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7b440c` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x1000030b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7b440c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003b3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7b4410` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 41 | `0x7b4410` | **CBRANCH** | `` | `(ram, 0x7b442c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7b4418` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 43 | `0x7b4418` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 44 | `0x7b4418` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7b4418` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7b4420` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x7b4420` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7b4424` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 49 | `0x7b4428` | **BRANCH** | `` | `(ram, 0x7b4448, 1)` | Unconditional jump to target address |
| 50 | `0x7b442c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x7b442c` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7b442c` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7b442c` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x1000031b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7b442c` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0x100003c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7b442c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000042b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7b4434` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 57 | `0x7b4434` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7b4434` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7b4434` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7b4434` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7b4438` | **FLOAT_NEG** | `(register, 0x5180, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 62 | `0x7b4440` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 63 | `0x7b4440` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7b4440` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7b4440` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7b4440` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7b4444` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 68 | `0x7b4448` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x7b4448` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7b4448` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7b4448` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x7b4448` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x7b4448` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x7b4448` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x7b4450` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point addition |
| 76 | `0x7b445c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 77 | `0x7b445c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 78 | `0x7b4460` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 79 | `0x7b4460` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 80 | `0x7b4468` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4018, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 81 | `0x7b4468` | **CBRANCH** | `` | `(ram, 0x7b4478, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 82 | `0x7b4470` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 83 | `0x7b4470` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 84 | `0x7b4478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7b4480` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7b448c` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7b448c` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7b448c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7b4490` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7b4494` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 91 | `0x7b4498` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x7b4498` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000047f, 8), (unique, 0x10000487, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x7b4498` | **COPY** | `(unique, 0x1000047f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 94 | `0x7b4498` | **COPY** | `(unique, 0x10000487, 8)` | `(unique, 0x100004a3, 8)` | Direct copy/assignment of a value |
| 95 | `0x7b4498` | **CAST** | `(unique, 0x100004a3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 96 | `0x7b449c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4010, 8), (unique, 0x23700, 8)` | Direct function call |
| 97 | `0x7b449c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x7b449c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x7b449c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x7b449c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7b449c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5000, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7b449c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5060, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7b449c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7b449c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7b449c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7b449c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7b44a0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000043b, 8)` | Load value from memory address |
| 108 | `0x7b44a0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 109 | `0x7b44a0` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7b44a0` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7b44a0` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x10000333, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7b44a0` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0x1000033b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7b44a0` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(unique, 0x100003d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7b44a0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7b44a4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 116 | `0x7b44a4` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7b44a4` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x1000034b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7b44a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7b44a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7b44ac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 121 | `0x7b44b0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 122 | `0x7b44b4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 123 | `0x7b44c0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3280f0, 8), (unique, 0x23700, 8)` | Direct function call |
| 124 | `0x7b44c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7b44c0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7b44c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7b44c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7b44c0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7b44c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7b44c0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7b44c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7b44c0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7b44c0` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7b44cc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4020, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 135 | `0x7b44cc` | **CBRANCH** | `` | `(ram, 0x7b4714, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 136 | `0x7b44d4` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7b44d4` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7b44d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000046b, 8)` | Load value from memory address |
| 139 | `0x7b44d4` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000473, 8)` | Load value from memory address |
| 140 | `0x7b44dc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x7b44dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7b44e0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x100004ab, 4)` | Floating-point multiplication |
| 143 | `0x7b44e0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x100004af, 4)` | Floating-point multiplication |
| 144 | `0x7b44e0` | **CAST** | `(unique, 0x100004ab, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 145 | `0x7b44e0` | **CAST** | `(unique, 0x100004af, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 146 | `0x7b44e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| 147 | `0x7b44e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 148 | `0x7b44ec` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 149 | `0x7b44f4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 150 | `0x7b44f4` | **CBRANCH** | `` | `(ram, 0x7b4714, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 151 | `0x7b44f8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 152 | `0x7b4504` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 153 | `0x7b4504` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7b4504` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x10000183, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7b4504` | **PTRADD** | `(unique, 0x1000035b, 8)` | `(unique, 0x100002db, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x7b4504` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000035b, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7b4508` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x10, 2)` | Integer inequality comparison (!=) |
| 158 | `0x7b450c` | **CBRANCH** | `` | `(ram, 0x7b4524, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 159 | `0x7b4518` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 160 | `0x7b4518` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7b4518` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7b4518` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7b4518` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7b4518` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7b4518` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7b4518` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7b4518` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7b4518` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7b4518` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7b451c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 171 | `0x7b4520` | **CBRANCH** | `` | `(ram, 0x7b4714, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 172 | `0x7b4524` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 173 | `0x7b4524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x7b4524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x7b4524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x7b4524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x7b4524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x7b4524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x7b4524` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x7b4524` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x7b4524` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x7b4524` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x7b4524` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7b4528` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x4fd00, 4)` | Sign-extend integer to a larger bit-width |
| 185 | `0x7b452c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 186 | `0x7b4530` | **CBRANCH** | `` | `(ram, 0x7b4550, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 187 | `0x7b4534` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 188 | `0x7b4534` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7b4534` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x10000253, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7b4534` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000036b, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7b4540` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1c1, 2)` | Integer equality comparison (==) |
| 192 | `0x7b4544` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 193 | `0x7b4548` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 194 | `0x7b4548` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000153, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x7b4548` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b3, 8)` | Load value from memory address |
| 196 | `0x7b4548` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(const, 0x0, 8), (const, 0x8623c8, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7b4548` | **CAST** | `(unique, 0x100004b3, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 198 | `0x7b454c` | **BRANCH** | `` | `(ram, 0x7b4558, 1)` | Unconditional jump to target address |
| 199 | `0x7b4554` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| 200 | `0x7b4558` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x7b4560` | **INT_ADD** | `(unique, 0x1000024b, 8)` | `(register, 0x4018, 8), (unique, 0xb700, 8)` | Integer addition |
| 202 | `0x7b4560` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7b4560` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0x10000263, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7b4560` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x1000037b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7b4560` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0x10000403, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7b4560` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x100004bb, 8), (unique, 0x1000024b, 8)` | Integer addition |
| 207 | `0x7b4560` | **CAST** | `(unique, 0x100004bb, 8)` | `(unique, 0x10000453, 8)` | Type cast without changing bit representation |
| 208 | `0x7b4564` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4)` | Floating-point square root |
| 209 | `0x7b4568` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42200000, 4)` | Floating-point less-than |
| 210 | `0x7b456c` | **CBRANCH** | `` | `(ram, 0x7b4628, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 211 | `0x7b4574` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 212 | `0x7b4574` | **CBRANCH** | `` | `(ram, 0x7b4628, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 213 | `0x7b4578` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 214 | `0x7b4578` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7b4588` | **LOAD** | `(unique, 0x1000047b, 4)` | `(const, 0x1b1, 4), (unique, 0x1000027b, 8)` | Load value from memory address |
| 216 | `0x7b4588` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x4048, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7b4590` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Integer addition |
| 218 | `0x7b4594` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000012d, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 219 | `0x7b4594` | **INT_AND** | `(unique, 0x1000012d, 1)` | `(unique, 0x1000047b, 4), (const, 0x400000, 4)` | Bitwise AND |
| 220 | `0x7b4598` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 221 | `0x7b4598` | **COPY** | `(register, 0x4058, 1)` | `(const, 0xa0, 1)` | Direct copy/assignment of a value |
| 222 | `0x7b4598` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x96, 1)` | Direct copy/assignment of a value |
| 223 | `0x7b4598` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(register, 0x4058, 1), (register, 0x4050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x7b459c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 225 | `0x7b459c` | **COPY** | `(register, 0x4068, 1)` | `(const, 0x8c, 1)` | Direct copy/assignment of a value |
| 226 | `0x7b459c` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0xc3, 1)` | Direct copy/assignment of a value |
| 227 | `0x7b459c` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(register, 0x4068, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x7b45a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 229 | `0x7b45a4` | **CBRANCH** | `` | `(ram, 0x7b45c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 230 | `0x7b45a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 231 | `0x7b45a8` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7b45a8` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(unique, 0x1000028b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7b45a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000038b, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7b45b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1c1, 2)` | Integer equality comparison (==) |
| 235 | `0x7b45b8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 236 | `0x7b45bc` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 237 | `0x7b45bc` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000015b, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x7b45bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c3, 8)` | Load value from memory address |
| 239 | `0x7b45bc` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(const, 0x0, 8), (const, 0x8623d0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x7b45bc` | **CAST** | `(unique, 0x100004c3, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 241 | `0x7b45c0` | **BRANCH** | `` | `(ram, 0x7b45cc, 1)` | Unconditional jump to target address |
| 242 | `0x7b45c8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3d99999a, 4)` | Direct copy/assignment of a value |
| 243 | `0x7b45cc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x7b45e4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcba9c4, 4), (const, 0x43160000, 4)` | Floating-point multiplication |
| 245 | `0x7b45ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7b4620` | **CALL** | `` | `(ram, 0x32ba80, 8), (unique, 0x23700, 8), (unique, 0x100004cb, 8), (u...` | Direct function call |
| 247 | `0x7b4620` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7b4620` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7b4620` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7b4620` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7b4620` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7b4620` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7b4620` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7b4620` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7b4620` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7b4620` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7b4620` | **CAST** | `(unique, 0x100004cb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 258 | `0x7b4624` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 259 | `0x7b4624` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7b4628` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x7b4628` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x7b4628` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x7b4628` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x7b4628` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x7b4628` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x7b4628` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x7b4628` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x7b4628` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x7b4628` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x7b4628` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x7b4644` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 272 | `0x7b4644` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| 273 | `0x7b4648` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 274 | `0x7b464c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xc3160000, 4)` | Floating-point division |
| 275 | `0x7b4650` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 276 | `0x7b4654` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 277 | `0x7b4654` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 278 | `0x7b4658` | **CBRANCH** | `` | `(ram, 0x7b467c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 279 | `0x7b465c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 280 | `0x7b465c` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x7b465c` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(unique, 0x100002ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x7b465c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000039b, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x7b4660` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1c1, 2)` | Integer inequality comparison (!=) |
| 284 | `0x7b4664` | **CBRANCH** | `` | `(ram, 0x7b467c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 285 | `0x7b4668` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 286 | `0x7b4674` | **CALLOTHER** | `(unique, 0x100004d3, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 287 | `0x7b4674` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100004d3, 4)` | Type cast without changing bit representation |
| 288 | `0x7b4678` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 289 | `0x7b467c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 290 | `0x7b467c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x7b467c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x7b467c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x7b468c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 294 | `0x7b468c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x7b469c` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x400000, 4)` | Bitwise AND |
| 296 | `0x7b469c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 297 | `0x7b46a0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 298 | `0x7b46a4` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 299 | `0x7b46a8` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000016b, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x7b46a8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100004d7, 8)` | Load value from memory address |
| 301 | `0x7b46a8` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(const, 0x0, 8), (const, 0x8623e0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x7b46a8` | **CAST** | `(unique, 0x100004d7, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 303 | `0x7b46ac` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000163, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x7b46ac` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100004df, 8)` | Load value from memory address |
| 305 | `0x7b46ac` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(const, 0x0, 8), (const, 0x8623d8, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x7b46ac` | **CAST** | `(unique, 0x100004df, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 307 | `0x7b46b8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 308 | `0x7b46bc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 309 | `0x7b46c0` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 310 | `0x7b46c4` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 311 | `0x7b46c8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcba9c4, 4), (const, 0x43160000, 4)` | Floating-point multiplication |
| 312 | `0x7b46d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x7b4710` | **CALL** | `` | `(ram, 0x32ba80, 8), (unique, 0x24100, 8), (unique, 0x100004e7, 8), (r...` | Direct function call |
| 314 | `0x7b4710` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 315 | `0x7b4710` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 316 | `0x7b4710` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7b4710` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7b4710` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7b4710` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7b4710` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7b4710` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7b4710` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7b4710` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7b4710` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7b4710` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7b4710` | **CAST** | `(unique, 0x100004e7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 327 | `0x7b4714` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 328 | `0x7b4714` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x7b4714` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x7b4714` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x7b4714` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x7b471c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x7b471c` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x7b471c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x7b471c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x7b471c` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x7b4740` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 338 | `0x7b4740` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 339 | `0x7b4740` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 340 | `0x7b4740` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 341 | `0x7b4740` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 342 | `0x7b4740` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_OR | Boolean OR |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_MULT | Floating-point multiplication |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_NEG | Floating-point negation (unary minus) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SQRT | Floating-point square root |
| INT_AND | Bitwise AND |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar7 | (register, 0x4040, 8) | ? | — | 163 | 3106 | 2943 |
| lVar8 | (register, 0x4040, 8) | ? | — | 807 | 816 | 9 |
| B | (unique, 0x3b200, 1) | ? | — | 680 | 2663 | 1983 |
| B | (unique, 0x3b200, 1) | ? | — | 2662 | 2663 | 1 |
| B | (register, 0x4068, 1) | ? | — | 2661 | 2663 | 2 |
| fVar9 | (register, 0x5000, 4) | ? | — | 215 | 2513 | 2298 |
| fVar9 | (register, 0x5000, 4) | ? | — | 168 | 2513 | 2345 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1008 | 2513 | 1505 |
| fVar9 | (register, 0x5100, 4) | ? | — | 989 | 1008 | 19 |
| uVar10 | (register, 0x5040, 4) | ? | — | 3191 | 3199 | 8 |
| uVar11 | (register, 0x5044, 4) | ? | — | 3192 | 3200 | 8 |
| fVar12 | (register, 0x5000, 4) | ? | — | 322 | 2589 | 2267 |
| fVar12 | (register, 0x5000, 4) | ? | — | 905 | 2634 | 1729 |
| fVar12 | (register, 0x5000, 4) | ? | — | 733 | 2634 | 1901 |
| fVar12 | (register, 0x5000, 4) | ? | — | 766 | 2634 | 1868 |
| fVar12 | (register, 0x5120, 4) | ? | — | 83 | 2496 | 2413 |
| fVar13 | (register, 0x5100, 4) | ? | — | 491 | 905 | 414 |
| fVar13 | (register, 0x5100, 4) | ? | — | 364 | 491 | 127 |
| fVar13 | (register, 0x5140, 4) | ? | — | 89 | 2501 | 2412 |
| this | (register, 0x4000, 8) | ? | — | 415 | 3208 | 2793 |
| ID | (unique, 0x24100, 8) | ? | — | 539 | 3186 | 2647 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1181 | 3152 | 1971 |
| pCVar1 | (unique, 0x1000047f, 8) | ? | — | 1181 | 3193 | 2012 |
| pCVar1 | (unique, 0x10000487, 8) | ? | — | 1181 | 3194 | 2013 |
| bVar2 | (register, 0x108, 1) | ? | — | 908 | 3035 | 2127 |
| bVar2 | (register, 0x108, 1) | ? | — | 545 | 555 | 10 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1403 | 3035 | 1632 |
| bVar2 | (register, 0x4000, 1) | ? | — | 3035 | 3036 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 410 | 415 | 5 |
| UVar4 | (unique, 0x3b200, 1) | ? | — | 680 | 2666 | 1986 |
| UVar4 | (register, 0x4010, 1) | ? | — | 905 | 1435 | 530 |
| UVar4 | (register, 0x4050, 1) | ? | — | 2665 | 2666 | 1 |
| UVar4 | (register, 0x4058, 1) | ? | — | 2664 | 2666 | 2 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 422 | 2572 | 2150 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 682 | 2572 | 1890 |
| iVar5 | (register, 0x4040, 4) | ? | — | 727 | 2572 | 1845 |
| pfVar6 | (register, 0x4040, 8) | ? | — | 83 | 3197 | 3114 |
| fVar14 | (register, 0x5000, 4) | ? | — | 523 | 2578 | 2055 |
| fVar14 | (register, 0x5000, 4) | ? | — | 471 | 2578 | 2107 |
| fVar14 | (register, 0x5000, 4) | ? | — | 983 | 2578 | 1595 |
| fVar14 | (register, 0x5000, 4) | ? | — | 680 | 2610 | 1930 |
| fVar14 | (register, 0x5000, 4) | ? | — | 595 | 2610 | 2015 |
| fVar14 | (register, 0x5000, 4) | ? | — | 976 | 2610 | 1634 |
| fVar14 | (register, 0x5020, 4) | ? | — | 829 | 2626 | 1797 |
| fVar14 | (register, 0x5020, 4) | ? | — | 711 | 2626 | 1915 |
| fVar14 | (register, 0x5020, 4) | ? | — | 2626 | 3205 | 579 |
| fVar14 | (register, 0x5160, 4) | ? | — | 95 | 2506 | 2411 |
| fVar15 | (register, 0x5000, 4) | ? | — | 998 | 999 | 1 |
| fVar15 | (register, 0x5180, 4) | ? | — | 213 | 2521 | 2308 |
| fVar15 | (register, 0x5180, 4) | ? | — | 186 | 2521 | 2335 |
| fVar15 | (register, 0x5180, 4) | ? | — | 999 | 2521 | 1522 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 274 | 1063 | 789 |
| matVehicle | (register, 0x4010, 8) | ? | — | 274 | 3189 | 2915 |
| lightId | (register, 0x4008, 4) | ? | — | 51 | 58 | 7 |
| forcedOff | (register, 0x4020, 1) | ? | — | 328 | 908 | 580 |
| isRight | (register, 0x4018, 1) | ? | — | 221 | 1016 | 795 |
| local_80 | (register, 0x5000, 4) | ? | — | 216 | 2815 | 2599 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2815 | 2816 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2816 | 2822 | 6 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2817 | 2822 | 5 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2818 | 2822 | 4 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2818 | 2820 | 2 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2819 | 2820 | 1 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2819 | 2819 | 0 |
| local_90 | (register, 0x5000, 4) | ? | — | 300 | 2766 | 2466 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 357 | 2772 | 2415 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2767 | 2772 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2768 | 2772 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2768 | 2770 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2769 | 2770 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2769 | 2769 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| matVehicle | CMatrix * | 1 |
| lightId | typedef int32 sdword | 1 |
| forcedOff | typedef bool8 uchar | 1 |
| isRight | typedef bool8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| B | (unique, 0x3b200, 1) | 0x7b459c | CALL@0x7b4620 |
| fVar9 | (register, 0x5000, 4) | 0x7b4448 | FLOAT_MULT@0x7b4460 |
| fVar12 | (register, 0x5000, 4) | 0x7b467c | CALL@0x7b4710 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7b4498 | PTRSUB@0x7b44a0, PTRSUB@0x7b44a0, PTRSUB@0x7b44a4 |
| bVar2 | (register, 0x4000, 1) | 0x7b471c | COPY@0x7b4740 |
| UVar4 | (unique, 0x3b200, 1) | 0x7b4598 | CALL@0x7b4620, CALL@0x7b4620 |
| iVar5 | (register, 0x4040, 4) | 0x7b4628 | INT_EQUAL@0x7b4650 |
| fVar14 | (register, 0x5000, 4) | 0x7b4558 | FLOAT_LESS@0x7b4574 |
| fVar14 | (register, 0x5000, 4) | 0x7b45cc | CALL@0x7b4620 |
| fVar14 | (register, 0x5020, 4) | 0x7b467c | FLOAT_MULT@0x7b46b8, FLOAT_MULT@0x7b46bc |
| fVar15 | (register, 0x5180, 4) | 0x7b4448 | FLOAT_MULT@0x7b445c |
| local_80 | (stack, 0xffffffffffffff84, 4) | 0x7b4524 | INDIRECT@0x7b4620, MULTIEQUAL@0x7b4628, MULTIEQUAL@0x7b4628 |
| local_80 | (stack, 0xffffffffffffff84, 4) | 0x7b4628 | INDIRECT@0x7b4710 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7b4524 | INDIRECT@0x7b4620, MULTIEQUAL@0x7b4628, MULTIEQUAL@0x7b4628 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7b4628 | INDIRECT@0x7b4710 |

### SSA Def-Use Graph

Nodes: 71 | Edges: 196

## Decompiler AST

Nodes: 719 | Edges: 718

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b4368 | — |
| block_1 | BlockNode | B1 | 0x7b43fc | — |
| block_2 | BlockNode | B2 | 0x7b440c | — |
| block_3 | BlockNode | B3 | 0x7b442c | — |
| block_4 | BlockNode | B4 | 0x7b4414 | — |
| block_5 | BlockNode | B5 | 0x7b4448 | — |
| block_6 | BlockNode | B6 | 0x7b446c | — |
| block_7 | BlockNode | B7 | 0x7b4478 | — |
| block_8 | BlockNode | B8 | 0x7b4498 | — |
| block_9 | BlockNode | B9 | 0x7b4498 | — |
| block_10 | BlockNode | B10 | 0x7b44d0 | — |
| block_11 | BlockNode | B11 | 0x7b44f8 | — |
| block_12 | BlockNode | B12 | 0x7b4510 | — |
| block_13 | BlockNode | B13 | 0x7b4524 | — |
| block_14 | BlockNode | B14 | 0x7b4550 | — |
| block_15 | BlockNode | B15 | 0x7b4534 | — |
| block_16 | BlockNode | B16 | 0x7b4558 | — |
| block_17 | BlockNode | B17 | 0x7b4570 | — |
| block_18 | BlockNode | B18 | 0x7b4578 | — |
| block_19 | BlockNode | B19 | 0x7b4598 | — |
| block_20 | BlockNode | B20 | 0x7b4598 | — |
| block_21 | BlockNode | B21 | 0x7b459c | — |
| block_22 | BlockNode | B22 | 0x7b459c | — |
| block_23 | BlockNode | B23 | 0x7b45c4 | — |
| block_24 | BlockNode | B24 | 0x7b45a8 | — |
| block_25 | BlockNode | B25 | 0x7b45cc | — |
| block_26 | BlockNode | B26 | 0x7b4628 | — |
| block_27 | BlockNode | B27 | 0x7b465c | — |
| block_28 | BlockNode | B28 | 0x7b4668 | — |
| block_29 | BlockNode | B29 | 0x7b467c | — |
| block_30 | BlockNode | B30 | 0x7b4714 | — |
| block_31 | BlockNode | B31 | 0x7b471c | — |
| stmt_0 | StmtNode | assignment | 0x7b4368 | 0 |
| expr_1 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 1) | — | — |
| stmt_2 | StmtNode | load | 0x7b4398 | 1 |
| expr_3 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b4398 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b4398 | 3 |
| expr_7 | ExprNode | (unique, 0x10000193, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b4398 | 4 |
| expr_9 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b4398 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002eb, 8), (const, 0x32, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b43a0 | 6 |
| expr_13 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b43a4 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | load | 0x7b43ac | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b43ac | 9 |
| expr_19 | ExprNode | (unique, 0x10000173, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b43ac | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000173, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | load | 0x7b43bc | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000303, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b43bc | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b43bc | 13 |
| expr_27 | ExprNode | (unique, 0x10000303, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b43c0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b43c4 | 15 |
| expr_31 | ExprNode | (unique, 0x83300, 8) (unique, 0x1000048f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b43c4 | 16 |
| expr_33 | ExprNode | (unique, 0x83700, 8) (unique, 0x83300, 8), (const, 0xc, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b43c4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000049b, 8) (unique, 0x10000493, 8), (unique, 0x83700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b43c4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000048f, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b43c4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000493, 8) (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b43c4 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x1000049b, 8) | — | — |
| stmt_42 | StmtNode | load | 0x7b43c8 | 21 |
| expr_43 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | load | 0x7b43c8 | 22 |
| expr_45 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b43c8 | 23 |
| expr_47 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7b43cc | 24 |
| expr_49 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b43cc | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b43d4 | 26 |
| expr_53 | ExprNode | (register, 0x101, 1) (register, 0x5120, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b43dc | 27 |
| expr_55 | ExprNode | (register, 0x101, 1) (register, 0x5140, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b43e8 | 28 |
| expr_57 | ExprNode | (register, 0x101, 1) (register, 0x5160, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x7b43f8 | 29 |
| expr_59 | ExprNode | None (ram, 0x7b471c, 1), (unique, 0x10000139, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b43f8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000139, 1) (unique, 0x1000013a, 1), (register, 0x101, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b43f8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000013a, 1) (unique, 0x1000013c, 1), (register, 0x101, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b43f8 | 32 |
| expr_65 | ExprNode | (unique, 0x1000013c, 1) (register, 0x108, 1), (register, 0x101, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b4408 | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (ram, 0x9beb48, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x7b4408 | 34 |
| expr_69 | ExprNode | None (ram, 0x7b471c, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | load | 0x7b440c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b440c | 36 |
| expr_73 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b440c | 37 |
| expr_75 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x100001bb, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b440c | 38 |
| expr_77 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x1000030b, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b440c | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003b3, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b4410 | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x7b4410 | 41 |
| expr_83 | ExprNode | None (ram, 0x7b442c, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | load | 0x7b4418 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_86 | StmtNode | load | 0x7b4418 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b4418 | 44 |
| expr_89 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7b4418 | 45 |
| expr_91 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | load | 0x7b4420 | 46 |
| expr_93 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b4420 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b4424 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x7b4428 | 49 |
| expr_99 | ExprNode | None (ram, 0x7b4448, 1) | — | — |
| stmt_100 | StmtNode | load | 0x7b442c | 50 |
| expr_101 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b442c | 51 |
| expr_103 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7b442c | 52 |
| expr_105 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x100001e3, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b442c | 53 |
| expr_107 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x1000031b, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7b442c | 54 |
| expr_109 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x100003c3, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b442c | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000042b, 8), (const, 0xc, 8) | — | — |
| stmt_112 | StmtNode | call | 0x7b4434 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7b4434 | 57 |
| expr_115 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x3e6, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7b4434 | 58 |
| expr_117 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x3e6, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b4434 | 59 |
| expr_119 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x3e6, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7b4434 | 60 |
| expr_121 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x3e6, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7b4438 | 61 |
| expr_123 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | call | 0x7b4440 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7b4440 | 63 |
| expr_127 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x3f0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7b4440 | 64 |
| expr_129 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x3f0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7b4440 | 65 |
| expr_131 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x3f0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7b4440 | 66 |
| expr_133 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x3f0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7b4444 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7b4448 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7b4448 | 69 |
| expr_139 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b4448 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7b4448 | 71 |
| expr_143 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7b4448 | 72 |
| expr_145 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7b4448 | 73 |
| expr_147 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7b4448 | 74 |
| expr_149 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7b4450 | 75 |
| expr_151 | ExprNode | (register, 0x5060, 4) (register, 0x5160, 4), (register, 0x5020, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7b445c | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (register, 0x5180, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7b445c | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (unique, 0x176400, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7b4460 | 78 |
| expr_157 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7b4460 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (unique, 0x176400, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7b4468 | 80 |
| expr_161 | ExprNode | (unique, 0x31300, 1) (register, 0x4018, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x7b4468 | 81 |
| expr_163 | ExprNode | None (ram, 0x7b4478, 1), (unique, 0x31300, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x7b4470 | 82 |
| expr_165 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (const, 0xc0000000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7b4470 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7b4478 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7b4480 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7b448c | 86 |
| expr_173 | ExprNode | (unique, 0x1000017b, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7b448c | 87 |
| expr_175 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7b448c | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001fb, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7b4490 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7b4494 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x7b4498 | 91 |
| expr_183 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x7b4498 | 92 |
| expr_185 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000047f, 8), (unique, 0x10000487, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7b4498 | 93 |
| expr_187 | ExprNode | (unique, 0x1000047f, 8) (unique, 0x23700, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7b4498 | 94 |
| expr_189 | ExprNode | (unique, 0x10000487, 8) (unique, 0x100004a3, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7b4498 | 95 |
| expr_191 | ExprNode | (unique, 0x100004a3, 8) (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | call | 0x7b449c | 96 |
| expr_193 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4010, 8), (unique, 0x237... | — | — |
| stmt_194 | StmtNode | assignment | 0x7b449c | 97 |
| expr_195 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7b449c | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7b449c | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7b449c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x112, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7b449c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5000, 4), (const, 0x112, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7b449c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5060, 4), (const, 0x112, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7b449c | 103 |
| expr_207 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x112, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7b449c | 104 |
| expr_209 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x112, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7b449c | 105 |
| expr_211 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x112, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7b449c | 106 |
| expr_213 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x112, 4) | — | — |
| stmt_214 | StmtNode | load | 0x7b44a0 | 107 |
| expr_215 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000043b, 8) | — | — |
| stmt_216 | StmtNode | load | 0x7b44a0 | 108 |
| expr_217 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7b44a0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000333, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7b44a0 | 110 |
| expr_221 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7b44a0 | 111 |
| expr_223 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x10000333, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7b44a0 | 112 |
| expr_225 | ExprNode | (unique, 0x100003db, 8) (unique, 0x1000033b, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7b44a0 | 113 |
| expr_227 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x100003d3, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7b44a0 | 114 |
| expr_229 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003db, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | load | 0x7b44a4 | 115 |
| expr_231 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7b44a4 | 116 |
| expr_233 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7b44a4 | 117 |
| expr_235 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x1000034b, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7b44a4 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003eb, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7b44a8 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7b44ac | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7b44b0 | 121 |
| expr_243 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7b44b4 | 122 |
| expr_245 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_246 | StmtNode | call | 0x7b44c0 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (ram, 0x3280f0, 8), (unique, 0x23700, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7b44c0 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5000, 4), (const, 0x142, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7b44c0 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5020, 4), (const, 0x142, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7b44c0 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5040, 4), (const, 0x142, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7b44c0 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x142, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7b44c0 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x142, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7b44c0 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x142, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7b44c0 | 130 |
| expr_261 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x142, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7b44c0 | 131 |
| expr_263 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x142, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7b44c0 | 132 |
| expr_265 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x142, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7b44c0 | 133 |
| expr_267 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x142, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7b44cc | 134 |
| expr_269 | ExprNode | (unique, 0x31300, 1) (register, 0x4020, 1), (const, 0x0, 1) | — | — |
| stmt_270 | StmtNode | branch | 0x7b44cc | 135 |
| expr_271 | ExprNode | None (ram, 0x7b4714, 1), (unique, 0x31300, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x7b44d4 | 136 |
| expr_273 | ExprNode | (unique, 0x1000046b, 8) (register, 0x4010, 8), (const, 0x14, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7b44d4 | 137 |
| expr_275 | ExprNode | (unique, 0x10000473, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_276 | StmtNode | load | 0x7b44d4 | 138 |
| expr_277 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000046b, 8) | — | — |
| stmt_278 | StmtNode | load | 0x7b44d4 | 139 |
| expr_279 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000473, 8) | — | — |
| stmt_280 | StmtNode | load | 0x7b44dc | 140 |
| expr_281 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7b44dc | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7b44e0 | 142 |
| expr_285 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff74, 4), (unique, 0x100004ab, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7b44e0 | 143 |
| expr_287 | ExprNode | (register, 0x5024, 4) (stack, 0xffffffffffffff78, 4), (unique, 0x100004af, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7b44e0 | 144 |
| expr_289 | ExprNode | (unique, 0x100004ab, 4) (register, 0x5040, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7b44e0 | 145 |
| expr_291 | ExprNode | (unique, 0x100004af, 4) (register, 0x5044, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7b44e4 | 146 |
| expr_293 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7b44e4 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7b44ec | 148 |
| expr_297 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7b44f4 | 149 |
| expr_299 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5100, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x7b44f4 | 150 |
| expr_301 | ExprNode | None (ram, 0x7b4714, 1), (unique, 0x2b00, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x7b44f8 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_304 | StmtNode | load | 0x7b4504 | 152 |
| expr_305 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7b4504 | 153 |
| expr_307 | ExprNode | (unique, 0x10000183, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7b4504 | 154 |
| expr_309 | ExprNode | (unique, 0x100002db, 8) (unique, 0x10000183, 8), (const, 0x178, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7b4504 | 155 |
| expr_311 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x100002db, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_312 | StmtNode | assignment | 0x7b4504 | 156 |
| expr_313 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000035b, 8), (const, 0xe, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7b4508 | 157 |
| expr_315 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x10, 2) | — | — |
| stmt_316 | StmtNode | branch | 0x7b450c | 158 |
| expr_317 | ExprNode | None (ram, 0x7b4524, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | call | 0x7b4518 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_320 | StmtNode | assignment | 0x7b4518 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x19a, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7b4518 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x19a, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7b4518 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x19a, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7b4518 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x19a, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7b4518 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x19a, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7b4518 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x19a, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7b4518 | 166 |
| expr_333 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x19a, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7b4518 | 167 |
| expr_335 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x19a, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7b4518 | 168 |
| expr_337 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x19a, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7b4518 | 169 |
| expr_339 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x19a, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7b451c | 170 |
| expr_341 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x7b4520 | 171 |
| expr_343 | ExprNode | None (ram, 0x7b4714, 1), (register, 0x108, 1) | — | — |
| stmt_344 | StmtNode | load | 0x7b4524 | 172 |
| expr_345 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7b4524 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x7b4524 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x7b4524 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x7b4524 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x7b4524 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x7b4524 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x7b4524 | 179 |
| expr_359 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7b4524 | 180 |
| expr_361 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7b4524 | 181 |
| expr_363 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x7b4524 | 182 |
| expr_365 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7b4524 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7b4528 | 184 |
| expr_369 | ExprNode | (unique, 0xb700, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7b452c | 185 |
| expr_371 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x7b4530 | 186 |
| expr_373 | ExprNode | None (ram, 0x7b4550, 1), (register, 0x108, 1) | — | — |
| stmt_374 | StmtNode | load | 0x7b4534 | 187 |
| expr_375 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7b4534 | 188 |
| expr_377 | ExprNode | (unique, 0x10000253, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7b4534 | 189 |
| expr_379 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x10000253, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7b4534 | 190 |
| expr_381 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000036b, 8), (const, 0x32, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7b4540 | 191 |
| expr_383 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1c1, 2) | — | — |
| stmt_384 | StmtNode | assignment | 0x7b4544 | 192 |
| expr_385 | ExprNode | (register, 0x4050, 8) (register, 0x108, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x7b4548 | 193 |
| expr_387 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7b4548 | 194 |
| expr_389 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000153, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_390 | StmtNode | load | 0x7b4548 | 195 |
| expr_391 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100004b3, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7b4548 | 196 |
| expr_393 | ExprNode | (unique, 0x10000153, 8) (const, 0x0, 8), (const, 0x8623c8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7b4548 | 197 |
| expr_395 | ExprNode | (unique, 0x100004b3, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_396 | StmtNode | branch | 0x7b454c | 198 |
| expr_397 | ExprNode | None (ram, 0x7b4558, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x7b4554 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (const, 0x3f666666, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7b4558 | 200 |
| expr_401 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7b4560 | 201 |
| expr_403 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4018, 8), (unique, 0xb700, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7b4560 | 202 |
| expr_405 | ExprNode | (unique, 0x10000263, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7b4560 | 203 |
| expr_407 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x10000263, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7b4560 | 204 |
| expr_409 | ExprNode | (unique, 0x10000403, 8) (unique, 0x1000037b, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7b4560 | 205 |
| expr_411 | ExprNode | (unique, 0x10000453, 8) (unique, 0x10000403, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7b4560 | 206 |
| expr_413 | ExprNode | (unique, 0x24100, 8) (unique, 0x100004bb, 8), (unique, 0x1000024b, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7b4560 | 207 |
| expr_415 | ExprNode | (unique, 0x100004bb, 8) (unique, 0x10000453, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7b4564 | 208 |
| expr_417 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7b4568 | 209 |
| expr_419 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x42200000, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x7b456c | 210 |
| expr_421 | ExprNode | None (ram, 0x7b4628, 1), (register, 0x100, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x7b4574 | 211 |
| expr_423 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x7b4574 | 212 |
| expr_425 | ExprNode | None (ram, 0x7b4628, 1), (unique, 0x2b00, 1) | — | — |
| stmt_426 | StmtNode | load | 0x7b4578 | 213 |
| expr_427 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7b4578 | 214 |
| expr_429 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4a8, 8) | — | — |
| stmt_430 | StmtNode | load | 0x7b4588 | 215 |
| expr_431 | ExprNode | (unique, 0x1000047b, 4) (const, 0x1b1, 4), (unique, 0x1000027b, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7b4588 | 216 |
| expr_433 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4048, 8), (const, 0xd0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7b4590 | 217 |
| expr_435 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0x4, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7b4594 | 218 |
| expr_437 | ExprNode | (register, 0x108, 1) (unique, 0x1000012d, 1), (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7b4594 | 219 |
| expr_439 | ExprNode | (unique, 0x1000012d, 1) (unique, 0x1000047b, 4), (const, 0x400000, 4) | — | — |
| stmt_440 | StmtNode | branch | 0x7b4598 | 220 |
| expr_441 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x7b4598 | 221 |
| expr_443 | ExprNode | (register, 0x4058, 1) (const, 0xa0, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x7b4598 | 222 |
| expr_445 | ExprNode | (register, 0x4050, 1) (const, 0x96, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x7b4598 | 223 |
| expr_447 | ExprNode | (unique, 0x3b200, 1) (register, 0x4058, 1), (register, 0x4050, 1) | — | — |
| stmt_448 | StmtNode | branch | 0x7b459c | 224 |
| expr_449 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x7b459c | 225 |
| expr_451 | ExprNode | (register, 0x4068, 1) (const, 0x8c, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x7b459c | 226 |
| expr_453 | ExprNode | (unique, 0x3b200, 1) (const, 0xc3, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x7b459c | 227 |
| expr_455 | ExprNode | (unique, 0x3b200, 1) (register, 0x4068, 1), (unique, 0x3b200, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x7b45a0 | 228 |
| expr_457 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_458 | StmtNode | branch | 0x7b45a4 | 229 |
| expr_459 | ExprNode | None (ram, 0x7b45c4, 1), (register, 0x108, 1) | — | — |
| stmt_460 | StmtNode | load | 0x7b45a8 | 230 |
| expr_461 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7b45a8 | 231 |
| expr_463 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x7b45a8 | 232 |
| expr_465 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x1000028b, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7b45a8 | 233 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b4368 | (register, 0x4018, 8) = int_zext((register, 0x4018, 1)) | (register, 0x4018, 8) | (register, 0x4018, 1) | inferred |
| 1 | 0x7b4398 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x7b4398 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 3 | 0x7b4398 | (unique, 0x10000193, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7b4398 | (unique, 0x100002eb, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7b4398 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002eb, 8), (const, 0x32, 8) | inferred |
| 6 | 0x7b43a0 | (unique, 0x4fd00, 4) = int_left((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 7 | 0x7b43a4 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 8 | 0x7b43ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x7b43ac | (unique, 0x10000173, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000173, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 10 | 0x7b43ac | (unique, 0xe300, 8) = ptradd((unique, 0x10000173, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000173, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 11 | 0x7b43bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000303, 8) | exact |
| 12 | 0x7b43bc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 13 | 0x7b43bc | (unique, 0x10000303, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7b43c0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x7b43c4 | (unique, 0x83300, 8) = int_zext((unique, 0x1000048f, 4)) | (unique, 0x83300, 8) | (unique, 0x1000048f, 4) | inferred |
| 16 | 0x7b43c4 | (unique, 0x83700, 8) = int_mult((unique, 0x83300, 8), (const, 0xc, 8)) | (unique, 0x83700, 8) | (unique, 0x83300, 8), (const, 0xc, 8) | inferred |
| 17 | 0x7b43c4 | (unique, 0x1000049b, 8) = (unique, 0x10000493, 8) + (unique, 0x83700, 8) | (unique, 0x1000049b, 8) | (unique, 0x10000493, 8), (unique, 0x83700, 8) | exact |
| 18 | 0x7b43c4 | (unique, 0x1000048f, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x1000048f, 4) | (unique, 0x4fd00, 4) | inferred |
| 19 | 0x7b43c4 | (unique, 0x10000493, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000493, 8) | (register, 0x4040, 8) | inferred |
| 20 | 0x7b43c4 | (register, 0x4040, 8) = cast((unique, 0x1000049b, 8)) | (register, 0x4040, 8) | (unique, 0x1000049b, 8) | inferred |
| 21 | 0x7b43c8 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 22 | 0x7b43c8 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 23 | 0x7b43c8 | (unique, 0x1a2300, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 24 | 0x7b43cc | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x7b43cc | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 26 | 0x7b43d4 | (register, 0x101, 1) = float_notequal((register, 0x5120, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5120, 4), (const, 0x0, 4) | inferred |
| 27 | 0x7b43dc | (register, 0x101, 1) = float_notequal((register, 0x5140, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5140, 4), (const, 0x0, 4) | inferred |
| 28 | 0x7b43e8 | (register, 0x101, 1) = float_notequal((register, 0x5160, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5160, 4), (const, 0x0, 4) | inferred |
| 29 | 0x7b43f8 | if ((unique, 0x10000139, 1)) goto (ram, 0x7b471c, 1) |  | (ram, 0x7b471c, 1), (unique, 0x10000139, 1) | inferred |
| 30 | 0x7b43f8 | (unique, 0x10000139, 1) = bool_or((unique, 0x1000013a, 1), (register, 0x101, 1)) | (unique, 0x10000139, 1) | (unique, 0x1000013a, 1), (register, 0x101, 1) | inferred |
| 31 | 0x7b43f8 | (unique, 0x1000013a, 1) = bool_or((unique, 0x1000013c, 1), (register, 0x101, 1)) | (unique, 0x1000013a, 1) | (unique, 0x1000013c, 1), (register, 0x101, 1) | inferred |
| 32 | 0x7b43f8 | (unique, 0x1000013c, 1) = bool_or((register, 0x108, 1), (register, 0x101, 1)) | (unique, 0x1000013c, 1) | (register, 0x108, 1), (register, 0x101, 1) | inferred |
| 33 | 0x7b4408 | (unique, 0x31500, 1) = int_notequal((ram, 0x9beb48, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9beb48, 4), (const, 0x0, 4) | inferred |
| 34 | 0x7b4408 | if ((unique, 0x31500, 1)) goto (ram, 0x7b471c, 1) |  | (ram, 0x7b471c, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x7b440c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x7b440c | (unique, 0x100001bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7b440c | (unique, 0x1000030b, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (unique, 0x100001bb, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7b440c | (unique, 0x100003b3, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x0, 8)) | (unique, 0x100003b3, 8) | (unique, 0x1000030b, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7b440c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003b3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b3, 8), (const, 0x18, 8) | inferred |
| 40 | 0x7b4410 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7b4410 | if ((unique, 0x31600, 1)) goto (ram, 0x7b442c, 1) |  | (ram, 0x7b442c, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x7b4418 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 43 | 0x7b4418 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 44 | 0x7b4418 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 45 | 0x7b4418 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 46 | 0x7b4420 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x7b4420 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 48 | 0x7b4424 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3d4ccccd, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3d4ccccd, 4) | inferred |
| 49 | 0x7b4428 | branch((ram, 0x7b4448, 1)) |  | (ram, 0x7b4448, 1) | inferred |
| 50 | 0x7b442c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x7b442c | (unique, 0x100001e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7b442c | (unique, 0x1000031b, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (unique, 0x100001e3, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7b442c | (unique, 0x100003c3, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (unique, 0x1000031b, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7b442c | (unique, 0x1000042b, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x8, 8)) | (unique, 0x1000042b, 8) | (unique, 0x100003c3, 8), (const, 0x8, 8) | inferred |
| 55 | 0x7b442c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000042b, 8), (const, 0xc, 8) | inferred |
| 56 | 0x7b4434 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 57 | 0x7b4434 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x3e6, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x3e6, 4) | inferred |
| 58 | 0x7b4434 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3e6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3e6, 4) | inferred |
| 59 | 0x7b4434 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x3e6, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x3e6, 4) | inferred |
| 60 | 0x7b4434 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x3e6, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x3e6, 4) | inferred |
| 61 | 0x7b4438 | (register, 0x5180, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4) | inferred |
| 62 | 0x7b4440 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 63 | 0x7b4440 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x3f0, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x3f0, 4) | inferred |
| 64 | 0x7b4440 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3f0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3f0, 4) | inferred |
| 65 | 0x7b4440 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x3f0, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x3f0, 4) | inferred |
| 66 | 0x7b4440 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x3f0, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x3f0, 4) | inferred |
| 67 | 0x7b4444 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 68 | 0x7b4448 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 69 | 0x7b4448 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 70 | 0x7b4448 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 71 | 0x7b4448 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 72 | 0x7b4448 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 73 | 0x7b4448 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 74 | 0x7b4448 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 75 | 0x7b4450 | (register, 0x5060, 4) = float_add((register, 0x5160, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 76 | 0x7b445c | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (const, 0x3d4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (const, 0x3d4ccccd, 4) | inferred |
| 77 | 0x7b445c | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 78 | 0x7b4460 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3d4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | inferred |
| 79 | 0x7b4460 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 80 | 0x7b4468 | (unique, 0x31300, 1) = int_equal((register, 0x4018, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4018, 1), (const, 0x0, 1) | inferred |
| 81 | 0x7b4468 | if ((unique, 0x31300, 1)) goto (ram, 0x7b4478, 1) |  | (ram, 0x7b4478, 1), (unique, 0x31300, 1) | inferred |
| 82 | 0x7b4470 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (const, 0xc0000000, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (const, 0xc0000000, 4) | inferred |
| 83 | 0x7b4470 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 84 | 0x7b4478 | (stack, 0xffffffffffffff80, 4) = phi((register, 0x5020, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 85 | 0x7b4480 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 86 | 0x7b448c | (unique, 0x1000017b, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000017b, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 87 | 0x7b448c | (unique, 0x100001fb, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 88 | 0x7b448c | (unique, 0x23700, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001fb, 8), (const, 0x8, 8) | inferred |
| 89 | 0x7b4490 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 90 | 0x7b4494 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7b4498 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 92 | 0x7b4498 | (unique, 0x3b500, 8) = phi((unique, 0x1000047f, 8), (unique, 0x10000487, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000047f, 8), (unique, 0x10000487, 8) | inferred |
| 93 | 0x7b4498 | (unique, 0x1000047f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000047f, 8) | (unique, 0x23700, 8) | inferred |
| 94 | 0x7b4498 | (unique, 0x10000487, 8) = copy((unique, 0x100004a3, 8)) | (unique, 0x10000487, 8) | (unique, 0x100004a3, 8) | inferred |
| 95 | 0x7b4498 | (unique, 0x100004a3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004a3, 8) | (unique, 0x23700, 8) | inferred |
| 96 | 0x7b449c | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4010, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4010, 8), (unique, 0x23700, 8) | inferred |
| 97 | 0x7b449c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 98 | 0x7b449c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 99 | 0x7b449c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 100 | 0x7b449c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x112, 4) | inferred |
| 101 | 0x7b449c | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5000, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5000, 4), (const, 0x112, 4) | inferred |
| 102 | 0x7b449c | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5060, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5060, 4), (const, 0x112, 4) | inferred |
| 103 | 0x7b449c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x112, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x112, 4) | inferred |
| 104 | 0x7b449c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x112, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x112, 4) | inferred |
| 105 | 0x7b449c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x112, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x112, 4) | inferred |
| 106 | 0x7b449c | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x112, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x112, 4) | inferred |
| 107 | 0x7b44a0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000043b, 8) | exact |
| 108 | 0x7b44a0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 109 | 0x7b44a0 | (unique, 0x10000333, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7b44a0 | (unique, 0x1000033b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7b44a0 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (unique, 0x10000333, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7b44a0 | (unique, 0x100003db, 8) = ptrsub((unique, 0x1000033b, 8), (const, 0x0, 8)) | (unique, 0x100003db, 8) | (unique, 0x1000033b, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7b44a0 | (unique, 0x1000043b, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x0, 8)) | (unique, 0x1000043b, 8) | (unique, 0x100003d3, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7b44a0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003db, 8), (const, 0x4, 8) | inferred |
| 115 | 0x7b44a4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 116 | 0x7b44a4 | (unique, 0x1000034b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7b44a4 | (unique, 0x100003eb, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (unique, 0x1000034b, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7b44a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003eb, 8), (const, 0x8, 8) | inferred |
| 119 | 0x7b44a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 120 | 0x7b44ac | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 121 | 0x7b44b0 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 122 | 0x7b44b4 | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 123 | 0x7b44c0 | (register, 0x5000, 4) = (ram, 0x3280f0, 8)((unique, 0x23700, 8)) | (register, 0x5000, 4) | (ram, 0x3280f0, 8), (unique, 0x23700, 8) | inferred |
| 124 | 0x7b44c0 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0x142, 4) | inferred |
| 125 | 0x7b44c0 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5020, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4), (const, 0x142, 4) | inferred |
| 126 | 0x7b44c0 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5040, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5040, 4), (const, 0x142, 4) | inferred |
| 127 | 0x7b44c0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x142, 4) | inferred |
| 128 | 0x7b44c0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x142, 4) | inferred |
| 129 | 0x7b44c0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x142, 4) | inferred |
| 130 | 0x7b44c0 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x142, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x142, 4) | inferred |
| 131 | 0x7b44c0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x142, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x142, 4) | inferred |
| 132 | 0x7b44c0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x142, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x142, 4) | inferred |
| 133 | 0x7b44c0 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x142, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x142, 4) | inferred |
| 134 | 0x7b44cc | (unique, 0x31300, 1) = int_equal((register, 0x4020, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4020, 1), (const, 0x0, 1) | inferred |
| 135 | 0x7b44cc | if ((unique, 0x31300, 1)) goto (ram, 0x7b4714, 1) |  | (ram, 0x7b4714, 1), (unique, 0x31300, 1) | inferred |
| 136 | 0x7b44d4 | (unique, 0x1000046b, 8) = ptrsub((register, 0x4010, 8), (const, 0x14, 8)) | (unique, 0x1000046b, 8) | (register, 0x4010, 8), (const, 0x14, 8) | inferred |
| 137 | 0x7b44d4 | (unique, 0x10000473, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0x10000473, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 138 | 0x7b44d4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000046b, 8) | exact |
| 139 | 0x7b44d4 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000473, 8) | exact |
| 140 | 0x7b44dc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x7b44dc | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 142 | 0x7b44e0 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff74, 4), (unique, 0x100004ab, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff74, 4), (unique, 0x100004ab, 4) | inferred |
| 143 | 0x7b44e0 | (register, 0x5024, 4) = float_mult((stack, 0xffffffffffffff78, 4), (unique, 0x100004af, 4)) | (register, 0x5024, 4) | (stack, 0xffffffffffffff78, 4), (unique, 0x100004af, 4) | inferred |
| 144 | 0x7b44e0 | (unique, 0x100004ab, 4) = cast((register, 0x5040, 4)) | (unique, 0x100004ab, 4) | (register, 0x5040, 4) | inferred |
| 145 | 0x7b44e0 | (unique, 0x100004af, 4) = cast((register, 0x5044, 4)) | (unique, 0x100004af, 4) | (register, 0x5044, 4) | inferred |
| 146 | 0x7b44e4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffff70, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 147 | 0x7b44e4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 148 | 0x7b44ec | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 149 | 0x7b44f4 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5100, 4) | inferred |
| 150 | 0x7b44f4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7b4714, 1) |  | (ram, 0x7b4714, 1), (unique, 0x2b00, 1) | inferred |
| 151 | 0x7b44f8 | (register, 0x4040, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4040, 8) | (ram, 0xcba92f, 1) | inferred |
| 152 | 0x7b4504 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 153 | 0x7b4504 | (unique, 0x10000183, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000183, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 154 | 0x7b4504 | (unique, 0x100002db, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x178, 8)) | (unique, 0x100002db, 8) | (unique, 0x10000183, 8), (const, 0x178, 8) | inferred |
| 155 | 0x7b4504 | (unique, 0x1000035b, 8) = ptradd((unique, 0x100002db, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x1000035b, 8) | (unique, 0x100002db, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 156 | 0x7b4504 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000035b, 8), (const, 0xe, 8) | inferred |
| 157 | 0x7b4508 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x10, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x10, 2) | inferred |
| 158 | 0x7b450c | if ((register, 0x108, 1)) goto (ram, 0x7b4524, 1) |  | (ram, 0x7b4524, 1), (register, 0x108, 1) | inferred |
| 159 | 0x7b4518 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 160 | 0x7b4518 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x19a, 4) | inferred |
| 161 | 0x7b4518 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x19a, 4) | inferred |
| 162 | 0x7b4518 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x19a, 4) | inferred |
| 163 | 0x7b4518 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x19a, 4) | inferred |
| 164 | 0x7b4518 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x19a, 4) | inferred |
| 165 | 0x7b4518 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x19a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x19a, 4) | inferred |
| 166 | 0x7b4518 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x19a, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x19a, 4) | inferred |
| 167 | 0x7b4518 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x19a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x19a, 4) | inferred |
| 168 | 0x7b4518 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x19a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x19a, 4) | inferred |
| 169 | 0x7b4518 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x19a, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x19a, 4) | inferred |
| 170 | 0x7b451c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 171 | 0x7b4520 | if ((register, 0x108, 1)) goto (ram, 0x7b4714, 1) |  | (ram, 0x7b4714, 1), (register, 0x108, 1) | inferred |
| 172 | 0x7b4524 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 173 | 0x7b4524 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 174 | 0x7b4524 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 175 | 0x7b4524 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 176 | 0x7b4524 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 177 | 0x7b4524 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 178 | 0x7b4524 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 179 | 0x7b4524 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 180 | 0x7b4524 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 181 | 0x7b4524 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 182 | 0x7b4524 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 183 | 0x7b4524 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 184 | 0x7b4528 | (unique, 0xb700, 8) = int_sext((unique, 0x4fd00, 4)) | (unique, 0xb700, 8) | (unique, 0x4fd00, 4) | inferred |
| 185 | 0x7b452c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 186 | 0x7b4530 | if ((register, 0x108, 1)) goto (ram, 0x7b4550, 1) |  | (ram, 0x7b4550, 1), (register, 0x108, 1) | inferred |
| 187 | 0x7b4534 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 188 | 0x7b4534 | (unique, 0x10000253, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x7b4534 | (unique, 0x1000036b, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (unique, 0x10000253, 8), (const, 0x0, 8) | inferred |
| 190 | 0x7b4534 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000036b, 8), (const, 0x32, 8) | inferred |
| 191 | 0x7b4540 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1c1, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1c1, 2) | inferred |
| 192 | 0x7b4544 | (register, 0x4050, 8) = int_zext((register, 0x108, 1)) | (register, 0x4050, 8) | (register, 0x108, 1) | inferred |
| 193 | 0x7b4548 | (unique, 0x1a5400, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 194 | 0x7b4548 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000153, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000153, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 195 | 0x7b4548 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004b3, 8) | exact |
| 196 | 0x7b4548 | (unique, 0x10000153, 8) = ptrsub((const, 0x0, 8), (const, 0x8623c8, 8)) | (unique, 0x10000153, 8) | (const, 0x0, 8), (const, 0x8623c8, 8) | inferred |
| 197 | 0x7b4548 | (unique, 0x100004b3, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x100004b3, 8) | (unique, 0x1a5600, 8) | inferred |
| 198 | 0x7b454c | branch((ram, 0x7b4558, 1)) |  | (ram, 0x7b4558, 1) | inferred |
| 199 | 0x7b4554 | (register, 0x5000, 4) = copy((const, 0x3f666666, 4)) | (register, 0x5000, 4) | (const, 0x3f666666, 4) | inferred |
| 200 | 0x7b4558 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 201 | 0x7b4560 | (unique, 0x1000024b, 8) = (register, 0x4018, 8) + (unique, 0xb700, 8) | (unique, 0x1000024b, 8) | (register, 0x4018, 8), (unique, 0xb700, 8) | exact |
| 202 | 0x7b4560 | (unique, 0x10000263, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 203 | 0x7b4560 | (unique, 0x1000037b, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 8) | (unique, 0x10000263, 8), (const, 0x0, 8) | inferred |
| 204 | 0x7b4560 | (unique, 0x10000403, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x0, 8)) | (unique, 0x10000403, 8) | (unique, 0x1000037b, 8), (const, 0x0, 8) | inferred |
| 205 | 0x7b4560 | (unique, 0x10000453, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x0, 8)) | (unique, 0x10000453, 8) | (unique, 0x10000403, 8), (const, 0x0, 8) | inferred |
| 206 | 0x7b4560 | (unique, 0x24100, 8) = (unique, 0x100004bb, 8) + (unique, 0x1000024b, 8) | (unique, 0x24100, 8) | (unique, 0x100004bb, 8), (unique, 0x1000024b, 8) | exact |
| 207 | 0x7b4560 | (unique, 0x100004bb, 8) = cast((unique, 0x10000453, 8)) | (unique, 0x100004bb, 8) | (unique, 0x10000453, 8) | inferred |
| 208 | 0x7b4564 | (register, 0x5100, 4) = float_sqrt((register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4) | inferred |
| 209 | 0x7b4568 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x42200000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x42200000, 4) | inferred |
| 210 | 0x7b456c | if ((register, 0x100, 1)) goto (ram, 0x7b4628, 1) |  | (ram, 0x7b4628, 1), (register, 0x100, 1) | inferred |
| 211 | 0x7b4574 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 212 | 0x7b4574 | if ((unique, 0x2b00, 1)) goto (ram, 0x7b4628, 1) |  | (ram, 0x7b4628, 1), (unique, 0x2b00, 1) | inferred |
| 213 | 0x7b4578 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 214 | 0x7b4578 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 215 | 0x7b4588 | (unique, 0x1000047b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000047b, 4) | (const, 0x1b1, 4), (unique, 0x1000027b, 8) | exact |
| 216 | 0x7b4588 | (unique, 0x1000027b, 8) = ptrsub((register, 0x4048, 8), (const, 0xd0, 8)) | (unique, 0x1000027b, 8) | (register, 0x4048, 8), (const, 0xd0, 8) | inferred |
| 217 | 0x7b4590 | (unique, 0x23700, 8) = (unique, 0x24100, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x4, 8) | exact |
| 218 | 0x7b4594 | (register, 0x108, 1) = int_notequal((unique, 0x1000012d, 1), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x1000012d, 1), (const, 0x0, 4) | inferred |
| 219 | 0x7b4594 | (unique, 0x1000012d, 1) = int_and((unique, 0x1000047b, 4), (const, 0x400000, 4)) | (unique, 0x1000012d, 1) | (unique, 0x1000047b, 4), (const, 0x400000, 4) | inferred |
| 220 | 0x7b4598 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 221 | 0x7b4598 | (register, 0x4058, 1) = copy((const, 0xa0, 1)) | (register, 0x4058, 1) | (const, 0xa0, 1) | inferred |
| 222 | 0x7b4598 | (register, 0x4050, 1) = copy((const, 0x96, 1)) | (register, 0x4050, 1) | (const, 0x96, 1) | inferred |
| 223 | 0x7b4598 | (unique, 0x3b200, 1) = phi((register, 0x4058, 1), (register, 0x4050, 1)) | (unique, 0x3b200, 1) | (register, 0x4058, 1), (register, 0x4050, 1) | inferred |
| 224 | 0x7b459c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 225 | 0x7b459c | (register, 0x4068, 1) = copy((const, 0x8c, 1)) | (register, 0x4068, 1) | (const, 0x8c, 1) | inferred |
| 226 | 0x7b459c | (unique, 0x3b200, 1) = copy((const, 0xc3, 1)) | (unique, 0x3b200, 1) | (const, 0xc3, 1) | inferred |
| 227 | 0x7b459c | (unique, 0x3b200, 1) = phi((register, 0x4068, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (register, 0x4068, 1), (unique, 0x3b200, 1) | inferred |
| 228 | 0x7b45a0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 229 | 0x7b45a4 | if ((register, 0x108, 1)) goto (ram, 0x7b45c4, 1) |  | (ram, 0x7b45c4, 1), (register, 0x108, 1) | inferred |
| 230 | 0x7b45a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 231 | 0x7b45a8 | (unique, 0x1000028b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 232 | 0x7b45a8 | (unique, 0x1000038b, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (unique, 0x1000028b, 8), (const, 0x0, 8) | inferred |
| 233 | 0x7b45a8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000038b, 8), (const, 0x32, 8) | inferred |
| 234 | 0x7b45b4 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1c1, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1c1, 2) | inferred |
| 235 | 0x7b45b8 | (register, 0x4040, 8) = int_zext((register, 0x108, 1)) | (register, 0x4040, 8) | (register, 0x108, 1) | inferred |
| 236 | 0x7b45bc | (unique, 0x1a5400, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 237 | 0x7b45bc | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000015b, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000015b, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 238 | 0x7b45bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004c3, 8) | exact |
| 239 | 0x7b45bc | (unique, 0x1000015b, 8) = ptrsub((const, 0x0, 8), (const, 0x8623d0, 8)) | (unique, 0x1000015b, 8) | (const, 0x0, 8), (const, 0x8623d0, 8) | inferred |
| 240 | 0x7b45bc | (unique, 0x100004c3, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x100004c3, 8) | (unique, 0x1a5600, 8) | inferred |
| 241 | 0x7b45c0 | branch((ram, 0x7b45cc, 1)) |  | (ram, 0x7b45cc, 1) | inferred |
| 242 | 0x7b45c8 | (register, 0x5000, 4) = copy((const, 0x3d99999a, 4)) | (register, 0x5000, 4) | (const, 0x3d99999a, 4) | inferred |
| 243 | 0x7b45cc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 244 | 0x7b45e4 | (register, 0x5020, 4) = float_mult((ram, 0xcba9c4, 4), (const, 0x43160000, 4)) | (register, 0x5020, 4) | (ram, 0xcba9c4, 4), (const, 0x43160000, 4) | inferred |
| 245 | 0x7b45ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 246 | 0x7b4620 | (ram, 0x32ba80, 8)((unique, 0x23700, 8), (unique, 0x100004cb, 8), (unique, 0x3b200, 1), (unique, 0x3b200, 1), (unique, 0x3b200, 1), (const, 0xff, 1), (unique, 0x23700, 8), (register, 0x5000, 4), (register, 0x5020, 4), (const, 0x4, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x5100, 4), (const, 0x0, 1), (const, 0x3e99999a, 4), (const, 0x0, 1), (const, 0x41700000, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x32ba80, 8), (unique, 0x23700, 8), (unique, 0x100004cb, 8), ... | inferred |
| 247 | 0x7b4620 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2a8, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2a8, 4) | inferred |
| 248 | 0x7b4620 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x2a8, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x2a8, 4) | inferred |
| 249 | 0x7b4620 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2a8, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2a8, 4) | inferred |
| 250 | 0x7b4620 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2a8, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2a8, 4) | inferred |
| 251 | 0x7b4620 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2a8, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2a8, 4) | inferred |
| 252 | 0x7b4620 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2a8, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2a8, 4) | inferred |
| 253 | 0x7b4620 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x2a8, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x2a8, 4) | inferred |
| 254 | 0x7b4620 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2a8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2a8, 4) | inferred |
| 255 | 0x7b4620 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2a8, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2a8, 4) | inferred |
| 256 | 0x7b4620 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x2a8, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x2a8, 4) | inferred |
| 257 | 0x7b4620 | (unique, 0x100004cb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004cb, 8) | (register, 0x4000, 8) | inferred |
| 258 | 0x7b4624 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 259 | 0x7b4624 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 260 | 0x7b4628 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 261 | 0x7b4628 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 262 | 0x7b4628 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 263 | 0x7b4628 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 264 | 0x7b4628 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 265 | 0x7b4628 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 266 | 0x7b4628 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 267 | 0x7b4628 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 268 | 0x7b4628 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 269 | 0x7b4628 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 270 | 0x7b4628 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 271 | 0x7b4644 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (const, 0x3f000000, 4) | inferred |
| 272 | 0x7b4644 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3e99999a, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3e99999a, 4) | inferred |
| 273 | 0x7b4648 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (const, 0x3ecccccd, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x3ecccccd, 4) | inferred |
| 274 | 0x7b464c | (register, 0x5040, 4) = float_div((register, 0x5000, 4), (const, 0xc3160000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0xc3160000, 4) | inferred |
| 275 | 0x7b4650 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x6, 4) | inferred |
| 276 | 0x7b4654 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 277 | 0x7b4654 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 278 | 0x7b4658 | if ((register, 0x108, 1)) goto (ram, 0x7b467c, 1) |  | (ram, 0x7b467c, 1), (register, 0x108, 1) | inferred |
| 279 | 0x7b465c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 280 | 0x7b465c | (unique, 0x100002ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 281 | 0x7b465c | (unique, 0x1000039b, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x0, 8)) | (unique, 0x1000039b, 8) | (unique, 0x100002ab, 8), (const, 0x0, 8) | inferred |
| 282 | 0x7b465c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000039b, 8), (const, 0x32, 8) | inferred |
| 283 | 0x7b4660 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x1c1, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1c1, 2) | inferred |
| 284 | 0x7b4664 | if ((register, 0x108, 1)) goto (ram, 0x7b467c, 1) |  | (ram, 0x7b467c, 1), (register, 0x108, 1) | inferred |
| 285 | 0x7b4668 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 286 | 0x7b4674 | (unique, 0x100004d3, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x3f800000, 4)) | (unique, 0x100004d3, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 287 | 0x7b4674 | (register, 0x5020, 4) = cast((unique, 0x100004d3, 4)) | (register, 0x5020, 4) | (unique, 0x100004d3, 4) | inferred |
| 288 | 0x7b4678 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 289 | 0x7b467c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 290 | 0x7b467c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 291 | 0x7b467c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 292 | 0x7b467c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 293 | 0x7b468c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 294 | 0x7b468c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xd0, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xd0, 8) | inferred |
| 295 | 0x7b469c | (unique, 0x7e200, 4) = int_and((unique, 0x48f00, 4), (const, 0x400000, 4)) | (unique, 0x7e200, 4) | (unique, 0x48f00, 4), (const, 0x400000, 4) | inferred |
| 296 | 0x7b469c | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 297 | 0x7b46a0 | (register, 0x4040, 8) = int_zext((register, 0x108, 1)) | (register, 0x4040, 8) | (register, 0x108, 1) | inferred |
| 298 | 0x7b46a4 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 299 | 0x7b46a8 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x1000016b, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x1000016b, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 300 | 0x7b46a8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100004d7, 8) | exact |
| 301 | 0x7b46a8 | (unique, 0x1000016b, 8) = ptrsub((const, 0x0, 8), (const, 0x8623e0, 8)) | (unique, 0x1000016b, 8) | (const, 0x0, 8), (const, 0x8623e0, 8) | inferred |
| 302 | 0x7b46a8 | (unique, 0x100004d7, 8) = cast((unique, 0x1a5b00, 8)) | (unique, 0x100004d7, 8) | (unique, 0x1a5b00, 8) | inferred |
| 303 | 0x7b46ac | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000163, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000163, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 304 | 0x7b46ac | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100004df, 8) | exact |
| 305 | 0x7b46ac | (unique, 0x10000163, 8) = ptrsub((const, 0x0, 8), (const, 0x8623d8, 8)) | (unique, 0x10000163, 8) | (const, 0x0, 8), (const, 0x8623d8, 8) | inferred |
| 306 | 0x7b46ac | (unique, 0x100004df, 8) = cast((unique, 0x1a5b00, 8)) | (unique, 0x100004df, 8) | (unique, 0x1a5b00, 8) | inferred |
| 307 | 0x7b46b8 | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 308 | 0x7b46bc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 309 | 0x7b46c0 | (register, 0x4010, 4) = trunc((register, 0x5060, 4)) | (register, 0x4010, 4) | (register, 0x5060, 4) | inferred |
| 310 | 0x7b46c4 | (register, 0x4020, 4) = trunc((register, 0x5020, 4)) | (register, 0x4020, 4) | (register, 0x5020, 4) | inferred |
| 311 | 0x7b46c8 | (register, 0x5020, 4) = float_mult((ram, 0xcba9c4, 4), (const, 0x43160000, 4)) | (register, 0x5020, 4) | (ram, 0xcba9c4, 4), (const, 0x43160000, 4) | inferred |
| 312 | 0x7b46d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 313 | 0x7b4710 | (ram, 0x32ba80, 8)((unique, 0x24100, 8), (unique, 0x100004e7, 8), (register, 0x4010, 1), (register, 0x4010, 1), (register, 0x4020, 1), (const, 0x80, 1), (unique, 0x23700, 8), (register, 0x5000, 4), (register, 0x5020, 4), (const, 0x1, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x5100, 4), (const, 0x0, 1), (const, 0x3f000000, 4), (const, 0x0, 1), (const, 0x41700000, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x32ba80, 8), (unique, 0x24100, 8), (unique, 0x100004e7, 8), ... | inferred |
| 314 | 0x7b4710 | (register, 0x4010, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 315 | 0x7b4710 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 316 | 0x7b4710 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x389, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x389, 4) | inferred |
| 317 | 0x7b4710 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x389, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x389, 4) | inferred |
| 318 | 0x7b4710 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x389, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x389, 4) | inferred |
| 319 | 0x7b4710 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x389, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x389, 4) | inferred |
| 320 | 0x7b4710 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x389, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x389, 4) | inferred |
| 321 | 0x7b4710 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x389, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x389, 4) | inferred |
| 322 | 0x7b4710 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x389, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x389, 4) | inferred |
| 323 | 0x7b4710 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x389, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x389, 4) | inferred |
| 324 | 0x7b4710 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x389, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x389, 4) | inferred |
| 325 | 0x7b4710 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x389, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x389, 4) | inferred |
| 326 | 0x7b4710 | (unique, 0x100004e7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004e7, 8) | (register, 0x4000, 8) | inferred |
| 327 | 0x7b4714 | (register, 0x108, 1) = int_equal((register, 0x4020, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4020, 1), (const, 0x0, 1) | inferred |
| 328 | 0x7b4714 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0... | inferred |
| 329 | 0x7b4714 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 330 | 0x7b4714 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 331 | 0x7b4714 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0... | inferred |
| 332 | 0x7b471c | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x108, 1) | inferred |
| 333 | 0x7b471c | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 334 | 0x7b471c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 335 | 0x7b471c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 336 | 0x7b471c | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 337 | 0x7b4740 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 338 | 0x7b4740 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 339 | 0x7b4740 | (ram, 0x9beb48, 4) = copy((ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4) | inferred |
| 340 | 0x7b4740 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 341 | 0x7b4740 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 342 | 0x7b4740 | (ram, 0xcba9c4, 4) = copy((ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined1 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined1 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined1 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined1 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined1 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined1 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined1 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined1 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x7b4368\n0x7b43f8"]
    BB1["Block 1\n0x7b43fc\n0x7b4408"]
    BB2["Block 2\n0x7b440c\n0x7b4410"]
    BB3["Block 3\n0x7b442c\n0x7b4444"]
    BB4["Block 4\n0x7b4414\n0x7b4428"]
    BB5["Block 5\n0x7b4448\n0x7b4468"]
    BB6["Block 6\n0x7b446c\n0x7b4474"]
    BB7["Block 7\n0x7b4478\n0x7b4498"]
    BB8["Block 8\n0x7b4498\n0x7b4498"]
    BB9["Block 9\n0x7b4498\n0x7b44cc"]
    BB10["Block 10\n0x7b44d0\n0x7b44f4"]
    BB11["Block 11\n0x7b44f8\n0x7b450c"]
    BB12["Block 12\n0x7b4510\n0x7b4520"]
    BB13["Block 13\n0x7b4524\n0x7b4530"]
    BB14["Block 14\n0x7b4550\n0x7b4554"]
    BB15["Block 15\n0x7b4534\n0x7b454c"]
    BB16["Block 16\n0x7b4558\n0x7b456c"]
    BB17["Block 17\n0x7b4570\n0x7b4574"]
    BB18["Block 18\n0x7b4578\n0x7b4598"]
    BB19["Block 19\n0x7b4598\n0x7b4598"]
    BB20["Block 20\n0x7b4598\n0x7b459c"]
    BB21["Block 21\n0x7b459c\n0x7b459c"]
    BB22["Block 22\n0x7b459c\n0x7b45a4"]
    BB23["Block 23\n0x7b45c4\n0x7b45c8"]
    BB24["Block 24\n0x7b45a8\n0x7b45c0"]
    BB25["Block 25\n0x7b45cc\n0x7b4624"]
    BB26["Block 26\n0x7b4628\n0x7b4658"]
    BB27["Block 27\n0x7b465c\n0x7b4664"]
    BB28["Block 28\n0x7b4668\n0x7b4678"]
    BB29["Block 29\n0x7b467c\n0x7b4710"]
    BB30["Block 30\n0x7b4714\n0x7b4718"]
    BB31["Block 31\n0x7b471c\n0x7b4740"]
    BB0 -->|"branch false"| BB31
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB31
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB30
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB30
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB30
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB26
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b4368 | 0x7b43f8 | 0 | 2 |
| 1 | 0x7b43fc | 0x7b4408 | 1 | 2 |
| 2 | 0x7b440c | 0x7b4410 | 1 | 2 |
| 3 | 0x7b442c | 0x7b4444 | 1 | 1 |
| 4 | 0x7b4414 | 0x7b4428 | 1 | 1 |
| 5 | 0x7b4448 | 0x7b4468 | 2 | 2 |
| 6 | 0x7b446c | 0x7b4474 | 1 | 1 |
| 7 | 0x7b4478 | 0x7b4498 | 2 | 2 |
| 8 | 0x7b4498 | 0x7b4498 | 1 | 1 |
| 9 | 0x7b4498 | 0x7b44cc | 2 | 2 |
| 10 | 0x7b44d0 | 0x7b44f4 | 1 | 2 |
| 11 | 0x7b44f8 | 0x7b450c | 1 | 2 |
| 12 | 0x7b4510 | 0x7b4520 | 1 | 2 |
| 13 | 0x7b4524 | 0x7b4530 | 2 | 2 |
| 14 | 0x7b4550 | 0x7b4554 | 1 | 1 |
| 15 | 0x7b4534 | 0x7b454c | 1 | 1 |
| 16 | 0x7b4558 | 0x7b456c | 2 | 2 |
| 17 | 0x7b4570 | 0x7b4574 | 1 | 2 |
| 18 | 0x7b4578 | 0x7b4598 | 1 | 2 |
| 19 | 0x7b4598 | 0x7b4598 | 1 | 1 |
| 20 | 0x7b4598 | 0x7b459c | 2 | 2 |
| 21 | 0x7b459c | 0x7b459c | 1 | 1 |
| 22 | 0x7b459c | 0x7b45a4 | 2 | 2 |
| 23 | 0x7b45c4 | 0x7b45c8 | 1 | 1 |
| 24 | 0x7b45a8 | 0x7b45c0 | 1 | 1 |
| 25 | 0x7b45cc | 0x7b4624 | 2 | 1 |
| 26 | 0x7b4628 | 0x7b4658 | 3 | 2 |
| 27 | 0x7b465c | 0x7b4664 | 1 | 2 |
| 28 | 0x7b4668 | 0x7b4678 | 1 | 1 |
| 29 | 0x7b467c | 0x7b4710 | 3 | 1 |
| 30 | 0x7b4714 | 0x7b4718 | 4 | 1 |
| 31 | 0x7b471c | 0x7b4740 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x7b4368\n0x7b43fb"]
    BB1["Block 1\n0x7b43fc\n0x7b440b"]
    BB2["Block 2\n0x7b440c\n0x7b4413"]
    BB3["Block 3\n0x7b4414\n0x7b442b"]
    BB4["Block 4\n0x7b442c\n0x7b4447"]
    BB5["Block 5\n0x7b4448\n0x7b446b"]
    BB6["Block 6\n0x7b446c\n0x7b4477"]
    BB7["Block 7\n0x7b4478\n0x7b44cf"]
    BB8["Block 8\n0x7b44d0\n0x7b44f7"]
    BB9["Block 9\n0x7b44f8\n0x7b450f"]
    BB10["Block 10\n0x7b4510\n0x7b4523"]
    BB11["Block 11\n0x7b4524\n0x7b4533"]
    BB12["Block 12\n0x7b4534\n0x7b454f"]
    BB13["Block 13\n0x7b4550\n0x7b4557"]
    BB14["Block 14\n0x7b4558\n0x7b456f"]
    BB15["Block 15\n0x7b4570\n0x7b4577"]
    BB16["Block 16\n0x7b4578\n0x7b45a7"]
    BB17["Block 17\n0x7b45a8\n0x7b45c3"]
    BB18["Block 18\n0x7b45c4\n0x7b45cb"]
    BB19["Block 19\n0x7b45cc\n0x7b4627"]
    BB20["Block 20\n0x7b4628\n0x7b465b"]
    BB21["Block 21\n0x7b465c\n0x7b4667"]
    BB22["Block 22\n0x7b4668\n0x7b467b"]
    BB23["Block 23\n0x7b467c\n0x7b4713"]
    BB24["Block 24\n0x7b4714\n0x7b471b"]
    BB25["Block 25\n0x7b471c\n0x7b4743"]
    BB0 -->|"CONDITIONAL JUMP"| BB25
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB25
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB24
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB24
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB24
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b4368 | 0x7b43fb | 37 |
| 1 | 0x7b43fc | 0x7b440b | 4 |
| 2 | 0x7b440c | 0x7b4413 | 2 |
| 3 | 0x7b4414 | 0x7b442b | 6 |
| 4 | 0x7b442c | 0x7b4447 | 7 |
| 5 | 0x7b4448 | 0x7b446b | 9 |
| 6 | 0x7b446c | 0x7b4477 | 3 |
| 7 | 0x7b4478 | 0x7b44cf | 22 |
| 8 | 0x7b44d0 | 0x7b44f7 | 10 |
| 9 | 0x7b44f8 | 0x7b450f | 6 |
| 10 | 0x7b4510 | 0x7b4523 | 5 |
| 11 | 0x7b4524 | 0x7b4533 | 4 |
| 12 | 0x7b4534 | 0x7b454f | 7 |
| 13 | 0x7b4550 | 0x7b4557 | 2 |
| 14 | 0x7b4558 | 0x7b456f | 6 |
| 15 | 0x7b4570 | 0x7b4577 | 2 |
| 16 | 0x7b4578 | 0x7b45a7 | 12 |
| 17 | 0x7b45a8 | 0x7b45c3 | 7 |
| 18 | 0x7b45c4 | 0x7b45cb | 2 |
| 19 | 0x7b45cc | 0x7b4627 | 23 |
| 20 | 0x7b4628 | 0x7b465b | 13 |
| 21 | 0x7b465c | 0x7b4667 | 3 |
| 22 | 0x7b4668 | 0x7b467b | 5 |
| 23 | 0x7b467c | 0x7b4713 | 38 |
| 24 | 0x7b4714 | 0x7b471b | 2 |
| 25 | 0x7b471c | 0x7b4743 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 16 | 17 |
| 17 | 18 |
| 22 | 23 |
| 22 | 24 |
| 22 | 25 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | matVehicle | CMatrix * |
| parameter | lightId | typedef int32 sdword |
| parameter | forcedOff | typedef bool8 uchar |
| parameter | isRight | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3280f0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x32ba80, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x32ba80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DoHeadLightEffect["DoHeadLightEffect"]
    DoVehicleLights_caller["DoVehicleLights"]
    DoVehicleLights_caller --> DoHeadLightEffect
    sinf_callee["sinf"]
    DoHeadLightEffect -->|"call"| sinf_callee
    cosf_callee["cosf"]
    DoHeadLightEffect -->|"call"| cosf_callee
    operator__callee["operator*"]
    DoHeadLightEffect -->|"call"| operator__callee
    NormaliseAndMag_callee["NormaliseAndMag"]
    DoHeadLightEffect -->|"call"| NormaliseAndMag_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    DoHeadLightEffect -->|"call"| FindPlayerVehicle_callee
    RegisterCorona_callee["RegisterCorona"]
    DoHeadLightEffect -->|"call"| RegisterCorona_callee
    None_callee[""]
    DoHeadLightEffect -->|"call"| None_callee
    RegisterCorona_callee["RegisterCorona"]
    DoHeadLightEffect -->|"call"| RegisterCorona_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoVehicleLights` | `CVehicle` | `0x7b50a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7b4434` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7b4440` | No | Yes | cosf |
| `operator*` | `—` | `0x3272a0` | `0x7b449c` | No | Yes | operator* |
| `NormaliseAndMag` | `CVector` | `0x3280f0` | `0x7b44c0` | No | Yes | NormaliseAndMag |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7b4518` | No | Yes | FindPlayerVehicle |
| `RegisterCorona` | `CCoronas` | `0x32ba80` | `0x7b4620` | No | Yes | RegisterCorona |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7b4674` | No | No |  |
| `RegisterCorona` | `CCoronas` | `0x32ba80` | `0x7b4710` | No | Yes | RegisterCorona |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885c60` | — | — | INDIRECTION | No | Yes |
| `0x907b60` | — | — | DATA | No | Yes |
| `0x7b5394` | CVehicle::DoVehicleLights | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b53c0` | CVehicle::DoVehicleLights | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b53f0` | CVehicle::DoVehicleLights | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b5410` | CVehicle::DoVehicleLights | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
