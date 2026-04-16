# Function: `DoPlaneGunFireFX`

> **Qualified Name:** `CVehicle::DoPlaneGunFireFX`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b3b10` |
| **Signature** | `void DoPlaneGunFireFX(CVehicle * this, CWeapon * weapon, CVector * gunOffset, CVector * wsFirePos, int fxIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 250 |
| **Body Range** | `0x7b3b10` .. `0x7b3ef7` |

## Function Metadata

**Comment:**

Vehicle.cpp:9710
DWARF DIE: 11cf8ce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DoPlaneGunFireFX(CVehicle * this, CWeapon * weapon, CVector * gunOffset, CVector * wsFirePos, int fxIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b3b10
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void DoPlaneGunFireFX(CVehicle * this, CWeapon * weapon, CVector * gunOffset, CVector * wsFirePos, int fxIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: CreateFxSystem @ 0x32fdb0 | FxManager_c
 * CALLEE: SetOffsetPos @ 0x32f130 | FxSystem_c
 * CALLEE: Play @ 0x31b460 | FxSystem_c
 * CALLEE: AddGunshell @ 0x330260 | CWeapon
 * CALLEE: AddLight @ 0x323a80 | CPointLights
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: CWeapon * | CWeapon
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: RwObject * | RwObject
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: void * | void
 * TYPE: ulong | ulong
 * TYPE: short | short
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:9710
   DWARF DIE: 11cf8ce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DoPlaneGunFireFX(CVehicle * this, CWeapon * weapon, CVector *
   gunOffset, CVector * wsFirePos, int fxIndex) */

void __thiscall
CVehicle::DoPlaneGunFireFX
          (CVehicle *this,CWeapon *weapon,CVector *gunOffset,CVector *wsFirePos,int fxIndex)

{
  short sVar1;
  ulong uVar2;
  void *pvVar3;
  FxSystem_c *pFVar4;
  RwMatrix *pRVar5;
  int iVar6;
  long lVar7;
  RwObject *pRVar8;
  long lVar9;
  long lVar10;
  CVector2D local_58;
  RwV3d local_50;
  
  local_50.x = 0.0;
  local_50.y = 0.0;
                    /* Unresolved local var: CVector offset@[???] */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_50.z = 0.0;
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
  if (this->m_vehicleType != 3) {
    if (this->m_vehicleType != 4) {
      return;
    }
    lVar9._0_2_ = this[1].AutoPilot.OldNode.Region;
    lVar9._2_2_ = this[1].AutoPilot.OldNode.Index;
    lVar9._4_2_ = this[1].AutoPilot.NewNode.Region;
    lVar9._6_2_ = this[1].AutoPilot.NewNode.Index;
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CPlane * plane@[???] */
    if (lVar9 == 0) {
                    /* Begin: inline int GetPlaneNumGuns(CVehicle * this)
                       Begin: inline uint32 GetModelIndex(CEntity * this) */
      sVar1 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
      uVar2 = 8;
      if (sVar1 < 0x208) {
        iVar6 = (int)sVar1;
        switch(iVar6) {
        case 0x1d0:
        case 0x1e7:
        case 0x1f1:
          break;
        case 0x1dc:
          uVar2 = 0x30;
          break;
        default:
          if ((iVar6 == 0x1a9) || (iVar6 == 0x1bf)) break;
        case 0x1d1:
        case 0x1d2:
        case 0x1d3:
        case 0x1d4:
        case 0x1d5:
        case 0x1d6:
        case 0x1d7:
        case 0x1d8:
        case 0x1d9:
        case 0x1da:
        case 0x1db:
        case 0x1dd:
        case 0x1de:
        case 0x1df:
        case 0x1e0:
        case 0x1e1:
        case 0x1e2:
        case 0x1e3:
        case 0x1e4:
        case 0x1e5:
        case 0x1e6:
        case 0x1e8:
        case 0x1e9:
        case 0x1ea:
        case 0x1eb:
        case 0x1ec:
        case 0x1ed:
        case 0x1ee:
        case 0x1ef:
        case 0x1f0:
switchD_007b3b90_caseD_1d1:
          uVar2 = 0;
        }
      }
      else {
        if (sVar1 != 0x208) {
          if (sVar1 == 0x224) goto switchD_007b3b90_caseD_1d0;
          if (sVar1 != 0x240) goto switchD_007b3b90_caseD_1d1;
        }
        uVar2 = 0x10;
      }
switchD_007b3b90_caseD_1d0:
      pvVar3 = operator_new__(uVar2);
      lVar7 = 0;
      *(void **)&this[1].AutoPilot = pvVar3;
      do {
                    /* Begin: inline int GetPlaneNumGuns(CVehicle * this) */
        iVar6 = (int)sVar1;
        if (iVar6 < 0x208) {
          lVar10 = 1;
          switch(iVar6) {
          case 0x1d0:
          case 0x1e7:
          case 0x1f1:
            break;
          case 0x1d1:
          case 0x1d2:
          case 0x1d3:
          case 0x1d4:
          case 0x1d5:
          case 0x1d6:
          case 0x1d7:
          case 0x1d8:
          case 0x1d9:
          case 0x1da:
          case 0x1db:
          case 0x1dd:
          case 0x1de:
          case 0x1df:
          case 0x1e0:
          case 0x1e1:
          case 0x1e2:
          case 0x1e3:
          case 0x1e4:
          case 0x1e5:
          case 0x1e6:
          case 0x1e8:
          case 0x1e9:
          case 0x1ea:
          case 0x1eb:
          case 0x1ec:
          case 0x1ed:
          case 0x1ee:
          case 0x1ef:
          case 0x1f0:
switchD_007b3c7c_caseD_1d1:
            lVar10 = 0;
            break;
          case 0x1dc:
            lVar10 = 6;
            break;
          default:
            if (iVar6 == 0x1a9) {
              lVar10 = 1;
            }
            else {
              lVar10 = 1;
              if (iVar6 != 0x1bf) goto switchD_007b3c7c_caseD_1d1;
            }
          }
        }
        else {
          if (iVar6 != 0x208) {
            lVar10 = 1;
            if (iVar6 == 0x224) goto switchD_007b3c7c_caseD_1d0;
            if (iVar6 != 0x240) goto switchD_007b3c7c_caseD_1d1;
          }
          lVar10 = 2;
        }
switchD_007b3c7c_caseD_1d0:
        lVar9 = *(long *)&this[1].AutoPilot;
        if (lVar10 <= lVar7) goto code_r0x007b3cd8;
                    /* Begin: lexical_block_2_1
                       Unresolved local var: int i@[???] */
        *(undefined8 *)(lVar9 + lVar7 * 8) = 0;
        sVar1 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
        lVar7 = lVar7 + 1;
      } while( true );
    }
    goto LAB_007b3cdc;
  }
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CHeli * heli@[???] */
  lVar10._0_4_ = this[1].AutoPilot.ActualSpeed;
  lVar10._4_4_ = this[1].AutoPilot.MaxSpeedBuffer;
  if (lVar10 == 0) {
                    /* Begin: inline int GetPlaneNumGuns(CVehicle * this)
                       Begin: inline uint32 GetModelIndex(CEntity * this) */
    sVar1 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
    uVar2 = 8;
    if (sVar1 < 0x208) {
      iVar6 = (int)sVar1;
      switch(iVar6) {
      case 0x1d0:
      case 0x1e7:
      case 0x1f1:
        break;
      case 0x1dc:
        uVar2 = 0x30;
        break;
      default:
        if ((iVar6 == 0x1a9) || (iVar6 == 0x1bf)) break;
      case 0x1d1:
      case 0x1d2:
      case 0x1d3:
      case 0x1d4:
      case 0x1d5:
      case 0x1d6:
      case 0x1d7:
      case 0x1d8:
      case 0x1d9:
      case 0x1da:
      case 0x1db:
      case 0x1dd:
      case 0x1de:
      case 0x1df:
      case 0x1e0:
      case 0x1e1:
      case 0x1e2:
      case 0x1e3:
      case 0x1e4:
      case 0x1e5:
      case 0x1e6:
      case 0x1e8:
      case 0x1e9:
      case 0x1ea:
      case 0x1eb:
      case 0x1ec:
      case 0x1ed:
      case 0x1ee:
      case 0x1ef:
      case 0x1f0:
switchD_007b3bd4_caseD_1d1:
        uVar2 = 0;
      }
    }
    else {
      if (sVar1 != 0x208) {
        if (sVar1 == 0x224) goto switchD_007b3bd4_caseD_1d0;
        if (sVar1 != 0x240) goto switchD_007b3bd4_caseD_1d1;
      }
      uVar2 = 0x10;
    }
switchD_007b3bd4_caseD_1d0:
    pvVar3 = operator_new__(uVar2);
    lVar9 = 0;
    *(void **)&this[1].AutoPilot.ActualSpeed = pvVar3;
    do {
                    /* Begin: inline int GetPlaneNumGuns(CVehicle * this) */
      iVar6 = (int)sVar1;
      if (iVar6 < 0x208) {
        lVar7 = 1;
        switch(iVar6) {
        case 0x1d0:
        case 0x1e7:
        case 0x1f1:
          break;
        case 0x1d1:
        case 0x1d2:
        case 0x1d3:
        case 0x1d4:
        case 0x1d5:
        case 0x1d6:
        case 0x1d7:
        case 0x1d8:
        case 0x1d9:
        case 0x1da:
        case 0x1db:
        case 0x1dd:
        case 0x1de:
        case 0x1df:
        case 0x1e0:
        case 0x1e1:
        case 0x1e2:
        case 0x1e3:
        case 0x1e4:
        case 0x1e5:
        case 0x1e6:
        case 0x1e8:
        case 0x1e9:
        case 0x1ea:
        case 0x1eb:
        case 0x1ec:
        case 0x1ed:
        case 0x1ee:
        case 0x1ef:
        case 0x1f0:
switchD_007b3da0_caseD_1d1:
          lVar7 = 0;
          break;
        case 0x1dc:
          lVar7 = 6;
          break;
        default:
          if (iVar6 == 0x1a9) {
            lVar7 = 1;
          }
          else {
            lVar7 = 1;
            if (iVar6 != 0x1bf) goto switchD_007b3da0_caseD_1d1;
          }
        }
      }
      else {
        if (iVar6 != 0x208) {
          lVar7 = 1;
          if (iVar6 == 0x224) goto switchD_007b3da0_caseD_1d0;
          if (iVar6 != 0x240) goto switchD_007b3da0_caseD_1d1;
        }
        lVar7 = 2;
      }
switchD_007b3da0_caseD_1d0:
      lVar10 = *(long *)&this[1].AutoPilot.ActualSpeed;
      if (lVar7 <= lVar9) goto code_r0x007b3dfc;
                    /* Begin: lexical_block_3_1
                       Unresolved local var: int i@[???] */
      *(undefined8 *)(lVar10 + lVar9 * 8) = 0;
      sVar1 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
      lVar9 = lVar9 + 1;
    } while( true );
  }
  goto LAB_007b3e00;
code_r0x007b3cd8:
  if (lVar9 == 0) goto LAB_007b3e6c;
LAB_007b3cdc:
  pFVar4 = *(FxSystem_c **)(lVar9 + (long)fxIndex * 8);
  if (pFVar4 == (FxSystem_c *)0x0) {
                    /* Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
    pRVar8 = (this->super_CPhysical).super_CEntity.m_pRwObject;
    if (pRVar8 == (RwObject *)0x0) {
      pRVar5 = (RwMatrix *)0x0;
    }
    else {
      pRVar5 = (RwMatrix *)((long)pRVar8->parent + 0x20);
    }
    pFVar4 = FxManager_c::CreateFxSystem(&g_fxMan,"gunflash",&local_50,pRVar5,'\0');
    *(FxSystem_c **)(*(long *)&this[1].AutoPilot + (long)fxIndex * 8) = pFVar4;
    pFVar4 = *(FxSystem_c **)(*(long *)&this[1].AutoPilot + (long)fxIndex * 8);
    if (pFVar4 == (FxSystem_c *)0x0) goto LAB_007b3e6c;
  }
  FxSystem_c::SetOffsetPos(pFVar4,&gunOffset->super_RwV3d);
  lVar7._0_2_ = this[1].AutoPilot.OldNode.Region;
  lVar7._2_2_ = this[1].AutoPilot.OldNode.Index;
  lVar7._4_2_ = this[1].AutoPilot.NewNode.Region;
  lVar7._6_2_ = this[1].AutoPilot.NewNode.Index;
  goto LAB_007b3e64;
code_r0x007b3dfc:
  if (lVar10 == 0) goto LAB_007b3e6c;
LAB_007b3e00:
  pFVar4 = *(FxSystem_c **)(lVar10 + (long)fxIndex * 8);
  if (pFVar4 == (FxSystem_c *)0x0) {
                    /* Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
    pRVar8 = (this->super_CPhysical).super_CEntity.m_pRwObject;
    if (pRVar8 == (RwObject *)0x0) {
      pRVar5 = (RwMatrix *)0x0;
    }
    else {
      pRVar5 = (RwMatrix *)((long)pRVar8->parent + 0x20);
    }
    pFVar4 = FxManager_c::CreateFxSystem(&g_fxMan,"gunflash",&local_50,pRVar5,'\0');
    *(FxSystem_c **)(*(long *)&this[1].AutoPilot.ActualSpeed + (long)fxIndex * 8) = pFVar4;
    pFVar4 = *(FxSystem_c **)(*(long *)&this[1].AutoPilot.ActualSpeed + (long)fxIndex * 8);
    if (pFVar4 == (FxSystem_c *)0x0) goto LAB_007b3e6c;
  }
  FxSystem_c::SetOffsetPos(pFVar4,&gunOffset->super_RwV3d);
  lVar7._0_4_ = this[1].AutoPilot.ActualSpeed;
  lVar7._4_4_ = this[1].AutoPilot.MaxSpeedBuffer;
LAB_007b3e64:
  FxSystem_c::Play(*(FxSystem_c **)(lVar7 + (long)fxIndex * 8));
LAB_007b3e6c:
  if (s_bPlaneGunsEjectShellCasings != false) {
                    /* Begin: inline void CVector2D(CVector2D * this, float x, float y) */
    local_58.x = 0.0;
    local_58.y = 0.1;
    CWeapon::AddGunshell(weapon,(CEntity *)this,wsFirePos,&local_58,0.5);
  }
  CPointLights::AddLight
            ('\0',(CVector)wsFirePos->super_RwV3d,(CVector)ZEXT812(0),3.0,0.5,0.4,0.0,'\0',false,
             (CEntity *)0x0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b3b2c` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 1 | `0x7b3b2c` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x7b3b2c` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x7b3b30` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x7b3b34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x7b3b34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7b3b44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 7 | `0x7b3b4c` | **CBRANCH** | `` | `(ram, 0x7b3b9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7b3b50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 9 | `0x7b3b54` | **CBRANCH** | `` | `(ram, 0x7b3ee0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7b3b58` | **PIECE** | `(register, 0x4050, 8)` | `(register, 0x4054, 4), (register, 0x4050, 4)` | Concatenate two values into a larger one |
| 11 | `0x7b3b58` | **PTRADD** | `(unique, 0x100003e2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7b3b58` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(unique, 0x100003e2, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7b3b58` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0x100003ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7b3b58` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(unique, 0x100003f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7b3b58` | **PTRADD** | `(unique, 0x10000402, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7b3b58` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0x10000402, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7b3b58` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x1000040a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7b3b58` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0x10000412, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7b3b58` | **PIECE** | `(register, 0x4050, 4)` | `(register, 0x4052, 2), (register, 0x4050, 2)` | Concatenate two values into a larger one |
| 20 | `0x7b3b58` | **LOAD** | `(register, 0x4050, 2)` | `(const, 0x1b1, 4), (unique, 0x100003fa, 8)` | Load value from memory address |
| 21 | `0x7b3b58` | **LOAD** | `(register, 0x4052, 2)` | `(const, 0x1b1, 4), (unique, 0x1000041a, 8)` | Load value from memory address |
| 22 | `0x7b3b58` | **PTRADD** | `(unique, 0x10000422, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7b3b58` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x10000422, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7b3b58` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(unique, 0x1000042a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7b3b58` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(unique, 0x10000432, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7b3b58` | **PTRADD** | `(unique, 0x10000442, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x7b3b58` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(unique, 0x10000442, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7b3b58` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x1000044a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7b3b58` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(unique, 0x10000452, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7b3b58` | **PIECE** | `(register, 0x4054, 4)` | `(register, 0x4056, 2), (register, 0x4054, 2)` | Concatenate two values into a larger one |
| 31 | `0x7b3b58` | **LOAD** | `(register, 0x4054, 2)` | `(const, 0x1b1, 4), (unique, 0x1000043a, 8)` | Load value from memory address |
| 32 | `0x7b3b58` | **LOAD** | `(register, 0x4056, 2)` | `(const, 0x1b1, 4), (unique, 0x1000045a, 8)` | Load value from memory address |
| 33 | `0x7b3b5c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x7b3b5c` | **CBRANCH** | `` | `(ram, 0x7b3cdc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7b3b60` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 36 | `0x7b3b60` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7b3b60` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7b3b60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002f0, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7b3b64` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 40 | `0x7b3b70` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0x208, 2)` | Signed integer less-than (<) |
| 41 | `0x7b3b70` | **CBRANCH** | `` | `(ram, 0x7b3be0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7b3b74` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 43 | `0x7b3b90` | **BRANCHIND** | `` | `(register, 0x4040, 4)` | Indirect (computed) branch; target from register/memory |
| 44 | `0x7b3b94` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x30, 8)` | Direct copy/assignment of a value |
| 45 | `0x7b3b98` | **BRANCH** | `` | `(ram, 0x7b3c34, 1)` | Unconditional jump to target address |
| 46 | `0x7b3b9c` | **PTRADD** | `(unique, 0x10000462, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x7b3b9c` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x10000462, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7b3b9c` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x1000046a, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7b3b9c` | **PTRADD** | `(unique, 0x1000047a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x7b3b9c` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x1000047a, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7b3b9c` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(unique, 0x10000482, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7b3b9c` | **PIECE** | `(register, 0x4050, 8)` | `(register, 0x4054, 4), (register, 0x4050, 4)` | Concatenate two values into a larger one |
| 53 | `0x7b3b9c` | **LOAD** | `(register, 0x4050, 4)` | `(const, 0x1b1, 4), (unique, 0x10000472, 8)` | Load value from memory address |
| 54 | `0x7b3b9c` | **LOAD** | `(register, 0x4054, 4)` | `(const, 0x1b1, 4), (unique, 0x1000048a, 8)` | Load value from memory address |
| 55 | `0x7b3ba0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 56 | `0x7b3ba0` | **CBRANCH** | `` | `(ram, 0x7b3e00, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 57 | `0x7b3ba4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 58 | `0x7b3ba4` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7b3ba4` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7b3ba4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000308, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7b3ba8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 62 | `0x7b3bb4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0x208, 2)` | Signed integer less-than (<) |
| 63 | `0x7b3bb4` | **CBRANCH** | `` | `(ram, 0x7b3c00, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7b3bb8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 65 | `0x7b3bd4` | **BRANCHIND** | `` | `(register, 0x4040, 4)` | Indirect (computed) branch; target from register/memory |
| 66 | `0x7b3bd8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x30, 8)` | Direct copy/assignment of a value |
| 67 | `0x7b3bdc` | **BRANCH** | `` | `(ram, 0x7b3d58, 1)` | Unconditional jump to target address |
| 68 | `0x7b3be0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x208, 2)` | Integer inequality comparison (!=) |
| 69 | `0x7b3be4` | **CBRANCH** | `` | `(ram, 0x7b3bf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x7b3be8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x224, 2)` | Integer equality comparison (==) |
| 71 | `0x7b3bec` | **CBRANCH** | `` | `(ram, 0x7b3c34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x7b3bf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x240, 2)` | Integer inequality comparison (!=) |
| 73 | `0x7b3bf4` | **CBRANCH** | `` | `(ram, 0x7b3c30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x7b3bf8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 75 | `0x7b3bfc` | **BRANCH** | `` | `(ram, 0x7b3c34, 1)` | Unconditional jump to target address |
| 76 | `0x7b3c00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x208, 2)` | Integer inequality comparison (!=) |
| 77 | `0x7b3c04` | **CBRANCH** | `` | `(ram, 0x7b3c18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x7b3c08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x224, 2)` | Integer equality comparison (==) |
| 79 | `0x7b3c0c` | **CBRANCH** | `` | `(ram, 0x7b3d58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x7b3c10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x240, 2)` | Integer inequality comparison (!=) |
| 81 | `0x7b3c14` | **CBRANCH** | `` | `(ram, 0x7b3d54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x7b3c18` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 83 | `0x7b3c1c` | **BRANCH** | `` | `(ram, 0x7b3d58, 1)` | Unconditional jump to target address |
| 84 | `0x7b3c20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1a9, 4)` | Integer equality comparison (==) |
| 85 | `0x7b3c24` | **CBRANCH** | `` | `(ram, 0x7b3c34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x7b3c28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1bf, 4)` | Integer equality comparison (==) |
| 87 | `0x7b3c2c` | **CBRANCH** | `` | `(ram, 0x7b3c34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x7b3c30` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 89 | `0x7b3c34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x4000, 8)` | Direct function call |
| 90 | `0x7b3c34` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x7b3c34` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7b3c34` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7b3c34` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7b3c34` | **INDIRECT** | `(ram, 0xdb3239, 1)` | `(ram, 0xdb3239, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7b3c3c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 96 | `0x7b3c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000572, 8), (register, 0x4000, 8)` | Store value to memory address |
| 97 | `0x7b3c44` | **INDIRECT** | `(ram, 0xdb3239, 1)` | `(ram, 0xdb3239, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7b3c44` | **PTRADD** | `(unique, 0x100001b6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x7b3c44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b6, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7b3c44` | **CAST** | `(unique, 0x10000572, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 101 | `0x7b3c48` | **BRANCH** | `` | `(ram, 0x7b3c58, 1)` | Unconditional jump to target address |
| 102 | `0x7b3c4c` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer multiplication |
| 103 | `0x7b3c4c` | **INT_ADD** | `(unique, 0x10000582, 8)` | `(register, 0x4050, 8), (unique, 0xda00, 8)` | Integer addition |
| 104 | `0x7b3c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 105 | `0x7b3c4c` | **INDIRECT** | `(ram, 0xdb3239, 1)` | `(ram, 0xdb3239, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7b3c4c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000582, 8)` | Type cast without changing bit representation |
| 107 | `0x7b3c50` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 108 | `0x7b3c50` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7b3c50` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7b3c50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000318, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7b3c54` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 112 | `0x7b3c58` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x10000128, 2)` | Sign-extend integer to a larger bit-width |
| 113 | `0x7b3c58` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x7b3c58` | **MULTIEQUAL** | `(unique, 0x10000128, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x7b3c58` | **MULTIEQUAL** | `(ram, 0xdb3239, 1)` | `(ram, 0xdb3239, 1), (ram, 0xdb3239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x7b3c60` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x7cb00, 4), (const, 0x208, 4)` | Signed integer less-than (<) |
| 117 | `0x7b3c60` | **CBRANCH** | `` | `(ram, 0x7b3c88, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 118 | `0x7b3c74` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 119 | `0x7b3c7c` | **BRANCHIND** | `` | `(unique, 0x7cb00, 4)` | Indirect (computed) branch; target from register/memory |
| 120 | `0x7b3c80` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 121 | `0x7b3c84` | **BRANCH** | `` | `(ram, 0x7b3ccc, 1)` | Unconditional jump to target address |
| 122 | `0x7b3c88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (const, 0x208, 4)` | Integer inequality comparison (!=) |
| 123 | `0x7b3c8c` | **CBRANCH** | `` | `(ram, 0x7b3ca4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x7b3c90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (const, 0x224, 4)` | Integer equality comparison (==) |
| 125 | `0x7b3c94` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 126 | `0x7b3c98` | **CBRANCH** | `` | `(ram, 0x7b3ccc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x7b3c9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (const, 0x240, 4)` | Integer inequality comparison (!=) |
| 128 | `0x7b3ca0` | **CBRANCH** | `` | `(ram, 0x7b3cc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 129 | `0x7b3ca4` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 130 | `0x7b3ca8` | **BRANCH** | `` | `(ram, 0x7b3ccc, 1)` | Unconditional jump to target address |
| 131 | `0x7b3cac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (const, 0x1a9, 4)` | Integer equality comparison (==) |
| 132 | `0x7b3cb0` | **CBRANCH** | `` | `(ram, 0x7b3cc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x7b3cb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (const, 0x1bf, 4)` | Integer inequality comparison (!=) |
| 134 | `0x7b3cb8` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 135 | `0x7b3cbc` | **CBRANCH** | `` | `(ram, 0x7b3ccc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 136 | `0x7b3cc0` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 137 | `0x7b3cc4` | **BRANCH** | `` | `(ram, 0x7b3ccc, 1)` | Unconditional jump to target address |
| 138 | `0x7b3cc8` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 139 | `0x7b3ccc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000057a, 8)` | Load value from memory address |
| 140 | `0x7b3ccc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x7b3ccc` | **PTRADD** | `(unique, 0x100001d6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x7b3ccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d6, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7b3ccc` | **CAST** | `(unique, 0x1000057a, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 144 | `0x7b3cd4` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4058, 8), (register, 0x4040, 8)` | Signed integer less-than-or-equal (<=) |
| 145 | `0x7b3cd4` | **CBRANCH** | `` | `(ram, 0x7b3c4c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 146 | `0x7b3cd8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 147 | `0x7b3cd8` | **CBRANCH** | `` | `(ram, 0x7b3e6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 148 | `0x7b3cdc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4020, 4)` | Sign-extend integer to a larger bit-width |
| 149 | `0x7b3cdc` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x8, 8)` | Integer multiplication |
| 150 | `0x7b3cdc` | **INT_ADD** | `(unique, 0x1000058a, 8)` | `(register, 0x4050, 8), (unique, 0xdc00, 8)` | Integer addition |
| 151 | `0x7b3cdc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 152 | `0x7b3cdc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x7b3cdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x7b3cdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x7b3cdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x7b3cdc` | **MULTIEQUAL** | `(ram, 0xdb3239, 1)` | `(ram, 0xdb3239, 1), (ram, 0xdb3239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x7b3cdc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000058a, 8)` | Type cast without changing bit representation |
| 158 | `0x7b3ce0` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4020, 4)` | Sign-extend integer to a larger bit-width |
| 159 | `0x7b3ce4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 160 | `0x7b3ce4` | **CBRANCH** | `` | `(ram, 0x7b3d34, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 161 | `0x7b3ce8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 162 | `0x7b3ce8` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7b3ce8` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0x100001e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7b3ce8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000328, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7b3cec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 166 | `0x7b3cec` | **CBRANCH** | `` | `(ram, 0x7b3cfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 167 | `0x7b3cf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x7b3cf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7b3cf4` | **INT_ADD** | `(unique, 0x1000059a, 8)` | `(unique, 0x10000592, 8), (const, 0x20, 8)` | Integer addition |
| 170 | `0x7b3cf4` | **CAST** | `(unique, 0x10000592, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 171 | `0x7b3cf4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000059a, 8)` | Type cast without changing bit representation |
| 172 | `0x7b3cf8` | **BRANCH** | `` | `(ram, 0x7b3d00, 1)` | Unconditional jump to target address |
| 173 | `0x7b3cfc` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 174 | `0x7b3d00` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x23700, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x7b3d10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7b3d18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x10000156, 8), (unique, 0x10000146, 8),...` | Direct function call |
| 177 | `0x7b3d18` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7b3d18` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7b3d18` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7b3d18` | **INDIRECT** | `(ram, 0xdb3239, 1)` | `(ram, 0xdb3239, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7b3d18` | **COPY** | `(unique, 0x10000146, 8)` | `(const, 0x844430, 8)` | Direct copy/assignment of a value |
| 182 | `0x7b3d18` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7b3d1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005a2, 8)` | Load value from memory address |
| 184 | `0x7b3d1c` | **PTRADD** | `(unique, 0x10000206, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x7b3d1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000206, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7b3d1c` | **CAST** | `(unique, 0x100005a2, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 187 | `0x7b3d20` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Integer multiplication |
| 188 | `0x7b3d24` | **INT_ADD** | `(unique, 0x100005aa, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer addition |
| 189 | `0x7b3d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 190 | `0x7b3d24` | **INDIRECT** | `(ram, 0xdb3239, 1)` | `(ram, 0xdb3239, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7b3d24` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100005aa, 8)` | Type cast without changing bit representation |
| 192 | `0x7b3d28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005b2, 8)` | Load value from memory address |
| 193 | `0x7b3d28` | **PTRADD** | `(unique, 0x10000216, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x7b3d28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000216, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7b3d28` | **CAST** | `(unique, 0x100005b2, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 196 | `0x7b3d2c` | **INT_ADD** | `(unique, 0x100005ba, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer addition |
| 197 | `0x7b3d2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 198 | `0x7b3d2c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100005ba, 8)` | Type cast without changing bit representation |
| 199 | `0x7b3d30` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 200 | `0x7b3d30` | **CBRANCH** | `` | `(ram, 0x7b3e6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 201 | `0x7b3d34` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x7b3d34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x7b3d34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x7b3d34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x7b3d34` | **MULTIEQUAL** | `(ram, 0xdb3239, 1)` | `(ram, 0xdb3239, 1), (ram, 0xdb3239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x7b3d38` | **CALL** | `` | `(ram, 0x32f130, 8), (register, 0x4000, 8), (unique, 0x100005c2, 8)` | Direct function call |
| 207 | `0x7b3d38` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7b3d38` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7b3d38` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7b3d38` | **INDIRECT** | `(ram, 0xdb3239, 1)` | `(ram, 0xdb3239, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7b3d38` | **PTRSUB** | `(unique, 0x100005c2, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 212 | `0x7b3d3c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 213 | `0x7b3d3c` | **PTRADD** | `(unique, 0x100004c2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x7b3d3c` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(unique, 0x100004c2, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7b3d3c` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(unique, 0x100004ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7b3d3c` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(unique, 0x100004d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7b3d3c` | **PTRADD** | `(unique, 0x100004e2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x7b3d3c` | **PTRSUB** | `(unique, 0x100004ea, 8)` | `(unique, 0x100004e2, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7b3d3c` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(unique, 0x100004ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7b3d3c` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(unique, 0x100004f2, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7b3d3c` | **PIECE** | `(register, 0x4040, 4)` | `(register, 0x4042, 2), (register, 0x4040, 2)` | Concatenate two values into a larger one |
| 222 | `0x7b3d3c` | **LOAD** | `(register, 0x4040, 2)` | `(const, 0x1b1, 4), (unique, 0x100004da, 8)` | Load value from memory address |
| 223 | `0x7b3d3c` | **LOAD** | `(register, 0x4042, 2)` | `(const, 0x1b1, 4), (unique, 0x100004fa, 8)` | Load value from memory address |
| 224 | `0x7b3d3c` | **PTRADD** | `(unique, 0x10000502, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x7b3d3c` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(unique, 0x10000502, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7b3d3c` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(unique, 0x1000050a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7b3d3c` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(unique, 0x10000512, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7b3d3c` | **PTRADD** | `(unique, 0x10000522, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x7b3d3c` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(unique, 0x10000522, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7b3d3c` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(unique, 0x1000052a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7b3d3c` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(unique, 0x10000532, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7b3d3c` | **PIECE** | `(register, 0x4044, 4)` | `(register, 0x4046, 2), (register, 0x4044, 2)` | Concatenate two values into a larger one |
| 233 | `0x7b3d3c` | **LOAD** | `(register, 0x4044, 2)` | `(const, 0x1b1, 4), (unique, 0x1000051a, 8)` | Load value from memory address |
| 234 | `0x7b3d3c` | **LOAD** | `(register, 0x4046, 2)` | `(const, 0x1b1, 4), (unique, 0x1000053a, 8)` | Load value from memory address |
| 235 | `0x7b3d40` | **BRANCH** | `` | `(ram, 0x7b3e64, 1)` | Unconditional jump to target address |
| 236 | `0x7b3d44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1a9, 4)` | Integer equality comparison (==) |
| 237 | `0x7b3d48` | **CBRANCH** | `` | `(ram, 0x7b3d58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 238 | `0x7b3d4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1bf, 4)` | Integer equality comparison (==) |
| 239 | `0x7b3d50` | **CBRANCH** | `` | `(ram, 0x7b3d58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 240 | `0x7b3d54` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 241 | `0x7b3d58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x4000, 8)` | Direct function call |
| 242 | `0x7b3d58` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x7b3d58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7b3d58` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7b3d58` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7b3d58` | **INDIRECT** | `(ram, 0xdb3239, 1)` | `(ram, 0xdb3239, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7b3d60` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 248 | `0x7b3d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ca, 8), (register, 0x4000, 8)` | Store value to memory address |
| 249 | `0x7b3d68` | **INDIRECT** | `(ram, 0xdb3239, 1)` | `(ram, 0xdb3239, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7b3d68` | **PTRADD** | `(unique, 0x10000236, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x7b3d68` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x10000236, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7b3d68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000023e, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x7b3d68` | **CAST** | `(unique, 0x100005ca, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 254 | `0x7b3d6c` | **BRANCH** | `` | `(ram, 0x7b3d7c, 1)` | Unconditional jump to target address |
| 255 | `0x7b3d70` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer multiplication |
| 256 | `0x7b3d70` | **INT_ADD** | `(unique, 0x100005da, 8)` | `(register, 0x4050, 8), (unique, 0xda00, 8)` | Integer addition |
| 257 | `0x7b3d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 258 | `0x7b3d70` | **INDIRECT** | `(ram, 0xdb3239, 1)` | `(ram, 0xdb3239, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7b3d70` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100005da, 8)` | Type cast without changing bit representation |
| 260 | `0x7b3d74` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 261 | `0x7b3d74` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x7b3d74` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x1000024e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x7b3d74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000340, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7b3d78` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 265 | `0x7b3d7c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x1000012a, 2)` | Sign-extend integer to a larger bit-width |
| 266 | `0x7b3d7c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x7b3d7c` | **MULTIEQUAL** | `(unique, 0x1000012a, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x7b3d7c` | **MULTIEQUAL** | `(ram, 0xdb3239, 1)` | `(ram, 0xdb3239, 1), (ram, 0xdb3239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x7b3d84` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x7cb00, 4), (const, 0x208, 4)` | Signed integer less-than (<) |
| 270 | `0x7b3d84` | **CBRANCH** | `` | `(ram, 0x7b3dac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 271 | `0x7b3d98` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 272 | `0x7b3da0` | **BRANCHIND** | `` | `(unique, 0x7cb00, 4)` | Indirect (computed) branch; target from register/memory |
| 273 | `0x7b3da4` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 274 | `0x7b3da8` | **BRANCH** | `` | `(ram, 0x7b3df0, 1)` | Unconditional jump to target address |
| 275 | `0x7b3dac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (const, 0x208, 4)` | Integer inequality comparison (!=) |
| 276 | `0x7b3db0` | **CBRANCH** | `` | `(ram, 0x7b3dc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 277 | `0x7b3db4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (const, 0x224, 4)` | Integer equality comparison (==) |
| 278 | `0x7b3db8` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 279 | `0x7b3dbc` | **CBRANCH** | `` | `(ram, 0x7b3df0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 280 | `0x7b3dc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (const, 0x240, 4)` | Integer inequality comparison (!=) |
| 281 | `0x7b3dc4` | **CBRANCH** | `` | `(ram, 0x7b3de4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 282 | `0x7b3dc8` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 283 | `0x7b3dcc` | **BRANCH** | `` | `(ram, 0x7b3df0, 1)` | Unconditional jump to target address |
| 284 | `0x7b3dd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (const, 0x1a9, 4)` | Integer equality comparison (==) |
| 285 | `0x7b3dd4` | **CBRANCH** | `` | `(ram, 0x7b3dec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 286 | `0x7b3dd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (const, 0x1bf, 4)` | Integer inequality comparison (!=) |
| 287 | `0x7b3ddc` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 288 | `0x7b3de0` | **CBRANCH** | `` | `(ram, 0x7b3df0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 289 | `0x7b3de4` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 290 | `0x7b3de8` | **BRANCH** | `` | `(ram, 0x7b3df0, 1)` | Unconditional jump to target address |
| 291 | `0x7b3dec` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 292 | `0x7b3df0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100005d2, 8)` | Load value from memory address |
| 293 | `0x7b3df0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x7b3df0` | **PTRADD** | `(unique, 0x1000025e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x7b3df0` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x1000025e, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x7b3df0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000266, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x7b3df0` | **CAST** | `(unique, 0x100005d2, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 298 | `0x7b3df8` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4058, 8), (register, 0x4040, 8)` | Signed integer less-than-or-equal (<=) |
| 299 | `0x7b3df8` | **CBRANCH** | `` | `(ram, 0x7b3d70, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 300 | `0x7b3dfc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 301 | `0x7b3dfc` | **CBRANCH** | `` | `(ram, 0x7b3e6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 302 | `0x7b3e00` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4020, 4)` | Sign-extend integer to a larger bit-width |
| 303 | `0x7b3e00` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x8, 8)` | Integer multiplication |
| 304 | `0x7b3e00` | **INT_ADD** | `(unique, 0x100005e2, 8)` | `(register, 0x4050, 8), (unique, 0xdc00, 8)` | Integer addition |
| 305 | `0x7b3e00` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 306 | `0x7b3e00` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x7b3e00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x7b3e00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x7b3e00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x7b3e00` | **MULTIEQUAL** | `(ram, 0xdb3239, 1)` | `(ram, 0xdb3239, 1), (ram, 0xdb3239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x7b3e00` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100005e2, 8)` | Type cast without changing bit representation |
| 312 | `0x7b3e04` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4020, 4)` | Sign-extend integer to a larger bit-width |
| 313 | `0x7b3e08` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 314 | `0x7b3e08` | **CBRANCH** | `` | `(ram, 0x7b3e58, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 315 | `0x7b3e0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 316 | `0x7b3e0c` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x7b3e0c` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(unique, 0x10000276, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x7b3e0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000358, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x7b3e10` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 320 | `0x7b3e10` | **CBRANCH** | `` | `(ram, 0x7b3e20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 321 | `0x7b3e14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 322 | `0x7b3e14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x7b3e18` | **INT_ADD** | `(unique, 0x100005f2, 8)` | `(unique, 0x100005ea, 8), (const, 0x20, 8)` | Integer addition |
| 324 | `0x7b3e18` | **CAST** | `(unique, 0x100005ea, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 325 | `0x7b3e18` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100005f2, 8)` | Type cast without changing bit representation |
| 326 | `0x7b3e1c` | **BRANCH** | `` | `(ram, 0x7b3e24, 1)` | Unconditional jump to target address |
| 327 | `0x7b3e20` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 328 | `0x7b3e24` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x23700, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x7b3e34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x7b3e3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x1000015e, 8), (unique, 0x1000014e, 8),...` | Direct function call |
| 331 | `0x7b3e3c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7b3e3c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7b3e3c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7b3e3c` | **INDIRECT** | `(ram, 0xdb3239, 1)` | `(ram, 0xdb3239, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7b3e3c` | **COPY** | `(unique, 0x1000014e, 8)` | `(const, 0x844430, 8)` | Direct copy/assignment of a value |
| 336 | `0x7b3e3c` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x7b3e40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005fa, 8)` | Load value from memory address |
| 338 | `0x7b3e40` | **PTRADD** | `(unique, 0x10000296, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x7b3e40` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x10000296, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x7b3e40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029e, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x7b3e40` | **CAST** | `(unique, 0x100005fa, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 342 | `0x7b3e44` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Integer multiplication |
| 343 | `0x7b3e48` | **INT_ADD** | `(unique, 0x10000602, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer addition |
| 344 | `0x7b3e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 345 | `0x7b3e48` | **INDIRECT** | `(ram, 0xdb3239, 1)` | `(ram, 0xdb3239, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7b3e48` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000602, 8)` | Type cast without changing bit representation |
| 347 | `0x7b3e4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000060a, 8)` | Load value from memory address |
| 348 | `0x7b3e4c` | **PTRADD** | `(unique, 0x100002ae, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x7b3e4c` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(unique, 0x100002ae, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x7b3e4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b6, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x7b3e4c` | **CAST** | `(unique, 0x1000060a, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 352 | `0x7b3e50` | **INT_ADD** | `(unique, 0x10000612, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer addition |
| 353 | `0x7b3e50` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 354 | `0x7b3e50` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000612, 8)` | Type cast without changing bit representation |
| 355 | `0x7b3e54` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 356 | `0x7b3e54` | **CBRANCH** | `` | `(ram, 0x7b3e6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 357 | `0x7b3e58` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x7b3e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x7b3e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x7b3e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x7b3e58` | **MULTIEQUAL** | `(ram, 0xdb3239, 1)` | `(ram, 0xdb3239, 1), (ram, 0xdb3239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x7b3e5c` | **CALL** | `` | `(ram, 0x32f130, 8), (register, 0x4000, 8), (unique, 0x1000061a, 8)` | Direct function call |
| 363 | `0x7b3e5c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7b3e5c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7b3e5c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7b3e5c` | **INDIRECT** | `(ram, 0xdb3239, 1)` | `(ram, 0xdb3239, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7b3e5c` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 368 | `0x7b3e60` | **PTRADD** | `(unique, 0x10000542, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x7b3e60` | **PTRSUB** | `(unique, 0x1000054a, 8)` | `(unique, 0x10000542, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x7b3e60` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x1000054a, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x7b3e60` | **PTRADD** | `(unique, 0x1000055a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x7b3e60` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(unique, 0x1000055a, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x7b3e60` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(unique, 0x10000562, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x7b3e60` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 375 | `0x7b3e60` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000552, 8)` | Load value from memory address |
| 376 | `0x7b3e60` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000056a, 8)` | Load value from memory address |
| 377 | `0x7b3e64` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Integer multiplication |
| 378 | `0x7b3e64` | **INT_ADD** | `(unique, 0x10000622, 8)` | `(register, 0x4040, 8), (unique, 0xda00, 8)` | Integer addition |
| 379 | `0x7b3e64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 380 | `0x7b3e64` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x7b3e64` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4020, 4)` | Sign-extend integer to a larger bit-width |
| 382 | `0x7b3e64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x7b3e64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x7b3e64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x7b3e64` | **MULTIEQUAL** | `(ram, 0xdb3239, 1)` | `(ram, 0xdb3239, 1), (ram, 0xdb3239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x7b3e64` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000622, 8)` | Type cast without changing bit representation |
| 387 | `0x7b3e68` | **CALL** | `` | `(ram, 0x31b460, 8), (register, 0x4000, 8)` | Direct function call |
| 388 | `0x7b3e68` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7b3e68` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7b3e68` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7b3e68` | **INDIRECT** | `(ram, 0xdb3239, 1)` | `(ram, 0xdb3239, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7b3e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x7b3e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x7b3e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x7b3e6c` | **MULTIEQUAL** | `(ram, 0xdb3239, 1)` | `(ram, 0xdb3239, 1), (ram, 0xdb3239, 1), (ram, 0xdb3239, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x7b3e78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdb3239, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 397 | `0x7b3e78` | **CBRANCH** | `` | `(ram, 0x7b3ea0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 398 | `0x7b3e88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x7b3e98` | **PIECE** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)` | Concatenate two values into a larger one |
| 400 | `0x7b3e98` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 401 | `0x7b3e98` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 402 | `0x7b3e9c` | **CALL** | `` | `(ram, 0x330260, 8), (register, 0x4008, 8), (unique, 0x1000062a, 8), (...` | Direct function call |
| 403 | `0x7b3e9c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7b3e9c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7b3e9c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7b3e9c` | **INDIRECT** | `(ram, 0xdb3239, 1)` | `(ram, 0xdb3239, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7b3e9c` | **CAST** | `(unique, 0x1000062a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 408 | `0x7b3ea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x7b3ea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x7b3ea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x7b3ea0` | **MULTIEQUAL** | `(ram, 0xdb3239, 1)` | `(ram, 0xdb3239, 1), (ram, 0xdb3239, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x7b3ea4` | **LOAD** | `(unique, 0x1000012c, 12)` | `(const, 0x1b1, 4), (unique, 0x100002e6, 8)` | Load value from memory address |
| 413 | `0x7b3ea4` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x7b3edc` | **CALL** | `` | `(ram, 0x323a80, 8), (const, 0x0, 1), (unique, 0x10000632, 12), (uniqu...` | Direct function call |
| 415 | `0x7b3edc` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 416 | `0x7b3edc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7b3edc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7b3edc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7b3edc` | **INDIRECT** | `(ram, 0xdb3239, 1)` | `(ram, 0xdb3239, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7b3edc` | **CAST** | `(unique, 0x10000632, 12)` | `(unique, 0x1000012c, 12)` | Type cast without changing bit representation |
| 421 | `0x7b3edc` | **CAST** | `(unique, 0x1000063e, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 422 | `0x7b3ee0` | **COPY** | `(ram, 0xdb3239, 1)` | `(ram, 0xdb3239, 1)` | Direct copy/assignment of a value |
| 423 | `0x7b3ef4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 424 | `0x7b3ef4` | **COPY** | `(ram, 0xdb3239, 1)` | `(ram, 0xdb3239, 1)` | Direct copy/assignment of a value |
| 425 | `0x7b3ef4` | **COPY** | `(ram, 0xdb3239, 1)` | `(ram, 0xdb3239, 1)` | Direct copy/assignment of a value |
| 426 | `0x7b3ef4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2695 | 2709 | 14 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2698 | 2707 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2699 | 2707 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2699 | 2705 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2700 | 2705 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2700 | 2706 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2695 | 2709 | 14 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2696 | 2709 | 13 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2696 | 2708 | 12 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2697 | 2708 | 11 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2697 | 2706 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2701 | 2706 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2701 | 2704 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2704 | 2711 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2702 | 3089 | 387 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2702 | 2711 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2703 | 2711 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2703 | 2703 | 0 |
| weapon | (register, 0x4008, 8) | ? | — | 360 | 360 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2712 | 3006 | 294 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2715 | 2724 | 9 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2716 | 2724 | 8 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2716 | 2722 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2717 | 2722 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2717 | 2723 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2712 | 2726 | 14 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2713 | 2726 | 13 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2713 | 2725 | 12 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2714 | 2725 | 11 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2714 | 2723 | 9 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2718 | 2723 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2718 | 2721 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2719 | 2728 | 9 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2719 | 2728 | 9 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2720 | 2728 | 8 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2720 | 2720 | 0 |
| wsFirePos | (register, 0x4018, 8) | ? | — | 360 | 2974 | 2614 |
| gunOffset | (register, 0x4010, 8) | ? | — | 3102 | 3113 | 11 |
| fxIndex | (register, 0x4020, 4) | ? | — | 256 | 1903 | 1647 |
| lVar10 | (register, 0x4050, 8) | ? | — | 740 | 1862 | 1122 |
| lVar10 | (register, 0x4050, 8) | ? | — | 552 | 3046 | 2494 |
| lVar10 | (register, 0x4050, 8) | ? | — | 723 | 1862 | 1139 |
| lVar10 | (register, 0x4058, 8) | ? | — | 252 | 1882 | 1630 |
| lVar10 | (register, 0x4058, 8) | ? | — | 206 | 1882 | 1676 |
| lVar10 | (register, 0x4058, 8) | ? | — | 237 | 1882 | 1645 |
| lVar10 | (register, 0x4058, 8) | ? | — | 239 | 1882 | 1643 |
| lVar10 | (register, 0x4058, 8) | ? | — | 476 | 1882 | 1406 |
| lVar10 | (register, 0x4058, 8) | ? | — | 498 | 1882 | 1384 |
| lVar10 | (register, 0x4058, 8) | ? | — | 512 | 1882 | 1370 |
| lVar10 | (register, 0x4058, 8) | ? | — | 902 | 1882 | 980 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 818 | 1764 | 946 |
| lVar9 | (register, 0x4040, 8) | ? | — | 733 | 1764 | 1031 |
| lVar9 | (register, 0x4040, 8) | ? | — | 638 | 1764 | 1126 |
| lVar9 | (register, 0x4050, 8) | ? | — | 259 | 1859 | 1600 |
| lVar9 | (register, 0x4050, 8) | ? | — | 71 | 3015 | 2944 |
| lVar9 | (register, 0x4050, 8) | ? | — | 242 | 1859 | 1617 |
| pRVar8 | (register, 0x4040, 8) | ? | — | 265 | 2944 | 2679 |
| pRVar8 | (register, 0x4040, 8) | ? | — | 746 | 2962 | 2216 |
| iVar6 | (unique, 0x7cb00, 4) | ? | — | 169 | 505 | 336 |
| iVar6 | (unique, 0x7cb00, 4) | ? | — | 650 | 851 | 201 |
| iVar6 | (register, 0x4040, 4) | ? | — | 130 | 1715 | 1585 |
| iVar6 | (register, 0x4040, 4) | ? | — | 611 | 1738 | 1127 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 472 | 1763 | 1291 |
| lVar7 | (register, 0x4040, 8) | ? | — | 252 | 1763 | 1511 |
| lVar7 | (register, 0x4040, 8) | ? | — | 157 | 1763 | 1606 |
| lVar7 | (register, 0x4040, 8) | ? | — | 327 | 1774 | 1447 |
| lVar7 | (register, 0x4040, 8) | ? | — | 1774 | 3055 | 1281 |
| lVar7 | (register, 0x4040, 8) | ? | — | 1774 | 3086 | 1312 |
| lVar7 | (register, 0x4058, 8) | ? | — | 733 | 1884 | 1151 |
| lVar7 | (register, 0x4058, 8) | ? | — | 687 | 1884 | 1197 |
| lVar7 | (register, 0x4058, 8) | ? | — | 718 | 1884 | 1166 |
| lVar7 | (register, 0x4058, 8) | ? | — | 720 | 1884 | 1164 |
| lVar7 | (register, 0x4058, 8) | ? | — | 822 | 1884 | 1062 |
| lVar7 | (register, 0x4058, 8) | ? | — | 844 | 1884 | 1040 |
| lVar7 | (register, 0x4058, 8) | ? | — | 858 | 1884 | 1026 |
| lVar7 | (register, 0x4058, 8) | ? | — | 910 | 1884 | 974 |
| pRVar5 | (unique, 0x23700, 8) | ? | — | 1676 | 3097 | 1421 |
| pRVar5 | (unique, 0x23700, 8) | ? | — | 1680 | 3108 | 1428 |
| pRVar5 | (register, 0x4018, 8) | ? | — | 299 | 1676 | 1377 |
| pRVar5 | (register, 0x4018, 8) | ? | — | 458 | 1676 | 1218 |
| pRVar5 | (register, 0x4018, 8) | ? | — | 780 | 1680 | 900 |
| pRVar5 | (register, 0x4018, 8) | ? | — | 804 | 1680 | 876 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 320 | 1621 | 1301 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 260 | 1621 | 1361 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 315 | 1621 | 1306 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 299 | 308 | 9 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 801 | 1624 | 823 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 741 | 1624 | 883 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 796 | 1624 | 828 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 780 | 789 | 9 |
| pvVar3 | (register, 0x4000, 8) | ? | — | 155 | 166 | 11 |
| pvVar3 | (register, 0x4000, 8) | ? | — | 636 | 647 | 11 |
| uVar2 | (register, 0x4000, 8) | ? | — | 155 | 1619 | 1464 |
| uVar2 | (register, 0x4000, 8) | ? | — | 76 | 1619 | 1543 |
| uVar2 | (register, 0x4000, 8) | ? | — | 153 | 1619 | 1466 |
| uVar2 | (register, 0x4000, 8) | ? | — | 548 | 1619 | 1071 |
| uVar2 | (register, 0x4000, 8) | ? | — | 898 | 1619 | 721 |
| uVar2 | (register, 0x4000, 8) | ? | — | 636 | 1622 | 986 |
| uVar2 | (register, 0x4000, 8) | ? | — | 557 | 1622 | 1065 |
| uVar2 | (register, 0x4000, 8) | ? | — | 634 | 1622 | 988 |
| uVar2 | (register, 0x4000, 8) | ? | — | 894 | 1622 | 728 |
| uVar2 | (register, 0x4000, 8) | ? | — | 906 | 1622 | 716 |
| sVar1 | (unique, 0x4a500, 2) | ? | — | 467 | 2656 | 2189 |
| sVar1 | (unique, 0x4a500, 2) | ? | — | 813 | 2657 | 1844 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 74 | 2656 | 2582 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 555 | 2657 | 2102 |
| sVar1 | (unique, 0x10000128, 2) | ? | — | 169 | 2656 | 2487 |
| sVar1 | (unique, 0x1000012a, 2) | ? | — | 650 | 2657 | 2007 |
| this | (register, 0x4000, 8) | ? | — | 2926 | 3115 | 189 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| weapon | CWeapon * | 1 |
| wsFirePos | CVector * | 1 |
| gunOffset | CVector * | 1 |
| fxIndex | int | 1 |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x7b3cdc | INDIRECT@0x7b3d18, MULTIEQUAL@0x7b3d34 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x7b3d34 | INDIRECT@0x7b3d38 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x7b3e00 | INDIRECT@0x7b3e3c, MULTIEQUAL@0x7b3e58 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x7b3e58 | INDIRECT@0x7b3e5c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x7b3e64 | INDIRECT@0x7b3e68 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x7b3e6c | MULTIEQUAL@0x7b3ea0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x7b3ea0 | INDIRECT@0x7b3edc |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x7b3cdc | INDIRECT@0x7b3d18, MULTIEQUAL@0x7b3d34 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x7b3d34 | INDIRECT@0x7b3d38 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x7b3e00 | INDIRECT@0x7b3e3c, MULTIEQUAL@0x7b3e58 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x7b3e58 | INDIRECT@0x7b3e5c |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x7b3e64 | INDIRECT@0x7b3e68 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x7b3e6c | INDIRECT@0x7b3e9c, MULTIEQUAL@0x7b3ea0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x7b3ea0 | INDIRECT@0x7b3edc |
| lVar10 | (register, 0x4050, 8) | 0x7b3e00 | INT_ADD@0x7b3e00 |
| lVar10 | (register, 0x4058, 8) | 0x7b3ccc | INT_SLESSEQUAL@0x7b3cd4 |
| lVar9 | (register, 0x4040, 8) | 0x7b3d7c | INT_SLESSEQUAL@0x7b3df8, INT_MULT@0x7b3d70, INT_ADD@0x7b3d78 |
| lVar9 | (register, 0x4050, 8) | 0x7b3cdc | INT_ADD@0x7b3cdc |
| lVar7 | (register, 0x4040, 8) | 0x7b3c58 | INT_SLESSEQUAL@0x7b3cd4, INT_MULT@0x7b3c4c, INT_ADD@0x7b3c54 |
| lVar7 | (register, 0x4040, 8) | 0x7b3e64 | INT_ADD@0x7b3e64 |
| lVar7 | (register, 0x4058, 8) | 0x7b3df0 | INT_SLESSEQUAL@0x7b3df8 |
| pRVar5 | (register, 0x4018, 8) | 0x7b3d00 | CALL@0x7b3d18 |
| pRVar5 | (register, 0x4018, 8) | 0x7b3e24 | CALL@0x7b3e3c |
| pFVar4 | (register, 0x4000, 8) | 0x7b3d34 | CALL@0x7b3d38 |
| pFVar4 | (register, 0x4000, 8) | 0x7b3e58 | CALL@0x7b3e5c |
| uVar2 | (register, 0x4000, 8) | 0x7b3c34 | CALL@0x7b3c34 |
| uVar2 | (register, 0x4000, 8) | 0x7b3d58 | CALL@0x7b3d58 |
| sVar1 | (unique, 0x10000128, 2) | 0x7b3c58 | INT_SEXT@0x7b3c58 |
| sVar1 | (unique, 0x1000012a, 2) | 0x7b3d7c | INT_SEXT@0x7b3d7c |

### SSA Def-Use Graph

Nodes: 109 | Edges: 310

## Decompiler AST

Nodes: 926 | Edges: 925

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b3b10 | — |
| block_1 | BlockNode | B1 | 0x7b3b50 | — |
| block_2 | BlockNode | B2 | 0x7b3ee0 | — |
| block_3 | BlockNode | B3 | 0x7b3b58 | — |
| block_4 | BlockNode | B4 | 0x7b3b60 | — |
| block_5 | BlockNode | B5 | 0x7b3be0 | — |
| block_6 | BlockNode | B6 | 0x7b3be8 | — |
| block_7 | BlockNode | B7 | 0x7b3bf0 | — |
| block_8 | BlockNode | B8 | 0x7b3bf8 | — |
| block_9 | BlockNode | B9 | 0x7b3b74 | — |
| block_10 | BlockNode | B10 | 0x7b3c20 | — |
| block_11 | BlockNode | B11 | 0x7b3c28 | — |
| block_12 | BlockNode | B12 | 0x7b3b94 | — |
| block_13 | BlockNode | B13 | 0x7b3c30 | — |
| block_14 | BlockNode | B14 | 0x7b3c34 | — |
| block_15 | BlockNode | B15 | 0x7b3c58 | — |
| block_16 | BlockNode | B16 | 0x7b3c88 | — |
| block_17 | BlockNode | B17 | 0x7b3c90 | — |
| block_18 | BlockNode | B18 | 0x7b3c9c | — |
| block_19 | BlockNode | B19 | 0x7b3ca4 | — |
| block_20 | BlockNode | B20 | 0x7b3c64 | — |
| block_21 | BlockNode | B21 | 0x7b3cac | — |
| block_22 | BlockNode | B22 | 0x7b3cc8 | — |
| block_23 | BlockNode | B23 | 0x7b3cb4 | — |
| block_24 | BlockNode | B24 | 0x7b3c80 | — |
| block_25 | BlockNode | B25 | 0x7b3cc0 | — |
| block_26 | BlockNode | B26 | 0x7b3ccc | — |
| block_27 | BlockNode | B27 | 0x7b3cd8 | — |
| block_28 | BlockNode | B28 | 0x7b3c4c | — |
| block_29 | BlockNode | B29 | 0x7b3cdc | — |
| block_30 | BlockNode | B30 | 0x7b3ce8 | — |
| block_31 | BlockNode | B31 | 0x7b3cfc | — |
| block_32 | BlockNode | B32 | 0x7b3cf0 | — |
| block_33 | BlockNode | B33 | 0x7b3d00 | — |
| block_34 | BlockNode | B34 | 0x7b3d34 | — |
| block_35 | BlockNode | B35 | 0x7b3b9c | — |
| block_36 | BlockNode | B36 | 0x7b3ba4 | — |
| block_37 | BlockNode | B37 | 0x7b3c00 | — |
| block_38 | BlockNode | B38 | 0x7b3c08 | — |
| block_39 | BlockNode | B39 | 0x7b3c10 | — |
| block_40 | BlockNode | B40 | 0x7b3c18 | — |
| block_41 | BlockNode | B41 | 0x7b3bb8 | — |
| block_42 | BlockNode | B42 | 0x7b3d44 | — |
| block_43 | BlockNode | B43 | 0x7b3d4c | — |
| block_44 | BlockNode | B44 | 0x7b3bd8 | — |
| block_45 | BlockNode | B45 | 0x7b3d54 | — |
| block_46 | BlockNode | B46 | 0x7b3d58 | — |
| block_47 | BlockNode | B47 | 0x7b3d7c | — |
| block_48 | BlockNode | B48 | 0x7b3dac | — |
| block_49 | BlockNode | B49 | 0x7b3db4 | — |
| block_50 | BlockNode | B50 | 0x7b3dc0 | — |
| block_51 | BlockNode | B51 | 0x7b3dc8 | — |
| block_52 | BlockNode | B52 | 0x7b3d88 | — |
| block_53 | BlockNode | B53 | 0x7b3dd0 | — |
| block_54 | BlockNode | B54 | 0x7b3dec | — |
| block_55 | BlockNode | B55 | 0x7b3dd8 | — |
| block_56 | BlockNode | B56 | 0x7b3da4 | — |
| block_57 | BlockNode | B57 | 0x7b3de4 | — |
| block_58 | BlockNode | B58 | 0x7b3df0 | — |
| block_59 | BlockNode | B59 | 0x7b3dfc | — |
| block_60 | BlockNode | B60 | 0x7b3d70 | — |
| block_61 | BlockNode | B61 | 0x7b3e00 | — |
| block_62 | BlockNode | B62 | 0x7b3e0c | — |
| block_63 | BlockNode | B63 | 0x7b3e20 | — |
| block_64 | BlockNode | B64 | 0x7b3e14 | — |
| block_65 | BlockNode | B65 | 0x7b3e24 | — |
| block_66 | BlockNode | B66 | 0x7b3e58 | — |
| block_67 | BlockNode | B67 | 0x7b3e64 | — |
| block_68 | BlockNode | B68 | 0x7b3e6c | — |
| block_69 | BlockNode | B69 | 0x7b3e7c | — |
| block_70 | BlockNode | B70 | 0x7b3ea0 | — |
| stmt_0 | StmtNode | assignment | 0x7b3b2c | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_2 | StmtNode | assignment | 0x7b3b2c | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b3b2c | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b3b30 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | load | 0x7b3b34 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b3b34 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b3b44 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x7b3b4c | 7 |
| expr_15 | ExprNode | None (ram, 0x7b3b9c, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b3b50 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x7b3b54 | 9 |
| expr_19 | ExprNode | None (ram, 0x7b3ee0, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b3b58 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (register, 0x4054, 4), (register, 0x4050, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b3b58 | 11 |
| expr_23 | ExprNode | (unique, 0x100003e2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_24 | StmtNode | assignment | 0x7b3b58 | 12 |
| expr_25 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x100003e2, 8), (const, 0x4c0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b3b58 | 13 |
| expr_27 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x100003ea, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b3b58 | 14 |
| expr_29 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x100003f2, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b3b58 | 15 |
| expr_31 | ExprNode | (unique, 0x10000402, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_32 | StmtNode | assignment | 0x7b3b58 | 16 |
| expr_33 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x10000402, 8), (const, 0x4c0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b3b58 | 17 |
| expr_35 | ExprNode | (unique, 0x10000412, 8) (unique, 0x1000040a, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b3b58 | 18 |
| expr_37 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x10000412, 8), (const, 0x2, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b3b58 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (register, 0x4052, 2), (register, 0x4050, 2) | — | — |
| stmt_40 | StmtNode | load | 0x7b3b58 | 20 |
| expr_41 | ExprNode | (register, 0x4050, 2) (const, 0x1b1, 4), (unique, 0x100003fa, 8) | — | — |
| stmt_42 | StmtNode | load | 0x7b3b58 | 21 |
| expr_43 | ExprNode | (register, 0x4052, 2) (const, 0x1b1, 4), (unique, 0x1000041a, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b3b58 | 22 |
| expr_45 | ExprNode | (unique, 0x10000422, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_46 | StmtNode | assignment | 0x7b3b58 | 23 |
| expr_47 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x10000422, 8), (const, 0x4c0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b3b58 | 24 |
| expr_49 | ExprNode | (unique, 0x10000432, 8) (unique, 0x1000042a, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b3b58 | 25 |
| expr_51 | ExprNode | (unique, 0x1000043a, 8) (unique, 0x10000432, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b3b58 | 26 |
| expr_53 | ExprNode | (unique, 0x10000442, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_54 | StmtNode | assignment | 0x7b3b58 | 27 |
| expr_55 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x10000442, 8), (const, 0x4c0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b3b58 | 28 |
| expr_57 | ExprNode | (unique, 0x10000452, 8) (unique, 0x1000044a, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b3b58 | 29 |
| expr_59 | ExprNode | (unique, 0x1000045a, 8) (unique, 0x10000452, 8), (const, 0x2, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b3b58 | 30 |
| expr_61 | ExprNode | (register, 0x4054, 4) (register, 0x4056, 2), (register, 0x4054, 2) | — | — |
| stmt_62 | StmtNode | load | 0x7b3b58 | 31 |
| expr_63 | ExprNode | (register, 0x4054, 2) (const, 0x1b1, 4), (unique, 0x1000043a, 8) | — | — |
| stmt_64 | StmtNode | load | 0x7b3b58 | 32 |
| expr_65 | ExprNode | (register, 0x4056, 2) (const, 0x1b1, 4), (unique, 0x1000045a, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b3b5c | 33 |
| expr_67 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x7b3b5c | 34 |
| expr_69 | ExprNode | None (ram, 0x7b3cdc, 1), (unique, 0x31400, 1) | — | — |
| stmt_70 | StmtNode | load | 0x7b3b60 | 35 |
| expr_71 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b3b60 | 36 |
| expr_73 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b3b60 | 37 |
| expr_75 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b3b60 | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002f0, 8), (const, 0x32, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b3b64 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b3b70 | 40 |
| expr_81 | ExprNode | (unique, 0x2800, 1) (unique, 0x4bb00, 2), (const, 0x208, 2) | — | — |
| stmt_82 | StmtNode | branch | 0x7b3b70 | 41 |
| expr_83 | ExprNode | None (ram, 0x7b3be0, 1), (unique, 0x2800, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b3b74 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_86 | StmtNode | branch | 0x7b3b90 | 43 |
| expr_87 | ExprNode | None (register, 0x4040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b3b94 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (const, 0x30, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x7b3b98 | 45 |
| expr_91 | ExprNode | None (ram, 0x7b3c34, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b3b9c | 46 |
| expr_93 | ExprNode | (unique, 0x10000462, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_94 | StmtNode | assignment | 0x7b3b9c | 47 |
| expr_95 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x10000462, 8), (const, 0x4c0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b3b9c | 48 |
| expr_97 | ExprNode | (unique, 0x10000472, 8) (unique, 0x1000046a, 8), (const, 0x38, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7b3b9c | 49 |
| expr_99 | ExprNode | (unique, 0x1000047a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_100 | StmtNode | assignment | 0x7b3b9c | 50 |
| expr_101 | ExprNode | (unique, 0x10000482, 8) (unique, 0x1000047a, 8), (const, 0x4c0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b3b9c | 51 |
| expr_103 | ExprNode | (unique, 0x1000048a, 8) (unique, 0x10000482, 8), (const, 0x3c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7b3b9c | 52 |
| expr_105 | ExprNode | (register, 0x4050, 8) (register, 0x4054, 4), (register, 0x4050, 4) | — | — |
| stmt_106 | StmtNode | load | 0x7b3b9c | 53 |
| expr_107 | ExprNode | (register, 0x4050, 4) (const, 0x1b1, 4), (unique, 0x10000472, 8) | — | — |
| stmt_108 | StmtNode | load | 0x7b3b9c | 54 |
| expr_109 | ExprNode | (register, 0x4054, 4) (const, 0x1b1, 4), (unique, 0x1000048a, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b3ba0 | 55 |
| expr_111 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x7b3ba0 | 56 |
| expr_113 | ExprNode | None (ram, 0x7b3e00, 1), (unique, 0x31400, 1) | — | — |
| stmt_114 | StmtNode | load | 0x7b3ba4 | 57 |
| expr_115 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7b3ba4 | 58 |
| expr_117 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b3ba4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000308, 8) (unique, 0x100001a6, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7b3ba4 | 60 |
| expr_121 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000308, 8), (const, 0x32, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7b3ba8 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b3bb4 | 62 |
| expr_125 | ExprNode | (unique, 0x2800, 1) (unique, 0x4bb00, 2), (const, 0x208, 2) | — | — |
| stmt_126 | StmtNode | branch | 0x7b3bb4 | 63 |
| expr_127 | ExprNode | None (ram, 0x7b3c00, 1), (unique, 0x2800, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7b3bb8 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_130 | StmtNode | branch | 0x7b3bd4 | 65 |
| expr_131 | ExprNode | None (register, 0x4040, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7b3bd8 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (const, 0x30, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x7b3bdc | 67 |
| expr_135 | ExprNode | None (ram, 0x7b3d58, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x7b3be0 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x208, 2) | — | — |
| stmt_138 | StmtNode | branch | 0x7b3be4 | 69 |
| expr_139 | ExprNode | None (ram, 0x7b3bf8, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b3be8 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x224, 2) | — | — |
| stmt_142 | StmtNode | branch | 0x7b3bec | 71 |
| expr_143 | ExprNode | None (ram, 0x7b3c34, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x7b3bf0 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x240, 2) | — | — |
| stmt_146 | StmtNode | branch | 0x7b3bf4 | 73 |
| expr_147 | ExprNode | None (ram, 0x7b3c30, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7b3bf8 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x7b3bfc | 75 |
| expr_151 | ExprNode | None (ram, 0x7b3c34, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x7b3c00 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x208, 2) | — | — |
| stmt_154 | StmtNode | branch | 0x7b3c04 | 77 |
| expr_155 | ExprNode | None (ram, 0x7b3c18, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7b3c08 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x224, 2) | — | — |
| stmt_158 | StmtNode | branch | 0x7b3c0c | 79 |
| expr_159 | ExprNode | None (ram, 0x7b3d58, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7b3c10 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x240, 2) | — | — |
| stmt_162 | StmtNode | branch | 0x7b3c14 | 81 |
| expr_163 | ExprNode | None (ram, 0x7b3d54, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x7b3c18 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x7b3c1c | 83 |
| expr_167 | ExprNode | None (ram, 0x7b3d58, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7b3c20 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1a9, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x7b3c24 | 85 |
| expr_171 | ExprNode | None (ram, 0x7b3c34, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x7b3c28 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1bf, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x7b3c2c | 87 |
| expr_175 | ExprNode | None (ram, 0x7b3c34, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7b3c30 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | call | 0x7b3c34 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7b3c34 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_182 | StmtNode | assignment | 0x7b3c34 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x9b, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7b3c34 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x9b, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7b3c34 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x9b, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7b3c34 | 94 |
| expr_189 | ExprNode | (ram, 0xdb3239, 1) (ram, 0xdb3239, 1), (const, 0x9b, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7b3c3c | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | store | 0x7b3c44 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000572, 8), (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7b3c44 | 97 |
| expr_195 | ExprNode | (ram, 0xdb3239, 1) (ram, 0xdb3239, 1), (const, 0xa6, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7b3c44 | 98 |
| expr_197 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_198 | StmtNode | assignment | 0x7b3c44 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b6, 8), (const, 0x4c0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7b3c44 | 100 |
| expr_201 | ExprNode | (unique, 0x10000572, 8) (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x7b3c48 | 101 |
| expr_203 | ExprNode | None (ram, 0x7b3c58, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x7b3c4c | 102 |
| expr_205 | ExprNode | (unique, 0xda00, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7b3c4c | 103 |
| expr_207 | ExprNode | (unique, 0x10000582, 8) (register, 0x4050, 8), (unique, 0xda00, 8) | — | — |
| stmt_208 | StmtNode | store | 0x7b3c4c | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7b3c4c | 105 |
| expr_211 | ExprNode | (ram, 0xdb3239, 1) (ram, 0xdb3239, 1), (const, 0x1d1, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7b3c4c | 106 |
| expr_213 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000582, 8) | — | — |
| stmt_214 | StmtNode | load | 0x7b3c50 | 107 |
| expr_215 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7b3c50 | 108 |
| expr_217 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7b3c50 | 109 |
| expr_219 | ExprNode | (unique, 0x10000318, 8) (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7b3c50 | 110 |
| expr_221 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000318, 8), (const, 0x32, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7b3c54 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7b3c58 | 112 |
| expr_225 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x10000128, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x7b3c58 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7b3c58 | 114 |
| expr_229 | ExprNode | (unique, 0x10000128, 2) (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x7b3c58 | 115 |
| expr_231 | ExprNode | (ram, 0xdb3239, 1) (ram, 0xdb3239, 1), (ram, 0xdb3239, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x7b3c60 | 116 |
| expr_233 | ExprNode | (unique, 0x2800, 1) (unique, 0x7cb00, 4), (const, 0x208, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x7b3c60 | 117 |
| expr_235 | ExprNode | None (ram, 0x7b3c88, 1), (unique, 0x2800, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x7b3c74 | 118 |
| expr_237 | ExprNode | (register, 0x4058, 8) (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x7b3c7c | 119 |
| expr_239 | ExprNode | None (unique, 0x7cb00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7b3c80 | 120 |
| expr_241 | ExprNode | (register, 0x4058, 8) (const, 0x6, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x7b3c84 | 121 |
| expr_243 | ExprNode | None (ram, 0x7b3ccc, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x7b3c88 | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (unique, 0x7cb00, 4), (const, 0x208, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x7b3c8c | 123 |
| expr_247 | ExprNode | None (ram, 0x7b3ca4, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x7b3c90 | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (unique, 0x7cb00, 4), (const, 0x224, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7b3c94 | 125 |
| expr_251 | ExprNode | (register, 0x4058, 8) (const, 0x1, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x7b3c98 | 126 |
| expr_253 | ExprNode | None (ram, 0x7b3ccc, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x7b3c9c | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (unique, 0x7cb00, 4), (const, 0x240, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x7b3ca0 | 128 |
| expr_257 | ExprNode | None (ram, 0x7b3cc0, 1), (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x7b3ca4 | 129 |
| expr_259 | ExprNode | (register, 0x4058, 8) (const, 0x2, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x7b3ca8 | 130 |
| expr_261 | ExprNode | None (ram, 0x7b3ccc, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x7b3cac | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (unique, 0x7cb00, 4), (const, 0x1a9, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x7b3cb0 | 132 |
| expr_265 | ExprNode | None (ram, 0x7b3cc8, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x7b3cb4 | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (unique, 0x7cb00, 4), (const, 0x1bf, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7b3cb8 | 134 |
| expr_269 | ExprNode | (register, 0x4058, 8) (const, 0x1, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x7b3cbc | 135 |
| expr_271 | ExprNode | None (ram, 0x7b3ccc, 1), (register, 0x108, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x7b3cc0 | 136 |
| expr_273 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x7b3cc4 | 137 |
| expr_275 | ExprNode | None (ram, 0x7b3ccc, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x7b3cc8 | 138 |
| expr_277 | ExprNode | (register, 0x4058, 8) (const, 0x1, 8) | — | — |
| stmt_278 | StmtNode | load | 0x7b3ccc | 139 |
| expr_279 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000057a, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7b3ccc | 140 |
| expr_281 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8), (register... | — | — |
| stmt_282 | StmtNode | assignment | 0x7b3ccc | 141 |
| expr_283 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_284 | StmtNode | assignment | 0x7b3ccc | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d6, 8), (const, 0x4c0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7b3ccc | 143 |
| expr_287 | ExprNode | (unique, 0x1000057a, 8) (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7b3cd4 | 144 |
| expr_289 | ExprNode | (unique, 0x2400, 1) (register, 0x4058, 8), (register, 0x4040, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x7b3cd4 | 145 |
| expr_291 | ExprNode | None (ram, 0x7b3c4c, 1), (unique, 0x2400, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x7b3cd8 | 146 |
| expr_293 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x7b3cd8 | 147 |
| expr_295 | ExprNode | None (ram, 0x7b3e6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x7b3cdc | 148 |
| expr_297 | ExprNode | (unique, 0xb700, 8) (register, 0x4020, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7b3cdc | 149 |
| expr_299 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7b3cdc | 150 |
| expr_301 | ExprNode | (unique, 0x1000058a, 8) (register, 0x4050, 8), (unique, 0xdc00, 8) | — | — |
| stmt_302 | StmtNode | load | 0x7b3cdc | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7b3cdc | 152 |
| expr_305 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7b3cdc | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x7b3cdc | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x7b3cdc | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x7b3cdc | 156 |
| expr_313 | ExprNode | (ram, 0xdb3239, 1) (ram, 0xdb3239, 1), (ram, 0xdb3239, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x7b3cdc | 157 |
| expr_315 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000058a, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7b3ce0 | 158 |
| expr_317 | ExprNode | (register, 0x40b8, 8) (register, 0x4020, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7b3ce4 | 159 |
| expr_319 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x7b3ce4 | 160 |
| expr_321 | ExprNode | None (ram, 0x7b3d34, 1), (unique, 0x31400, 1) | — | — |
| stmt_322 | StmtNode | load | 0x7b3ce8 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7b3ce8 | 162 |
| expr_325 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7b3ce8 | 163 |
| expr_327 | ExprNode | (unique, 0x10000328, 8) (unique, 0x100001e6, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7b3ce8 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000328, 8), (const, 0x20, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7b3cec | 165 |
| expr_331 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x7b3cec | 166 |
| expr_333 | ExprNode | None (ram, 0x7b3cfc, 1), (unique, 0x31600, 1) | — | — |
| stmt_334 | StmtNode | load | 0x7b3cf0 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7b3cf0 | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7b3cf4 | 169 |
| expr_339 | ExprNode | (unique, 0x1000059a, 8) (unique, 0x10000592, 8), (const, 0x20, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7b3cf4 | 170 |
| expr_341 | ExprNode | (unique, 0x10000592, 8) (register, 0x4040, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7b3cf4 | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000059a, 8) | — | — |
| stmt_344 | StmtNode | branch | 0x7b3cf8 | 172 |
| expr_345 | ExprNode | None (ram, 0x7b3d00, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x7b3cfc | 173 |
| expr_347 | ExprNode | (register, 0x4018, 8) (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7b3d00 | 174 |
| expr_349 | ExprNode | (register, 0x4018, 8) (unique, 0x23700, 8), (register, 0x4018, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7b3d10 | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_352 | StmtNode | call | 0x7b3d18 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 8) (ram, 0x32fdb0, 8), (unique, 0x10000156, 8), (unique, 0... | — | — |
| stmt_354 | StmtNode | assignment | 0x7b3d18 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x12b, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7b3d18 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x12b, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7b3d18 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x12b, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7b3d18 | 180 |
| expr_361 | ExprNode | (ram, 0xdb3239, 1) (ram, 0xdb3239, 1), (const, 0x12b, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7b3d18 | 181 |
| expr_363 | ExprNode | (unique, 0x10000146, 8) (const, 0x844430, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7b3d18 | 182 |
| expr_365 | ExprNode | (unique, 0x10000156, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_366 | StmtNode | load | 0x7b3d1c | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100005a2, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7b3d1c | 184 |
| expr_369 | ExprNode | (unique, 0x10000206, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_370 | StmtNode | assignment | 0x7b3d1c | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000206, 8), (const, 0x4c0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7b3d1c | 186 |
| expr_373 | ExprNode | (unique, 0x100005a2, 8) (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7b3d20 | 187 |
| expr_375 | ExprNode | (register, 0x4048, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7b3d24 | 188 |
| expr_377 | ExprNode | (unique, 0x100005aa, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_378 | StmtNode | store | 0x7b3d24 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7b3d24 | 190 |
| expr_381 | ExprNode | (ram, 0xdb3239, 1) (ram, 0xdb3239, 1), (const, 0x134, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7b3d24 | 191 |
| expr_383 | ExprNode | (unique, 0xe300, 8) (unique, 0x100005aa, 8) | — | — |
| stmt_384 | StmtNode | load | 0x7b3d28 | 192 |
| expr_385 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100005b2, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7b3d28 | 193 |
| expr_387 | ExprNode | (unique, 0x10000216, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_388 | StmtNode | assignment | 0x7b3d28 | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000216, 8), (const, 0x4c0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7b3d28 | 195 |
| expr_391 | ExprNode | (unique, 0x100005b2, 8) (unique, 0xc200, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7b3d2c | 196 |
| expr_393 | ExprNode | (unique, 0x100005ba, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_394 | StmtNode | load | 0x7b3d2c | 197 |
| expr_395 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7b3d2c | 198 |
| expr_397 | ExprNode | (unique, 0xe300, 8) (unique, 0x100005ba, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7b3d30 | 199 |
| expr_399 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x7b3d30 | 200 |
| expr_401 | ExprNode | None (ram, 0x7b3e6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x7b3d34 | 201 |
| expr_403 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7b3d34 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x7b3d34 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_408 | StmtNode | assignment | 0x7b3d34 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x7b3d34 | 205 |
| expr_411 | ExprNode | (ram, 0xdb3239, 1) (ram, 0xdb3239, 1), (ram, 0xdb3239, 1) | — | — |
| stmt_412 | StmtNode | call | 0x7b3d38 | 206 |
| expr_413 | ExprNode | None (ram, 0x32f130, 8), (register, 0x4000, 8), (unique, 0x100005c2, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7b3d38 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x140, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7b3d38 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x140, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7b3d38 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x140, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7b3d38 | 210 |
| expr_421 | ExprNode | (ram, 0xdb3239, 1) (ram, 0xdb3239, 1), (const, 0x140, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7b3d38 | 211 |
| expr_423 | ExprNode | (unique, 0x100005c2, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7b3d3c | 212 |
| expr_425 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7b3d3c | 213 |
| expr_427 | ExprNode | (unique, 0x100004c2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b3b2c | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 1 | 0x7b3b2c | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x7b3b2c | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x7b3b30 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x7b3b34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x7b3b34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 6 | 0x7b3b44 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 7 | 0x7b3b4c | if ((register, 0x108, 1)) goto (ram, 0x7b3b9c, 1) |  | (ram, 0x7b3b9c, 1), (register, 0x108, 1) | inferred |
| 8 | 0x7b3b50 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 9 | 0x7b3b54 | if ((register, 0x108, 1)) goto (ram, 0x7b3ee0, 1) |  | (ram, 0x7b3ee0, 1), (register, 0x108, 1) | inferred |
| 10 | 0x7b3b58 | (register, 0x4050, 8) = piece((register, 0x4054, 4), (register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4054, 4), (register, 0x4050, 4) | inferred |
| 11 | 0x7b3b58 | (unique, 0x100003e2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100003e2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 12 | 0x7b3b58 | (unique, 0x100003ea, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x4c0, 8)) | (unique, 0x100003ea, 8) | (unique, 0x100003e2, 8), (const, 0x4c0, 8) | inferred |
| 13 | 0x7b3b58 | (unique, 0x100003f2, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x0, 8)) | (unique, 0x100003f2, 8) | (unique, 0x100003ea, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7b3b58 | (unique, 0x100003fa, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0x0, 8)) | (unique, 0x100003fa, 8) | (unique, 0x100003f2, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7b3b58 | (unique, 0x10000402, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000402, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 16 | 0x7b3b58 | (unique, 0x1000040a, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x4c0, 8)) | (unique, 0x1000040a, 8) | (unique, 0x10000402, 8), (const, 0x4c0, 8) | inferred |
| 17 | 0x7b3b58 | (unique, 0x10000412, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x0, 8)) | (unique, 0x10000412, 8) | (unique, 0x1000040a, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7b3b58 | (unique, 0x1000041a, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x2, 8)) | (unique, 0x1000041a, 8) | (unique, 0x10000412, 8), (const, 0x2, 8) | inferred |
| 19 | 0x7b3b58 | (register, 0x4050, 4) = piece((register, 0x4052, 2), (register, 0x4050, 2)) | (register, 0x4050, 4) | (register, 0x4052, 2), (register, 0x4050, 2) | inferred |
| 20 | 0x7b3b58 | (register, 0x4050, 2) = *((const, 0x1b1, 4)) | (register, 0x4050, 2) | (const, 0x1b1, 4), (unique, 0x100003fa, 8) | exact |
| 21 | 0x7b3b58 | (register, 0x4052, 2) = *((const, 0x1b1, 4)) | (register, 0x4052, 2) | (const, 0x1b1, 4), (unique, 0x1000041a, 8) | exact |
| 22 | 0x7b3b58 | (unique, 0x10000422, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000422, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 23 | 0x7b3b58 | (unique, 0x1000042a, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x4c0, 8)) | (unique, 0x1000042a, 8) | (unique, 0x10000422, 8), (const, 0x4c0, 8) | inferred |
| 24 | 0x7b3b58 | (unique, 0x10000432, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x4, 8)) | (unique, 0x10000432, 8) | (unique, 0x1000042a, 8), (const, 0x4, 8) | inferred |
| 25 | 0x7b3b58 | (unique, 0x1000043a, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x0, 8)) | (unique, 0x1000043a, 8) | (unique, 0x10000432, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7b3b58 | (unique, 0x10000442, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000442, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 27 | 0x7b3b58 | (unique, 0x1000044a, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x4c0, 8)) | (unique, 0x1000044a, 8) | (unique, 0x10000442, 8), (const, 0x4c0, 8) | inferred |
| 28 | 0x7b3b58 | (unique, 0x10000452, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x4, 8)) | (unique, 0x10000452, 8) | (unique, 0x1000044a, 8), (const, 0x4, 8) | inferred |
| 29 | 0x7b3b58 | (unique, 0x1000045a, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x2, 8)) | (unique, 0x1000045a, 8) | (unique, 0x10000452, 8), (const, 0x2, 8) | inferred |
| 30 | 0x7b3b58 | (register, 0x4054, 4) = piece((register, 0x4056, 2), (register, 0x4054, 2)) | (register, 0x4054, 4) | (register, 0x4056, 2), (register, 0x4054, 2) | inferred |
| 31 | 0x7b3b58 | (register, 0x4054, 2) = *((const, 0x1b1, 4)) | (register, 0x4054, 2) | (const, 0x1b1, 4), (unique, 0x1000043a, 8) | exact |
| 32 | 0x7b3b58 | (register, 0x4056, 2) = *((const, 0x1b1, 4)) | (register, 0x4056, 2) | (const, 0x1b1, 4), (unique, 0x1000045a, 8) | exact |
| 33 | 0x7b3b5c | (unique, 0x31400, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7b3b5c | if ((unique, 0x31400, 1)) goto (ram, 0x7b3cdc, 1) |  | (ram, 0x7b3cdc, 1), (unique, 0x31400, 1) | inferred |
| 35 | 0x7b3b60 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 36 | 0x7b3b60 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7b3b60 | (unique, 0x100002f0, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7b3b60 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002f0, 8), (const, 0x32, 8) | inferred |
| 39 | 0x7b3b64 | (register, 0x4000, 8) = copy((const, 0x8, 8)) | (register, 0x4000, 8) | (const, 0x8, 8) | inferred |
| 40 | 0x7b3b70 | (unique, 0x2800, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x208, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (const, 0x208, 2) | inferred |
| 41 | 0x7b3b70 | if ((unique, 0x2800, 1)) goto (ram, 0x7b3be0, 1) |  | (ram, 0x7b3be0, 1), (unique, 0x2800, 1) | inferred |
| 42 | 0x7b3b74 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 43 | 0x7b3b90 | goto *((register, 0x4040, 4)) |  | (register, 0x4040, 4) | inferred |
| 44 | 0x7b3b94 | (register, 0x4000, 8) = copy((const, 0x30, 8)) | (register, 0x4000, 8) | (const, 0x30, 8) | inferred |
| 45 | 0x7b3b98 | branch((ram, 0x7b3c34, 1)) |  | (ram, 0x7b3c34, 1) | inferred |
| 46 | 0x7b3b9c | (unique, 0x10000462, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000462, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 47 | 0x7b3b9c | (unique, 0x1000046a, 8) = ptrsub((unique, 0x10000462, 8), (const, 0x4c0, 8)) | (unique, 0x1000046a, 8) | (unique, 0x10000462, 8), (const, 0x4c0, 8) | inferred |
| 48 | 0x7b3b9c | (unique, 0x10000472, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x38, 8)) | (unique, 0x10000472, 8) | (unique, 0x1000046a, 8), (const, 0x38, 8) | inferred |
| 49 | 0x7b3b9c | (unique, 0x1000047a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000047a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 50 | 0x7b3b9c | (unique, 0x10000482, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x4c0, 8)) | (unique, 0x10000482, 8) | (unique, 0x1000047a, 8), (const, 0x4c0, 8) | inferred |
| 51 | 0x7b3b9c | (unique, 0x1000048a, 8) = ptrsub((unique, 0x10000482, 8), (const, 0x3c, 8)) | (unique, 0x1000048a, 8) | (unique, 0x10000482, 8), (const, 0x3c, 8) | inferred |
| 52 | 0x7b3b9c | (register, 0x4050, 8) = piece((register, 0x4054, 4), (register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4054, 4), (register, 0x4050, 4) | inferred |
| 53 | 0x7b3b9c | (register, 0x4050, 4) = *((const, 0x1b1, 4)) | (register, 0x4050, 4) | (const, 0x1b1, 4), (unique, 0x10000472, 8) | exact |
| 54 | 0x7b3b9c | (register, 0x4054, 4) = *((const, 0x1b1, 4)) | (register, 0x4054, 4) | (const, 0x1b1, 4), (unique, 0x1000048a, 8) | exact |
| 55 | 0x7b3ba0 | (unique, 0x31400, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7b3ba0 | if ((unique, 0x31400, 1)) goto (ram, 0x7b3e00, 1) |  | (ram, 0x7b3e00, 1), (unique, 0x31400, 1) | inferred |
| 57 | 0x7b3ba4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 58 | 0x7b3ba4 | (unique, 0x100001a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7b3ba4 | (unique, 0x10000308, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7b3ba4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000308, 8), (const, 0x32, 8) | inferred |
| 61 | 0x7b3ba8 | (register, 0x4000, 8) = copy((const, 0x8, 8)) | (register, 0x4000, 8) | (const, 0x8, 8) | inferred |
| 62 | 0x7b3bb4 | (unique, 0x2800, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x208, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (const, 0x208, 2) | inferred |
| 63 | 0x7b3bb4 | if ((unique, 0x2800, 1)) goto (ram, 0x7b3c00, 1) |  | (ram, 0x7b3c00, 1), (unique, 0x2800, 1) | inferred |
| 64 | 0x7b3bb8 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 65 | 0x7b3bd4 | goto *((register, 0x4040, 4)) |  | (register, 0x4040, 4) | inferred |
| 66 | 0x7b3bd8 | (register, 0x4000, 8) = copy((const, 0x30, 8)) | (register, 0x4000, 8) | (const, 0x30, 8) | inferred |
| 67 | 0x7b3bdc | branch((ram, 0x7b3d58, 1)) |  | (ram, 0x7b3d58, 1) | inferred |
| 68 | 0x7b3be0 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x208, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x208, 2) | inferred |
| 69 | 0x7b3be4 | if ((register, 0x108, 1)) goto (ram, 0x7b3bf8, 1) |  | (ram, 0x7b3bf8, 1), (register, 0x108, 1) | inferred |
| 70 | 0x7b3be8 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x224, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x224, 2) | inferred |
| 71 | 0x7b3bec | if ((register, 0x108, 1)) goto (ram, 0x7b3c34, 1) |  | (ram, 0x7b3c34, 1), (register, 0x108, 1) | inferred |
| 72 | 0x7b3bf0 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x240, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x240, 2) | inferred |
| 73 | 0x7b3bf4 | if ((register, 0x108, 1)) goto (ram, 0x7b3c30, 1) |  | (ram, 0x7b3c30, 1), (register, 0x108, 1) | inferred |
| 74 | 0x7b3bf8 | (register, 0x4000, 8) = copy((const, 0x10, 8)) | (register, 0x4000, 8) | (const, 0x10, 8) | inferred |
| 75 | 0x7b3bfc | branch((ram, 0x7b3c34, 1)) |  | (ram, 0x7b3c34, 1) | inferred |
| 76 | 0x7b3c00 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x208, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x208, 2) | inferred |
| 77 | 0x7b3c04 | if ((register, 0x108, 1)) goto (ram, 0x7b3c18, 1) |  | (ram, 0x7b3c18, 1), (register, 0x108, 1) | inferred |
| 78 | 0x7b3c08 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x224, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x224, 2) | inferred |
| 79 | 0x7b3c0c | if ((register, 0x108, 1)) goto (ram, 0x7b3d58, 1) |  | (ram, 0x7b3d58, 1), (register, 0x108, 1) | inferred |
| 80 | 0x7b3c10 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x240, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x240, 2) | inferred |
| 81 | 0x7b3c14 | if ((register, 0x108, 1)) goto (ram, 0x7b3d54, 1) |  | (ram, 0x7b3d54, 1), (register, 0x108, 1) | inferred |
| 82 | 0x7b3c18 | (register, 0x4000, 8) = copy((const, 0x10, 8)) | (register, 0x4000, 8) | (const, 0x10, 8) | inferred |
| 83 | 0x7b3c1c | branch((ram, 0x7b3d58, 1)) |  | (ram, 0x7b3d58, 1) | inferred |
| 84 | 0x7b3c20 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1a9, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1a9, 4) | inferred |
| 85 | 0x7b3c24 | if ((register, 0x108, 1)) goto (ram, 0x7b3c34, 1) |  | (ram, 0x7b3c34, 1), (register, 0x108, 1) | inferred |
| 86 | 0x7b3c28 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1bf, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1bf, 4) | inferred |
| 87 | 0x7b3c2c | if ((register, 0x108, 1)) goto (ram, 0x7b3c34, 1) |  | (ram, 0x7b3c34, 1), (register, 0x108, 1) | inferred |
| 88 | 0x7b3c30 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 89 | 0x7b3c34 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x7b3c34 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 91 | 0x7b3c34 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x9b, 4) | inferred |
| 92 | 0x7b3c34 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x9b, 4) | inferred |
| 93 | 0x7b3c34 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x9b, 4) | inferred |
| 94 | 0x7b3c34 | (ram, 0xdb3239, 1) = indirect((ram, 0xdb3239, 1), (const, 0x9b, 4)) | (ram, 0xdb3239, 1) | (ram, 0xdb3239, 1), (const, 0x9b, 4) | inferred |
| 95 | 0x7b3c3c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 96 | 0x7b3c44 | *((unique, 0x10000572, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000572, 8), (register, 0x4000, 8) | exact |
| 97 | 0x7b3c44 | (ram, 0xdb3239, 1) = indirect((ram, 0xdb3239, 1), (const, 0xa6, 4)) | (ram, 0xdb3239, 1) | (ram, 0xdb3239, 1), (const, 0xa6, 4) | inferred |
| 98 | 0x7b3c44 | (unique, 0x100001b6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100001b6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 99 | 0x7b3c44 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x4c0, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b6, 8), (const, 0x4c0, 8) | inferred |
| 100 | 0x7b3c44 | (unique, 0x10000572, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000572, 8) | (unique, 0xc200, 8) | inferred |
| 101 | 0x7b3c48 | branch((ram, 0x7b3c58, 1)) |  | (ram, 0x7b3c58, 1) | inferred |
| 102 | 0x7b3c4c | (unique, 0xda00, 8) = int_mult((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 103 | 0x7b3c4c | (unique, 0x10000582, 8) = (register, 0x4050, 8) + (unique, 0xda00, 8) | (unique, 0x10000582, 8) | (register, 0x4050, 8), (unique, 0xda00, 8) | exact |
| 104 | 0x7b3c4c | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 105 | 0x7b3c4c | (ram, 0xdb3239, 1) = indirect((ram, 0xdb3239, 1), (const, 0x1d1, 4)) | (ram, 0xdb3239, 1) | (ram, 0xdb3239, 1), (const, 0x1d1, 4) | inferred |
| 106 | 0x7b3c4c | (unique, 0xe300, 8) = cast((unique, 0x10000582, 8)) | (unique, 0xe300, 8) | (unique, 0x10000582, 8) | inferred |
| 107 | 0x7b3c50 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 108 | 0x7b3c50 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7b3c50 | (unique, 0x10000318, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7b3c50 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000318, 8), (const, 0x32, 8) | inferred |
| 111 | 0x7b3c54 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 112 | 0x7b3c58 | (unique, 0x7cb00, 4) = int_sext((unique, 0x10000128, 2)) | (unique, 0x7cb00, 4) | (unique, 0x10000128, 2) | inferred |
| 113 | 0x7b3c58 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 114 | 0x7b3c58 | (unique, 0x10000128, 2) = phi((unique, 0x4bb00, 2), (unique, 0x4a500, 2)) | (unique, 0x10000128, 2) | (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | inferred |
| 115 | 0x7b3c58 | (ram, 0xdb3239, 1) = phi((ram, 0xdb3239, 1), (ram, 0xdb3239, 1)) | (ram, 0xdb3239, 1) | (ram, 0xdb3239, 1), (ram, 0xdb3239, 1) | inferred |
| 116 | 0x7b3c60 | (unique, 0x2800, 1) = int_sless((unique, 0x7cb00, 4), (const, 0x208, 4)) | (unique, 0x2800, 1) | (unique, 0x7cb00, 4), (const, 0x208, 4) | inferred |
| 117 | 0x7b3c60 | if ((unique, 0x2800, 1)) goto (ram, 0x7b3c88, 1) |  | (ram, 0x7b3c88, 1), (unique, 0x2800, 1) | inferred |
| 118 | 0x7b3c74 | (register, 0x4058, 8) = copy((const, 0x1, 8)) | (register, 0x4058, 8) | (const, 0x1, 8) | inferred |
| 119 | 0x7b3c7c | goto *((unique, 0x7cb00, 4)) |  | (unique, 0x7cb00, 4) | inferred |
| 120 | 0x7b3c80 | (register, 0x4058, 8) = copy((const, 0x6, 8)) | (register, 0x4058, 8) | (const, 0x6, 8) | inferred |
| 121 | 0x7b3c84 | branch((ram, 0x7b3ccc, 1)) |  | (ram, 0x7b3ccc, 1) | inferred |
| 122 | 0x7b3c88 | (register, 0x108, 1) = int_notequal((unique, 0x7cb00, 4), (const, 0x208, 4)) | (register, 0x108, 1) | (unique, 0x7cb00, 4), (const, 0x208, 4) | inferred |
| 123 | 0x7b3c8c | if ((register, 0x108, 1)) goto (ram, 0x7b3ca4, 1) |  | (ram, 0x7b3ca4, 1), (register, 0x108, 1) | inferred |
| 124 | 0x7b3c90 | (register, 0x108, 1) = int_equal((unique, 0x7cb00, 4), (const, 0x224, 4)) | (register, 0x108, 1) | (unique, 0x7cb00, 4), (const, 0x224, 4) | inferred |
| 125 | 0x7b3c94 | (register, 0x4058, 8) = copy((const, 0x1, 8)) | (register, 0x4058, 8) | (const, 0x1, 8) | inferred |
| 126 | 0x7b3c98 | if ((register, 0x108, 1)) goto (ram, 0x7b3ccc, 1) |  | (ram, 0x7b3ccc, 1), (register, 0x108, 1) | inferred |
| 127 | 0x7b3c9c | (register, 0x108, 1) = int_notequal((unique, 0x7cb00, 4), (const, 0x240, 4)) | (register, 0x108, 1) | (unique, 0x7cb00, 4), (const, 0x240, 4) | inferred |
| 128 | 0x7b3ca0 | if ((register, 0x108, 1)) goto (ram, 0x7b3cc0, 1) |  | (ram, 0x7b3cc0, 1), (register, 0x108, 1) | inferred |
| 129 | 0x7b3ca4 | (register, 0x4058, 8) = copy((const, 0x2, 8)) | (register, 0x4058, 8) | (const, 0x2, 8) | inferred |
| 130 | 0x7b3ca8 | branch((ram, 0x7b3ccc, 1)) |  | (ram, 0x7b3ccc, 1) | inferred |
| 131 | 0x7b3cac | (register, 0x108, 1) = int_equal((unique, 0x7cb00, 4), (const, 0x1a9, 4)) | (register, 0x108, 1) | (unique, 0x7cb00, 4), (const, 0x1a9, 4) | inferred |
| 132 | 0x7b3cb0 | if ((register, 0x108, 1)) goto (ram, 0x7b3cc8, 1) |  | (ram, 0x7b3cc8, 1), (register, 0x108, 1) | inferred |
| 133 | 0x7b3cb4 | (register, 0x108, 1) = int_notequal((unique, 0x7cb00, 4), (const, 0x1bf, 4)) | (register, 0x108, 1) | (unique, 0x7cb00, 4), (const, 0x1bf, 4) | inferred |
| 134 | 0x7b3cb8 | (register, 0x4058, 8) = copy((const, 0x1, 8)) | (register, 0x4058, 8) | (const, 0x1, 8) | inferred |
| 135 | 0x7b3cbc | if ((register, 0x108, 1)) goto (ram, 0x7b3ccc, 1) |  | (ram, 0x7b3ccc, 1), (register, 0x108, 1) | inferred |
| 136 | 0x7b3cc0 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 137 | 0x7b3cc4 | branch((ram, 0x7b3ccc, 1)) |  | (ram, 0x7b3ccc, 1) | inferred |
| 138 | 0x7b3cc8 | (register, 0x4058, 8) = copy((const, 0x1, 8)) | (register, 0x4058, 8) | (const, 0x1, 8) | inferred |
| 139 | 0x7b3ccc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000057a, 8) | exact |
| 140 | 0x7b3ccc | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)... | inferred |
| 141 | 0x7b3ccc | (unique, 0x100001d6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100001d6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 142 | 0x7b3ccc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x4c0, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d6, 8), (const, 0x4c0, 8) | inferred |
| 143 | 0x7b3ccc | (unique, 0x1000057a, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000057a, 8) | (unique, 0xc200, 8) | inferred |
| 144 | 0x7b3cd4 | (unique, 0x2400, 1) = int_slessequal((register, 0x4058, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (register, 0x4058, 8), (register, 0x4040, 8) | inferred |
| 145 | 0x7b3cd4 | if ((unique, 0x2400, 1)) goto (ram, 0x7b3c4c, 1) |  | (ram, 0x7b3c4c, 1), (unique, 0x2400, 1) | inferred |
| 146 | 0x7b3cd8 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 147 | 0x7b3cd8 | if ((unique, 0x31600, 1)) goto (ram, 0x7b3e6c, 1) |  | (ram, 0x7b3e6c, 1), (unique, 0x31600, 1) | inferred |
| 148 | 0x7b3cdc | (unique, 0xb700, 8) = int_sext((register, 0x4020, 4)) | (unique, 0xb700, 8) | (register, 0x4020, 4) | inferred |
| 149 | 0x7b3cdc | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 150 | 0x7b3cdc | (unique, 0x1000058a, 8) = (register, 0x4050, 8) + (unique, 0xdc00, 8) | (unique, 0x1000058a, 8) | (register, 0x4050, 8), (unique, 0xdc00, 8) | exact |
| 151 | 0x7b3cdc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 152 | 0x7b3cdc | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 153 | 0x7b3cdc | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 154 | 0x7b3cdc | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 155 | 0x7b3cdc | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 156 | 0x7b3cdc | (ram, 0xdb3239, 1) = phi((ram, 0xdb3239, 1), (ram, 0xdb3239, 1)) | (ram, 0xdb3239, 1) | (ram, 0xdb3239, 1), (ram, 0xdb3239, 1) | inferred |
| 157 | 0x7b3cdc | (unique, 0xe300, 8) = cast((unique, 0x1000058a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000058a, 8) | inferred |
| 158 | 0x7b3ce0 | (register, 0x40b8, 8) = int_sext((register, 0x4020, 4)) | (register, 0x40b8, 8) | (register, 0x4020, 4) | inferred |
| 159 | 0x7b3ce4 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x7b3ce4 | if ((unique, 0x31400, 1)) goto (ram, 0x7b3d34, 1) |  | (ram, 0x7b3d34, 1), (unique, 0x31400, 1) | inferred |
| 161 | 0x7b3ce8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 162 | 0x7b3ce8 | (unique, 0x100001e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 163 | 0x7b3ce8 | (unique, 0x10000328, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (unique, 0x100001e6, 8), (const, 0x0, 8) | inferred |
| 164 | 0x7b3ce8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000328, 8), (const, 0x20, 8) | inferred |
| 165 | 0x7b3cec | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 166 | 0x7b3cec | if ((unique, 0x31600, 1)) goto (ram, 0x7b3cfc, 1) |  | (ram, 0x7b3cfc, 1), (unique, 0x31600, 1) | inferred |
| 167 | 0x7b3cf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x7b3cf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 169 | 0x7b3cf4 | (unique, 0x1000059a, 8) = (unique, 0x10000592, 8) + (const, 0x20, 8) | (unique, 0x1000059a, 8) | (unique, 0x10000592, 8), (const, 0x20, 8) | exact |
| 170 | 0x7b3cf4 | (unique, 0x10000592, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000592, 8) | (register, 0x4040, 8) | inferred |
| 171 | 0x7b3cf4 | (unique, 0x23700, 8) = cast((unique, 0x1000059a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000059a, 8) | inferred |
| 172 | 0x7b3cf8 | branch((ram, 0x7b3d00, 1)) |  | (ram, 0x7b3d00, 1) | inferred |
| 173 | 0x7b3cfc | (register, 0x4018, 8) = copy((const, 0x0, 8)) | (register, 0x4018, 8) | (const, 0x0, 8) | inferred |
| 174 | 0x7b3d00 | (register, 0x4018, 8) = phi((unique, 0x23700, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (unique, 0x23700, 8), (register, 0x4018, 8) | inferred |
| 175 | 0x7b3d10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 176 | 0x7b3d18 | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x10000156, 8), (unique, 0x10000146, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x10000156, 8), (unique, 0x10000146, 8... | inferred |
| 177 | 0x7b3d18 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x12b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x12b, 4) | inferred |
| 178 | 0x7b3d18 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x12b, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x12b, 4) | inferred |
| 179 | 0x7b3d18 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x12b, 4) | inferred |
| 180 | 0x7b3d18 | (ram, 0xdb3239, 1) = indirect((ram, 0xdb3239, 1), (const, 0x12b, 4)) | (ram, 0xdb3239, 1) | (ram, 0xdb3239, 1), (const, 0x12b, 4) | inferred |
| 181 | 0x7b3d18 | (unique, 0x10000146, 8) = copy((const, 0x844430, 8)) | (unique, 0x10000146, 8) | (const, 0x844430, 8) | inferred |
| 182 | 0x7b3d18 | (unique, 0x10000156, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000156, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 183 | 0x7b3d1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005a2, 8) | exact |
| 184 | 0x7b3d1c | (unique, 0x10000206, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000206, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 185 | 0x7b3d1c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x4c0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000206, 8), (const, 0x4c0, 8) | inferred |
| 186 | 0x7b3d1c | (unique, 0x100005a2, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100005a2, 8) | (unique, 0xc200, 8) | inferred |
| 187 | 0x7b3d20 | (register, 0x4048, 8) = int_mult((register, 0x40b8, 8), (const, 0x8, 8)) | (register, 0x4048, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 188 | 0x7b3d24 | (unique, 0x100005aa, 8) = (register, 0x4040, 8) + (register, 0x4048, 8) | (unique, 0x100005aa, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 189 | 0x7b3d24 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 190 | 0x7b3d24 | (ram, 0xdb3239, 1) = indirect((ram, 0xdb3239, 1), (const, 0x134, 4)) | (ram, 0xdb3239, 1) | (ram, 0xdb3239, 1), (const, 0x134, 4) | inferred |
| 191 | 0x7b3d24 | (unique, 0xe300, 8) = cast((unique, 0x100005aa, 8)) | (unique, 0xe300, 8) | (unique, 0x100005aa, 8) | inferred |
| 192 | 0x7b3d28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005b2, 8) | exact |
| 193 | 0x7b3d28 | (unique, 0x10000216, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000216, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 194 | 0x7b3d28 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x4c0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000216, 8), (const, 0x4c0, 8) | inferred |
| 195 | 0x7b3d28 | (unique, 0x100005b2, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100005b2, 8) | (unique, 0xc200, 8) | inferred |
| 196 | 0x7b3d2c | (unique, 0x100005ba, 8) = (register, 0x4040, 8) + (register, 0x4048, 8) | (unique, 0x100005ba, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 197 | 0x7b3d2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 198 | 0x7b3d2c | (unique, 0xe300, 8) = cast((unique, 0x100005ba, 8)) | (unique, 0xe300, 8) | (unique, 0x100005ba, 8) | inferred |
| 199 | 0x7b3d30 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 200 | 0x7b3d30 | if ((unique, 0x31600, 1)) goto (ram, 0x7b3e6c, 1) |  | (ram, 0x7b3e6c, 1), (unique, 0x31600, 1) | inferred |
| 201 | 0x7b3d34 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 202 | 0x7b3d34 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 203 | 0x7b3d34 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 204 | 0x7b3d34 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 205 | 0x7b3d34 | (ram, 0xdb3239, 1) = phi((ram, 0xdb3239, 1), (ram, 0xdb3239, 1)) | (ram, 0xdb3239, 1) | (ram, 0xdb3239, 1), (ram, 0xdb3239, 1) | inferred |
| 206 | 0x7b3d38 | (ram, 0x32f130, 8)((register, 0x4000, 8), (unique, 0x100005c2, 8)) |  | (ram, 0x32f130, 8), (register, 0x4000, 8), (unique, 0x100005c2, 8) | inferred |
| 207 | 0x7b3d38 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x140, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x140, 4) | inferred |
| 208 | 0x7b3d38 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x140, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x140, 4) | inferred |
| 209 | 0x7b3d38 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x140, 4) | inferred |
| 210 | 0x7b3d38 | (ram, 0xdb3239, 1) = indirect((ram, 0xdb3239, 1), (const, 0x140, 4)) | (ram, 0xdb3239, 1) | (ram, 0xdb3239, 1), (const, 0x140, 4) | inferred |
| 211 | 0x7b3d38 | (unique, 0x100005c2, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x100005c2, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 212 | 0x7b3d3c | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 213 | 0x7b3d3c | (unique, 0x100004c2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100004c2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 214 | 0x7b3d3c | (unique, 0x100004ca, 8) = ptrsub((unique, 0x100004c2, 8), (const, 0x4c0, 8)) | (unique, 0x100004ca, 8) | (unique, 0x100004c2, 8), (const, 0x4c0, 8) | inferred |
| 215 | 0x7b3d3c | (unique, 0x100004d2, 8) = ptrsub((unique, 0x100004ca, 8), (const, 0x0, 8)) | (unique, 0x100004d2, 8) | (unique, 0x100004ca, 8), (const, 0x0, 8) | inferred |
| 216 | 0x7b3d3c | (unique, 0x100004da, 8) = ptrsub((unique, 0x100004d2, 8), (const, 0x0, 8)) | (unique, 0x100004da, 8) | (unique, 0x100004d2, 8), (const, 0x0, 8) | inferred |
| 217 | 0x7b3d3c | (unique, 0x100004e2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100004e2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 218 | 0x7b3d3c | (unique, 0x100004ea, 8) = ptrsub((unique, 0x100004e2, 8), (const, 0x4c0, 8)) | (unique, 0x100004ea, 8) | (unique, 0x100004e2, 8), (const, 0x4c0, 8) | inferred |
| 219 | 0x7b3d3c | (unique, 0x100004f2, 8) = ptrsub((unique, 0x100004ea, 8), (const, 0x0, 8)) | (unique, 0x100004f2, 8) | (unique, 0x100004ea, 8), (const, 0x0, 8) | inferred |
| 220 | 0x7b3d3c | (unique, 0x100004fa, 8) = ptrsub((unique, 0x100004f2, 8), (const, 0x2, 8)) | (unique, 0x100004fa, 8) | (unique, 0x100004f2, 8), (const, 0x2, 8) | inferred |
| 221 | 0x7b3d3c | (register, 0x4040, 4) = piece((register, 0x4042, 2), (register, 0x4040, 2)) | (register, 0x4040, 4) | (register, 0x4042, 2), (register, 0x4040, 2) | inferred |
| 222 | 0x7b3d3c | (register, 0x4040, 2) = *((const, 0x1b1, 4)) | (register, 0x4040, 2) | (const, 0x1b1, 4), (unique, 0x100004da, 8) | exact |
| 223 | 0x7b3d3c | (register, 0x4042, 2) = *((const, 0x1b1, 4)) | (register, 0x4042, 2) | (const, 0x1b1, 4), (unique, 0x100004fa, 8) | exact |
| 224 | 0x7b3d3c | (unique, 0x10000502, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000502, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 225 | 0x7b3d3c | (unique, 0x1000050a, 8) = ptrsub((unique, 0x10000502, 8), (const, 0x4c0, 8)) | (unique, 0x1000050a, 8) | (unique, 0x10000502, 8), (const, 0x4c0, 8) | inferred |
| 226 | 0x7b3d3c | (unique, 0x10000512, 8) = ptrsub((unique, 0x1000050a, 8), (const, 0x4, 8)) | (unique, 0x10000512, 8) | (unique, 0x1000050a, 8), (const, 0x4, 8) | inferred |
| 227 | 0x7b3d3c | (unique, 0x1000051a, 8) = ptrsub((unique, 0x10000512, 8), (const, 0x0, 8)) | (unique, 0x1000051a, 8) | (unique, 0x10000512, 8), (const, 0x0, 8) | inferred |
| 228 | 0x7b3d3c | (unique, 0x10000522, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000522, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 229 | 0x7b3d3c | (unique, 0x1000052a, 8) = ptrsub((unique, 0x10000522, 8), (const, 0x4c0, 8)) | (unique, 0x1000052a, 8) | (unique, 0x10000522, 8), (const, 0x4c0, 8) | inferred |
| 230 | 0x7b3d3c | (unique, 0x10000532, 8) = ptrsub((unique, 0x1000052a, 8), (const, 0x4, 8)) | (unique, 0x10000532, 8) | (unique, 0x1000052a, 8), (const, 0x4, 8) | inferred |
| 231 | 0x7b3d3c | (unique, 0x1000053a, 8) = ptrsub((unique, 0x10000532, 8), (const, 0x2, 8)) | (unique, 0x1000053a, 8) | (unique, 0x10000532, 8), (const, 0x2, 8) | inferred |
| 232 | 0x7b3d3c | (register, 0x4044, 4) = piece((register, 0x4046, 2), (register, 0x4044, 2)) | (register, 0x4044, 4) | (register, 0x4046, 2), (register, 0x4044, 2) | inferred |
| 233 | 0x7b3d3c | (register, 0x4044, 2) = *((const, 0x1b1, 4)) | (register, 0x4044, 2) | (const, 0x1b1, 4), (unique, 0x1000051a, 8) | exact |
| 234 | 0x7b3d3c | (register, 0x4046, 2) = *((const, 0x1b1, 4)) | (register, 0x4046, 2) | (const, 0x1b1, 4), (unique, 0x1000053a, 8) | exact |
| 235 | 0x7b3d40 | branch((ram, 0x7b3e64, 1)) |  | (ram, 0x7b3e64, 1) | inferred |
| 236 | 0x7b3d44 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1a9, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1a9, 4) | inferred |
| 237 | 0x7b3d48 | if ((register, 0x108, 1)) goto (ram, 0x7b3d58, 1) |  | (ram, 0x7b3d58, 1), (register, 0x108, 1) | inferred |
| 238 | 0x7b3d4c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1bf, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1bf, 4) | inferred |
| 239 | 0x7b3d50 | if ((register, 0x108, 1)) goto (ram, 0x7b3d58, 1) |  | (ram, 0x7b3d58, 1), (register, 0x108, 1) | inferred |
| 240 | 0x7b3d54 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 241 | 0x7b3d58 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x4000, 8) | inferred |
| 242 | 0x7b3d58 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 243 | 0x7b3d58 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x27c, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x27c, 4) | inferred |
| 244 | 0x7b3d58 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x27c, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x27c, 4) | inferred |
| 245 | 0x7b3d58 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x27c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x27c, 4) | inferred |
| 246 | 0x7b3d58 | (ram, 0xdb3239, 1) = indirect((ram, 0xdb3239, 1), (const, 0x27c, 4)) | (ram, 0xdb3239, 1) | (ram, 0xdb3239, 1), (const, 0x27c, 4) | inferred |
| 247 | 0x7b3d60 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 248 | 0x7b3d68 | *((unique, 0x100005ca, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100005ca, 8), (register, 0x4000, 8) | exact |
| 249 | 0x7b3d68 | (ram, 0xdb3239, 1) = indirect((ram, 0xdb3239, 1), (const, 0x287, 4)) | (ram, 0xdb3239, 1) | (ram, 0xdb3239, 1), (const, 0x287, 4) | inferred |
| 250 | 0x7b3d68 | (unique, 0x10000236, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000236, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 251 | 0x7b3d68 | (unique, 0x1000023e, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x4c0, 8)) | (unique, 0x1000023e, 8) | (unique, 0x10000236, 8), (const, 0x4c0, 8) | inferred |
| 252 | 0x7b3d68 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023e, 8), (const, 0x38, 8) | inferred |
| 253 | 0x7b3d68 | (unique, 0x100005ca, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100005ca, 8) | (unique, 0xc200, 8) | inferred |
| 254 | 0x7b3d6c | branch((ram, 0x7b3d7c, 1)) |  | (ram, 0x7b3d7c, 1) | inferred |
| 255 | 0x7b3d70 | (unique, 0xda00, 8) = int_mult((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 256 | 0x7b3d70 | (unique, 0x100005da, 8) = (register, 0x4050, 8) + (unique, 0xda00, 8) | (unique, 0x100005da, 8) | (register, 0x4050, 8), (unique, 0xda00, 8) | exact |
| 257 | 0x7b3d70 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 258 | 0x7b3d70 | (ram, 0xdb3239, 1) = indirect((ram, 0xdb3239, 1), (const, 0x32b, 4)) | (ram, 0xdb3239, 1) | (ram, 0xdb3239, 1), (const, 0x32b, 4) | inferred |
| 259 | 0x7b3d70 | (unique, 0xe300, 8) = cast((unique, 0x100005da, 8)) | (unique, 0xe300, 8) | (unique, 0x100005da, 8) | inferred |
| 260 | 0x7b3d74 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 261 | 0x7b3d74 | (unique, 0x1000024e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 262 | 0x7b3d74 | (unique, 0x10000340, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (unique, 0x1000024e, 8), (const, 0x0, 8) | inferred |
| 263 | 0x7b3d74 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000340, 8), (const, 0x32, 8) | inferred |
| 264 | 0x7b3d78 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 265 | 0x7b3d7c | (unique, 0x7cb00, 4) = int_sext((unique, 0x1000012a, 2)) | (unique, 0x7cb00, 4) | (unique, 0x1000012a, 2) | inferred |
| 266 | 0x7b3d7c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 267 | 0x7b3d7c | (unique, 0x1000012a, 2) = phi((unique, 0x4bb00, 2), (unique, 0x4a500, 2)) | (unique, 0x1000012a, 2) | (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | inferred |
| 268 | 0x7b3d7c | (ram, 0xdb3239, 1) = phi((ram, 0xdb3239, 1), (ram, 0xdb3239, 1)) | (ram, 0xdb3239, 1) | (ram, 0xdb3239, 1), (ram, 0xdb3239, 1) | inferred |
| 269 | 0x7b3d84 | (unique, 0x2800, 1) = int_sless((unique, 0x7cb00, 4), (const, 0x208, 4)) | (unique, 0x2800, 1) | (unique, 0x7cb00, 4), (const, 0x208, 4) | inferred |
| 270 | 0x7b3d84 | if ((unique, 0x2800, 1)) goto (ram, 0x7b3dac, 1) |  | (ram, 0x7b3dac, 1), (unique, 0x2800, 1) | inferred |
| 271 | 0x7b3d98 | (register, 0x4058, 8) = copy((const, 0x1, 8)) | (register, 0x4058, 8) | (const, 0x1, 8) | inferred |
| 272 | 0x7b3da0 | goto *((unique, 0x7cb00, 4)) |  | (unique, 0x7cb00, 4) | inferred |
| 273 | 0x7b3da4 | (register, 0x4058, 8) = copy((const, 0x6, 8)) | (register, 0x4058, 8) | (const, 0x6, 8) | inferred |
| 274 | 0x7b3da8 | branch((ram, 0x7b3df0, 1)) |  | (ram, 0x7b3df0, 1) | inferred |
| 275 | 0x7b3dac | (register, 0x108, 1) = int_notequal((unique, 0x7cb00, 4), (const, 0x208, 4)) | (register, 0x108, 1) | (unique, 0x7cb00, 4), (const, 0x208, 4) | inferred |
| 276 | 0x7b3db0 | if ((register, 0x108, 1)) goto (ram, 0x7b3dc8, 1) |  | (ram, 0x7b3dc8, 1), (register, 0x108, 1) | inferred |
| 277 | 0x7b3db4 | (register, 0x108, 1) = int_equal((unique, 0x7cb00, 4), (const, 0x224, 4)) | (register, 0x108, 1) | (unique, 0x7cb00, 4), (const, 0x224, 4) | inferred |
| 278 | 0x7b3db8 | (register, 0x4058, 8) = copy((const, 0x1, 8)) | (register, 0x4058, 8) | (const, 0x1, 8) | inferred |
| 279 | 0x7b3dbc | if ((register, 0x108, 1)) goto (ram, 0x7b3df0, 1) |  | (ram, 0x7b3df0, 1), (register, 0x108, 1) | inferred |
| 280 | 0x7b3dc0 | (register, 0x108, 1) = int_notequal((unique, 0x7cb00, 4), (const, 0x240, 4)) | (register, 0x108, 1) | (unique, 0x7cb00, 4), (const, 0x240, 4) | inferred |
| 281 | 0x7b3dc4 | if ((register, 0x108, 1)) goto (ram, 0x7b3de4, 1) |  | (ram, 0x7b3de4, 1), (register, 0x108, 1) | inferred |
| 282 | 0x7b3dc8 | (register, 0x4058, 8) = copy((const, 0x2, 8)) | (register, 0x4058, 8) | (const, 0x2, 8) | inferred |
| 283 | 0x7b3dcc | branch((ram, 0x7b3df0, 1)) |  | (ram, 0x7b3df0, 1) | inferred |
| 284 | 0x7b3dd0 | (register, 0x108, 1) = int_equal((unique, 0x7cb00, 4), (const, 0x1a9, 4)) | (register, 0x108, 1) | (unique, 0x7cb00, 4), (const, 0x1a9, 4) | inferred |
| 285 | 0x7b3dd4 | if ((register, 0x108, 1)) goto (ram, 0x7b3dec, 1) |  | (ram, 0x7b3dec, 1), (register, 0x108, 1) | inferred |
| 286 | 0x7b3dd8 | (register, 0x108, 1) = int_notequal((unique, 0x7cb00, 4), (const, 0x1bf, 4)) | (register, 0x108, 1) | (unique, 0x7cb00, 4), (const, 0x1bf, 4) | inferred |
| 287 | 0x7b3ddc | (register, 0x4058, 8) = copy((const, 0x1, 8)) | (register, 0x4058, 8) | (const, 0x1, 8) | inferred |
| 288 | 0x7b3de0 | if ((register, 0x108, 1)) goto (ram, 0x7b3df0, 1) |  | (ram, 0x7b3df0, 1), (register, 0x108, 1) | inferred |
| 289 | 0x7b3de4 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 290 | 0x7b3de8 | branch((ram, 0x7b3df0, 1)) |  | (ram, 0x7b3df0, 1) | inferred |
| 291 | 0x7b3dec | (register, 0x4058, 8) = copy((const, 0x1, 8)) | (register, 0x4058, 8) | (const, 0x1, 8) | inferred |
| 292 | 0x7b3df0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100005d2, 8) | exact |
| 293 | 0x7b3df0 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)... | inferred |
| 294 | 0x7b3df0 | (unique, 0x1000025e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000025e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 295 | 0x7b3df0 | (unique, 0x10000266, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x4c0, 8)) | (unique, 0x10000266, 8) | (unique, 0x1000025e, 8), (const, 0x4c0, 8) | inferred |
| 296 | 0x7b3df0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x10000266, 8), (const, 0x38, 8) | inferred |
| 297 | 0x7b3df0 | (unique, 0x100005d2, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100005d2, 8) | (unique, 0xc200, 8) | inferred |
| 298 | 0x7b3df8 | (unique, 0x2400, 1) = int_slessequal((register, 0x4058, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (register, 0x4058, 8), (register, 0x4040, 8) | inferred |
| 299 | 0x7b3df8 | if ((unique, 0x2400, 1)) goto (ram, 0x7b3d70, 1) |  | (ram, 0x7b3d70, 1), (unique, 0x2400, 1) | inferred |
| 300 | 0x7b3dfc | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 301 | 0x7b3dfc | if ((unique, 0x31600, 1)) goto (ram, 0x7b3e6c, 1) |  | (ram, 0x7b3e6c, 1), (unique, 0x31600, 1) | inferred |
| 302 | 0x7b3e00 | (unique, 0xb700, 8) = int_sext((register, 0x4020, 4)) | (unique, 0xb700, 8) | (register, 0x4020, 4) | inferred |
| 303 | 0x7b3e00 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 304 | 0x7b3e00 | (unique, 0x100005e2, 8) = (register, 0x4050, 8) + (unique, 0xdc00, 8) | (unique, 0x100005e2, 8) | (register, 0x4050, 8), (unique, 0xdc00, 8) | exact |
| 305 | 0x7b3e00 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 306 | 0x7b3e00 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 307 | 0x7b3e00 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 308 | 0x7b3e00 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 309 | 0x7b3e00 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 310 | 0x7b3e00 | (ram, 0xdb3239, 1) = phi((ram, 0xdb3239, 1), (ram, 0xdb3239, 1)) | (ram, 0xdb3239, 1) | (ram, 0xdb3239, 1), (ram, 0xdb3239, 1) | inferred |
| 311 | 0x7b3e00 | (unique, 0xe300, 8) = cast((unique, 0x100005e2, 8)) | (unique, 0xe300, 8) | (unique, 0x100005e2, 8) | inferred |
| 312 | 0x7b3e04 | (register, 0x40b8, 8) = int_sext((register, 0x4020, 4)) | (register, 0x40b8, 8) | (register, 0x4020, 4) | inferred |
| 313 | 0x7b3e08 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 314 | 0x7b3e08 | if ((unique, 0x31400, 1)) goto (ram, 0x7b3e58, 1) |  | (ram, 0x7b3e58, 1), (unique, 0x31400, 1) | inferred |
| 315 | 0x7b3e0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 316 | 0x7b3e0c | (unique, 0x10000276, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 317 | 0x7b3e0c | (unique, 0x10000358, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (unique, 0x10000276, 8), (const, 0x0, 8) | inferred |
| 318 | 0x7b3e0c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000358, 8), (const, 0x20, 8) | inferred |
| 319 | 0x7b3e10 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 320 | 0x7b3e10 | if ((unique, 0x31600, 1)) goto (ram, 0x7b3e20, 1) |  | (ram, 0x7b3e20, 1), (unique, 0x31600, 1) | inferred |
| 321 | 0x7b3e14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 322 | 0x7b3e14 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 323 | 0x7b3e18 | (unique, 0x100005f2, 8) = (unique, 0x100005ea, 8) + (const, 0x20, 8) | (unique, 0x100005f2, 8) | (unique, 0x100005ea, 8), (const, 0x20, 8) | exact |
| 324 | 0x7b3e18 | (unique, 0x100005ea, 8) = cast((register, 0x4040, 8)) | (unique, 0x100005ea, 8) | (register, 0x4040, 8) | inferred |
| 325 | 0x7b3e18 | (unique, 0x23700, 8) = cast((unique, 0x100005f2, 8)) | (unique, 0x23700, 8) | (unique, 0x100005f2, 8) | inferred |
| 326 | 0x7b3e1c | branch((ram, 0x7b3e24, 1)) |  | (ram, 0x7b3e24, 1) | inferred |
| 327 | 0x7b3e20 | (register, 0x4018, 8) = copy((const, 0x0, 8)) | (register, 0x4018, 8) | (const, 0x0, 8) | inferred |
| 328 | 0x7b3e24 | (register, 0x4018, 8) = phi((unique, 0x23700, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (unique, 0x23700, 8), (register, 0x4018, 8) | inferred |
| 329 | 0x7b3e34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 330 | 0x7b3e3c | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x1000015e, 8), (unique, 0x1000014e, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x1000015e, 8), (unique, 0x1000014e, 8... | inferred |
| 331 | 0x7b3e3c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x30c, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x30c, 4) | inferred |
| 332 | 0x7b3e3c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x30c, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x30c, 4) | inferred |
| 333 | 0x7b3e3c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x30c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x30c, 4) | inferred |
| 334 | 0x7b3e3c | (ram, 0xdb3239, 1) = indirect((ram, 0xdb3239, 1), (const, 0x30c, 4)) | (ram, 0xdb3239, 1) | (ram, 0xdb3239, 1), (const, 0x30c, 4) | inferred |
| 335 | 0x7b3e3c | (unique, 0x1000014e, 8) = copy((const, 0x844430, 8)) | (unique, 0x1000014e, 8) | (const, 0x844430, 8) | inferred |
| 336 | 0x7b3e3c | (unique, 0x1000015e, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000015e, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 337 | 0x7b3e40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005fa, 8) | exact |
| 338 | 0x7b3e40 | (unique, 0x10000296, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000296, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 339 | 0x7b3e40 | (unique, 0x1000029e, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x4c0, 8)) | (unique, 0x1000029e, 8) | (unique, 0x10000296, 8), (const, 0x4c0, 8) | inferred |
| 340 | 0x7b3e40 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029e, 8), (const, 0x38, 8) | inferred |
| 341 | 0x7b3e40 | (unique, 0x100005fa, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100005fa, 8) | (unique, 0xc200, 8) | inferred |
| 342 | 0x7b3e44 | (register, 0x4048, 8) = int_mult((register, 0x40b8, 8), (const, 0x8, 8)) | (register, 0x4048, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 343 | 0x7b3e48 | (unique, 0x10000602, 8) = (register, 0x4040, 8) + (register, 0x4048, 8) | (unique, 0x10000602, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 344 | 0x7b3e48 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 345 | 0x7b3e48 | (ram, 0xdb3239, 1) = indirect((ram, 0xdb3239, 1), (const, 0x315, 4)) | (ram, 0xdb3239, 1) | (ram, 0xdb3239, 1), (const, 0x315, 4) | inferred |
| 346 | 0x7b3e48 | (unique, 0xe300, 8) = cast((unique, 0x10000602, 8)) | (unique, 0xe300, 8) | (unique, 0x10000602, 8) | inferred |
| 347 | 0x7b3e4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000060a, 8) | exact |
| 348 | 0x7b3e4c | (unique, 0x100002ae, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100002ae, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 349 | 0x7b3e4c | (unique, 0x100002b6, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x4c0, 8)) | (unique, 0x100002b6, 8) | (unique, 0x100002ae, 8), (const, 0x4c0, 8) | inferred |
| 350 | 0x7b3e4c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b6, 8), (const, 0x38, 8) | inferred |
| 351 | 0x7b3e4c | (unique, 0x1000060a, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000060a, 8) | (unique, 0xc200, 8) | inferred |
| 352 | 0x7b3e50 | (unique, 0x10000612, 8) = (register, 0x4040, 8) + (register, 0x4048, 8) | (unique, 0x10000612, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 353 | 0x7b3e50 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 354 | 0x7b3e50 | (unique, 0xe300, 8) = cast((unique, 0x10000612, 8)) | (unique, 0xe300, 8) | (unique, 0x10000612, 8) | inferred |
| 355 | 0x7b3e54 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 356 | 0x7b3e54 | if ((unique, 0x31600, 1)) goto (ram, 0x7b3e6c, 1) |  | (ram, 0x7b3e6c, 1), (unique, 0x31600, 1) | inferred |
| 357 | 0x7b3e58 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 358 | 0x7b3e58 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 359 | 0x7b3e58 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 360 | 0x7b3e58 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 361 | 0x7b3e58 | (ram, 0xdb3239, 1) = phi((ram, 0xdb3239, 1), (ram, 0xdb3239, 1)) | (ram, 0xdb3239, 1) | (ram, 0xdb3239, 1), (ram, 0xdb3239, 1) | inferred |
| 362 | 0x7b3e5c | (ram, 0x32f130, 8)((register, 0x4000, 8), (unique, 0x1000061a, 8)) |  | (ram, 0x32f130, 8), (register, 0x4000, 8), (unique, 0x1000061a, 8) | inferred |
| 363 | 0x7b3e5c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x321, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x321, 4) | inferred |
| 364 | 0x7b3e5c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x321, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x321, 4) | inferred |
| 365 | 0x7b3e5c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x321, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x321, 4) | inferred |
| 366 | 0x7b3e5c | (ram, 0xdb3239, 1) = indirect((ram, 0xdb3239, 1), (const, 0x321, 4)) | (ram, 0xdb3239, 1) | (ram, 0xdb3239, 1), (const, 0x321, 4) | inferred |
| 367 | 0x7b3e5c | (unique, 0x1000061a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x1000061a, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 368 | 0x7b3e60 | (unique, 0x10000542, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000542, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 369 | 0x7b3e60 | (unique, 0x1000054a, 8) = ptrsub((unique, 0x10000542, 8), (const, 0x4c0, 8)) | (unique, 0x1000054a, 8) | (unique, 0x10000542, 8), (const, 0x4c0, 8) | inferred |
| 370 | 0x7b3e60 | (unique, 0x10000552, 8) = ptrsub((unique, 0x1000054a, 8), (const, 0x38, 8)) | (unique, 0x10000552, 8) | (unique, 0x1000054a, 8), (const, 0x38, 8) | inferred |
| 371 | 0x7b3e60 | (unique, 0x1000055a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000055a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 372 | 0x7b3e60 | (unique, 0x10000562, 8) = ptrsub((unique, 0x1000055a, 8), (const, 0x4c0, 8)) | (unique, 0x10000562, 8) | (unique, 0x1000055a, 8), (const, 0x4c0, 8) | inferred |
| 373 | 0x7b3e60 | (unique, 0x1000056a, 8) = ptrsub((unique, 0x10000562, 8), (const, 0x3c, 8)) | (unique, 0x1000056a, 8) | (unique, 0x10000562, 8), (const, 0x3c, 8) | inferred |
| 374 | 0x7b3e60 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 375 | 0x7b3e60 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000552, 8) | exact |
| 376 | 0x7b3e60 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000056a, 8) | exact |
| 377 | 0x7b3e64 | (unique, 0xda00, 8) = int_mult((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 378 | 0x7b3e64 | (unique, 0x10000622, 8) = (register, 0x4040, 8) + (unique, 0xda00, 8) | (unique, 0x10000622, 8) | (register, 0x4040, 8), (unique, 0xda00, 8) | exact |
| 379 | 0x7b3e64 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 380 | 0x7b3e64 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 381 | 0x7b3e64 | (register, 0x40b8, 8) = int_sext((register, 0x4020, 4)) | (register, 0x40b8, 8) | (register, 0x4020, 4) | inferred |
| 382 | 0x7b3e64 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 383 | 0x7b3e64 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 384 | 0x7b3e64 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 385 | 0x7b3e64 | (ram, 0xdb3239, 1) = phi((ram, 0xdb3239, 1), (ram, 0xdb3239, 1)) | (ram, 0xdb3239, 1) | (ram, 0xdb3239, 1), (ram, 0xdb3239, 1) | inferred |
| 386 | 0x7b3e64 | (unique, 0xe300, 8) = cast((unique, 0x10000622, 8)) | (unique, 0xe300, 8) | (unique, 0x10000622, 8) | inferred |
| 387 | 0x7b3e68 | (ram, 0x31b460, 8)((register, 0x4000, 8)) |  | (ram, 0x31b460, 8), (register, 0x4000, 8) | inferred |
| 388 | 0x7b3e68 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x14a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x14a, 4) | inferred |
| 389 | 0x7b3e68 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x14a, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x14a, 4) | inferred |
| 390 | 0x7b3e68 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x14a, 4) | inferred |
| 391 | 0x7b3e68 | (ram, 0xdb3239, 1) = indirect((ram, 0xdb3239, 1), (const, 0x14a, 4)) | (ram, 0xdb3239, 1) | (ram, 0xdb3239, 1), (const, 0x14a, 4) | inferred |
| 392 | 0x7b3e6c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 393 | 0x7b3e6c | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 394 | 0x7b3e6c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 395 | 0x7b3e6c | (ram, 0xdb3239, 1) = phi((ram, 0xdb3239, 1), (ram, 0xdb3239, 1), (ram, 0xdb3239, 1), (ram, 0xdb3239, 1), (ram, 0xdb3239, 1)) | (ram, 0xdb3239, 1) | (ram, 0xdb3239, 1), (ram, 0xdb3239, 1), (ram, 0xdb3239, 1), (ram, 0... | inferred |
| 396 | 0x7b3e78 | (unique, 0x31500, 1) = int_notequal((ram, 0xdb3239, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xdb3239, 1), (const, 0x0, 1) | inferred |
| 397 | 0x7b3e78 | if ((unique, 0x31500, 1)) goto (ram, 0x7b3ea0, 1) |  | (ram, 0x7b3ea0, 1), (unique, 0x31500, 1) | inferred |
| 398 | 0x7b3e88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 399 | 0x7b3e98 | (stack, 0xffffffffffffffa8, 8) = piece((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 400 | 0x7b3e98 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 401 | 0x7b3e98 | (stack, 0xffffffffffffffac, 4) = copy((const, 0x3dcccccd, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0x3dcccccd, 4) | inferred |
| 402 | 0x7b3e9c | (ram, 0x330260, 8)((register, 0x4008, 8), (unique, 0x1000062a, 8), (register, 0x4018, 8), (unique, 0x23700, 8), (const, 0x3f000000, 4)) |  | (ram, 0x330260, 8), (register, 0x4008, 8), (unique, 0x1000062a, 8),... | inferred |
| 403 | 0x7b3e9c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x168, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x168, 4) | inferred |
| 404 | 0x7b3e9c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x168, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x168, 4) | inferred |
| 405 | 0x7b3e9c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x168, 4) | inferred |
| 406 | 0x7b3e9c | (ram, 0xdb3239, 1) = indirect((ram, 0xdb3239, 1), (const, 0x168, 4)) | (ram, 0xdb3239, 1) | (ram, 0xdb3239, 1), (const, 0x168, 4) | inferred |
| 407 | 0x7b3e9c | (unique, 0x1000062a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000062a, 8) | (register, 0x4000, 8) | inferred |
| 408 | 0x7b3ea0 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 409 | 0x7b3ea0 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 410 | 0x7b3ea0 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 411 | 0x7b3ea0 | (ram, 0xdb3239, 1) = phi((ram, 0xdb3239, 1), (ram, 0xdb3239, 1)) | (ram, 0xdb3239, 1) | (ram, 0xdb3239, 1), (ram, 0xdb3239, 1) | inferred |
| 412 | 0x7b3ea4 | (unique, 0x1000012c, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000012c, 12) | (const, 0x1b1, 4), (unique, 0x100002e6, 8) | exact |
| 413 | 0x7b3ea4 | (unique, 0x100002e6, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 414 | 0x7b3edc | (ram, 0x323a80, 8)((const, 0x0, 1), (unique, 0x10000632, 12), (unique, 0x1000063e, 12), (const, 0x40400000, 4), (const, 0x3f000000, 4), (const, 0x3ecccccd, 4), (const, 0x0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 8)) |  | (ram, 0x323a80, 8), (const, 0x0, 1), (unique, 0x10000632, 12), (uni... | inferred |
| 415 | 0x7b3edc | (VARIABLE, 0x0, 12) = int_zext((const, 0x0, 8)) | (VARIABLE, 0x0, 12) | (const, 0x0, 8) | inferred |
| 416 | 0x7b3edc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1a8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1a8, 4) | inferred |
| 417 | 0x7b3edc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1a8, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1a8, 4) | inferred |
| 418 | 0x7b3edc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1a8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1a8, 4) | inferred |
| 419 | 0x7b3edc | (ram, 0xdb3239, 1) = indirect((ram, 0xdb3239, 1), (const, 0x1a8, 4)) | (ram, 0xdb3239, 1) | (ram, 0xdb3239, 1), (const, 0x1a8, 4) | inferred |
| 420 | 0x7b3edc | (unique, 0x10000632, 12) = cast((unique, 0x1000012c, 12)) | (unique, 0x10000632, 12) | (unique, 0x1000012c, 12) | inferred |
| 421 | 0x7b3edc | (unique, 0x1000063e, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x1000063e, 12) | (VARIABLE, 0x0, 12) | inferred |
| 422 | 0x7b3ee0 | (ram, 0xdb3239, 1) = copy((ram, 0xdb3239, 1)) | (ram, 0xdb3239, 1) | (ram, 0xdb3239, 1) | inferred |
| 423 | 0x7b3ef4 | return  |  | (const, 0x0, 8) | inferred |
| 424 | 0x7b3ef4 | (ram, 0xdb3239, 1) = copy((ram, 0xdb3239, 1)) | (ram, 0xdb3239, 1) | (ram, 0xdb3239, 1) | inferred |
| 425 | 0x7b3ef4 | (ram, 0xdb3239, 1) = copy((ram, 0xdb3239, 1)) | (ram, 0xdb3239, 1) | (ram, 0xdb3239, 1) | inferred |
| 426 | 0x7b3ef4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 71 | **Edges:** 120

```mermaid
flowchart TD
    BB0["Block 0\n0x7b3b10\n0x7b3b4c"]
    BB1["Block 1\n0x7b3b50\n0x7b3b54"]
    BB2["Block 2\n0x7b3ee0\n0x7b3ef4"]
    BB3["Block 3\n0x7b3b58\n0x7b3b5c"]
    BB4["Block 4\n0x7b3b60\n0x7b3b70"]
    BB5["Block 5\n0x7b3be0\n0x7b3be4"]
    BB6["Block 6\n0x7b3be8\n0x7b3bec"]
    BB7["Block 7\n0x7b3bf0\n0x7b3bf4"]
    BB8["Block 8\n0x7b3bf8\n0x7b3bfc"]
    BB9["Block 9\n0x7b3b74\n0x7b3b90"]
    BB10["Block 10\n0x7b3c20\n0x7b3c24"]
    BB11["Block 11\n0x7b3c28\n0x7b3c2c"]
    BB12["Block 12\n0x7b3b94\n0x7b3b98"]
    BB13["Block 13\n0x7b3c30\n0x7b3c30"]
    BB14["Block 14\n0x7b3c34\n0x7b3c48"]
    BB15["Block 15\n0x7b3c58\n0x7b3c60"]
    BB16["Block 16\n0x7b3c88\n0x7b3c8c"]
    BB17["Block 17\n0x7b3c90\n0x7b3c98"]
    BB18["Block 18\n0x7b3c9c\n0x7b3ca0"]
    BB19["Block 19\n0x7b3ca4\n0x7b3ca8"]
    BB20["Block 20\n0x7b3c64\n0x7b3c7c"]
    BB21["Block 21\n0x7b3cac\n0x7b3cb0"]
    BB22["Block 22\n0x7b3cc8\n0x7b3cc8"]
    BB23["Block 23\n0x7b3cb4\n0x7b3cbc"]
    BB24["Block 24\n0x7b3c80\n0x7b3c84"]
    BB25["Block 25\n0x7b3cc0\n0x7b3cc4"]
    BB26["Block 26\n0x7b3ccc\n0x7b3cd4"]
    BB27["Block 27\n0x7b3cd8\n0x7b3cd8"]
    BB28["Block 28\n0x7b3c4c\n0x7b3c54"]
    BB29["Block 29\n0x7b3cdc\n0x7b3ce4"]
    BB30["Block 30\n0x7b3ce8\n0x7b3cec"]
    BB31["Block 31\n0x7b3cfc\n0x7b3cfc"]
    BB32["Block 32\n0x7b3cf0\n0x7b3cf8"]
    BB33["Block 33\n0x7b3d00\n0x7b3d30"]
    BB34["Block 34\n0x7b3d34\n0x7b3d40"]
    BB35["Block 35\n0x7b3b9c\n0x7b3ba0"]
    BB36["Block 36\n0x7b3ba4\n0x7b3bb4"]
    BB37["Block 37\n0x7b3c00\n0x7b3c04"]
    BB38["Block 38\n0x7b3c08\n0x7b3c0c"]
    BB39["Block 39\n0x7b3c10\n0x7b3c14"]
    BB40["Block 40\n0x7b3c18\n0x7b3c1c"]
    BB41["Block 41\n0x7b3bb8\n0x7b3bd4"]
    BB42["Block 42\n0x7b3d44\n0x7b3d48"]
    BB43["Block 43\n0x7b3d4c\n0x7b3d50"]
    BB44["Block 44\n0x7b3bd8\n0x7b3bdc"]
    BB45["Block 45\n0x7b3d54\n0x7b3d54"]
    BB46["Block 46\n0x7b3d58\n0x7b3d6c"]
    BB47["Block 47\n0x7b3d7c\n0x7b3d84"]
    BB48["Block 48\n0x7b3dac\n0x7b3db0"]
    BB49["Block 49\n0x7b3db4\n0x7b3dbc"]
    BB50["Block 50\n0x7b3dc0\n0x7b3dc4"]
    BB51["Block 51\n0x7b3dc8\n0x7b3dcc"]
    BB52["Block 52\n0x7b3d88\n0x7b3da0"]
    BB53["Block 53\n0x7b3dd0\n0x7b3dd4"]
    BB54["Block 54\n0x7b3dec\n0x7b3dec"]
    BB55["Block 55\n0x7b3dd8\n0x7b3de0"]
    BB56["Block 56\n0x7b3da4\n0x7b3da8"]
    BB57["Block 57\n0x7b3de4\n0x7b3de8"]
    BB58["Block 58\n0x7b3df0\n0x7b3df8"]
    BB59["Block 59\n0x7b3dfc\n0x7b3dfc"]
    BB60["Block 60\n0x7b3d70\n0x7b3d78"]
    BB61["Block 61\n0x7b3e00\n0x7b3e08"]
    BB62["Block 62\n0x7b3e0c\n0x7b3e10"]
    BB63["Block 63\n0x7b3e20\n0x7b3e20"]
    BB64["Block 64\n0x7b3e14\n0x7b3e1c"]
    BB65["Block 65\n0x7b3e24\n0x7b3e54"]
    BB66["Block 66\n0x7b3e58\n0x7b3e60"]
    BB67["Block 67\n0x7b3e64\n0x7b3e68"]
    BB68["Block 68\n0x7b3e6c\n0x7b3e78"]
    BB69["Block 69\n0x7b3e7c\n0x7b3e9c"]
    BB70["Block 70\n0x7b3ea0\n0x7b3ef4"]
    BB0 -->|"branch false"| BB35
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB29
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB14
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB13
    BB8 -->|"fallthrough"| BB14
    BB9 -->|"switch case"| BB14
    BB9 -->|"switch case"| BB13
    BB9 -->|"switch case"| BB12
    BB9 -->|"switch case"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB14
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB20
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB26
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB25
    BB19 -->|"fallthrough"| BB26
    BB20 -->|"switch case"| BB26
    BB20 -->|"switch case"| BB25
    BB20 -->|"switch case"| BB24
    BB20 -->|"switch case"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB68
    BB28 -->|"fallthrough"| BB15
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB68
    BB34 -->|"fallthrough"| BB67
    BB35 -->|"branch false"| BB61
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB41
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB46
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB45
    BB40 -->|"fallthrough"| BB46
    BB41 -->|"switch case"| BB46
    BB41 -->|"switch case"| BB45
    BB41 -->|"switch case"| BB44
    BB41 -->|"switch case"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB46
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB46
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB52
    BB48 -->|"branch false"| BB51
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB58
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB57
    BB51 -->|"fallthrough"| BB58
    BB52 -->|"switch case"| BB58
    BB52 -->|"switch case"| BB57
    BB52 -->|"switch case"| BB56
    BB52 -->|"switch case"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB58
    BB55 -->|"branch false"| BB58
    BB55 -->|"branch true"| BB57
    BB56 -->|"fallthrough"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB68
    BB60 -->|"fallthrough"| BB47
    BB61 -->|"branch false"| BB66
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB65
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB68
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b3b10 | 0x7b3b4c | 0 | 2 |
| 1 | 0x7b3b50 | 0x7b3b54 | 1 | 2 |
| 2 | 0x7b3ee0 | 0x7b3ef4 | 1 | 0 |
| 3 | 0x7b3b58 | 0x7b3b5c | 1 | 2 |
| 4 | 0x7b3b60 | 0x7b3b70 | 1 | 2 |
| 5 | 0x7b3be0 | 0x7b3be4 | 1 | 2 |
| 6 | 0x7b3be8 | 0x7b3bec | 1 | 2 |
| 7 | 0x7b3bf0 | 0x7b3bf4 | 1 | 2 |
| 8 | 0x7b3bf8 | 0x7b3bfc | 2 | 1 |
| 9 | 0x7b3b74 | 0x7b3b90 | 1 | 4 |
| 10 | 0x7b3c20 | 0x7b3c24 | 1 | 2 |
| 11 | 0x7b3c28 | 0x7b3c2c | 1 | 2 |
| 12 | 0x7b3b94 | 0x7b3b98 | 1 | 1 |
| 13 | 0x7b3c30 | 0x7b3c30 | 3 | 1 |
| 14 | 0x7b3c34 | 0x7b3c48 | 7 | 1 |
| 15 | 0x7b3c58 | 0x7b3c60 | 2 | 2 |
| 16 | 0x7b3c88 | 0x7b3c8c | 1 | 2 |
| 17 | 0x7b3c90 | 0x7b3c98 | 1 | 2 |
| 18 | 0x7b3c9c | 0x7b3ca0 | 1 | 2 |
| 19 | 0x7b3ca4 | 0x7b3ca8 | 2 | 1 |
| 20 | 0x7b3c64 | 0x7b3c7c | 1 | 4 |
| 21 | 0x7b3cac | 0x7b3cb0 | 1 | 2 |
| 22 | 0x7b3cc8 | 0x7b3cc8 | 1 | 1 |
| 23 | 0x7b3cb4 | 0x7b3cbc | 1 | 2 |
| 24 | 0x7b3c80 | 0x7b3c84 | 1 | 1 |
| 25 | 0x7b3cc0 | 0x7b3cc4 | 3 | 1 |
| 26 | 0x7b3ccc | 0x7b3cd4 | 7 | 2 |
| 27 | 0x7b3cd8 | 0x7b3cd8 | 1 | 2 |
| 28 | 0x7b3c4c | 0x7b3c54 | 1 | 1 |
| 29 | 0x7b3cdc | 0x7b3ce4 | 2 | 2 |
| 30 | 0x7b3ce8 | 0x7b3cec | 1 | 2 |
| 31 | 0x7b3cfc | 0x7b3cfc | 1 | 1 |
| 32 | 0x7b3cf0 | 0x7b3cf8 | 1 | 1 |
| 33 | 0x7b3d00 | 0x7b3d30 | 2 | 2 |
| 34 | 0x7b3d34 | 0x7b3d40 | 2 | 1 |
| 35 | 0x7b3b9c | 0x7b3ba0 | 1 | 2 |
| 36 | 0x7b3ba4 | 0x7b3bb4 | 1 | 2 |
| 37 | 0x7b3c00 | 0x7b3c04 | 1 | 2 |
| 38 | 0x7b3c08 | 0x7b3c0c | 1 | 2 |
| 39 | 0x7b3c10 | 0x7b3c14 | 1 | 2 |
| 40 | 0x7b3c18 | 0x7b3c1c | 2 | 1 |
| 41 | 0x7b3bb8 | 0x7b3bd4 | 1 | 4 |
| 42 | 0x7b3d44 | 0x7b3d48 | 1 | 2 |
| 43 | 0x7b3d4c | 0x7b3d50 | 1 | 2 |
| 44 | 0x7b3bd8 | 0x7b3bdc | 1 | 1 |
| 45 | 0x7b3d54 | 0x7b3d54 | 3 | 1 |
| 46 | 0x7b3d58 | 0x7b3d6c | 7 | 1 |
| 47 | 0x7b3d7c | 0x7b3d84 | 2 | 2 |
| 48 | 0x7b3dac | 0x7b3db0 | 1 | 2 |
| 49 | 0x7b3db4 | 0x7b3dbc | 1 | 2 |
| 50 | 0x7b3dc0 | 0x7b3dc4 | 1 | 2 |
| 51 | 0x7b3dc8 | 0x7b3dcc | 2 | 1 |
| 52 | 0x7b3d88 | 0x7b3da0 | 1 | 4 |
| 53 | 0x7b3dd0 | 0x7b3dd4 | 1 | 2 |
| 54 | 0x7b3dec | 0x7b3dec | 1 | 1 |
| 55 | 0x7b3dd8 | 0x7b3de0 | 1 | 2 |
| 56 | 0x7b3da4 | 0x7b3da8 | 1 | 1 |
| 57 | 0x7b3de4 | 0x7b3de8 | 3 | 1 |
| 58 | 0x7b3df0 | 0x7b3df8 | 7 | 2 |
| 59 | 0x7b3dfc | 0x7b3dfc | 1 | 2 |
| 60 | 0x7b3d70 | 0x7b3d78 | 1 | 1 |
| 61 | 0x7b3e00 | 0x7b3e08 | 2 | 2 |
| 62 | 0x7b3e0c | 0x7b3e10 | 1 | 2 |
| 63 | 0x7b3e20 | 0x7b3e20 | 1 | 1 |
| 64 | 0x7b3e14 | 0x7b3e1c | 1 | 1 |
| 65 | 0x7b3e24 | 0x7b3e54 | 2 | 2 |
| 66 | 0x7b3e58 | 0x7b3e60 | 2 | 1 |
| 67 | 0x7b3e64 | 0x7b3e68 | 2 | 1 |
| 68 | 0x7b3e6c | 0x7b3e78 | 5 | 2 |
| 69 | 0x7b3e7c | 0x7b3e9c | 1 | 1 |
| 70 | 0x7b3ea0 | 0x7b3ef4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 79 | **Edges:** 129

```mermaid
flowchart TD
    BB0["Block 0\n0x7b3b10\n0x7b3b4f"]
    BB1["Block 1\n0x7b3b50\n0x7b3b57"]
    BB2["Block 2\n0x7b3b58\n0x7b3b5f"]
    BB3["Block 3\n0x7b3b60\n0x7b3b73"]
    BB4["Block 4\n0x7b3b74\n0x7b3b7f"]
    BB5["Block 5\n0x7b3b80\n0x7b3b8f"]
    BB6["Block 6\n0x7b3b90\n0x7b3b93"]
    BB7["Block 7\n0x7b3b94\n0x7b3b9b"]
    BB8["Block 8\n0x7b3b9c\n0x7b3ba3"]
    BB9["Block 9\n0x7b3ba4\n0x7b3bb7"]
    BB10["Block 10\n0x7b3bb8\n0x7b3bc3"]
    BB11["Block 11\n0x7b3bc4\n0x7b3bd3"]
    BB12["Block 12\n0x7b3bd4\n0x7b3bd7"]
    BB13["Block 13\n0x7b3bd8\n0x7b3bdf"]
    BB14["Block 14\n0x7b3be0\n0x7b3be7"]
    BB15["Block 15\n0x7b3be8\n0x7b3bef"]
    BB16["Block 16\n0x7b3bf0\n0x7b3bf7"]
    BB17["Block 17\n0x7b3bf8\n0x7b3bff"]
    BB18["Block 18\n0x7b3c00\n0x7b3c07"]
    BB19["Block 19\n0x7b3c08\n0x7b3c0f"]
    BB20["Block 20\n0x7b3c10\n0x7b3c17"]
    BB21["Block 21\n0x7b3c18\n0x7b3c1f"]
    BB22["Block 22\n0x7b3c20\n0x7b3c27"]
    BB23["Block 23\n0x7b3c28\n0x7b3c2f"]
    BB24["Block 24\n0x7b3c30\n0x7b3c33"]
    BB25["Block 25\n0x7b3c34\n0x7b3c4b"]
    BB26["Block 26\n0x7b3c4c\n0x7b3c57"]
    BB27["Block 27\n0x7b3c58\n0x7b3c63"]
    BB28["Block 28\n0x7b3c64\n0x7b3c6f"]
    BB29["Block 29\n0x7b3c70\n0x7b3c7b"]
    BB30["Block 30\n0x7b3c7c\n0x7b3c7f"]
    BB31["Block 31\n0x7b3c80\n0x7b3c87"]
    BB32["Block 32\n0x7b3c88\n0x7b3c8f"]
    BB33["Block 33\n0x7b3c90\n0x7b3c9b"]
    BB34["Block 34\n0x7b3c9c\n0x7b3ca3"]
    BB35["Block 35\n0x7b3ca4\n0x7b3cab"]
    BB36["Block 36\n0x7b3cac\n0x7b3cb3"]
    BB37["Block 37\n0x7b3cb4\n0x7b3cbf"]
    BB38["Block 38\n0x7b3cc0\n0x7b3cc7"]
    BB39["Block 39\n0x7b3cc8\n0x7b3ccb"]
    BB40["Block 40\n0x7b3ccc\n0x7b3cd7"]
    BB41["Block 41\n0x7b3cd8\n0x7b3cdb"]
    BB42["Block 42\n0x7b3cdc\n0x7b3ce7"]
    BB43["Block 43\n0x7b3ce8\n0x7b3cef"]
    BB44["Block 44\n0x7b3cf0\n0x7b3cfb"]
    BB45["Block 45\n0x7b3cfc\n0x7b3cff"]
    BB46["Block 46\n0x7b3d00\n0x7b3d33"]
    BB47["Block 47\n0x7b3d34\n0x7b3d43"]
    BB48["Block 48\n0x7b3d44\n0x7b3d4b"]
    BB49["Block 49\n0x7b3d4c\n0x7b3d53"]
    BB50["Block 50\n0x7b3d54\n0x7b3d57"]
    BB51["Block 51\n0x7b3d58\n0x7b3d6f"]
    BB52["Block 52\n0x7b3d70\n0x7b3d7b"]
    BB53["Block 53\n0x7b3d7c\n0x7b3d87"]
    BB54["Block 54\n0x7b3d88\n0x7b3d93"]
    BB55["Block 55\n0x7b3d94\n0x7b3d9f"]
    BB56["Block 56\n0x7b3da0\n0x7b3da3"]
    BB57["Block 57\n0x7b3da4\n0x7b3dab"]
    BB58["Block 58\n0x7b3dac\n0x7b3db3"]
    BB59["Block 59\n0x7b3db4\n0x7b3dbf"]
    BB60["Block 60\n0x7b3dc0\n0x7b3dc7"]
    BB61["Block 61\n0x7b3dc8\n0x7b3dcf"]
    BB62["Block 62\n0x7b3dd0\n0x7b3dd7"]
    BB63["Block 63\n0x7b3dd8\n0x7b3de3"]
    BB64["Block 64\n0x7b3de4\n0x7b3deb"]
    BB65["Block 65\n0x7b3dec\n0x7b3def"]
    BB66["Block 66\n0x7b3df0\n0x7b3dfb"]
    BB67["Block 67\n0x7b3dfc\n0x7b3dff"]
    BB68["Block 68\n0x7b3e00\n0x7b3e0b"]
    BB69["Block 69\n0x7b3e0c\n0x7b3e13"]
    BB70["Block 70\n0x7b3e14\n0x7b3e1f"]
    BB71["Block 71\n0x7b3e20\n0x7b3e23"]
    BB72["Block 72\n0x7b3e24\n0x7b3e57"]
    BB73["Block 73\n0x7b3e58\n0x7b3e63"]
    BB74["Block 74\n0x7b3e64\n0x7b3e6b"]
    BB75["Block 75\n0x7b3e6c\n0x7b3e7b"]
    BB76["Block 76\n0x7b3e7c\n0x7b3e9f"]
    BB77["Block 77\n0x7b3ea0\n0x7b3edf"]
    BB78["Block 78\n0x7b3ee0\n0x7b3ef7"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB78
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB42
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB22
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"COMPUTED JUMP"| BB25
    BB6 -->|"COMPUTED JUMP"| BB24
    BB6 -->|"COMPUTED JUMP"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB25
    BB8 -->|"CONDITIONAL JUMP"| BB68
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB48
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"COMPUTED JUMP"| BB51
    BB12 -->|"COMPUTED JUMP"| BB50
    BB12 -->|"COMPUTED JUMP"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB51
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB25
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB24
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB25
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB51
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB50
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB51
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB36
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"COMPUTED JUMP"| BB40
    BB30 -->|"COMPUTED JUMP"| BB38
    BB30 -->|"COMPUTED JUMP"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB40
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB40
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB40
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB40
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB26
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB75
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB47
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB46
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB75
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB74
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB53
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB58
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB62
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"COMPUTED JUMP"| BB66
    BB56 -->|"COMPUTED JUMP"| BB64
    BB56 -->|"COMPUTED JUMP"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB66
    BB58 -->|"CONDITIONAL JUMP"| BB61
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB66
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB64
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB66
    BB62 -->|"CONDITIONAL JUMP"| BB65
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB66
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB66
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB52
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB75
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB73
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB72
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB75
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB77
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b3b10 | 0x7b3b4f | 16 |
| 1 | 0x7b3b50 | 0x7b3b57 | 2 |
| 2 | 0x7b3b58 | 0x7b3b5f | 2 |
| 3 | 0x7b3b60 | 0x7b3b73 | 5 |
| 4 | 0x7b3b74 | 0x7b3b7f | 3 |
| 5 | 0x7b3b80 | 0x7b3b8f | 4 |
| 6 | 0x7b3b90 | 0x7b3b93 | 1 |
| 7 | 0x7b3b94 | 0x7b3b9b | 2 |
| 8 | 0x7b3b9c | 0x7b3ba3 | 2 |
| 9 | 0x7b3ba4 | 0x7b3bb7 | 5 |
| 10 | 0x7b3bb8 | 0x7b3bc3 | 3 |
| 11 | 0x7b3bc4 | 0x7b3bd3 | 4 |
| 12 | 0x7b3bd4 | 0x7b3bd7 | 1 |
| 13 | 0x7b3bd8 | 0x7b3bdf | 2 |
| 14 | 0x7b3be0 | 0x7b3be7 | 2 |
| 15 | 0x7b3be8 | 0x7b3bef | 2 |
| 16 | 0x7b3bf0 | 0x7b3bf7 | 2 |
| 17 | 0x7b3bf8 | 0x7b3bff | 2 |
| 18 | 0x7b3c00 | 0x7b3c07 | 2 |
| 19 | 0x7b3c08 | 0x7b3c0f | 2 |
| 20 | 0x7b3c10 | 0x7b3c17 | 2 |
| 21 | 0x7b3c18 | 0x7b3c1f | 2 |
| 22 | 0x7b3c20 | 0x7b3c27 | 2 |
| 23 | 0x7b3c28 | 0x7b3c2f | 2 |
| 24 | 0x7b3c30 | 0x7b3c33 | 1 |
| 25 | 0x7b3c34 | 0x7b3c4b | 6 |
| 26 | 0x7b3c4c | 0x7b3c57 | 3 |
| 27 | 0x7b3c58 | 0x7b3c63 | 3 |
| 28 | 0x7b3c64 | 0x7b3c6f | 3 |
| 29 | 0x7b3c70 | 0x7b3c7b | 3 |
| 30 | 0x7b3c7c | 0x7b3c7f | 1 |
| 31 | 0x7b3c80 | 0x7b3c87 | 2 |
| 32 | 0x7b3c88 | 0x7b3c8f | 2 |
| 33 | 0x7b3c90 | 0x7b3c9b | 3 |
| 34 | 0x7b3c9c | 0x7b3ca3 | 2 |
| 35 | 0x7b3ca4 | 0x7b3cab | 2 |
| 36 | 0x7b3cac | 0x7b3cb3 | 2 |
| 37 | 0x7b3cb4 | 0x7b3cbf | 3 |
| 38 | 0x7b3cc0 | 0x7b3cc7 | 2 |
| 39 | 0x7b3cc8 | 0x7b3ccb | 1 |
| 40 | 0x7b3ccc | 0x7b3cd7 | 3 |
| 41 | 0x7b3cd8 | 0x7b3cdb | 1 |
| 42 | 0x7b3cdc | 0x7b3ce7 | 3 |
| 43 | 0x7b3ce8 | 0x7b3cef | 2 |
| 44 | 0x7b3cf0 | 0x7b3cfb | 3 |
| 45 | 0x7b3cfc | 0x7b3cff | 1 |
| 46 | 0x7b3d00 | 0x7b3d33 | 13 |
| 47 | 0x7b3d34 | 0x7b3d43 | 4 |
| 48 | 0x7b3d44 | 0x7b3d4b | 2 |
| 49 | 0x7b3d4c | 0x7b3d53 | 2 |
| 50 | 0x7b3d54 | 0x7b3d57 | 1 |
| 51 | 0x7b3d58 | 0x7b3d6f | 6 |
| 52 | 0x7b3d70 | 0x7b3d7b | 3 |
| 53 | 0x7b3d7c | 0x7b3d87 | 3 |
| 54 | 0x7b3d88 | 0x7b3d93 | 3 |
| 55 | 0x7b3d94 | 0x7b3d9f | 3 |
| 56 | 0x7b3da0 | 0x7b3da3 | 1 |
| 57 | 0x7b3da4 | 0x7b3dab | 2 |
| 58 | 0x7b3dac | 0x7b3db3 | 2 |
| 59 | 0x7b3db4 | 0x7b3dbf | 3 |
| 60 | 0x7b3dc0 | 0x7b3dc7 | 2 |
| 61 | 0x7b3dc8 | 0x7b3dcf | 2 |
| 62 | 0x7b3dd0 | 0x7b3dd7 | 2 |
| 63 | 0x7b3dd8 | 0x7b3de3 | 3 |
| 64 | 0x7b3de4 | 0x7b3deb | 2 |
| 65 | 0x7b3dec | 0x7b3def | 1 |
| 66 | 0x7b3df0 | 0x7b3dfb | 3 |
| 67 | 0x7b3dfc | 0x7b3dff | 1 |
| 68 | 0x7b3e00 | 0x7b3e0b | 3 |
| 69 | 0x7b3e0c | 0x7b3e13 | 2 |
| 70 | 0x7b3e14 | 0x7b3e1f | 3 |
| 71 | 0x7b3e20 | 0x7b3e23 | 1 |
| 72 | 0x7b3e24 | 0x7b3e57 | 13 |
| 73 | 0x7b3e58 | 0x7b3e63 | 3 |
| 74 | 0x7b3e64 | 0x7b3e6b | 2 |
| 75 | 0x7b3e6c | 0x7b3e7b | 4 |
| 76 | 0x7b3e7c | 0x7b3e9f | 9 |
| 77 | 0x7b3ea0 | 0x7b3edf | 16 |
| 78 | 0x7b3ee0 | 0x7b3ef7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 4 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 4 | 13 |
| 4 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 15 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 20 | 24 |
| 15 | 25 |
| 15 | 26 |
| 26 | 27 |
| 26 | 28 |
| 3 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 30 | 33 |
| 29 | 34 |
| 0 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 37 | 40 |
| 36 | 41 |
| 41 | 42 |
| 42 | 43 |
| 41 | 44 |
| 36 | 45 |
| 36 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 48 | 51 |
| 47 | 52 |
| 52 | 53 |
| 53 | 54 |
| 53 | 55 |
| 52 | 56 |
| 47 | 57 |
| 47 | 58 |
| 58 | 59 |
| 58 | 60 |
| 35 | 61 |
| 61 | 62 |
| 62 | 63 |
| 62 | 64 |
| 62 | 65 |
| 61 | 66 |
| 0 | 67 |
| 0 | 68 |
| 68 | 69 |
| 68 | 70 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 9 | — | 4 | 0..3 | 14, 13, 12, 10 | out_edges=4 |
| cfg_multiway | 20 | — | 4 | 0..3 | 26, 25, 24, 21 | out_edges=4 |
| cfg_multiway | 41 | — | 4 | 0..3 | 46, 45, 44, 42 | out_edges=4 |
| cfg_multiway | 52 | — | 4 | 0..3 | 58, 57, 56, 53 | out_edges=4 |
| jump_table_candidate | 9 | 0x7b3b90 | None | unknown |  | LOAD |
| jump_table_candidate | 41 | 0x7b3bd4 | None | unknown |  | LOAD |
| jump_table_candidate | 20 | 0x7b3c7c | None | unknown |  | LOAD |
| jump_table_candidate | 52 | 0x7b3da0 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | weapon | CWeapon * |
| parameter | wsFirePos | CVector * |
| parameter | gunOffset | CVector * |
| parameter | fxIndex | int |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0x10000572, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32f130, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0x100005ca, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32f130, 8) |
| call_arg | callee: (ram, 0x31b460, 8) |
| call_arg | callee: (ram, 0x330260, 8) |
| call_arg | callee: (ram, 0x323a80, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoPlaneGunFireFX["DoPlaneGunFireFX"]
    FirePlaneGuns_caller["FirePlaneGuns"]
    FirePlaneGuns_caller --> DoPlaneGunFireFX
    operator_new___callee["operator.new[]"]
    DoPlaneGunFireFX -->|"call"| operator_new___callee
    CreateFxSystem_callee["CreateFxSystem"]
    DoPlaneGunFireFX -->|"call"| CreateFxSystem_callee
    SetOffsetPos_callee["SetOffsetPos"]
    DoPlaneGunFireFX -->|"call"| SetOffsetPos_callee
    operator_new___callee["operator.new[]"]
    DoPlaneGunFireFX -->|"call"| operator_new___callee
    CreateFxSystem_callee["CreateFxSystem"]
    DoPlaneGunFireFX -->|"call"| CreateFxSystem_callee
    SetOffsetPos_callee["SetOffsetPos"]
    DoPlaneGunFireFX -->|"call"| SetOffsetPos_callee
    Play_callee["Play"]
    DoPlaneGunFireFX -->|"call"| Play_callee
    AddGunshell_callee["AddGunshell"]
    DoPlaneGunFireFX -->|"call"| AddGunshell_callee
    AddLight_callee["AddLight"]
    DoPlaneGunFireFX -->|"call"| AddLight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FirePlaneGuns` | `CVehicle` | `0x7b2550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x7b3c34` | No | Yes | operator.new[] |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x7b3d18` | No | Yes | CreateFxSystem |
| `SetOffsetPos` | `FxSystem_c` | `0x32f130` | `0x7b3d38` | No | Yes | SetOffsetPos |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x7b3d58` | No | Yes | operator.new[] |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x7b3e3c` | No | Yes | CreateFxSystem |
| `SetOffsetPos` | `FxSystem_c` | `0x32f130` | `0x7b3e5c` | No | Yes | SetOffsetPos |
| `Play` | `FxSystem_c` | `0x31b460` | `0x7b3e68` | No | Yes | Play |
| `AddGunshell` | `CWeapon` | `0x330260` | `0x7b3e9c` | No | Yes | AddGunshell |
| `AddLight` | `CPointLights` | `0x323a80` | `0x7b3edc` | No | Yes | AddLight |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885c38` | — | — | INDIRECTION | No | Yes |
| `0x907ab8` | — | — | DATA | No | Yes |
| `0x7b27f4` | CVehicle::FirePlaneGuns | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b288c` | CVehicle::FirePlaneGuns | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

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
