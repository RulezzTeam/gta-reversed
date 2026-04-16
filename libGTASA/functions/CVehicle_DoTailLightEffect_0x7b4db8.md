# Function: `DoTailLightEffect`

> **Qualified Name:** `CVehicle::DoTailLightEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b4db8` |
| **Signature** | `bool8 DoTailLightEffect(CVehicle * this, int32 lightId, CMatrix * matVehicle, bool8 isRight, bool8 forcedOff, uint32 nLightFlags, bool8 lightsOn)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 186 |
| **Body Range** | `0x7b4db8` .. `0x7b509f` |

## Function Metadata

**Comment:**

Vehicle.cpp:10735
DWARF DIE: 11b0716
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 DoTailLightEffect(CVehicle * this, int32 lightId, CMatrix * matVehicle, bool8 isRight, bool8 forcedOff, uint32 nLightFlags, bool8 lightsOn)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b4db8
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: bool8 DoTailLightEffect(CVehicle * this, int32 lightId, CMatrix * matVehicle, bool8 isRight, bool8 forcedOff, uint32 nLightFlags, bool8 lightsOn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPanelStatus @ 0x32d100 | CDamageManager
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: NormaliseAndMag @ 0x3280f0 | CVector
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: RegisterCorona @ 0x32ba80 | CCoronas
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: short | short
 * TYPE: bool | bool
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:10735
   DWARF DIE: 11b0716
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 DoTailLightEffect(CVehicle * this, int32 lightId, CMatrix *
   matVehicle, bool8 isRight, bool8 forcedOff, uint32 nLightFlags, bool8 lightsOn) */

bool8 __thiscall
CVehicle::DoTailLightEffect
          (CVehicle *this,int32 lightId,CMatrix *matVehicle,bool8 isRight,bool8 forcedOff,
          uint32 nLightFlags,bool8 lightsOn)

{
  CSimpleTransform *pCVar1;
  short sVar2;
  bool bVar3;
  uint32 uVar4;
  CVehicle *pCVar5;
  UInt8 R;
  float *pfVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  CVector CVar12;
  CVector local_80;
  CVector local_70;
  
                    /* Unresolved local var: float lightSizeMult@[???]
                       Unresolved local var: bool8 isLightOn@[???]
                       Unresolved local var: CVector lightPosLcl@[???]
                       Unresolved local var: CVector lightPos@[???]
                       Unresolved local var: CVector lightToCam@[???]
                       Unresolved local var: float lightToCamDist@[???]
                       Unresolved local var: float dotProd@[???]
                       Unresolved local var: u_native lightFxId@[???] */
                    /* Begin: inline int32 Get(MobileSetting setting) */
  if (MobileSettings::settings[0].value == 0) {
    return false;
  }
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
  sVar2 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
  if ((sVar2 == 0x1db) || (sVar2 == 0x1b7)) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CAutomobile * pAuto@[???] */
    uVar4 = CDamageManager::GetPanelStatus((CDamageManager *)(this + 1),6);
    if (uVar4 != 0) {
      return false;
    }
    sVar2 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
  }
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pfVar6 = (float *)((long)CModelInfo::ms_modelInfoPtrs[sVar2][2]._vptr_CBaseModelInfo +
                    (ulong)(lightId << 1 | 1) * 0xc);
  local_70.super_RwV3d.x = *pfVar6;
  local_70.super_RwV3d.y = pfVar6[1];
  local_70.super_RwV3d.z = pfVar6[2];
  if ((((lightId == 1) && (local_70.super_RwV3d.x == 0.0)) && (local_70.super_RwV3d.y == 0.0)) &&
     (local_70.super_RwV3d.z == 0.0)) {
    return false;
  }
  if (isRight == '\0') {
    local_70.super_RwV3d.x = local_70.super_RwV3d.x + local_70.super_RwV3d.x * -2.0;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  CVar12 = operator*(matVehicle,&local_70);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_80.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x - CVar12.super_RwV3d.x;
  local_80.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y - CVar12.super_RwV3d.y;
  local_80.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z - CVar12.super_RwV3d.z;
  fVar7 = CVector::NormaliseAndMag(&local_80);
  bVar3 = false;
                    /* Begin: inline CVector operator-(CVector * v) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  if ((forcedOff != '\0') ||
     (uVar8 = matVehicle->xy, uVar9 = matVehicle->yy,
     fVar11 = (-((float)uVar9 * local_80.super_RwV3d.y) - (float)uVar8 * local_80.super_RwV3d.x) -
              local_80.super_RwV3d.z * matVehicle->zy, fVar11 <= 0.0)) goto LAB_007b5080;
  if ((TheCamera.Cams[TheCamera.ActiveCam].Mode == 0x10) &&
     (pCVar5 = FindPlayerVehicle(-1,false), pCVar5 == this)) {
    bVar3 = false;
    goto LAB_007b5080;
  }
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: float lightIntensity@[???]
                       Unresolved local var: float lightSize@[???]
                       Unresolved local var: int32 colR@[???]
                       Unresolved local var: int32 colG@[???]
                       Unresolved local var: int32 colB@[???] */
  fVar10 = fVar11 * 0.5 + 0.2;
  fVar7 = fVar11 * 0.2 + fVar11 * 0.2 * (fVar7 / -150.0);
  if ((this->m_vehicleType == 6) && ((this->super_CPhysical).super_CEntity.m_nModelIndex != 0x1c1))
  {
    fVar10 = (float)NEON_fminnm(fVar10 * 3.0,0x3f800000);
    fVar7 = fVar7 * 4.0;
  }
  if (((this->m_fBrakePedal <= 0.0) || ((*(byte *)&this->m_nVehicleFlags >> 5 & 1) != 0)) ||
     (this->pDriver == (CPed *)0x0)) {
    if (lightsOn != '\0') {
      fVar10 = fVar10 * 96.0;
      goto LAB_007b5018;
    }
    bVar3 = false;
    R = '\0';
  }
  else {
    fVar10 = fVar10 * 128.0;
LAB_007b5018:
    R = (UInt8)(int)fVar10;
    bVar3 = true;
  }
  CCoronas::RegisterCorona
            ((long)&(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
                    super_RwV3d.x + (ulong)isRight + (long)(lightId << 1),(CEntity *)this,R,'\0',
             '\0',0x80,&local_70,fVar7,TheCamera.LODDistMultiplier * 150.0,'\x01','\0','\x01','\0',
             '\0',SQRT(fVar11),false,0.5,false,15.0,false,false);
LAB_007b5080:
  return forcedOff == '\0' && bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b4db8` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(register, 0x4018, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7b4dfc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9beb48, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x7b4dfc` | **CBRANCH** | `` | `(ram, 0x7b4e80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7b4e00` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4 | `0x7b4e00` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7b4e00` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7b4e00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000222, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7b4e04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1db, 2)` | Integer equality comparison (==) |
| 8 | `0x7b4e08` | **CBRANCH** | `` | `(ram, 0x7b4e14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7b4e0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1b7, 2)` | Integer equality comparison (==) |
| 10 | `0x7b4e10` | **CBRANCH** | `` | `(ram, 0x7b4e2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7b4e14` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7b4e1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d100, 8), (unique, 0x10000390, 8), (const, 0x6, 4)` | Direct function call |
| 13 | `0x7b4e1c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7b4e1c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7b4e1c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7b4e1c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7b4e1c` | **CAST** | `(unique, 0x10000390, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 18 | `0x7b4e20` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x7b4e20` | **CBRANCH** | `` | `(ram, 0x7b4e80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7b4e24` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 21 | `0x7b4e24` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7b4e24` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7b4e24` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000232, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7b4e28` | **BRANCH** | `` | `(ram, 0x7b4e30, 1)` | Unconditional jump to target address |
| 25 | `0x7b4e30` | **MULTIEQUAL** | `(unique, 0x100000c9, 2)` | `(unique, 0x4a500, 2), (unique, 0x4bb00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x7b4e30` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x7b4e30` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x7b4e30` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7b4e30` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7b4e38` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100000c9, 2)` | Sign-extend integer to a larger bit-width |
| 31 | `0x7b4e40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 32 | `0x7b4e44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 33 | `0x7b4e44` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7b4e44` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000102, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x7b4e4c` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x10000090, 4), (const, 0x1, 4)` | Bitwise OR |
| 36 | `0x7b4e4c` | **INT_LEFT** | `(unique, 0x10000090, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Left bit shift |
| 37 | `0x7b4e50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000024a, 8)` | Load value from memory address |
| 38 | `0x7b4e50` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x7b4e50` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7b4e58` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x7b4e58` | **INT_MULT** | `(unique, 0x83700, 8)` | `(unique, 0x83300, 8), (const, 0xc, 8)` | Integer multiplication |
| 42 | `0x7b4e58` | **INT_ADD** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000398, 8), (unique, 0x83700, 8)` | Integer addition |
| 43 | `0x7b4e58` | **CAST** | `(unique, 0x10000398, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 44 | `0x7b4e58` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100003a0, 8)` | Type cast without changing bit representation |
| 45 | `0x7b4e5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 46 | `0x7b4e5c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 47 | `0x7b4e5c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x7b4e60` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x7b4e60` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x7b4e64` | **CBRANCH** | `` | `(ram, 0x7b4ea4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7b4e68` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 52 | `0x7b4e6c` | **CBRANCH** | `` | `(ram, 0x7b4ea4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7b4e70` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 54 | `0x7b4e74` | **CBRANCH** | `` | `(ram, 0x7b4ea4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7b4e78` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 56 | `0x7b4e7c` | **CBRANCH** | `` | `(ram, 0x7b4ea4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 57 | `0x7b4e84` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 58 | `0x7b4e84` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 59 | `0x7b4e84` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 60 | `0x7b4e84` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 61 | `0x7b4ea0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 62 | `0x7b4ea0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 63 | `0x7b4ea0` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 64 | `0x7b4ea0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 65 | `0x7b4ea0` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 66 | `0x7b4ea0` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 67 | `0x7b4ea0` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x100000d9, 1)` | Direct copy/assignment of a value |
| 68 | `0x7b4ea0` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 69 | `0x7b4ea0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 70 | `0x7b4ea0` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 71 | `0x7b4ea0` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 72 | `0x7b4ea0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 73 | `0x7b4ea0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 74 | `0x7b4ea0` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 75 | `0x7b4ea0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 76 | `0x7b4ea0` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 77 | `0x7b4ea0` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 78 | `0x7b4ea0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 79 | `0x7b4ea0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 80 | `0x7b4ea0` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 81 | `0x7b4ea0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 82 | `0x7b4ea0` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 83 | `0x7b4ea0` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 84 | `0x7b4ea0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 85 | `0x7b4eb0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4018, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 86 | `0x7b4eb0` | **CBRANCH** | `` | `(ram, 0x7b4ec0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 87 | `0x7b4eb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 88 | `0x7b4eb8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 89 | `0x7b4ec0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x7b4ec8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7b4ed4` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7b4ed4` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7b4ed4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000016a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7b4ed8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7b4edc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 96 | `0x7b4ee0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x7b4ee0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000380, 8), (unique, 0x10000388, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x7b4ee0` | **COPY** | `(unique, 0x10000380, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 99 | `0x7b4ee0` | **COPY** | `(unique, 0x10000388, 8)` | `(unique, 0x100003a8, 8)` | Direct copy/assignment of a value |
| 100 | `0x7b4ee0` | **CAST** | `(unique, 0x100003a8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 101 | `0x7b4ee4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4010, 8), (unique, 0x23700, 8)` | Direct function call |
| 102 | `0x7b4ee4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x7b4ee4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x7b4ee4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x7b4ee4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7b4ee4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5040, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7b4ee4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5020, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7b4ee4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7b4ee4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7b4ee4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7b4ee4` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7b4ee8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000307, 8)` | Load value from memory address |
| 113 | `0x7b4ee8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 114 | `0x7b4ee8` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7b4ee8` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7b4ee8` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(unique, 0x1000025a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7b4ee8` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7b4ee8` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0x100002c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7b4ee8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7b4eec` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 121 | `0x7b4eec` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7b4eec` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7b4eec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7b4ef0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7b4ef4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 126 | `0x7b4ef8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 127 | `0x7b4efc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 128 | `0x7b4f08` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3280f0, 8), (unique, 0x23700, 8)` | Direct function call |
| 129 | `0x7b4f08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7b4f08` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7b4f08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7b4f08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7b4f08` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7b4f08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7b4f08` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7b4f08` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7b4f08` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7b4f08` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7b4f14` | **COPY** | `(unique, 0x10000101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 140 | `0x7b4f18` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4020, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 141 | `0x7b4f18` | **CBRANCH** | `` | `(ram, 0x7b5080, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 142 | `0x7b4f1c` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7b4f1c` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7b4f1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000370, 8)` | Load value from memory address |
| 145 | `0x7b4f1c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000378, 8)` | Load value from memory address |
| 146 | `0x7b4f24` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x7b4f24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7b4f28` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100003b0, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point multiplication |
| 149 | `0x7b4f28` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(unique, 0x100003b4, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point multiplication |
| 150 | `0x7b4f28` | **CAST** | `(unique, 0x100003b0, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 151 | `0x7b4f28` | **CAST** | `(unique, 0x100003b4, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 152 | `0x7b4f34` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5004, 4)` | Floating-point negation (unary minus) |
| 153 | `0x7b4f38` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 154 | `0x7b4f3c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 155 | `0x7b4f3c` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 156 | `0x7b4f44` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 157 | `0x7b4f44` | **CBRANCH** | `` | `(ram, 0x7b5080, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 158 | `0x7b4f48` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 159 | `0x7b4f54` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 160 | `0x7b4f54` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7b4f54` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x10000112, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7b4f54` | **PTRADD** | `(unique, 0x10000282, 8)` | `(unique, 0x10000212, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x7b4f54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000282, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7b4f58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| 165 | `0x7b4f5c` | **CBRANCH** | `` | `(ram, 0x7b4f74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 166 | `0x7b4f68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 167 | `0x7b4f68` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7b4f68` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7b4f68` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7b4f68` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7b4f68` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7b4f68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7b4f68` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7b4f68` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7b4f68` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7b4f68` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7b4f6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 178 | `0x7b4f70` | **CBRANCH** | `` | `(ram, 0x7b5098, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x7b4f74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x7b4f74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x7b4f74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x7b4f74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x7b4f74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x7b4f74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x7b4f74` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x7b4f74` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x7b4f74` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x7b4f74` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x7b4f84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 190 | `0x7b4f84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7b4f88` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Left bit shift |
| 192 | `0x7b4f90` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x4fd00, 4)` | Sign-extend integer to a larger bit-width |
| 193 | `0x7b4f94` | **INT_ADD** | `(unique, 0x100001ba, 8)` | `(register, 0x4018, 8), (unique, 0xb700, 8)` | Integer addition |
| 194 | `0x7b4f98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 195 | `0x7b4f98` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 196 | `0x7b4f9c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 197 | `0x7b4fa0` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xc3160000, 4)` | Floating-point division |
| 198 | `0x7b4fa4` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7b4fa4` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7b4fa4` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x10000292, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7b4fa4` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(unique, 0x100002ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7b4fa4` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(unique, 0x10000327, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7b4fa4` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(unique, 0x10000337, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7b4fa4` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(unique, 0x10000347, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7b4fa4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003b8, 8), (unique, 0x100001ba, 8)` | Integer addition |
| 206 | `0x7b4fa4` | **CAST** | `(unique, 0x100003b8, 8)` | `(unique, 0x10000357, 8)` | Type cast without changing bit representation |
| 207 | `0x7b4fa8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 208 | `0x7b4fac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 209 | `0x7b4fac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 210 | `0x7b4fb0` | **CBRANCH** | `` | `(ram, 0x7b4fd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 211 | `0x7b4fb4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 212 | `0x7b4fb4` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7b4fb4` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7b4fb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002a2, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7b4fb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1c1, 2)` | Integer inequality comparison (!=) |
| 216 | `0x7b4fbc` | **CBRANCH** | `` | `(ram, 0x7b4fd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 217 | `0x7b4fcc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 218 | `0x7b4fd0` | **CALLOTHER** | `(unique, 0x100003c0, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 219 | `0x7b4fd0` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100003c0, 4)` | Type cast without changing bit representation |
| 220 | `0x7b4fd4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 221 | `0x7b4fd8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 222 | `0x7b4fd8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x7b4fd8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x7b4fd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7b4fe0` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5120, 4)` | Floating-point square root |
| 226 | `0x7b4fe4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 227 | `0x7b4fe4` | **CBRANCH** | `` | `(ram, 0x7b5000, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 228 | `0x7b4fe8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100003c4, 8)` | Load value from memory address |
| 229 | `0x7b4fe8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7b4fe8` | **CAST** | `(unique, 0x100003c4, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 231 | `0x7b4fec` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000d4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 232 | `0x7b4fec` | **CBRANCH** | `` | `(ram, 0x7b5000, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 233 | `0x7b4fec` | **INT_RIGHT** | `(unique, 0x100000d3, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 234 | `0x7b4fec` | **INT_AND** | `(unique, 0x100000d4, 1)` | `(unique, 0x100000d3, 1), (const, 0x1, 1)` | Bitwise AND |
| 235 | `0x7b4ff0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 236 | `0x7b4ff0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7b4ff4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 238 | `0x7b4ff4` | **CBRANCH** | `` | `(ram, 0x7b5000, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 239 | `0x7b4ff8` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5020, 4), (const, 0x43000000, 4)` | Floating-point multiplication |
| 240 | `0x7b4ff8` | **TRUNC** | `(register, 0x4010, 4)` | `(unique, 0x100000d5, 4)` | P-code operation |
| 241 | `0x7b4ff8` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 242 | `0x7b4ffc` | **BRANCH** | `` | `(ram, 0x7b5018, 1)` | Unconditional jump to target address |
| 243 | `0x7b5004` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4030, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 244 | `0x7b5004` | **CBRANCH** | `` | `(ram, 0x7b5020, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 245 | `0x7b5010` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42c00000, 4)` | Floating-point multiplication |
| 246 | `0x7b5018` | **MULTIEQUAL** | `(unique, 0x100000d5, 4)` | `(unique, 0x170900, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x7b5018` | **COPY** | `(unique, 0x10000100, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 248 | `0x7b501c` | **BRANCH** | `` | `(ram, 0x7b5028, 1)` | Unconditional jump to target address |
| 249 | `0x7b5020` | **COPY** | `(unique, 0x100000ff, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 250 | `0x7b5024` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 251 | `0x7b5028` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x7b5028` | **MULTIEQUAL** | `(unique, 0x100000fe, 1)` | `(unique, 0x10000100, 1), (unique, 0x100000ff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x7b5040` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcba9c4, 4), (const, 0x43160000, 4)` | Floating-point multiplication |
| 254 | `0x7b5048` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7b507c` | **CALL** | `` | `(ram, 0x32ba80, 8), (unique, 0x23700, 8), (unique, 0x100003cc, 8), (r...` | Direct function call |
| 256 | `0x7b507c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7b507c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7b507c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7b507c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7b507c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7b507c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7b507c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7b507c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7b507c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7b507c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7b507c` | **CAST** | `(unique, 0x100003cc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 267 | `0x7b5080` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 268 | `0x7b5080` | **MULTIEQUAL** | `(unique, 0x100000fc, 1)` | `(unique, 0x10000101, 1), (unique, 0x10000101, 1), (unique, 0x100000fe...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x7b5080` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x7b5080` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x7b5080` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x7b5080` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x7b5090` | **BOOL_AND** | `(unique, 0x100000d9, 1)` | `(register, 0x108, 1), (unique, 0x100000fc, 1)` | Boolean AND |
| 274 | `0x7b5098` | **COPY** | `(unique, 0x100000fd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 275 | `0x7b509c` | **BRANCH** | `` | `(ram, 0x7b5080, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| FLOAT_EQUAL | Floating-point equality comparison |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_SQRT | Floating-point square root |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| TRUNC | P-code operation |
| BOOL_AND | Boolean AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_70 | (register, 0x5000, 4) | ? | — | 148 | 2131 | 1983 |
| local_70 | (register, 0x5000, 4) | ? | — | 279 | 2131 | 1852 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2124 | 2131 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2124 | 2125 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2125 | 2129 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2126 | 2129 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2127 | 2129 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2127 | 2127 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 976 | 2397 | 1421 |
| pCVar1 | (unique, 0x10000380, 8) | ? | — | 976 | 2485 | 1509 |
| pCVar1 | (unique, 0x10000388, 8) | ? | — | 976 | 2486 | 1510 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 97 | 1996 | 1899 |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 57 | 1996 | 1939 |
| sVar2 | (unique, 0x100000c9, 2) | ? | — | 104 | 1996 | 1892 |
| bVar3 | (unique, 0x100000fc, 1) | ? | — | 2008 | 2298 | 290 |
| bVar3 | (unique, 0x100000fd, 1) | ? | — | 2298 | 2299 | 1 |
| bVar3 | (unique, 0x100000fe, 1) | ? | — | 2298 | 2300 | 2 |
| bVar3 | (unique, 0x100000ff, 1) | ? | — | 2300 | 2301 | 1 |
| bVar3 | (unique, 0x10000100, 1) | ? | — | 2300 | 2302 | 2 |
| bVar3 | (unique, 0x10000101, 1) | ? | — | 2298 | 2303 | 5 |
| local_80 | (register, 0x5000, 4) | ? | — | 350 | 2095 | 1745 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 398 | 2099 | 1701 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2096 | 2099 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2097 | 2099 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2097 | 2097 | 0 |
| matVehicle | (register, 0x4010, 8) | ? | — | 324 | 2481 | 2157 |
| lightId | (register, 0x4008, 4) | ? | — | 113 | 1898 | 1785 |
| forcedOff | (register, 0x4020, 1) | ? | — | 380 | 716 | 336 |
| isRight | (register, 0x4018, 1) | ? | — | 271 | 765 | 494 |
| lightsOn | (register, 0x4030, 1) | ? | — | 739 | 739 | 0 |
| nLightFlags | (register, 0x4028, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 472 | 2496 | 2024 |
| fVar11 | (register, 0x5120, 4) | ? | — | 425 | 611 | 186 |
| CVar12 | (VARIABLE, 0x0, 12) | ? | — | 324 | 797 | 473 |
| fVar7 | (register, 0x5000, 4) | ? | — | 372 | 526 | 154 |
| fVar7 | (register, 0x5000, 4) | ? | — | 713 | 1962 | 1249 |
| fVar7 | (register, 0x5000, 4) | ? | — | 549 | 1962 | 1413 |
| fVar7 | (register, 0x5000, 4) | ? | — | 587 | 1962 | 1375 |
| uVar8 | (register, 0x5000, 4) | ? | — | 2483 | 2491 | 8 |
| uVar9 | (register, 0x5004, 4) | ? | — | 2484 | 2492 | 8 |
| fVar10 | (unique, 0x170900, 4) | ? | — | 632 | 2007 | 1375 |
| fVar10 | (unique, 0x100000d5, 4) | ? | — | 633 | 2007 | 1374 |
| fVar10 | (register, 0x5020, 4) | ? | — | 748 | 2007 | 1259 |
| fVar10 | (register, 0x5020, 4) | ? | — | 632 | 1956 | 1324 |
| fVar10 | (register, 0x5020, 4) | ? | — | 520 | 1956 | 1436 |
| fVar10 | (register, 0x5020, 4) | ? | — | 1956 | 2494 | 538 |
| uVar4 | (register, 0x4000, 4) | ? | — | 93 | 94 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 467 | 472 | 5 |
| R | (register, 0x4010, 1) | ? | — | 713 | 2297 | 1584 |
| R | (register, 0x4010, 1) | ? | — | 2295 | 2297 | 2 |
| R | (register, 0x4010, 1) | ? | — | 2296 | 2297 | 1 |
| pfVar6 | (register, 0x4040, 8) | ? | — | 148 | 2489 | 2341 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matVehicle | CMatrix * | 1 |
| lightId | typedef int32 sdword | 1 |
| forcedOff | typedef bool8 uchar | 1 |
| isRight | typedef bool8 uchar | 1 |
| lightsOn | typedef bool8 uchar | 1 |
| nLightFlags | typedef uint32 dword | 1 |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x7b4ec0 | INDIRECT@0x7b4ee4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x7b4f74 | INDIRECT@0x7b507c |
| pCVar1 | (unique, 0x3b500, 8) | 0x7b4ee0 | PTRSUB@0x7b4ee8, PTRSUB@0x7b4ee8, PTRSUB@0x7b4eec |
| sVar2 | (unique, 0x100000c9, 2) | 0x7b4e30 | INT_SEXT@0x7b4e38 |
| bVar3 | (unique, 0x100000fc, 1) | 0x7b5080 | BOOL_AND@0x7b5090 |
| bVar3 | (unique, 0x100000fe, 1) | 0x7b5028 | MULTIEQUAL@0x7b5080 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x7b4f74 | INDIRECT@0x7b507c |
| fVar7 | (register, 0x5000, 4) | 0x7b4fd8 | CALL@0x7b507c |
| fVar10 | (unique, 0x100000d5, 4) | 0x7b5018 | TRUNC@0x7b4ff8 |
| fVar10 | (register, 0x5020, 4) | 0x7b4fd8 | FLOAT_MULT@0x7b5010, FLOAT_MULT@0x7b4ff8 |
| R | (register, 0x4010, 1) | 0x7b5028 | CALL@0x7b507c |

### SSA Def-Use Graph

Nodes: 52 | Edges: 134

## Decompiler AST

Nodes: 587 | Edges: 586

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b4db8 | — |
| block_1 | BlockNode | B1 | 0x7b4e80 | — |
| block_2 | BlockNode | B2 | 0x7b4e00 | — |
| block_3 | BlockNode | B3 | 0x7b4e0c | — |
| block_4 | BlockNode | B4 | 0x7b4e14 | — |
| block_5 | BlockNode | B5 | 0x7b4e80 | — |
| block_6 | BlockNode | B6 | 0x7b4e24 | — |
| block_7 | BlockNode | B7 | 0x7b4e30 | — |
| block_8 | BlockNode | B8 | 0x7b4e68 | — |
| block_9 | BlockNode | B9 | 0x7b4e70 | — |
| block_10 | BlockNode | B10 | 0x7b4e78 | — |
| block_11 | BlockNode | B11 | 0x7b4e80 | — |
| block_12 | BlockNode | B12 | 0x7b4ea4 | — |
| block_13 | BlockNode | B13 | 0x7b4eb4 | — |
| block_14 | BlockNode | B14 | 0x7b4ec0 | — |
| block_15 | BlockNode | B15 | 0x7b4ee0 | — |
| block_16 | BlockNode | B16 | 0x7b4ee0 | — |
| block_17 | BlockNode | B17 | 0x7b4f1c | — |
| block_18 | BlockNode | B18 | 0x7b4f48 | — |
| block_19 | BlockNode | B19 | 0x7b4f60 | — |
| block_20 | BlockNode | B20 | 0x7b5098 | — |
| block_21 | BlockNode | B21 | 0x7b4f74 | — |
| block_22 | BlockNode | B22 | 0x7b4fb4 | — |
| block_23 | BlockNode | B23 | 0x7b4fc0 | — |
| block_24 | BlockNode | B24 | 0x7b4fd8 | — |
| block_25 | BlockNode | B25 | 0x7b4fe8 | — |
| block_26 | BlockNode | B26 | 0x7b4ff0 | — |
| block_27 | BlockNode | B27 | 0x7b5000 | — |
| block_28 | BlockNode | B28 | 0x7b5008 | — |
| block_29 | BlockNode | B29 | 0x7b5020 | — |
| block_30 | BlockNode | B30 | 0x7b4ff8 | — |
| block_31 | BlockNode | B31 | 0x7b5018 | — |
| block_32 | BlockNode | B32 | 0x7b5028 | — |
| block_33 | BlockNode | B33 | 0x7b4e84 | — |
| stmt_0 | StmtNode | assignment | 0x7b4db8 | 0 |
| expr_1 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b4dfc | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0x9beb48, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x7b4dfc | 2 |
| expr_5 | ExprNode | None (ram, 0x7b4e80, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | load | 0x7b4e00 | 3 |
| expr_7 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b4e00 | 4 |
| expr_9 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b4e00 | 5 |
| expr_11 | ExprNode | (unique, 0x10000222, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b4e00 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000222, 8), (const, 0x32, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b4e04 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1db, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x7b4e08 | 8 |
| expr_17 | ExprNode | None (ram, 0x7b4e14, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b4e0c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1b7, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x7b4e10 | 10 |
| expr_21 | ExprNode | None (ram, 0x7b4e2c, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b4e14 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | — | — |
| stmt_24 | StmtNode | call | 0x7b4e1c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x32d100, 8), (unique, 0x10000390, 8), (const, 0x... | — | — |
| stmt_26 | StmtNode | assignment | 0x7b4e1c | 13 |
| expr_27 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x5d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b4e1c | 14 |
| expr_29 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x5d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b4e1c | 15 |
| expr_31 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x5d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b4e1c | 16 |
| expr_33 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x5d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b4e1c | 17 |
| expr_35 | ExprNode | (unique, 0x10000390, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b4e20 | 18 |
| expr_37 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x7b4e20 | 19 |
| expr_39 | ExprNode | None (ram, 0x7b4e80, 1), (unique, 0x31300, 1) | — | — |
| stmt_40 | StmtNode | load | 0x7b4e24 | 20 |
| expr_41 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b4e24 | 21 |
| expr_43 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b4e24 | 22 |
| expr_45 | ExprNode | (unique, 0x10000232, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b4e24 | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000232, 8), (const, 0x32, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x7b4e28 | 24 |
| expr_49 | ExprNode | None (ram, 0x7b4e30, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b4e30 | 25 |
| expr_51 | ExprNode | (unique, 0x100000c9, 2) (unique, 0x4a500, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b4e30 | 26 |
| expr_53 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b4e30 | 27 |
| expr_55 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b4e30 | 28 |
| expr_57 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b4e30 | 29 |
| expr_59 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b4e38 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (unique, 0x100000c9, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b4e40 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | load | 0x7b4e44 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b4e44 | 33 |
| expr_67 | ExprNode | (unique, 0x10000102, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7b4e44 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000102, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_70 | StmtNode | assignment | 0x7b4e4c | 35 |
| expr_71 | ExprNode | (unique, 0x28400, 4) (unique, 0x10000090, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b4e4c | 36 |
| expr_73 | ExprNode | (unique, 0x10000090, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | load | 0x7b4e50 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000024a, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b4e50 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b4e50 | 39 |
| expr_79 | ExprNode | (unique, 0x1000024a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b4e58 | 40 |
| expr_81 | ExprNode | (unique, 0x83300, 8) (unique, 0x28400, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b4e58 | 41 |
| expr_83 | ExprNode | (unique, 0x83700, 8) (unique, 0x83300, 8), (const, 0xc, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b4e58 | 42 |
| expr_85 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x10000398, 8), (unique, 0x83700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b4e58 | 43 |
| expr_87 | ExprNode | (unique, 0x10000398, 8) (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b4e58 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (unique, 0x100003a0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x7b4e5c | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_92 | StmtNode | load | 0x7b4e5c | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b4e5c | 47 |
| expr_95 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | load | 0x7b4e60 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7b4e60 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x7b4e64 | 50 |
| expr_101 | ExprNode | None (ram, 0x7b4ea4, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b4e68 | 51 |
| expr_103 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x7b4e6c | 52 |
| expr_105 | ExprNode | None (ram, 0x7b4ea4, 1), (register, 0x101, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b4e70 | 53 |
| expr_107 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x7b4e74 | 54 |
| expr_109 | ExprNode | None (ram, 0x7b4ea4, 1), (register, 0x101, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b4e78 | 55 |
| expr_111 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x7b4e7c | 56 |
| expr_113 | ExprNode | None (ram, 0x7b4ea4, 1), (register, 0x101, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7b4e84 | 57 |
| expr_115 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7b4e84 | 58 |
| expr_117 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b4e84 | 59 |
| expr_119 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x7b4e84 | 60 |
| expr_121 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4) | — | — |
| stmt_122 | StmtNode | return | 0x7b4ea0 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b4ea0 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7b4ea0 | 63 |
| expr_127 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7b4ea0 | 64 |
| expr_129 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7b4ea0 | 65 |
| expr_131 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x7b4ea0 | 66 |
| expr_133 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7b4ea0 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 1) (unique, 0x100000d9, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x7b4ea0 | 68 |
| expr_137 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7b4ea0 | 69 |
| expr_139 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b4ea0 | 70 |
| expr_141 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x7b4ea0 | 71 |
| expr_143 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4) | — | — |
| stmt_144 | StmtNode | return | 0x7b4ea0 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7b4ea0 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7b4ea0 | 74 |
| expr_149 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7b4ea0 | 75 |
| expr_151 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7b4ea0 | 76 |
| expr_153 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7b4ea0 | 77 |
| expr_155 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4) | — | — |
| stmt_156 | StmtNode | return | 0x7b4ea0 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7b4ea0 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7b4ea0 | 80 |
| expr_161 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7b4ea0 | 81 |
| expr_163 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7b4ea0 | 82 |
| expr_165 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x7b4ea0 | 83 |
| expr_167 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4) | — | — |
| stmt_168 | StmtNode | return | 0x7b4ea0 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7b4eb0 | 85 |
| expr_171 | ExprNode | (unique, 0x31300, 1) (register, 0x4018, 1), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x7b4eb0 | 86 |
| expr_173 | ExprNode | None (ram, 0x7b4ec0, 1), (unique, 0x31300, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7b4eb8 | 87 |
| expr_175 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0xc0000000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7b4eb8 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7b4ec0 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7b4ec8 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7b4ed4 | 91 |
| expr_183 | ExprNode | (unique, 0x1000010a, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7b4ed4 | 92 |
| expr_185 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7b4ed4 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000016a, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7b4ed8 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7b4edc | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x7b4ee0 | 96 |
| expr_193 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x7b4ee0 | 97 |
| expr_195 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000380, 8), (unique, 0x10000388, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7b4ee0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000380, 8) (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7b4ee0 | 99 |
| expr_199 | ExprNode | (unique, 0x10000388, 8) (unique, 0x100003a8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7b4ee0 | 100 |
| expr_201 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | call | 0x7b4ee4 | 101 |
| expr_203 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4010, 8), (unique, 0x237... | — | — |
| stmt_204 | StmtNode | assignment | 0x7b4ee4 | 102 |
| expr_205 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7b4ee4 | 103 |
| expr_207 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7b4ee4 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7b4ee4 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x144, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7b4ee4 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5040, 4), (const, 0x144, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7b4ee4 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5020, 4), (const, 0x144, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7b4ee4 | 108 |
| expr_217 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x144, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7b4ee4 | 109 |
| expr_219 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x144, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7b4ee4 | 110 |
| expr_221 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x144, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7b4ee4 | 111 |
| expr_223 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x144, 4) | — | — |
| stmt_224 | StmtNode | load | 0x7b4ee8 | 112 |
| expr_225 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000307, 8) | — | — |
| stmt_226 | StmtNode | load | 0x7b4ee8 | 113 |
| expr_227 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7b4ee8 | 114 |
| expr_229 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7b4ee8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000262, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7b4ee8 | 116 |
| expr_233 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x1000025a, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7b4ee8 | 117 |
| expr_235 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7b4ee8 | 118 |
| expr_237 | ExprNode | (unique, 0x10000307, 8) (unique, 0x100002c7, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7b4ee8 | 119 |
| expr_239 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002cf, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | load | 0x7b4eec | 120 |
| expr_241 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7b4eec | 121 |
| expr_243 | ExprNode | (unique, 0x10000272, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7b4eec | 122 |
| expr_245 | ExprNode | (unique, 0x100002df, 8) (unique, 0x10000272, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7b4eec | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002df, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7b4ef0 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7b4ef4 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7b4ef8 | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7b4efc | 127 |
| expr_255 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_256 | StmtNode | call | 0x7b4f08 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (ram, 0x3280f0, 8), (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7b4f08 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (const, 0x174, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7b4f08 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5020, 4), (const, 0x174, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7b4f08 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5040, 4), (const, 0x174, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7b4f08 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x174, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7b4f08 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x174, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7b4f08 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x174, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7b4f08 | 135 |
| expr_271 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x174, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7b4f08 | 136 |
| expr_273 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x174, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7b4f08 | 137 |
| expr_275 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x174, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7b4f08 | 138 |
| expr_277 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x174, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7b4f14 | 139 |
| expr_279 | ExprNode | (unique, 0x10000101, 1) (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x7b4f18 | 140 |
| expr_281 | ExprNode | (unique, 0x31300, 1) (register, 0x4020, 1), (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x7b4f18 | 141 |
| expr_283 | ExprNode | None (ram, 0x7b5080, 1), (unique, 0x31300, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x7b4f1c | 142 |
| expr_285 | ExprNode | (unique, 0x10000370, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7b4f1c | 143 |
| expr_287 | ExprNode | (unique, 0x10000378, 8) (register, 0x4010, 8), (const, 0x14, 8) | — | — |
| stmt_288 | StmtNode | load | 0x7b4f1c | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000370, 8) | — | — |
| stmt_290 | StmtNode | load | 0x7b4f1c | 145 |
| expr_291 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000378, 8) | — | — |
| stmt_292 | StmtNode | load | 0x7b4f24 | 146 |
| expr_293 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7b4f24 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7b4f28 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (unique, 0x100003b0, 4), (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7b4f28 | 149 |
| expr_299 | ExprNode | (register, 0x5004, 4) (unique, 0x100003b4, 4), (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7b4f28 | 150 |
| expr_301 | ExprNode | (unique, 0x100003b0, 4) (register, 0x5000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7b4f28 | 151 |
| expr_303 | ExprNode | (unique, 0x100003b4, 4) (register, 0x5004, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7b4f34 | 152 |
| expr_305 | ExprNode | (register, 0x5060, 4) (register, 0x5004, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7b4f38 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7b4f3c | 154 |
| expr_309 | ExprNode | (unique, 0x190f00, 4) (stack, 0xffffffffffffff88, 4), (register, 0x5040, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7b4f3c | 155 |
| expr_311 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7b4f44 | 156 |
| expr_313 | ExprNode | (unique, 0x2b00, 1) (register, 0x5120, 4), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x7b4f44 | 157 |
| expr_315 | ExprNode | None (ram, 0x7b5080, 1), (unique, 0x2b00, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x7b4f48 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_318 | StmtNode | load | 0x7b4f54 | 159 |
| expr_319 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7b4f54 | 160 |
| expr_321 | ExprNode | (unique, 0x10000112, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7b4f54 | 161 |
| expr_323 | ExprNode | (unique, 0x10000212, 8) (unique, 0x10000112, 8), (const, 0x178, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7b4f54 | 162 |
| expr_325 | ExprNode | (unique, 0x10000282, 8) (unique, 0x10000212, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_326 | StmtNode | assignment | 0x7b4f54 | 163 |
| expr_327 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000282, 8), (const, 0xe, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7b4f58 | 164 |
| expr_329 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x10, 2) | — | — |
| stmt_330 | StmtNode | branch | 0x7b4f5c | 165 |
| expr_331 | ExprNode | None (ram, 0x7b4f74, 1), (register, 0x108, 1) | — | — |
| stmt_332 | StmtNode | call | 0x7b4f68 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_334 | StmtNode | assignment | 0x7b4f68 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1d3, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7b4f68 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1d3, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7b4f68 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1d3, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7b4f68 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1d3, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7b4f68 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x1d3, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7b4f68 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1d3, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7b4f68 | 173 |
| expr_347 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x1d3, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7b4f68 | 174 |
| expr_349 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1d3, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7b4f68 | 175 |
| expr_351 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x1d3, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7b4f68 | 176 |
| expr_353 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x1d3, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7b4f6c | 177 |
| expr_355 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x7b4f70 | 178 |
| expr_357 | ExprNode | None (ram, 0x7b5098, 1), (register, 0x108, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x7b4f74 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x7b4f74 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x7b4f74 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x7b4f74 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x7b4f74 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x7b4f74 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x7b4f74 | 185 |
| expr_371 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7b4f74 | 186 |
| expr_373 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7b4f74 | 187 |
| expr_375 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x7b4f74 | 188 |
| expr_377 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | — | — |
| stmt_378 | StmtNode | load | 0x7b4f84 | 189 |
| expr_379 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7b4f84 | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7b4f88 | 191 |
| expr_383 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7b4f90 | 192 |
| expr_385 | ExprNode | (unique, 0xb700, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7b4f94 | 193 |
| expr_387 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4018, 8), (unique, 0xb700, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7b4f98 | 194 |
| expr_389 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (const, 0x3f000000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7b4f98 | 195 |
| expr_391 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7b4f9c | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7b4fa0 | 197 |
| expr_395 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0xc3160000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7b4fa4 | 198 |
| expr_397 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7b4fa4 | 199 |
| expr_399 | ExprNode | (unique, 0x10000292, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7b4fa4 | 200 |
| expr_401 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x10000292, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7b4fa4 | 201 |
| expr_403 | ExprNode | (unique, 0x10000327, 8) (unique, 0x100002ef, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7b4fa4 | 202 |
| expr_405 | ExprNode | (unique, 0x10000337, 8) (unique, 0x10000327, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7b4fa4 | 203 |
| expr_407 | ExprNode | (unique, 0x10000347, 8) (unique, 0x10000337, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7b4fa4 | 204 |
| expr_409 | ExprNode | (unique, 0x10000357, 8) (unique, 0x10000347, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7b4fa4 | 205 |
| expr_411 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003b8, 8), (unique, 0x100001ba, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7b4fa4 | 206 |
| expr_413 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x10000357, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7b4fa8 | 207 |
| expr_415 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7b4fac | 208 |
| expr_417 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7b4fac | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x7b4fb0 | 210 |
| expr_421 | ExprNode | None (ram, 0x7b4fd8, 1), (register, 0x108, 1) | — | — |
| stmt_422 | StmtNode | load | 0x7b4fb4 | 211 |
| expr_423 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7b4fb4 | 212 |
| expr_425 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7b4fb4 | 213 |
| expr_427 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7b4fb4 | 214 |
| expr_429 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002a2, 8), (const, 0x32, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7b4fb8 | 215 |
| expr_431 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1c1, 2) | — | — |
| stmt_432 | StmtNode | branch | 0x7b4fbc | 216 |
| expr_433 | ExprNode | None (ram, 0x7b4fd8, 1), (register, 0x108, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x7b4fcc | 217 |
| expr_435 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x40400000, 4) | — | — |
| stmt_436 | StmtNode | call | 0x7b4fd0 | 218 |
| expr_437 | ExprNode | (unique, 0x100003c0, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f... | — | — |
| stmt_438 | StmtNode | assignment | 0x7b4fd0 | 219 |
| expr_439 | ExprNode | (register, 0x5020, 4) (unique, 0x100003c0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7b4fd4 | 220 |
| expr_441 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40800000, 4) | — | — |
| stmt_442 | StmtNode | load | 0x7b4fd8 | 221 |
| expr_443 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7b4fd8 | 222 |
| expr_445 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_446 | StmtNode | assignment | 0x7b4fd8 | 223 |
| expr_447 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_448 | StmtNode | assignment | 0x7b4fd8 | 224 |
| expr_449 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60c, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7b4fe0 | 225 |
| expr_451 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7b4fe4 | 226 |
| expr_453 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | branch | 0x7b4fe4 | 227 |
| expr_455 | ExprNode | None (ram, 0x7b5000, 1), (unique, 0x2b00, 1) | — | — |
| stmt_456 | StmtNode | load | 0x7b4fe8 | 228 |
| expr_457 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100003c4, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7b4fe8 | 229 |
| expr_459 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7b4fe8 | 230 |
| expr_461 | ExprNode | (unique, 0x100003c4, 8) (unique, 0xbc00, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7b4fec | 231 |
| expr_463 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000d4, 1), (const, 0x0, 1) | — | — |
| stmt_464 | StmtNode | branch | 0x7b4fec | 232 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b4db8 | (register, 0x4018, 8) = int_zext((register, 0x4018, 1)) | (register, 0x4018, 8) | (register, 0x4018, 1) | inferred |
| 1 | 0x7b4dfc | (unique, 0x31500, 1) = int_equal((ram, 0x9beb48, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9beb48, 4), (const, 0x0, 4) | inferred |
| 2 | 0x7b4dfc | if ((unique, 0x31500, 1)) goto (ram, 0x7b4e80, 1) |  | (ram, 0x7b4e80, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x7b4e00 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 4 | 0x7b4e00 | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7b4e00 | (unique, 0x10000222, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7b4e00 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000222, 8), (const, 0x32, 8) | inferred |
| 7 | 0x7b4e04 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1db, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1db, 2) | inferred |
| 8 | 0x7b4e08 | if ((register, 0x108, 1)) goto (ram, 0x7b4e14, 1) |  | (ram, 0x7b4e14, 1), (register, 0x108, 1) | inferred |
| 9 | 0x7b4e0c | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1b7, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1b7, 2) | inferred |
| 10 | 0x7b4e10 | if ((register, 0x108, 1)) goto (ram, 0x7b4e2c, 1) |  | (ram, 0x7b4e2c, 1), (register, 0x108, 1) | inferred |
| 11 | 0x7b4e14 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 12 | 0x7b4e1c | (register, 0x4000, 4) = (ram, 0x32d100, 8)((unique, 0x10000390, 8), (const, 0x6, 4)) | (register, 0x4000, 4) | (ram, 0x32d100, 8), (unique, 0x10000390, 8), (const, 0x6, 4) | inferred |
| 13 | 0x7b4e1c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x5d, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x5d, 4) | inferred |
| 14 | 0x7b4e1c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x5d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x5d, 4) | inferred |
| 15 | 0x7b4e1c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x5d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x5d, 4) | inferred |
| 16 | 0x7b4e1c | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x5d, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x5d, 4) | inferred |
| 17 | 0x7b4e1c | (unique, 0x10000390, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000390, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x7b4e20 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 19 | 0x7b4e20 | if ((unique, 0x31300, 1)) goto (ram, 0x7b4e80, 1) |  | (ram, 0x7b4e80, 1), (unique, 0x31300, 1) | inferred |
| 20 | 0x7b4e24 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 21 | 0x7b4e24 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7b4e24 | (unique, 0x10000232, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7b4e24 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000232, 8), (const, 0x32, 8) | inferred |
| 24 | 0x7b4e28 | branch((ram, 0x7b4e30, 1)) |  | (ram, 0x7b4e30, 1) | inferred |
| 25 | 0x7b4e30 | (unique, 0x100000c9, 2) = phi((unique, 0x4a500, 2), (unique, 0x4bb00, 2)) | (unique, 0x100000c9, 2) | (unique, 0x4a500, 2), (unique, 0x4bb00, 2) | inferred |
| 26 | 0x7b4e30 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 27 | 0x7b4e30 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 28 | 0x7b4e30 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 29 | 0x7b4e30 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 30 | 0x7b4e38 | (register, 0x4040, 8) = int_sext((unique, 0x100000c9, 2)) | (register, 0x4040, 8) | (unique, 0x100000c9, 2) | inferred |
| 31 | 0x7b4e40 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 32 | 0x7b4e44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 33 | 0x7b4e44 | (unique, 0x10000102, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000102, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 34 | 0x7b4e44 | (unique, 0xe300, 8) = ptradd((unique, 0x10000102, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000102, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 35 | 0x7b4e4c | (unique, 0x28400, 4) = int_or((unique, 0x10000090, 4), (const, 0x1, 4)) | (unique, 0x28400, 4) | (unique, 0x10000090, 4), (const, 0x1, 4) | inferred |
| 36 | 0x7b4e4c | (unique, 0x10000090, 4) = int_left((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x10000090, 4) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 37 | 0x7b4e50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000024a, 8) | exact |
| 38 | 0x7b4e50 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 39 | 0x7b4e50 | (unique, 0x1000024a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7b4e58 | (unique, 0x83300, 8) = int_zext((unique, 0x28400, 4)) | (unique, 0x83300, 8) | (unique, 0x28400, 4) | inferred |
| 41 | 0x7b4e58 | (unique, 0x83700, 8) = int_mult((unique, 0x83300, 8), (const, 0xc, 8)) | (unique, 0x83700, 8) | (unique, 0x83300, 8), (const, 0xc, 8) | inferred |
| 42 | 0x7b4e58 | (unique, 0x100003a0, 8) = (unique, 0x10000398, 8) + (unique, 0x83700, 8) | (unique, 0x100003a0, 8) | (unique, 0x10000398, 8), (unique, 0x83700, 8) | exact |
| 43 | 0x7b4e58 | (unique, 0x10000398, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000398, 8) | (register, 0x4040, 8) | inferred |
| 44 | 0x7b4e58 | (register, 0x4040, 8) = cast((unique, 0x100003a0, 8)) | (register, 0x4040, 8) | (unique, 0x100003a0, 8) | inferred |
| 45 | 0x7b4e5c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 46 | 0x7b4e5c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 47 | 0x7b4e5c | (unique, 0x1a2300, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 48 | 0x7b4e60 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x7b4e60 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 50 | 0x7b4e64 | if ((register, 0x108, 1)) goto (ram, 0x7b4ea4, 1) |  | (ram, 0x7b4ea4, 1), (register, 0x108, 1) | inferred |
| 51 | 0x7b4e68 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 52 | 0x7b4e6c | if ((register, 0x101, 1)) goto (ram, 0x7b4ea4, 1) |  | (ram, 0x7b4ea4, 1), (register, 0x101, 1) | inferred |
| 53 | 0x7b4e70 | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 54 | 0x7b4e74 | if ((register, 0x101, 1)) goto (ram, 0x7b4ea4, 1) |  | (ram, 0x7b4ea4, 1), (register, 0x101, 1) | inferred |
| 55 | 0x7b4e78 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 56 | 0x7b4e7c | if ((register, 0x101, 1)) goto (ram, 0x7b4ea4, 1) |  | (ram, 0x7b4ea4, 1), (register, 0x101, 1) | inferred |
| 57 | 0x7b4e84 | (ram, 0x9beb48, 4) = copy((ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4) | inferred |
| 58 | 0x7b4e84 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 59 | 0x7b4e84 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 60 | 0x7b4e84 | (ram, 0xcba9c4, 4) = copy((ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4) | inferred |
| 61 | 0x7b4ea0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 62 | 0x7b4ea0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 63 | 0x7b4ea0 | (ram, 0x9beb48, 4) = copy((ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4) | inferred |
| 64 | 0x7b4ea0 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 65 | 0x7b4ea0 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 66 | 0x7b4ea0 | (ram, 0xcba9c4, 4) = copy((ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4) | inferred |
| 67 | 0x7b4ea0 | (register, 0x4000, 1) = copy((unique, 0x100000d9, 1)) | (register, 0x4000, 1) | (unique, 0x100000d9, 1) | inferred |
| 68 | 0x7b4ea0 | (ram, 0x9beb48, 4) = copy((ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4) | inferred |
| 69 | 0x7b4ea0 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 70 | 0x7b4ea0 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 71 | 0x7b4ea0 | (ram, 0xcba9c4, 4) = copy((ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4) | inferred |
| 72 | 0x7b4ea0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 73 | 0x7b4ea0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 74 | 0x7b4ea0 | (ram, 0x9beb48, 4) = copy((ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4) | inferred |
| 75 | 0x7b4ea0 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 76 | 0x7b4ea0 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 77 | 0x7b4ea0 | (ram, 0xcba9c4, 4) = copy((ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4) | inferred |
| 78 | 0x7b4ea0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 79 | 0x7b4ea0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 80 | 0x7b4ea0 | (ram, 0x9beb48, 4) = copy((ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4) | inferred |
| 81 | 0x7b4ea0 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 82 | 0x7b4ea0 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 83 | 0x7b4ea0 | (ram, 0xcba9c4, 4) = copy((ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4) | inferred |
| 84 | 0x7b4ea0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 85 | 0x7b4eb0 | (unique, 0x31300, 1) = int_equal((register, 0x4018, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4018, 1), (const, 0x0, 1) | inferred |
| 86 | 0x7b4eb0 | if ((unique, 0x31300, 1)) goto (ram, 0x7b4ec0, 1) |  | (ram, 0x7b4ec0, 1), (unique, 0x31300, 1) | inferred |
| 87 | 0x7b4eb8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xc0000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xc0000000, 4) | inferred |
| 88 | 0x7b4eb8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 89 | 0x7b4ec0 | (stack, 0xffffffffffffff90, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 90 | 0x7b4ec8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 91 | 0x7b4ed4 | (unique, 0x1000010a, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000010a, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 92 | 0x7b4ed4 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 93 | 0x7b4ed4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000016a, 8), (const, 0x8, 8) | inferred |
| 94 | 0x7b4ed8 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 95 | 0x7b4edc | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7b4ee0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 97 | 0x7b4ee0 | (unique, 0x3b500, 8) = phi((unique, 0x10000380, 8), (unique, 0x10000388, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000380, 8), (unique, 0x10000388, 8) | inferred |
| 98 | 0x7b4ee0 | (unique, 0x10000380, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000380, 8) | (unique, 0x23700, 8) | inferred |
| 99 | 0x7b4ee0 | (unique, 0x10000388, 8) = copy((unique, 0x100003a8, 8)) | (unique, 0x10000388, 8) | (unique, 0x100003a8, 8) | inferred |
| 100 | 0x7b4ee0 | (unique, 0x100003a8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003a8, 8) | (unique, 0x23700, 8) | inferred |
| 101 | 0x7b4ee4 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4010, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4010, 8), (unique, 0x23700, 8) | inferred |
| 102 | 0x7b4ee4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 103 | 0x7b4ee4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 104 | 0x7b4ee4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 105 | 0x7b4ee4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x144, 4) | inferred |
| 106 | 0x7b4ee4 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5040, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5040, 4), (const, 0x144, 4) | inferred |
| 107 | 0x7b4ee4 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5020, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5020, 4), (const, 0x144, 4) | inferred |
| 108 | 0x7b4ee4 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x144, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x144, 4) | inferred |
| 109 | 0x7b4ee4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x144, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x144, 4) | inferred |
| 110 | 0x7b4ee4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x144, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x144, 4) | inferred |
| 111 | 0x7b4ee4 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x144, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x144, 4) | inferred |
| 112 | 0x7b4ee8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000307, 8) | exact |
| 113 | 0x7b4ee8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 114 | 0x7b4ee8 | (unique, 0x1000025a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 115 | 0x7b4ee8 | (unique, 0x10000262, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 116 | 0x7b4ee8 | (unique, 0x100002c7, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (unique, 0x1000025a, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7b4ee8 | (unique, 0x100002cf, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (unique, 0x10000262, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7b4ee8 | (unique, 0x10000307, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (unique, 0x100002c7, 8), (const, 0x0, 8) | inferred |
| 119 | 0x7b4ee8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002cf, 8), (const, 0x4, 8) | inferred |
| 120 | 0x7b4eec | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 121 | 0x7b4eec | (unique, 0x10000272, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7b4eec | (unique, 0x100002df, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7b4eec | (unique, 0xc000, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002df, 8), (const, 0x8, 8) | inferred |
| 124 | 0x7b4ef0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 125 | 0x7b4ef4 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 126 | 0x7b4ef8 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 127 | 0x7b4efc | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 128 | 0x7b4f08 | (register, 0x5000, 4) = (ram, 0x3280f0, 8)((unique, 0x23700, 8)) | (register, 0x5000, 4) | (ram, 0x3280f0, 8), (unique, 0x23700, 8) | inferred |
| 129 | 0x7b4f08 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x174, 4) | inferred |
| 130 | 0x7b4f08 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5020, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (const, 0x174, 4) | inferred |
| 131 | 0x7b4f08 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5040, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5040, 4), (const, 0x174, 4) | inferred |
| 132 | 0x7b4f08 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x174, 4) | inferred |
| 133 | 0x7b4f08 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x174, 4) | inferred |
| 134 | 0x7b4f08 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x174, 4) | inferred |
| 135 | 0x7b4f08 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x174, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x174, 4) | inferred |
| 136 | 0x7b4f08 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x174, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x174, 4) | inferred |
| 137 | 0x7b4f08 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x174, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x174, 4) | inferred |
| 138 | 0x7b4f08 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x174, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x174, 4) | inferred |
| 139 | 0x7b4f14 | (unique, 0x10000101, 1) = copy((const, 0x0, 1)) | (unique, 0x10000101, 1) | (const, 0x0, 1) | inferred |
| 140 | 0x7b4f18 | (unique, 0x31300, 1) = int_notequal((register, 0x4020, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4020, 1), (const, 0x0, 1) | inferred |
| 141 | 0x7b4f18 | if ((unique, 0x31300, 1)) goto (ram, 0x7b5080, 1) |  | (ram, 0x7b5080, 1), (unique, 0x31300, 1) | inferred |
| 142 | 0x7b4f1c | (unique, 0x10000370, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000370, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 143 | 0x7b4f1c | (unique, 0x10000378, 8) = ptrsub((register, 0x4010, 8), (const, 0x14, 8)) | (unique, 0x10000378, 8) | (register, 0x4010, 8), (const, 0x14, 8) | inferred |
| 144 | 0x7b4f1c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000370, 8) | exact |
| 145 | 0x7b4f1c | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000378, 8) | exact |
| 146 | 0x7b4f24 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x7b4f24 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 148 | 0x7b4f28 | (register, 0x5000, 4) = float_mult((unique, 0x100003b0, 4), (stack, 0xffffffffffffff80, 4)) | (register, 0x5000, 4) | (unique, 0x100003b0, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 149 | 0x7b4f28 | (register, 0x5004, 4) = float_mult((unique, 0x100003b4, 4), (stack, 0xffffffffffffff84, 4)) | (register, 0x5004, 4) | (unique, 0x100003b4, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 150 | 0x7b4f28 | (unique, 0x100003b0, 4) = cast((register, 0x5000, 4)) | (unique, 0x100003b0, 4) | (register, 0x5000, 4) | inferred |
| 151 | 0x7b4f28 | (unique, 0x100003b4, 4) = cast((register, 0x5004, 4)) | (unique, 0x100003b4, 4) | (register, 0x5004, 4) | inferred |
| 152 | 0x7b4f34 | (register, 0x5060, 4) = float_neg((register, 0x5004, 4)) | (register, 0x5060, 4) | (register, 0x5004, 4) | inferred |
| 153 | 0x7b4f38 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 154 | 0x7b4f3c | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffff88, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffff88, 4), (register, 0x5040, 4) | inferred |
| 155 | 0x7b4f3c | (register, 0x5120, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 156 | 0x7b4f44 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5120, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5120, 4), (const, 0x0, 4) | inferred |
| 157 | 0x7b4f44 | if ((unique, 0x2b00, 1)) goto (ram, 0x7b5080, 1) |  | (ram, 0x7b5080, 1), (unique, 0x2b00, 1) | inferred |
| 158 | 0x7b4f48 | (register, 0x4040, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4040, 8) | (ram, 0xcba92f, 1) | inferred |
| 159 | 0x7b4f54 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 160 | 0x7b4f54 | (unique, 0x10000112, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000112, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 161 | 0x7b4f54 | (unique, 0x10000212, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x178, 8)) | (unique, 0x10000212, 8) | (unique, 0x10000112, 8), (const, 0x178, 8) | inferred |
| 162 | 0x7b4f54 | (unique, 0x10000282, 8) = ptradd((unique, 0x10000212, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000282, 8) | (unique, 0x10000212, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 163 | 0x7b4f54 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000282, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000282, 8), (const, 0xe, 8) | inferred |
| 164 | 0x7b4f58 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x10, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x10, 2) | inferred |
| 165 | 0x7b4f5c | if ((register, 0x108, 1)) goto (ram, 0x7b4f74, 1) |  | (ram, 0x7b4f74, 1), (register, 0x108, 1) | inferred |
| 166 | 0x7b4f68 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 167 | 0x7b4f68 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1d3, 4) | inferred |
| 168 | 0x7b4f68 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1d3, 4) | inferred |
| 169 | 0x7b4f68 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1d3, 4) | inferred |
| 170 | 0x7b4f68 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1d3, 4) | inferred |
| 171 | 0x7b4f68 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1d3, 4) | inferred |
| 172 | 0x7b4f68 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1d3, 4) | inferred |
| 173 | 0x7b4f68 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x1d3, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x1d3, 4) | inferred |
| 174 | 0x7b4f68 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1d3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1d3, 4) | inferred |
| 175 | 0x7b4f68 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1d3, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1d3, 4) | inferred |
| 176 | 0x7b4f68 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x1d3, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x1d3, 4) | inferred |
| 177 | 0x7b4f6c | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 178 | 0x7b4f70 | if ((register, 0x108, 1)) goto (ram, 0x7b5098, 1) |  | (ram, 0x7b5098, 1), (register, 0x108, 1) | inferred |
| 179 | 0x7b4f74 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 180 | 0x7b4f74 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 181 | 0x7b4f74 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 182 | 0x7b4f74 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 183 | 0x7b4f74 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 184 | 0x7b4f74 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 185 | 0x7b4f74 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 186 | 0x7b4f74 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 187 | 0x7b4f74 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 188 | 0x7b4f74 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 189 | 0x7b4f84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 190 | 0x7b4f84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 191 | 0x7b4f88 | (unique, 0x4fd00, 4) = int_left((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 192 | 0x7b4f90 | (unique, 0xb700, 8) = int_sext((unique, 0x4fd00, 4)) | (unique, 0xb700, 8) | (unique, 0x4fd00, 4) | inferred |
| 193 | 0x7b4f94 | (unique, 0x100001ba, 8) = (register, 0x4018, 8) + (unique, 0xb700, 8) | (unique, 0x100001ba, 8) | (register, 0x4018, 8), (unique, 0xb700, 8) | exact |
| 194 | 0x7b4f98 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (const, 0x3f000000, 4) | inferred |
| 195 | 0x7b4f98 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3e4ccccd, 4) | inferred |
| 196 | 0x7b4f9c | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (const, 0x3e4ccccd, 4) | inferred |
| 197 | 0x7b4fa0 | (register, 0x5040, 4) = float_div((register, 0x5000, 4), (const, 0xc3160000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0xc3160000, 4) | inferred |
| 198 | 0x7b4fa4 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 199 | 0x7b4fa4 | (unique, 0x10000292, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 200 | 0x7b4fa4 | (unique, 0x100002ef, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (unique, 0x10000292, 8), (const, 0x0, 8) | inferred |
| 201 | 0x7b4fa4 | (unique, 0x10000327, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x8, 8)) | (unique, 0x10000327, 8) | (unique, 0x100002ef, 8), (const, 0x8, 8) | inferred |
| 202 | 0x7b4fa4 | (unique, 0x10000337, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x0, 8)) | (unique, 0x10000337, 8) | (unique, 0x10000327, 8), (const, 0x0, 8) | inferred |
| 203 | 0x7b4fa4 | (unique, 0x10000347, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x0, 8)) | (unique, 0x10000347, 8) | (unique, 0x10000337, 8), (const, 0x0, 8) | inferred |
| 204 | 0x7b4fa4 | (unique, 0x10000357, 8) = ptrsub((unique, 0x10000347, 8), (const, 0x0, 8)) | (unique, 0x10000357, 8) | (unique, 0x10000347, 8), (const, 0x0, 8) | inferred |
| 205 | 0x7b4fa4 | (unique, 0x23700, 8) = (unique, 0x100003b8, 8) + (unique, 0x100001ba, 8) | (unique, 0x23700, 8) | (unique, 0x100003b8, 8), (unique, 0x100001ba, 8) | exact |
| 206 | 0x7b4fa4 | (unique, 0x100003b8, 8) = cast((unique, 0x10000357, 8)) | (unique, 0x100003b8, 8) | (unique, 0x10000357, 8) | inferred |
| 207 | 0x7b4fa8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 208 | 0x7b4fac | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 209 | 0x7b4fac | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 210 | 0x7b4fb0 | if ((register, 0x108, 1)) goto (ram, 0x7b4fd8, 1) |  | (ram, 0x7b4fd8, 1), (register, 0x108, 1) | inferred |
| 211 | 0x7b4fb4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 212 | 0x7b4fb4 | (unique, 0x100001da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 213 | 0x7b4fb4 | (unique, 0x100002a2, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 214 | 0x7b4fb4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002a2, 8), (const, 0x32, 8) | inferred |
| 215 | 0x7b4fb8 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x1c1, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1c1, 2) | inferred |
| 216 | 0x7b4fbc | if ((register, 0x108, 1)) goto (ram, 0x7b4fd8, 1) |  | (ram, 0x7b4fd8, 1), (register, 0x108, 1) | inferred |
| 217 | 0x7b4fcc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x40400000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x40400000, 4) | inferred |
| 218 | 0x7b4fd0 | (unique, 0x100003c0, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x3f800000, 4)) | (unique, 0x100003c0, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 219 | 0x7b4fd0 | (register, 0x5020, 4) = cast((unique, 0x100003c0, 4)) | (register, 0x5020, 4) | (unique, 0x100003c0, 4) | inferred |
| 220 | 0x7b4fd4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 221 | 0x7b4fd8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 222 | 0x7b4fd8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 223 | 0x7b4fd8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 224 | 0x7b4fd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60c, 8) | inferred |
| 225 | 0x7b4fe0 | (register, 0x5040, 4) = float_sqrt((register, 0x5120, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4) | inferred |
| 226 | 0x7b4fe4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 227 | 0x7b4fe4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7b5000, 1) |  | (ram, 0x7b5000, 1), (unique, 0x2b00, 1) | inferred |
| 228 | 0x7b4fe8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100003c4, 8) | exact |
| 229 | 0x7b4fe8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 230 | 0x7b4fe8 | (unique, 0x100003c4, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100003c4, 8) | (unique, 0xbc00, 8) | inferred |
| 231 | 0x7b4fec | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000d4, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000d4, 1), (const, 0x0, 1) | inferred |
| 232 | 0x7b4fec | if ((unique, 0x30c00, 1)) goto (ram, 0x7b5000, 1) |  | (ram, 0x7b5000, 1), (unique, 0x30c00, 1) | inferred |
| 233 | 0x7b4fec | (unique, 0x100000d3, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x100000d3, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 234 | 0x7b4fec | (unique, 0x100000d4, 1) = int_and((unique, 0x100000d3, 1), (const, 0x1, 1)) | (unique, 0x100000d4, 1) | (unique, 0x100000d3, 1), (const, 0x1, 1) | inferred |
| 235 | 0x7b4ff0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 236 | 0x7b4ff0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 237 | 0x7b4ff4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 238 | 0x7b4ff4 | if ((unique, 0x31600, 1)) goto (ram, 0x7b5000, 1) |  | (ram, 0x7b5000, 1), (unique, 0x31600, 1) | inferred |
| 239 | 0x7b4ff8 | (unique, 0x170900, 4) = float_mult((register, 0x5020, 4), (const, 0x43000000, 4)) | (unique, 0x170900, 4) | (register, 0x5020, 4), (const, 0x43000000, 4) | inferred |
| 240 | 0x7b4ff8 | (register, 0x4010, 4) = trunc((unique, 0x100000d5, 4)) | (register, 0x4010, 4) | (unique, 0x100000d5, 4) | inferred |
| 241 | 0x7b4ff8 | (register, 0x4010, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 242 | 0x7b4ffc | branch((ram, 0x7b5018, 1)) |  | (ram, 0x7b5018, 1) | inferred |
| 243 | 0x7b5004 | (unique, 0x31500, 1) = int_notequal((register, 0x4030, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4030, 1), (const, 0x0, 1) | inferred |
| 244 | 0x7b5004 | if ((unique, 0x31500, 1)) goto (ram, 0x7b5020, 1) |  | (ram, 0x7b5020, 1), (unique, 0x31500, 1) | inferred |
| 245 | 0x7b5010 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x42c00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42c00000, 4) | inferred |
| 246 | 0x7b5018 | (unique, 0x100000d5, 4) = phi((unique, 0x170900, 4), (register, 0x5020, 4)) | (unique, 0x100000d5, 4) | (unique, 0x170900, 4), (register, 0x5020, 4) | inferred |
| 247 | 0x7b5018 | (unique, 0x10000100, 1) = copy((const, 0x1, 1)) | (unique, 0x10000100, 1) | (const, 0x1, 1) | inferred |
| 248 | 0x7b501c | branch((ram, 0x7b5028, 1)) |  | (ram, 0x7b5028, 1) | inferred |
| 249 | 0x7b5020 | (unique, 0x100000ff, 1) = copy((const, 0x0, 1)) | (unique, 0x100000ff, 1) | (const, 0x0, 1) | inferred |
| 250 | 0x7b5024 | (register, 0x4010, 1) = copy((const, 0x0, 1)) | (register, 0x4010, 1) | (const, 0x0, 1) | inferred |
| 251 | 0x7b5028 | (register, 0x4010, 1) = phi((register, 0x4010, 1), (register, 0x4010, 1)) | (register, 0x4010, 1) | (register, 0x4010, 1), (register, 0x4010, 1) | inferred |
| 252 | 0x7b5028 | (unique, 0x100000fe, 1) = phi((unique, 0x10000100, 1), (unique, 0x100000ff, 1)) | (unique, 0x100000fe, 1) | (unique, 0x10000100, 1), (unique, 0x100000ff, 1) | inferred |
| 253 | 0x7b5040 | (register, 0x5020, 4) = float_mult((ram, 0xcba9c4, 4), (const, 0x43160000, 4)) | (register, 0x5020, 4) | (ram, 0xcba9c4, 4), (const, 0x43160000, 4) | inferred |
| 254 | 0x7b5048 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 255 | 0x7b507c | (ram, 0x32ba80, 8)((unique, 0x23700, 8), (unique, 0x100003cc, 8), (register, 0x4010, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x80, 1), (unique, 0x23700, 8), (register, 0x5000, 4), (register, 0x5020, 4), (const, 0x1, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x5040, 4), (const, 0x0, 1), (const, 0x3f000000, 4), (const, 0x0, 1), (const, 0x41700000, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x32ba80, 8), (unique, 0x23700, 8), (unique, 0x100003cc, 8), ... | inferred |
| 256 | 0x7b507c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2c9, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2c9, 4) | inferred |
| 257 | 0x7b507c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2c9, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2c9, 4) | inferred |
| 258 | 0x7b507c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2c9, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2c9, 4) | inferred |
| 259 | 0x7b507c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2c9, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2c9, 4) | inferred |
| 260 | 0x7b507c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2c9, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2c9, 4) | inferred |
| 261 | 0x7b507c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2c9, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2c9, 4) | inferred |
| 262 | 0x7b507c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x2c9, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x2c9, 4) | inferred |
| 263 | 0x7b507c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2c9, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2c9, 4) | inferred |
| 264 | 0x7b507c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2c9, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2c9, 4) | inferred |
| 265 | 0x7b507c | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x2c9, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x2c9, 4) | inferred |
| 266 | 0x7b507c | (unique, 0x100003cc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003cc, 8) | (register, 0x4000, 8) | inferred |
| 267 | 0x7b5080 | (register, 0x108, 1) = int_equal((register, 0x4020, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4020, 1), (const, 0x0, 1) | inferred |
| 268 | 0x7b5080 | (unique, 0x100000fc, 1) = phi((unique, 0x10000101, 1), (unique, 0x10000101, 1), (unique, 0x100000fe, 1), (unique, 0x100000fd, 1)) | (unique, 0x100000fc, 1) | (unique, 0x10000101, 1), (unique, 0x10000101, 1), (unique, 0x100000... | inferred |
| 269 | 0x7b5080 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0... | inferred |
| 270 | 0x7b5080 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 271 | 0x7b5080 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 272 | 0x7b5080 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0... | inferred |
| 273 | 0x7b5090 | (unique, 0x100000d9, 1) = bool_and((register, 0x108, 1), (unique, 0x100000fc, 1)) | (unique, 0x100000d9, 1) | (register, 0x108, 1), (unique, 0x100000fc, 1) | inferred |
| 274 | 0x7b5098 | (unique, 0x100000fd, 1) = copy((const, 0x0, 1)) | (unique, 0x100000fd, 1) | (const, 0x0, 1) | inferred |
| 275 | 0x7b509c | branch((ram, 0x7b5080, 1)) |  | (ram, 0x7b5080, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined1 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined1 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined1 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined1 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined1 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined1 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined1 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined1 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x7b4db8\n0x7b4dfc"]
    BB1["Block 1\n0x7b4e80\n0x7b4ea0"]
    BB2["Block 2\n0x7b4e00\n0x7b4e08"]
    BB3["Block 3\n0x7b4e0c\n0x7b4e10"]
    BB4["Block 4\n0x7b4e14\n0x7b4e20"]
    BB5["Block 5\n0x7b4e80\n0x7b4ea0"]
    BB6["Block 6\n0x7b4e24\n0x7b4e28"]
    BB7["Block 7\n0x7b4e30\n0x7b4e64"]
    BB8["Block 8\n0x7b4e68\n0x7b4e6c"]
    BB9["Block 9\n0x7b4e70\n0x7b4e74"]
    BB10["Block 10\n0x7b4e78\n0x7b4e7c"]
    BB11["Block 11\n0x7b4e80\n0x7b4ea0"]
    BB12["Block 12\n0x7b4ea4\n0x7b4eb0"]
    BB13["Block 13\n0x7b4eb4\n0x7b4ebc"]
    BB14["Block 14\n0x7b4ec0\n0x7b4ee0"]
    BB15["Block 15\n0x7b4ee0\n0x7b4ee0"]
    BB16["Block 16\n0x7b4ee0\n0x7b4f18"]
    BB17["Block 17\n0x7b4f1c\n0x7b4f44"]
    BB18["Block 18\n0x7b4f48\n0x7b4f5c"]
    BB19["Block 19\n0x7b4f60\n0x7b4f70"]
    BB20["Block 20\n0x7b5098\n0x7b509c"]
    BB21["Block 21\n0x7b4f74\n0x7b4fb0"]
    BB22["Block 22\n0x7b4fb4\n0x7b4fbc"]
    BB23["Block 23\n0x7b4fc0\n0x7b4fd4"]
    BB24["Block 24\n0x7b4fd8\n0x7b4fe4"]
    BB25["Block 25\n0x7b4fe8\n0x7b4fec"]
    BB26["Block 26\n0x7b4ff0\n0x7b4ff4"]
    BB27["Block 27\n0x7b5000\n0x7b5004"]
    BB28["Block 28\n0x7b5008\n0x7b5014"]
    BB29["Block 29\n0x7b5020\n0x7b5024"]
    BB30["Block 30\n0x7b4ff8\n0x7b4ffc"]
    BB31["Block 31\n0x7b5018\n0x7b501c"]
    BB32["Block 32\n0x7b5028\n0x7b507c"]
    BB33["Block 33\n0x7b4e84\n0x7b5094"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB11
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB11
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB33
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB33
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB33
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB31
    BB29 -->|"fallthrough"| BB32
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b4db8 | 0x7b4dfc | 0 | 2 |
| 1 | 0x7b4e80 | 0x7b4ea0 | 1 | 0 |
| 2 | 0x7b4e00 | 0x7b4e08 | 1 | 2 |
| 3 | 0x7b4e0c | 0x7b4e10 | 1 | 2 |
| 4 | 0x7b4e14 | 0x7b4e20 | 2 | 2 |
| 5 | 0x7b4e80 | 0x7b4ea0 | 1 | 0 |
| 6 | 0x7b4e24 | 0x7b4e28 | 1 | 1 |
| 7 | 0x7b4e30 | 0x7b4e64 | 2 | 2 |
| 8 | 0x7b4e68 | 0x7b4e6c | 1 | 2 |
| 9 | 0x7b4e70 | 0x7b4e74 | 1 | 2 |
| 10 | 0x7b4e78 | 0x7b4e7c | 1 | 2 |
| 11 | 0x7b4e80 | 0x7b4ea0 | 1 | 0 |
| 12 | 0x7b4ea4 | 0x7b4eb0 | 4 | 2 |
| 13 | 0x7b4eb4 | 0x7b4ebc | 1 | 1 |
| 14 | 0x7b4ec0 | 0x7b4ee0 | 2 | 2 |
| 15 | 0x7b4ee0 | 0x7b4ee0 | 1 | 1 |
| 16 | 0x7b4ee0 | 0x7b4f18 | 2 | 2 |
| 17 | 0x7b4f1c | 0x7b4f44 | 1 | 2 |
| 18 | 0x7b4f48 | 0x7b4f5c | 1 | 2 |
| 19 | 0x7b4f60 | 0x7b4f70 | 1 | 2 |
| 20 | 0x7b5098 | 0x7b509c | 1 | 1 |
| 21 | 0x7b4f74 | 0x7b4fb0 | 2 | 2 |
| 22 | 0x7b4fb4 | 0x7b4fbc | 1 | 2 |
| 23 | 0x7b4fc0 | 0x7b4fd4 | 1 | 1 |
| 24 | 0x7b4fd8 | 0x7b4fe4 | 3 | 2 |
| 25 | 0x7b4fe8 | 0x7b4fec | 1 | 2 |
| 26 | 0x7b4ff0 | 0x7b4ff4 | 1 | 2 |
| 27 | 0x7b5000 | 0x7b5004 | 3 | 2 |
| 28 | 0x7b5008 | 0x7b5014 | 1 | 1 |
| 29 | 0x7b5020 | 0x7b5024 | 1 | 1 |
| 30 | 0x7b4ff8 | 0x7b4ffc | 1 | 1 |
| 31 | 0x7b5018 | 0x7b501c | 2 | 1 |
| 32 | 0x7b5028 | 0x7b507c | 2 | 1 |
| 33 | 0x7b4e84 | 0x7b5094 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x7b4db8\n0x7b4dff"]
    BB1["Block 1\n0x7b4e00\n0x7b4e0b"]
    BB2["Block 2\n0x7b4e0c\n0x7b4e13"]
    BB3["Block 3\n0x7b4e14\n0x7b4e23"]
    BB4["Block 4\n0x7b4e24\n0x7b4e2b"]
    BB5["Block 5\n0x7b4e2c\n0x7b4e2f"]
    BB6["Block 6\n0x7b4e30\n0x7b4e67"]
    BB7["Block 7\n0x7b4e68\n0x7b4e6f"]
    BB8["Block 8\n0x7b4e70\n0x7b4e77"]
    BB9["Block 9\n0x7b4e78\n0x7b4e7f"]
    BB10["Block 10\n0x7b4e80\n0x7b4e83"]
    BB11["Block 11\n0x7b4e84\n0x7b4ea3"]
    BB12["Block 12\n0x7b4ea4\n0x7b4eb3"]
    BB13["Block 13\n0x7b4eb4\n0x7b4ebf"]
    BB14["Block 14\n0x7b4ec0\n0x7b4f1b"]
    BB15["Block 15\n0x7b4f1c\n0x7b4f47"]
    BB16["Block 16\n0x7b4f48\n0x7b4f5f"]
    BB17["Block 17\n0x7b4f60\n0x7b4f73"]
    BB18["Block 18\n0x7b4f74\n0x7b4fb3"]
    BB19["Block 19\n0x7b4fb4\n0x7b4fbf"]
    BB20["Block 20\n0x7b4fc0\n0x7b4fd7"]
    BB21["Block 21\n0x7b4fd8\n0x7b4fe7"]
    BB22["Block 22\n0x7b4fe8\n0x7b4fef"]
    BB23["Block 23\n0x7b4ff0\n0x7b4ff7"]
    BB24["Block 24\n0x7b4ff8\n0x7b4fff"]
    BB25["Block 25\n0x7b5000\n0x7b5007"]
    BB26["Block 26\n0x7b5008\n0x7b5017"]
    BB27["Block 27\n0x7b5018\n0x7b501f"]
    BB28["Block 28\n0x7b5020\n0x7b5027"]
    BB29["Block 29\n0x7b5028\n0x7b507f"]
    BB30["Block 30\n0x7b5080\n0x7b5097"]
    BB31["Block 31\n0x7b5098\n0x7b509f"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB30
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB30
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB31
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB27
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB11
    BB31 -->|"UNCONDITIONAL JUMP"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b4db8 | 0x7b4dff | 18 |
| 1 | 0x7b4e00 | 0x7b4e0b | 3 |
| 2 | 0x7b4e0c | 0x7b4e13 | 2 |
| 3 | 0x7b4e14 | 0x7b4e23 | 4 |
| 4 | 0x7b4e24 | 0x7b4e2b | 2 |
| 5 | 0x7b4e2c | 0x7b4e2f | 1 |
| 6 | 0x7b4e30 | 0x7b4e67 | 14 |
| 7 | 0x7b4e68 | 0x7b4e6f | 2 |
| 8 | 0x7b4e70 | 0x7b4e77 | 2 |
| 9 | 0x7b4e78 | 0x7b4e7f | 2 |
| 10 | 0x7b4e80 | 0x7b4e83 | 1 |
| 11 | 0x7b4e84 | 0x7b4ea3 | 8 |
| 12 | 0x7b4ea4 | 0x7b4eb3 | 4 |
| 13 | 0x7b4eb4 | 0x7b4ebf | 3 |
| 14 | 0x7b4ec0 | 0x7b4f1b | 23 |
| 15 | 0x7b4f1c | 0x7b4f47 | 11 |
| 16 | 0x7b4f48 | 0x7b4f5f | 6 |
| 17 | 0x7b4f60 | 0x7b4f73 | 5 |
| 18 | 0x7b4f74 | 0x7b4fb3 | 16 |
| 19 | 0x7b4fb4 | 0x7b4fbf | 3 |
| 20 | 0x7b4fc0 | 0x7b4fd7 | 6 |
| 21 | 0x7b4fd8 | 0x7b4fe7 | 4 |
| 22 | 0x7b4fe8 | 0x7b4fef | 2 |
| 23 | 0x7b4ff0 | 0x7b4ff7 | 2 |
| 24 | 0x7b4ff8 | 0x7b4fff | 2 |
| 25 | 0x7b5000 | 0x7b5007 | 2 |
| 26 | 0x7b5008 | 0x7b5017 | 4 |
| 27 | 0x7b5018 | 0x7b501f | 2 |
| 28 | 0x7b5020 | 0x7b5027 | 2 |
| 29 | 0x7b5028 | 0x7b507f | 22 |
| 30 | 0x7b5080 | 0x7b5097 | 6 |
| 31 | 0x7b5098 | 0x7b509f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 0 | 11 |
| 7 | 12 |
| 12 | 13 |
| 12 | 14 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 24 | 25 |
| 25 | 26 |
| 24 | 27 |
| 27 | 28 |
| 27 | 29 |
| 26 | 30 |
| 24 | 31 |
| 24 | 32 |
| 16 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matVehicle | CMatrix * |
| parameter | lightId | typedef int32 sdword |
| parameter | forcedOff | typedef bool8 uchar |
| parameter | isRight | typedef bool8 uchar |
| parameter | lightsOn | typedef bool8 uchar |
| parameter | nLightFlags | typedef uint32 dword |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3280f0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x32ba80, 8) |

## Call Graph

```mermaid
flowchart LR
    DoTailLightEffect["DoTailLightEffect"]
    DoVehicleLights_caller["DoVehicleLights"]
    DoVehicleLights_caller --> DoTailLightEffect
    GetPanelStatus_callee["GetPanelStatus"]
    DoTailLightEffect -->|"call"| GetPanelStatus_callee
    operator__callee["operator*"]
    DoTailLightEffect -->|"call"| operator__callee
    NormaliseAndMag_callee["NormaliseAndMag"]
    DoTailLightEffect -->|"call"| NormaliseAndMag_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    DoTailLightEffect -->|"call"| FindPlayerVehicle_callee
    None_callee[""]
    DoTailLightEffect -->|"call"| None_callee
    RegisterCorona_callee["RegisterCorona"]
    DoTailLightEffect -->|"call"| RegisterCorona_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoVehicleLights` | `CVehicle` | `0x7b50a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPanelStatus` | `CDamageManager` | `0x32d100` | `0x7b4e1c` | No | Yes | GetPanelStatus |
| `operator*` | `—` | `0x3272a0` | `0x7b4ee4` | No | Yes | operator* |
| `NormaliseAndMag` | `CVector` | `0x3280f0` | `0x7b4f08` | No | Yes | NormaliseAndMag |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7b4f68` | No | Yes | FindPlayerVehicle |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7b4fd0` | No | No |  |
| `RegisterCorona` | `CCoronas` | `0x32ba80` | `0x7b507c` | No | Yes | RegisterCorona |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885c88` | — | — | INDIRECTION | No | Yes |
| `0x907c20` | — | — | DATA | No | Yes |
| `0x7b5434` | CVehicle::DoVehicleLights | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b5468` | CVehicle::DoVehicleLights | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b5490` | CVehicle::DoVehicleLights | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b54c0` | CVehicle::DoVehicleLights | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b5518` | CVehicle::DoVehicleLights | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b5548` | CVehicle::DoVehicleLights | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b556c` | CVehicle::DoVehicleLights | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b55b8` | CVehicle::DoVehicleLights | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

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
