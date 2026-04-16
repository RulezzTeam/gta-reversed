# Function: `UpdateCarOnRails`

> **Qualified Name:** `CCarCtrl::UpdateCarOnRails`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b0b88` |
| **Signature** | `void UpdateCarOnRails(CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 280 |
| **Body Range** | `0x4b0b88` .. `0x4b0fe7` |

## Function Metadata

**Comment:**

carctrl.cpp:2986
DWARF DIE: 4f1ec4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b0b88
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void UpdateCarOnRails(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ModifySpeed @ 0x31f970 | CAutoPilot
 * CALLEE: SlowCarOnRailsDownForTrafficAndLights @ 0x4b1090 | CCarCtrl
 * CALLEE: PickNextNodeAccordingStrategy @ 0x4b1188 | CCarCtrl
 * CALLEE: OneWayLaneOffset @ 0x331670 | CCarPathLink
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: CalcCurvePoint @ 0x3279f0 | CCurves
 * CALLEE: DragCarToPoint @ 0x4b12c8 | CCarCtrl
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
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
 * TYPE: char | char
 * TYPE: ushort | ushort
 * TYPE: CCarPathLink * | CCarPathLink
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: long | long
 * TYPE: short * | short
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:2986
   DWARF DIE: 4f1ec4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::UpdateCarOnRails(CVehicle *pVehicle)

{
  undefined1 *puVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;
  char cVar5;
  char cVar6;
  uint uVar7;
  uint32 uVar8;
  CCarPathLink *this;
  CVehicle *pVehicle_00;
  short *psVar9;
  uint uVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  CVector local_d0;
  CVector local_c0;
  CVector local_b0;
  CVector local_a0;
  CVector local_90;
  CVector CStack_80;
  
                    /* Unresolved local var: float Interp@[???]
                       Unresolved local var: float OldDirX@[???]
                       Unresolved local var: float OldDirY@[???]
                       Unresolved local var: float NewDirX@[???]
                       Unresolved local var: float NewDirY@[???]
                       Unresolved local var: float OldLaneOffset@[???]
                       Unresolved local var: float NewLaneOffset@[???]
                       Unresolved local var: CVector ThingySpeed@[???]
                       Unresolved local var: CVector ThingyCoors@[???]
                       Unresolved local var: CVector Result@[???] */
                    /* Begin: inline bool StopCarIfNodesAreInvalid(CVehicle * pVehicle)
                       Begin: inline bool IsEmpty(CLinkAddress * this) */
  uVar3 = (pVehicle->AutoPilot).OldLink.Address;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
                    /* Begin: inline bool IsEmpty(CLinkAddress * this) */
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
  if (((((uVar3 == 0xffff) ||
        (*(long *)((long)ThePaths.pNodes + ((ulong)(uVar3 >> 7) & 0x1f8)) == 0)) ||
       (uVar3 = (pVehicle->AutoPilot).NewLink.Address, uVar3 == 0xffff)) ||
      ((*(long *)((long)ThePaths.pNodes + ((ulong)(uVar3 >> 7) & 0x1f8)) == 0 ||
       ((pVehicle->AutoPilot).OldNode.Region == 0xffff)))) ||
     ((ThePaths.pNodes[(pVehicle->AutoPilot).OldNode.Region] == (CPathNode *)0x0 ||
      (((pVehicle->AutoPilot).NewNode.Region == 0xffff ||
       (ThePaths.pNodes[(pVehicle->AutoPilot).NewNode.Region] == (CPathNode *)0x0)))))) {
    puVar1 = &(pVehicle->AutoPilot).field_0x4b;
    *(ushort *)puVar1 = *(ushort *)puVar1 | 0x100;
  }
  else if ((*(ushort *)&(pVehicle->AutoPilot).field_0x4b >> 8 & 1) == 0) {
    cVar5 = (pVehicle->AutoPilot).TempAction;
    if (cVar5 != '\x18') {
      if (cVar5 == '\f') {
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
        (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = 0.0;
        (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = 0.0;
        (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0.0;
        CAutoPilot::ModifySpeed(&pVehicle->AutoPilot,0.0);
        return;
      }
      if (cVar5 != '\x01') {
        SlowCarOnRailsDownForTrafficAndLights(pVehicle);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        if ((long)(pVehicle->AutoPilot).TimeToGetToNextLink +
            (long)(pVehicle->AutoPilot).TimeToLeaveLink <=
            (long)(ulong)CTimer::m_snTimeInMilliseconds) {
          PickNextNodeAccordingStrategy((CCarCtrl *)pVehicle,pVehicle_00);
        }
        if (((byte)(pVehicle->super_CPhysical).super_CEntity.m_info & 0xf8) == 0x18) {
          return;
        }
                    /* Begin: lexical_block_6
                       Unresolved local var: CVector DirVec1@[???]
                       Unresolved local var: CVector DirVec2@[???]
                       Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
        uVar3 = (pVehicle->AutoPilot).OldLink.Address;
        uVar7 = CTimer::m_snTimeInMilliseconds - (pVehicle->AutoPilot).TimeToLeaveLink;
        uVar4 = (pVehicle->AutoPilot).NewLink.Address;
        fVar14 = (float)(int)(pVehicle->AutoPilot).InvertDirOldLink;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
        this = (CCarPathLink *)
               (*(long *)((long)ThePaths.pLinks + ((ulong)(uVar3 >> 7) & 0x1f8)) +
               ((ulong)uVar3 & 0x3ff) * 0xe);
        lVar11 = *(long *)((long)ThePaths.pLinks + ((ulong)(uVar4 >> 7) & 0x1f8)) +
                 ((ulong)uVar4 & 0x3ff) * 0xe;
        iVar15 = (pVehicle->AutoPilot).TimeToGetToNextLink;
        cVar5 = (pVehicle->AutoPilot).OldLane;
        fVar16 = (float)(int)(pVehicle->AutoPilot).InvertDirNewLink;
        fVar18 = (float)(int)this->DirXb * 0.01 * fVar14;
        fVar14 = (float)(int)this->DirYb * 0.01 * fVar14;
        fVar17 = (float)(int)*(char *)(lVar11 + 8) * 0.01 * fVar16;
        fVar16 = (float)(int)*(char *)(lVar11 + 9) * 0.01 * fVar16;
        fVar12 = CCarPathLink::OneWayLaneOffset(this);
        uVar3 = (pVehicle->AutoPilot).NewLink.Address;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
        cVar6 = (pVehicle->AutoPilot).NewLane;
        fVar19 = (fVar12 + (float)(int)cVar5) * 5.4;
        fVar12 = CCarPathLink::OneWayLaneOffset
                           ((CCarPathLink *)
                            (*(long *)((long)ThePaths.pLinks + ((ulong)(uVar3 >> 7) & 0x1f8)) +
                            ((ulong)uVar3 & 0x3ff) * 0xe));
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
        uVar10 = (uint)(pVehicle->super_CPhysical).super_CEntity.RandomSeed;
        uVar2 = (pVehicle->AutoPilot).OldLink.Address + uVar10;
        fVar13 = (fVar12 + (float)(int)cVar6) * 5.4;
        uVar10 = (pVehicle->AutoPilot).NewLink.Address + uVar10;
        fVar20 = fVar19 + 1.4580001;
        fVar12 = fVar13 + 1.4580001;
        if (pVehicle->m_vehicleType != 10) {
          fVar20 = fVar19;
          fVar12 = fVar13;
        }
        local_a0.super_RwV3d.x = fVar18 + (float)(int)((uVar2 & 7) - 3) * 0.009;
        local_a0.super_RwV3d.y = fVar14 + (float)(int)((uVar2 >> 3 & 7) - 3) * 0.009;
        local_b0.super_RwV3d.x = fVar17 + (float)(int)((uVar10 & 7) - 3) * 0.009;
        local_b0.super_RwV3d.y = fVar16 + (float)(int)((uVar10 >> 3 & 7) - 3) * 0.009;
        local_b0.super_RwV3d.z = 0.0;
        local_a0.super_RwV3d.z = 0.0;
        CVector::Normalise(&local_a0);
        CVector::Normalise(&local_b0);
        uVar3 = (pVehicle->AutoPilot).OldLink.Address;
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
        psVar9 = (short *)(*(long *)((long)ThePaths.pLinks + ((ulong)(uVar3 >> 7) & 0x1f8)) +
                          ((ulong)uVar3 & 0x3ff) * 0xe);
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        local_c0.super_RwV3d.z = 0.0;
        local_c0.super_RwV3d.y = (float)(int)psVar9[1] * 0.125 - fVar18 * fVar20;
        local_c0.super_RwV3d.x = (float)(int)*psVar9 * 0.125 + fVar20 * fVar14;
        uVar3 = (pVehicle->AutoPilot).NewLink.Address;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
        psVar9 = (short *)(*(long *)((long)ThePaths.pLinks + ((ulong)(uVar3 >> 7) & 0x1f8)) +
                          ((ulong)uVar3 & 0x3ff) * 0xe);
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        local_d0.super_RwV3d.z = 0.0;
        local_d0.super_RwV3d.y = (float)(int)psVar9[1] * 0.125 - fVar17 * fVar12;
        local_d0.super_RwV3d.x = (float)(int)*psVar9 * 0.125 + fVar12 * fVar16;
        CCurves::CalcCurvePoint
                  (&local_c0,&local_d0,&local_a0,&local_b0,(float)uVar7 / (float)iVar15,
                   (pVehicle->AutoPilot).TimeToGetToNextLink,&CStack_80,&local_90);
        CStack_80.super_RwV3d.z = 15.0;
        DragCarToPoint(pVehicle,&CStack_80);
                    /* Begin: inline CVector * operator/=(CVector * this, float f)
                       Unresolved local var: float oof@[???] */
                    /* Begin: inline bool operator!=(CLinkAddress * this, CLinkAddress * Other) */
        if ((pVehicle->AutoPilot).OldLink.Address == (pVehicle->AutoPilot).NewLink.Address) {
          return;
        }
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
        (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z =
             local_90.super_RwV3d.z * 0.016666668;
        (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x =
             local_90.super_RwV3d.x * 0.016666668;
        (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y =
             local_90.super_RwV3d.y * 0.016666668;
        return;
      }
    }
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
    (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = 0.0;
    (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = 0.0;
    (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0.0;
    CAutoPilot::ModifySpeed(&pVehicle->AutoPilot,0.0);
    uVar8 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if ((pVehicle->AutoPilot).TempActionFinish < CTimer::m_snTimeInMilliseconds) {
      (pVehicle->AutoPilot).TempAction = '\0';
      (pVehicle->AutoPilot).LastTimeNotStuck = uVar8;
      (pVehicle->AutoPilot).LastTimeMoving = uVar8;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b0b88` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4b0bb0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000268, 8)` | Load value from memory address |
| 2 | `0x4b0bb0` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4b0bb0` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4b0bb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000258, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4b0bb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 6 | `0x4b0bbc` | **CBRANCH** | `` | `(ram, 0x4b0c4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4b0bc0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000126, 2)` | Zero-extend integer to a larger bit-width |
| 8 | `0x4b0bc0` | **INT_RIGHT** | `(unique, 0x10000126, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 9 | `0x4b0bc4` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 10 | `0x4b0bd4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x4b0bd4` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4b0bd4` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(unique, 0x100001c0, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4b0bd4` | **INT_ADD** | `(unique, 0x1000098f, 8)` | `(unique, 0x10000987, 8), (register, 0x4048, 8)` | Integer addition |
| 14 | `0x4b0bd4` | **CAST** | `(unique, 0x10000987, 8)` | `(unique, 0x10000608, 8)` | Type cast without changing bit representation |
| 15 | `0x4b0bd4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000098f, 8)` | Type cast without changing bit representation |
| 16 | `0x4b0bd8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x4b0bd8` | **CBRANCH** | `` | `(ram, 0x4b0c4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4b0bdc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000288, 8)` | Load value from memory address |
| 19 | `0x4b0bdc` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4b0bdc` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4b0bdc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000278, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4b0be4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 23 | `0x4b0be8` | **CBRANCH** | `` | `(ram, 0x4b0c4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4b0bec` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000130, 2)` | Zero-extend integer to a larger bit-width |
| 25 | `0x4b0bec` | **INT_RIGHT** | `(unique, 0x10000130, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 26 | `0x4b0bf0` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 27 | `0x4b0bf8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x4b0bf8` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4b0bf8` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(unique, 0x100001d0, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4b0bf8` | **INT_ADD** | `(unique, 0x1000099f, 8)` | `(unique, 0x10000997, 8), (register, 0x4048, 8)` | Integer addition |
| 31 | `0x4b0bf8` | **CAST** | `(unique, 0x10000997, 8)` | `(unique, 0x10000620, 8)` | Type cast without changing bit representation |
| 32 | `0x4b0bf8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000099f, 8)` | Type cast without changing bit representation |
| 33 | `0x4b0bfc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x4b0bfc` | **CBRANCH** | `` | `(ram, 0x4b0c4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4b0c00` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100006e9, 8)` | Load value from memory address |
| 36 | `0x4b0c00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4b0c00` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4b0c00` | **PTRSUB** | `(unique, 0x100006e9, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4b0c04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 40 | `0x4b0c08` | **CBRANCH** | `` | `(ram, 0x4b0c4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4b0c0c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100006f1, 8)` | Load value from memory address |
| 42 | `0x4b0c0c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 43 | `0x4b0c0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4b0c0c` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4b0c0c` | **PTRSUB** | `(unique, 0x100006f1, 8)` | `(unique, 0x100002b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4b0c14` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x4b0c14` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4b0c14` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(unique, 0x100001e0, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4b0c14` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000638, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4b0c18` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 51 | `0x4b0c18` | **CBRANCH** | `` | `(ram, 0x4b0c4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4b0c1c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100002d0, 8)` | Load value from memory address |
| 53 | `0x4b0c1c` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4b0c1c` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4b0c1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4b0c20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 57 | `0x4b0c24` | **CBRANCH** | `` | `(ram, 0x4b0c4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4b0c28` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100002e8, 8)` | Load value from memory address |
| 59 | `0x4b0c28` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 60 | `0x4b0c28` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4b0c28` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4b0c28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4b0c30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x4b0c30` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4b0c30` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(unique, 0x100001f0, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4b0c30` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000650, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x4b0c34` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 68 | `0x4b0c34` | **CBRANCH** | `` | `(ram, 0x4b0c4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x4b0c38` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4b0c38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002f8, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4b0c3c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100009b7, 8)` | Load value from memory address |
| 72 | `0x4b0c3c` | **CAST** | `(unique, 0x100009b7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 73 | `0x4b0c40` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4b0c44` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000196, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 75 | `0x4b0c44` | **CBRANCH** | `` | `(ram, 0x4b0c64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 76 | `0x4b0c44` | **INT_RIGHT** | `(unique, 0x10000194, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 77 | `0x4b0c44` | **INT_AND** | `(unique, 0x10000196, 2)` | `(unique, 0x10000194, 2), (const, 0x1, 2)` | Bitwise AND |
| 78 | `0x4b0c4c` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4b0c4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000310, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4b0c50` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100009a7, 8)` | Load value from memory address |
| 81 | `0x4b0c50` | **CAST** | `(unique, 0x100009a7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 82 | `0x4b0c58` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0x100, 2)` | Bitwise OR |
| 83 | `0x4b0c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009af, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 84 | `0x4b0c5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4b0c5c` | **CAST** | `(unique, 0x100009af, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 86 | `0x4b0c64` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 87 | `0x4b0c64` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4b0c64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000320, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4b0c68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x18, 1)` | Integer inequality comparison (!=) |
| 90 | `0x4b0c6c` | **CBRANCH** | `` | `(ram, 0x4b0c80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x4b0c70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| 92 | `0x4b0c74` | **CBRANCH** | `` | `(ram, 0x4b0cb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x4b0c78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 94 | `0x4b0c7c` | **CBRANCH** | `` | `(ram, 0x4b0ccc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x4b0c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000731, 8), (const, 0x0, 4)` | Store value to memory address |
| 96 | `0x4b0c84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4b0c84` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4b0c84` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4b0c84` | **PTRSUB** | `(unique, 0x10000731, 8)` | `(unique, 0x10000340, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4b0c84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000330, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4b0c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008cb, 8), (const, 0x0, 4)` | Store value to memory address |
| 102 | `0x4b0c88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4b0c88` | **PTRSUB** | `(unique, 0x100008b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4b0c88` | **PTRSUB** | `(unique, 0x100008bb, 8)` | `(unique, 0x100008b3, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4b0c88` | **PTRSUB** | `(unique, 0x100008c3, 8)` | `(unique, 0x100008bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4b0c88` | **PTRSUB** | `(unique, 0x100008cb, 8)` | `(unique, 0x100008c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4b0c88` | **PTRSUB** | `(unique, 0x100008d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4b0c88` | **PTRSUB** | `(unique, 0x100008db, 8)` | `(unique, 0x100008d3, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4b0c88` | **PTRSUB** | `(unique, 0x100008e3, 8)` | `(unique, 0x100008db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4b0c88` | **PTRSUB** | `(unique, 0x100008eb, 8)` | `(unique, 0x100008e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4b0c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008eb, 8), (const, 0x0, 4)` | Store value to memory address |
| 112 | `0x4b0c8c` | **CALL** | `` | `(ram, 0x31f970, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 113 | `0x4b0c8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4b0c8c` | **COPY** | `(unique, 0x10000973, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 115 | `0x4b0c98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 116 | `0x4b0c98` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4b0c98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000358, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4b0ca4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 119 | `0x4b0ca4` | **CBRANCH** | `` | `(ram, 0x4b0fc4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 120 | `0x4b0ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 121 | `0x4b0ca8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4b0ca8` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4b0ca8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000368, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4b0cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000973, 4)` | Store value to memory address |
| 125 | `0x4b0cac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4b0cac` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4b0cac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000378, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4b0cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000973, 4)` | Store value to memory address |
| 129 | `0x4b0cb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4b0cb0` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4b0cb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000388, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4b0cb4` | **BRANCH** | `` | `(ram, 0x4b0fc4, 1)` | Unconditional jump to target address |
| 133 | `0x4b0cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000771, 8), (const, 0x0, 4)` | Store value to memory address |
| 134 | `0x4b0cbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4b0cbc` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4b0cbc` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4b0cbc` | **PTRSUB** | `(unique, 0x10000771, 8)` | `(unique, 0x100003a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4b0cbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000398, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4b0cc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000090b, 8), (const, 0x0, 4)` | Store value to memory address |
| 140 | `0x4b0cc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4b0cc0` | **PTRSUB** | `(unique, 0x100008f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4b0cc0` | **PTRSUB** | `(unique, 0x100008fb, 8)` | `(unique, 0x100008f3, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4b0cc0` | **PTRSUB** | `(unique, 0x10000903, 8)` | `(unique, 0x100008fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4b0cc0` | **PTRSUB** | `(unique, 0x1000090b, 8)` | `(unique, 0x10000903, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4b0cc0` | **PTRSUB** | `(unique, 0x10000913, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4b0cc0` | **PTRSUB** | `(unique, 0x1000091b, 8)` | `(unique, 0x10000913, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4b0cc0` | **PTRSUB** | `(unique, 0x10000923, 8)` | `(unique, 0x1000091b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4b0cc0` | **PTRSUB** | `(unique, 0x1000092b, 8)` | `(unique, 0x10000923, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4b0cc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000092b, 8), (const, 0x0, 4)` | Store value to memory address |
| 150 | `0x4b0cc4` | **CALL** | `` | `(ram, 0x31f970, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 151 | `0x4b0cc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4b0cd0` | **CALL** | `` | `(ram, 0x4b1090, 8), (register, 0x4000, 8)` | Direct function call |
| 153 | `0x4b0cd0` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4b0cd0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4b0cd0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4b0cd0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4b0cd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4b0cdc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 159 | `0x4b0cdc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 160 | `0x4b0cdc` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4b0cdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4b0ce0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 163 | `0x4b0ce0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 164 | `0x4b0ce0` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4b0ce0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4b0ce4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(ram, 0xcdc558, 4)` | Zero-extend integer to a larger bit-width |
| 167 | `0x4b0ce8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer addition |
| 168 | `0x4b0cf0` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x24100, 8), (unique, 0x100009bf, 8)` | Signed integer less-than-or-equal (<=) |
| 169 | `0x4b0cf0` | **CBRANCH** | `` | `(ram, 0x4b0cfc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 170 | `0x4b0cf0` | **CAST** | `(unique, 0x100009bf, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 171 | `0x4b0cf8` | **CALL** | `` | `(ram, 0x4b1188, 8), (unique, 0x100009c7, 8), (register, 0x4008, 8)` | Direct function call |
| 172 | `0x4b0cf8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4b0cf8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4b0cf8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4b0cf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4b0cf8` | **CAST** | `(unique, 0x100009c7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 177 | `0x4b0cfc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 178 | `0x4b0cfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x4b0cfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x4b0cfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x4b0cfc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x4b0cfc` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4b0cfc` | **PTRSUB** | `(unique, 0x100007a1, 8)` | `(unique, 0x100003e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4b0cfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007a1, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4b0d00` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100009cf, 1), (const, 0xf8, 1)` | Bitwise AND |
| 186 | `0x4b0d00` | **CAST** | `(unique, 0x100009cf, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 187 | `0x4b0d04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x18, 1)` | Integer equality comparison (==) |
| 188 | `0x4b0d08` | **CBRANCH** | `` | `(ram, 0x4b0fc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 189 | `0x4b0d14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 190 | `0x4b0d14` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x4b0d14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x4b0d18` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000410, 8)` | Load value from memory address |
| 193 | `0x4b0d18` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 194 | `0x4b0d18` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4b0d18` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4b0d18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000400, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x4b0d24` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 198 | `0x4b0d28` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000016a, 2)` | Zero-extend integer to a larger bit-width |
| 199 | `0x4b0d28` | **INT_RIGHT** | `(unique, 0x1000016a, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 200 | `0x4b0d30` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 201 | `0x4b0d30` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4b0d30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000418, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x4b0d34` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000438, 8)` | Load value from memory address |
| 204 | `0x4b0d34` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 205 | `0x4b0d34` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x4b0d34` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4b0d34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000428, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x4b0d38` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 209 | `0x4b0d3c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 210 | `0x4b0d3c` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x4b0d3c` | **PTRSUB** | `(unique, 0x10000668, 8)` | `(unique, 0x10000200, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x4b0d3c` | **INT_ADD** | `(unique, 0x100009d8, 8)` | `(unique, 0x100009d0, 8), (register, 0x4048, 8)` | Integer addition |
| 213 | `0x4b0d3c` | **CAST** | `(unique, 0x100009d0, 8)` | `(unique, 0x10000668, 8)` | Type cast without changing bit representation |
| 214 | `0x4b0d3c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100009d8, 8)` | Type cast without changing bit representation |
| 215 | `0x4b0d40` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4058, 4)` | P-code operation |
| 216 | `0x4b0d40` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 217 | `0x4b0d44` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x1000016c, 2)` | Zero-extend integer to a larger bit-width |
| 218 | `0x4b0d44` | **INT_RIGHT** | `(unique, 0x1000016c, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 219 | `0x4b0d4c` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 220 | `0x4b0d50` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 221 | `0x4b0d54` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 222 | `0x4b0d54` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x4b0d54` | **PTRSUB** | `(unique, 0x10000680, 8)` | `(unique, 0x10000210, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x4b0d54` | **INT_ADD** | `(unique, 0x100009e8, 8)` | `(unique, 0x100009e0, 8), (register, 0x4058, 8)` | Integer addition |
| 225 | `0x4b0d54` | **CAST** | `(unique, 0x100009e0, 8)` | `(unique, 0x10000680, 8)` | Type cast without changing bit representation |
| 226 | `0x4b0d54` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100009e8, 8)` | Type cast without changing bit representation |
| 227 | `0x4b0d5c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (const, 0xe, 8)` | Integer multiplication |
| 228 | `0x4b0d5c` | **INT_ADD** | `(unique, 0x100009f0, 8)` | `(register, 0x4048, 8), (unique, 0x51700, 8)` | Integer addition |
| 229 | `0x4b0d5c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100009f0, 8)` | Type cast without changing bit representation |
| 230 | `0x4b0d60` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 231 | `0x4b0d60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x4b0d64` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 233 | `0x4b0d64` | **INT2FLOAT** | `(unique, 0x100000a6, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 234 | `0x4b0d68` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 235 | `0x4b0d68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x4b0d6c` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 237 | `0x4b0d70` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4060, 8), (const, 0xe, 8)` | Integer multiplication |
| 238 | `0x4b0d70` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4058, 8), (unique, 0x51700, 8)` | Integer addition |
| 239 | `0x4b0d74` | **INT2FLOAT** | `(unique, 0x100000fc, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 240 | `0x4b0d74` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 241 | `0x4b0d78` | **INT_ADD** | `(unique, 0x100009f8, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 242 | `0x4b0d78` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 243 | `0x4b0d78` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100009f8, 8)` | Type cast without changing bit representation |
| 244 | `0x4b0d7c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 245 | `0x4b0d7c` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x4b0d7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000460, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x4b0d80` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 248 | `0x4b0d80` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 249 | `0x4b0d84` | **INT_ADD** | `(unique, 0x10000a00, 8)` | `(register, 0x4050, 8), (const, 0x9, 8)` | Integer addition |
| 250 | `0x4b0d84` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 251 | `0x4b0d84` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a00, 8)` | Type cast without changing bit representation |
| 252 | `0x4b0d90` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 253 | `0x4b0d90` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 254 | `0x4b0d94` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 255 | `0x4b0d94` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x4b0d94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000470, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x4b0d98` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 258 | `0x4b0d9c` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(unique, 0x100000a6, 4), (register, 0x50a0, 4)` | Floating-point division |
| 259 | `0x4b0da0` | **INT2FLOAT** | `(unique, 0x100000aa, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 260 | `0x4b0da0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 261 | `0x4b0da4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 262 | `0x4b0da4` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x4b0da4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000480, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x4b0da8` | **FLOAT_MULT** | `(unique, 0x10000100, 4)` | `(unique, 0x100000fc, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 265 | `0x4b0dac` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 266 | `0x4b0db0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 267 | `0x4b0db4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100000aa, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 268 | `0x4b0db8` | **INT2FLOAT** | `(unique, 0x100000ae, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 269 | `0x4b0db8` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 270 | `0x4b0dbc` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(unique, 0x10000100, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 271 | `0x4b0dc0` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 272 | `0x4b0dc4` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x50a0, 4), (unique, 0x100000ae, 4)` | Floating-point multiplication |
| 273 | `0x4b0dc8` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x100000ae, 4)` | Floating-point multiplication |
| 274 | `0x4b0dcc` | **INT2FLOAT** | `(register, 0x51a0, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 275 | `0x4b0dcc` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 276 | `0x4b0dd0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x331670, 8), (register, 0x4000, 8)` | Direct function call |
| 277 | `0x4b0dd0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4b0dd0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4b0dd0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4b0dd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4b0dd4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100004a0, 8)` | Load value from memory address |
| 282 | `0x4b0dd4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 283 | `0x4b0dd4` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x4b0dd4` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x4b0dd4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000490, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x4b0ddc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 287 | `0x4b0de4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x1000016e, 2)` | Zero-extend integer to a larger bit-width |
| 288 | `0x4b0de4` | **INT_RIGHT** | `(unique, 0x1000016e, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 289 | `0x4b0de8` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 290 | `0x4b0dec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 291 | `0x4b0dec` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x4b0dec` | **PTRSUB** | `(unique, 0x10000698, 8)` | `(unique, 0x10000220, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x4b0dec` | **INT_ADD** | `(unique, 0x10000a10, 8)` | `(unique, 0x10000a08, 8), (register, 0x4050, 8)` | Integer addition |
| 294 | `0x4b0dec` | **CAST** | `(unique, 0x10000a08, 8)` | `(unique, 0x10000698, 8)` | Type cast without changing bit representation |
| 295 | `0x4b0dec` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000a10, 8)` | Type cast without changing bit representation |
| 296 | `0x4b0df0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 297 | `0x4b0df0` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x4b0df0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004b0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x4b0df4` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 300 | `0x4b0df8` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (const, 0x40accccd, 4)` | Floating-point multiplication |
| 301 | `0x4b0dfc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe, 8)` | Integer multiplication |
| 302 | `0x4b0dfc` | **INT_ADD** | `(unique, 0x10000a18, 8)` | `(register, 0x4050, 8), (unique, 0x51700, 8)` | Integer addition |
| 303 | `0x4b0dfc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a18, 8)` | Type cast without changing bit representation |
| 304 | `0x4b0e00` | **INT2FLOAT** | `(register, 0x51e0, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 305 | `0x4b0e00` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 306 | `0x4b0e04` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x331670, 8), (register, 0x4000, 8)` | Direct function call |
| 307 | `0x4b0e04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4b0e04` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4b0e04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4b0e04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4b0e08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 312 | `0x4b0e08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x4b0e18` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 314 | `0x4b0e18` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x4b0e18` | **PTRSUB** | `(unique, 0x100007f9, 8)` | `(unique, 0x100004c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x4b0e18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100007f9, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x4b0e20` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100004e8, 8)` | Load value from memory address |
| 318 | `0x4b0e20` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x4b0e20` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x4b0e20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004d8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x4b0e24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 322 | `0x4b0e28` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000500, 8)` | Load value from memory address |
| 323 | `0x4b0e28` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x4b0e28` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x4b0e28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004f0, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x4b0e2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 327 | `0x4b0e30` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer addition |
| 328 | `0x4b0e30` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 329 | `0x4b0e30` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 330 | `0x4b0e34` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40accccd, 4)` | Floating-point multiplication |
| 331 | `0x4b0e38` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4050, 4)` | Integer addition |
| 332 | `0x4b0e38` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 333 | `0x4b0e3c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 334 | `0x4b0e40` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Integer subtraction |
| 335 | `0x4b0e44` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 336 | `0x4b0e44` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7, 4)` | Bitwise AND |
| 337 | `0x4b0e48` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x10000a20, 4)` | P-code operation |
| 338 | `0x4b0e48` | **CAST** | `(unique, 0x10000a20, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 339 | `0x4b0e4c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Bitwise AND |
| 340 | `0x4b0e50` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 341 | `0x4b0e50` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7, 4)` | Bitwise AND |
| 342 | `0x4b0e54` | **FLOAT_ADD** | `(unique, 0x10000104, 4)` | `(register, 0x51c0, 4), (const, 0x3fba9fbf, 4)` | Floating-point addition |
| 343 | `0x4b0e58` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3fba9fbf, 4)` | Floating-point addition |
| 344 | `0x4b0e5c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x81f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 345 | `0x4b0e60` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Integer subtraction |
| 346 | `0x4b0e64` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x81f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 347 | `0x4b0e68` | **CBRANCH** | `` | `(ram, 0x4b0e6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 348 | `0x4b0e68` | **COPY** | `(unique, 0x10000977, 4)` | `(unique, 0x10000104, 4)` | Direct copy/assignment of a value |
| 349 | `0x4b0e68` | **COPY** | `(unique, 0x1000097f, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 350 | `0x4b0e6c` | **COPY** | `(unique, 0x1000097b, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 351 | `0x4b0e6c` | **COPY** | `(unique, 0x10000983, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 352 | `0x4b0e70` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000a24, 4)` | P-code operation |
| 353 | `0x4b0e70` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x10000977, 4), (unique, 0x1000097b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x4b0e70` | **MULTIEQUAL** | `(unique, 0x100001ac, 4)` | `(unique, 0x1000097f, 4), (unique, 0x10000983, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x4b0e70` | **CAST** | `(unique, 0x10000a24, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 356 | `0x4b0e74` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000a28, 4)` | P-code operation |
| 357 | `0x4b0e74` | **CAST** | `(unique, 0x10000a28, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 358 | `0x4b0e78` | **INT2FLOAT** | `(unique, 0x10000108, 4)` | `(unique, 0x10000a2c, 4)` | P-code operation |
| 359 | `0x4b0e78` | **CAST** | `(unique, 0x10000a2c, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 360 | `0x4b0e7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3c1374bc, 4)` | Floating-point multiplication |
| 361 | `0x4b0e7c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 362 | `0x4b0e80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3c1374bc, 4)` | Floating-point multiplication |
| 363 | `0x4b0e80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 364 | `0x4b0e84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3c1374bc, 4)` | Floating-point multiplication |
| 365 | `0x4b0e84` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 366 | `0x4b0e88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000108, 4), (const, 0x3c1374bc, 4)` | Floating-point multiplication |
| 367 | `0x4b0e88` | **FLOAT_ADD** | `(unique, 0x100000b6, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 368 | `0x4b0e8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x4b0e98` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 370 | `0x4b0e9c` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 371 | `0x4b0ea0` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 372 | `0x4b0ea0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5020, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4b0ea0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x100000b6, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4b0ea0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4b0ea0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5080, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4b0ea0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5000, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4b0ea0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4b0ea0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4b0ea0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4b0ea0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4b0ea0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4b0ea4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x4b0ea8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 384 | `0x4b0ea8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4b0ea8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4b0ea8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4b0ea8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4b0ea8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4b0ea8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4b0ea8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x4b0ea8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x4b0ea8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4b0ea8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4b0eac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000528, 8)` | Load value from memory address |
| 395 | `0x4b0eac` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 396 | `0x4b0eac` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x4b0eac` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x4b0eac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000518, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x4b0eb4` | **FLOAT_MULT** | `(unique, 0x100000ba, 4)` | `(register, 0x5180, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 400 | `0x4b0eb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x4b0ebc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000018c, 2)` | Zero-extend integer to a larger bit-width |
| 402 | `0x4b0ebc` | **INT_RIGHT** | `(unique, 0x1000018c, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 403 | `0x4b0ec0` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 404 | `0x4b0ec4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 405 | `0x4b0ec4` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x4b0ec4` | **PTRSUB** | `(unique, 0x100006b0, 8)` | `(unique, 0x10000230, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x4b0ec4` | **INT_ADD** | `(unique, 0x10000a38, 8)` | `(unique, 0x10000a30, 8), (register, 0x4048, 8)` | Integer addition |
| 408 | `0x4b0ec4` | **CAST** | `(unique, 0x10000a30, 8)` | `(unique, 0x100006b0, 8)` | Type cast without changing bit representation |
| 409 | `0x4b0ec4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000a38, 8)` | Type cast without changing bit representation |
| 410 | `0x4b0ec8` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 411 | `0x4b0ed0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x4b0ed4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe, 8)` | Integer multiplication |
| 413 | `0x4b0ed4` | **INT_ADD** | `(unique, 0x10000a40, 8)` | `(register, 0x4048, 8), (unique, 0x51700, 8)` | Integer addition |
| 414 | `0x4b0ed4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000a40, 8)` | Type cast without changing bit representation |
| 415 | `0x4b0ed8` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 416 | `0x4b0ed8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x4b0edc` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 418 | `0x4b0ee0` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 419 | `0x4b0ee4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x4b0ee8` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 421 | `0x4b0eec` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 422 | `0x4b0ef0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 423 | `0x4b0ef0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (unique, 0x100000ba, 4)` | Floating-point subtraction |
| 424 | `0x4b0ef8` | **INT2FLOAT** | `(unique, 0x100000c2, 4)` | `(unique, 0x10000082, 4)` | P-code operation |
| 425 | `0x4b0ef8` | **INT_SEXT** | `(unique, 0x10000082, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 426 | `0x4b0efc` | **FLOAT_MULT** | `(unique, 0x100000c6, 4)` | `(unique, 0x100000c2, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 427 | `0x4b0f00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 428 | `0x4b0f00` | **FLOAT_ADD** | `(unique, 0x100000ca, 4)` | `(unique, 0x100000c6, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 429 | `0x4b0f08` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000568, 8)` | Load value from memory address |
| 430 | `0x4b0f08` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 431 | `0x4b0f08` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x4b0f08` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x4b0f08` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000558, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x4b0f0c` | **FLOAT_MULT** | `(unique, 0x1000010c, 4)` | `(register, 0x5140, 4), (unique, 0x100001ac, 4)` | Floating-point multiplication |
| 435 | `0x4b0f10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x4b0f14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x4b0f18` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000018e, 2)` | Zero-extend integer to a larger bit-width |
| 438 | `0x4b0f18` | **INT_RIGHT** | `(unique, 0x1000018e, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 439 | `0x4b0f1c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 440 | `0x4b0f20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 441 | `0x4b0f20` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x4b0f20` | **PTRSUB** | `(unique, 0x100006c8, 8)` | `(unique, 0x10000240, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x4b0f20` | **INT_ADD** | `(unique, 0x10000a50, 8)` | `(unique, 0x10000a48, 8), (register, 0x4048, 8)` | Integer addition |
| 444 | `0x4b0f20` | **CAST** | `(unique, 0x10000a48, 8)` | `(unique, 0x100006c8, 8)` | Type cast without changing bit representation |
| 445 | `0x4b0f20` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000a50, 8)` | Type cast without changing bit representation |
| 446 | `0x4b0f24` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 447 | `0x4b0f28` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe, 8)` | Integer multiplication |
| 448 | `0x4b0f28` | **INT_ADD** | `(unique, 0x10000a58, 8)` | `(register, 0x4048, 8), (unique, 0x51700, 8)` | Integer addition |
| 449 | `0x4b0f28` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000a58, 8)` | Type cast without changing bit representation |
| 450 | `0x4b0f2c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 451 | `0x4b0f30` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 452 | `0x4b0f30` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 453 | `0x4b0f34` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 454 | `0x4b0f38` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 455 | `0x4b0f40` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 456 | `0x4b0f44` | **INT2FLOAT** | `(unique, 0x100000d2, 4)` | `(unique, 0x10000092, 4)` | P-code operation |
| 457 | `0x4b0f44` | **INT_SEXT** | `(unique, 0x10000092, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 458 | `0x4b0f48` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 459 | `0x4b0f4c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x100000d2, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 460 | `0x4b0f4c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (unique, 0x1000010c, 4)` | Floating-point subtraction |
| 461 | `0x4b0f50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100001ac, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 462 | `0x4b0f50` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 463 | `0x4b0f58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 464 | `0x4b0f58` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x4b0f58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000590, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x4b0f60` | **CALL** | `` | `(ram, 0x3279f0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (unique...` | Direct function call |
| 467 | `0x4b0f60` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x4b0f60` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5020, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x4b0f60` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4b0f60` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x100000ca, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4b0f60` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5000, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4b0f60` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4b0f60` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4b0f60` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x4b0f60` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x4b0f60` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x4b0f60` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4b0f60` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4b0f60` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4b0f60` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4b0f60` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4b0f60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4b0f68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x4b0f70` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x41700000, 4)` | Direct copy/assignment of a value |
| 485 | `0x4b0f74` | **CALL** | `` | `(ram, 0x4b12c8, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 486 | `0x4b0f74` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x4b0f74` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x4b0f74` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x4b0f74` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x4b0f74` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x4b0f74` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x4b0f74` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x4b0f74` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x4b0f74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x4b0f74` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x4b0f74` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x4b0f74` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x4b0f74` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x4b0f74` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x4b0f74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x4b0f74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x4b0f74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x4b0f84` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3c888889, 4)` | Floating-point multiplication |
| 504 | `0x4b0f90` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3c888889, 4)` | Floating-point multiplication |
| 505 | `0x4b0f9c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3c888889, 4)` | Floating-point multiplication |
| 506 | `0x4b0fa4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100005b8, 8)` | Load value from memory address |
| 507 | `0x4b0fa4` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x4b0fa4` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x4b0fa4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x4b0fa8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100005d0, 8)` | Load value from memory address |
| 511 | `0x4b0fa8` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x4b0fa8` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x4b0fa8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005c0, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x4b0fac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 515 | `0x4b0fb0` | **CBRANCH** | `` | `(ram, 0x4b0fc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 516 | `0x4b0fb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 517 | `0x4b0fb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x4b0fb8` | **PTRSUB** | `(unique, 0x100005d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x4b0fb8` | **PTRSUB** | `(unique, 0x10000841, 8)` | `(unique, 0x100005d8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x4b0fb8` | **PTRSUB** | `(unique, 0x10000889, 8)` | `(unique, 0x10000841, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x4b0fb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000889, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x4b0fc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000094b, 8), (register, 0x5000, 4)` | Store value to memory address |
| 523 | `0x4b0fc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x4b0fc0` | **PTRSUB** | `(unique, 0x10000933, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x4b0fc0` | **PTRSUB** | `(unique, 0x1000093b, 8)` | `(unique, 0x10000933, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x4b0fc0` | **PTRSUB** | `(unique, 0x10000943, 8)` | `(unique, 0x1000093b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x4b0fc0` | **PTRSUB** | `(unique, 0x1000094b, 8)` | `(unique, 0x10000943, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x4b0fc0` | **PTRSUB** | `(unique, 0x10000953, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x4b0fc0` | **PTRSUB** | `(unique, 0x1000095b, 8)` | `(unique, 0x10000953, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x4b0fc0` | **PTRSUB** | `(unique, 0x10000963, 8)` | `(unique, 0x1000095b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x4b0fc0` | **PTRSUB** | `(unique, 0x1000096b, 8)` | `(unique, 0x10000963, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x4b0fc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000096b, 8), (register, 0x5000, 4)` | Store value to memory address |
| 533 | `0x4b0fc4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x4b0fe4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 535 | `0x4b0fe4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 536 | `0x4b0fe4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 537 | `0x4b0fe4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 538 | `0x4b0fe4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 539 | `0x4b0fe4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 540 | `0x4b0fe4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 541 | `0x4b0fe4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 542 | `0x4b0fe4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 543 | `0x4b0fe4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| INT_MULT | Integer multiplication |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar15 | (register, 0x50a0, 4) | ? | — | 455 | 483 | 28 |
| fVar16 | (unique, 0x100000ae, 4) | ? | — | 521 | 541 | 20 |
| fVar16 | (register, 0x5120, 4) | ? | — | 541 | 958 | 417 |
| pVehicle | (register, 0x4000, 8) | ? | — | 328 | 3447 | 3119 |
| fVar13 | (register, 0x5000, 4) | ? | — | 641 | 3438 | 2797 |
| fVar14 | (register, 0x5020, 4) | ? | — | 413 | 531 | 118 |
| fVar14 | (register, 0x5160, 4) | ? | — | 531 | 870 | 339 |
| fVar19 | (register, 0x51c0, 4) | ? | — | 579 | 3436 | 2857 |
| fVar20 | (unique, 0x10000977, 4) | ? | — | 2723 | 3435 | 712 |
| fVar20 | (unique, 0x1000097b, 4) | ? | — | 2723 | 3436 | 713 |
| fVar20 | (register, 0x51c0, 4) | ? | — | 783 | 2723 | 1940 |
| fVar17 | (register, 0x5140, 4) | ? | — | 536 | 879 | 343 |
| fVar18 | (register, 0x5180, 4) | ? | — | 526 | 783 | 257 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 3341 | 3444 | 103 |
| uVar2 | (unique, 0x23d00, 4) | ? | — | 637 | 658 | 21 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 982 | 2972 | 1990 |
| CStack_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 2972 | 2972 | 0 |
| cVar5 | (unique, 0x4ab00, 1) | ? | — | 245 | 274 | 29 |
| cVar5 | (unique, 0x4ab00, 1) | ? | — | 499 | 1468 | 969 |
| cVar6 | (unique, 0x4ab00, 1) | ? | — | 576 | 1514 | 938 |
| local_d0 | (register, 0x5000, 4) | ? | — | 959 | 2790 | 1831 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 2790 | 2791 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 2791 | 2791 | 0 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 40 | 2640 | 2600 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 72 | 2642 | 2570 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 386 | 2663 | 2277 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 554 | 2687 | 2133 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 776 | 2728 | 1952 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 877 | 2741 | 1864 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 405 | 2664 | 2259 |
| this | (register, 0x4000, 8) | ? | — | 552 | 3453 | 2901 |
| local_b0 | (unique, 0x100000b6, 4) | ? | — | 742 | 2872 | 2130 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 2872 | 2873 | 1 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 2873 | 2874 | 1 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 2874 | 2875 | 1 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 2875 | 2875 | 0 |
| pVehicle_00 | (register, 0x4008, 8) | ? | — | 361 | 1373 | 1012 |
| uVar7 | (unique, 0x79a00, 4) | ? | — | 391 | 434 | 43 |
| local_c0 | (unique, 0x100000ca, 4) | ? | — | 871 | 2826 | 1955 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2826 | 2827 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2827 | 2827 | 0 |
| uVar8 | (unique, 0x10000973, 4) | ? | — | 322 | 3434 | 3112 |
| lVar11 | (register, 0x4050, 8) | ? | — | 445 | 465 | 20 |
| fVar12 | (unique, 0x100001ac, 4) | ? | — | 879 | 2782 | 1903 |
| fVar12 | (unique, 0x1000097f, 4) | ? | — | 2782 | 3437 | 655 |
| fVar12 | (unique, 0x10000983, 4) | ? | — | 2782 | 3438 | 656 |
| fVar12 | (register, 0x5000, 4) | ? | — | 552 | 557 | 5 |
| fVar12 | (register, 0x5000, 4) | ? | — | 592 | 629 | 37 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2929 | 2929 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2929 | 2939 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2930 | 2939 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2931 | 2939 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2931 | 2932 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2932 | 2933 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2933 | 2934 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2934 | 2935 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2935 | 2936 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 998 | 2936 | 1938 |
| psVar9 | (register, 0x4040, 8) | ? | — | 820 | 3465 | 2645 |
| psVar9 | (register, 0x4040, 8) | ? | — | 909 | 3468 | 2559 |
| local_a0 | (register, 0x5000, 4) | ? | — | 738 | 2908 | 2170 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 2908 | 2909 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 2909 | 2910 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 2910 | 2911 | 1 |
| local_a0 | (stack, 0xffffffffffffff64, 4) | ? | — | 2911 | 2911 | 0 |
| uVar10 | (unique, 0x23d00, 4) | ? | — | 649 | 673 | 24 |
| uVar10 | (register, 0x4050, 4) | ? | — | 637 | 1539 | 902 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar20 | (register, 0x51c0, 4) | 0x4b0e70 | FLOAT_MULT@0x4b0eb4, FLOAT_MULT@0x4b0f00 |
| fVar12 | (unique, 0x100001ac, 4) | 0x4b0e70 | FLOAT_MULT@0x4b0f0c, FLOAT_MULT@0x4b0f50 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4b0cfc | INDIRECT@0x4b0dd0 |

### SSA Def-Use Graph

Nodes: 67 | Edges: 203

## Decompiler AST

Nodes: 1115 | Edges: 1114

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b0b88 | — |
| block_1 | BlockNode | B1 | 0x4b0bc0 | — |
| block_2 | BlockNode | B2 | 0x4b0bdc | — |
| block_3 | BlockNode | B3 | 0x4b0bec | — |
| block_4 | BlockNode | B4 | 0x4b0c00 | — |
| block_5 | BlockNode | B5 | 0x4b0c0c | — |
| block_6 | BlockNode | B6 | 0x4b0c1c | — |
| block_7 | BlockNode | B7 | 0x4b0c28 | — |
| block_8 | BlockNode | B8 | 0x4b0c4c | — |
| block_9 | BlockNode | B9 | 0x4b0c38 | — |
| block_10 | BlockNode | B10 | 0x4b0c64 | — |
| block_11 | BlockNode | B11 | 0x4b0c70 | — |
| block_12 | BlockNode | B12 | 0x4b0cb8 | — |
| block_13 | BlockNode | B13 | 0x4b0c78 | — |
| block_14 | BlockNode | B14 | 0x4b0ccc | — |
| block_15 | BlockNode | B15 | 0x4b0cf4 | — |
| block_16 | BlockNode | B16 | 0x4b0cfc | — |
| block_17 | BlockNode | B17 | 0x4b0d0c | — |
| block_18 | BlockNode | B18 | 0x4b0e68 | — |
| block_19 | BlockNode | B19 | 0x4b0e70 | — |
| block_20 | BlockNode | B20 | 0x4b0fb4 | — |
| block_21 | BlockNode | B21 | 0x4b0fc4 | — |
| block_22 | BlockNode | B22 | 0x4b0fc4 | — |
| block_23 | BlockNode | B23 | 0x4b0c80 | — |
| block_24 | BlockNode | B24 | 0x4b0ca8 | — |
| block_25 | BlockNode | B25 | 0x4b0fc4 | — |
| stmt_0 | StmtNode | assignment | 0x4b0b88 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4b0bb0 | 1 |
| expr_3 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000268, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b0bb0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000258, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b0bb0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000268, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4b0bb0 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000258, 8), (const, 0x14, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4b0bb8 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x4b0bbc | 6 |
| expr_13 | ExprNode | None (ram, 0x4b0c4c, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b0bc0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x10000126, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x4b0bc0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000126, 2) (unique, 0x4a500, 2), (const, 0x7, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4b0bc4 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0x1f8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4b0bd4 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4b0bd4 | 11 |
| expr_23 | ExprNode | (unique, 0x100001c0, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b0bd4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000608, 8) (unique, 0x100001c0, 8), (const, 0x1008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b0bd4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000098f, 8) (unique, 0x10000987, 8), (register, 0x4048, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b0bd4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000987, 8) (unique, 0x10000608, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4b0bd4 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000098f, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b0bd8 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x4b0bd8 | 17 |
| expr_35 | ExprNode | None (ram, 0x4b0c4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | load | 0x4b0bdc | 18 |
| expr_37 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000288, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4b0bdc | 19 |
| expr_39 | ExprNode | (unique, 0x10000278, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4b0bdc | 20 |
| expr_41 | ExprNode | (unique, 0x10000288, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b0bdc | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000278, 8), (const, 0x16, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4b0be4 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_46 | StmtNode | branch | 0x4b0be8 | 23 |
| expr_47 | ExprNode | None (ram, 0x4b0c4c, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4b0bec | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (unique, 0x10000130, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x4b0bec | 25 |
| expr_51 | ExprNode | (unique, 0x10000130, 2) (unique, 0x4a500, 2), (const, 0x7, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b0bf0 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1f8, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4b0bf8 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4b0bf8 | 28 |
| expr_57 | ExprNode | (unique, 0x100001d0, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b0bf8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000620, 8) (unique, 0x100001d0, 8), (const, 0x1008, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4b0bf8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000099f, 8) (unique, 0x10000997, 8), (register, 0x4048, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4b0bf8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000997, 8) (unique, 0x10000620, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4b0bf8 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000099f, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4b0bfc | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x4b0bfc | 34 |
| expr_69 | ExprNode | None (ram, 0x4b0c4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x4b0c00 | 35 |
| expr_71 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100006e9, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b0c00 | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4b0c00 | 37 |
| expr_75 | ExprNode | (unique, 0x100002a0, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4b0c00 | 38 |
| expr_77 | ExprNode | (unique, 0x100006e9, 8) (unique, 0x100002a0, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4b0c04 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_80 | StmtNode | branch | 0x4b0c08 | 40 |
| expr_81 | ExprNode | None (ram, 0x4b0c4c, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | load | 0x4b0c0c | 41 |
| expr_83 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100006f1, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4b0c0c | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (unique, 0x4a500, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x4b0c0c | 43 |
| expr_87 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4b0c0c | 44 |
| expr_89 | ExprNode | (unique, 0x100002b0, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4b0c0c | 45 |
| expr_91 | ExprNode | (unique, 0x100006f1, 8) (unique, 0x100002b0, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x4b0c14 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4b0c14 | 47 |
| expr_95 | ExprNode | (unique, 0x100001e0, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4b0c14 | 48 |
| expr_97 | ExprNode | (unique, 0x10000638, 8) (unique, 0x100001e0, 8), (const, 0x1008, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4b0c14 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000638, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_100 | StmtNode | assignment | 0x4b0c18 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x4b0c18 | 51 |
| expr_103 | ExprNode | None (ram, 0x4b0c4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | load | 0x4b0c1c | 52 |
| expr_105 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100002d0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4b0c1c | 53 |
| expr_107 | ExprNode | (unique, 0x100002c0, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4b0c1c | 54 |
| expr_109 | ExprNode | (unique, 0x100002d0, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4b0c1c | 55 |
| expr_111 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002c0, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4b0c20 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_114 | StmtNode | branch | 0x4b0c24 | 57 |
| expr_115 | ExprNode | None (ram, 0x4b0c4c, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | load | 0x4b0c28 | 58 |
| expr_117 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100002e8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4b0c28 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (unique, 0x4a500, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x4b0c28 | 60 |
| expr_121 | ExprNode | (unique, 0x100002d8, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4b0c28 | 61 |
| expr_123 | ExprNode | (unique, 0x100002e8, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4b0c28 | 62 |
| expr_125 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002d8, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | load | 0x4b0c30 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4b0c30 | 64 |
| expr_129 | ExprNode | (unique, 0x100001f0, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4b0c30 | 65 |
| expr_131 | ExprNode | (unique, 0x10000650, 8) (unique, 0x100001f0, 8), (const, 0x1008, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4b0c30 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000650, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_134 | StmtNode | assignment | 0x4b0c34 | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x4b0c34 | 68 |
| expr_137 | ExprNode | None (ram, 0x4b0c4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4b0c38 | 69 |
| expr_139 | ExprNode | (unique, 0x100002f8, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4b0c38 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002f8, 8), (const, 0x4b, 8) | — | — |
| stmt_142 | StmtNode | load | 0x4b0c3c | 71 |
| expr_143 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100009b7, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4b0c3c | 72 |
| expr_145 | ExprNode | (unique, 0x100009b7, 8) (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4b0c40 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4b0c44 | 74 |
| expr_149 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000196, 2), (const, 0x0, 2) | — | — |
| stmt_150 | StmtNode | branch | 0x4b0c44 | 75 |
| expr_151 | ExprNode | None (ram, 0x4b0c64, 1), (unique, 0x30c00, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4b0c44 | 76 |
| expr_153 | ExprNode | (unique, 0x10000194, 2) (unique, 0x4a500, 2), (const, 0x8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4b0c44 | 77 |
| expr_155 | ExprNode | (unique, 0x10000196, 2) (unique, 0x10000194, 2), (const, 0x1, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x4b0c4c | 78 |
| expr_157 | ExprNode | (unique, 0x10000310, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4b0c4c | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000310, 8), (const, 0x4b, 8) | — | — |
| stmt_160 | StmtNode | load | 0x4b0c50 | 80 |
| expr_161 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100009a7, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4b0c50 | 81 |
| expr_163 | ExprNode | (unique, 0x100009a7, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4b0c58 | 82 |
| expr_165 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (const, 0x100, 2) | — | — |
| stmt_166 | StmtNode | store | 0x4b0c5c | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009af, 8), (unique, 0x74a00, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x4b0c5c | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x445, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4b0c5c | 85 |
| expr_171 | ExprNode | (unique, 0x100009af, 8) (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | load | 0x4b0c64 | 86 |
| expr_173 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4b0c64 | 87 |
| expr_175 | ExprNode | (unique, 0x10000320, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4b0c64 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000320, 8), (const, 0x2b, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4b0c68 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x18, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x4b0c6c | 90 |
| expr_181 | ExprNode | None (ram, 0x4b0c80, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x4b0c70 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0xc, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x4b0c74 | 92 |
| expr_185 | ExprNode | None (ram, 0x4b0cb8, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x4b0c78 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x1, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x4b0c7c | 94 |
| expr_189 | ExprNode | None (ram, 0x4b0ccc, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | store | 0x4b0c84 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000731, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4b0c84 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x121, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4b0c84 | 97 |
| expr_195 | ExprNode | (unique, 0x10000330, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4b0c84 | 98 |
| expr_197 | ExprNode | (unique, 0x10000340, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4b0c84 | 99 |
| expr_199 | ExprNode | (unique, 0x10000731, 8) (unique, 0x10000340, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4b0c84 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000330, 8), (const, 0x68, 8) | — | — |
| stmt_202 | StmtNode | store | 0x4b0c88 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008cb, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4b0c88 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x125, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4b0c88 | 103 |
| expr_207 | ExprNode | (unique, 0x100008b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4b0c88 | 104 |
| expr_209 | ExprNode | (unique, 0x100008bb, 8) (unique, 0x100008b3, 8), (const, 0x68, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4b0c88 | 105 |
| expr_211 | ExprNode | (unique, 0x100008c3, 8) (unique, 0x100008bb, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4b0c88 | 106 |
| expr_213 | ExprNode | (unique, 0x100008cb, 8) (unique, 0x100008c3, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4b0c88 | 107 |
| expr_215 | ExprNode | (unique, 0x100008d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4b0c88 | 108 |
| expr_217 | ExprNode | (unique, 0x100008db, 8) (unique, 0x100008d3, 8), (const, 0x68, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4b0c88 | 109 |
| expr_219 | ExprNode | (unique, 0x100008e3, 8) (unique, 0x100008db, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4b0c88 | 110 |
| expr_221 | ExprNode | (unique, 0x100008eb, 8) (unique, 0x100008e3, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | store | 0x4b0c88 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008eb, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | call | 0x4b0c8c | 112 |
| expr_225 | ExprNode | None (ram, 0x31f970, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4b0c8c | 113 |
| expr_227 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x127, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4b0c8c | 114 |
| expr_229 | ExprNode | (unique, 0x10000973, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_230 | StmtNode | load | 0x4b0c98 | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4b0c98 | 116 |
| expr_233 | ExprNode | (unique, 0x10000358, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4b0c98 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000358, 8), (const, 0x2c, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4b0ca4 | 118 |
| expr_237 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x4b0ca4 | 119 |
| expr_239 | ExprNode | None (ram, 0x4b0fc4, 1), (unique, 0x2000, 1) | — | — |
| stmt_240 | StmtNode | store | 0x4b0ca8 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x4b0ca8 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x140, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4b0ca8 | 122 |
| expr_245 | ExprNode | (unique, 0x10000368, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4b0ca8 | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000368, 8), (const, 0x2b, 8) | — | — |
| stmt_248 | StmtNode | store | 0x4b0cac | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000973, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4b0cac | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x142, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4b0cac | 126 |
| expr_253 | ExprNode | (unique, 0x10000378, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4b0cac | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000378, 8), (const, 0x1c, 8) | — | — |
| stmt_256 | StmtNode | store | 0x4b0cb0 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000973, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4b0cb0 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x144, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4b0cb0 | 130 |
| expr_261 | ExprNode | (unique, 0x10000388, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4b0cb0 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000388, 8), (const, 0x20, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x4b0cb4 | 132 |
| expr_265 | ExprNode | None (ram, 0x4b0fc4, 1) | — | — |
| stmt_266 | StmtNode | store | 0x4b0cbc | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000771, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4b0cbc | 134 |
| expr_269 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x428, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4b0cbc | 135 |
| expr_271 | ExprNode | (unique, 0x10000398, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4b0cbc | 136 |
| expr_273 | ExprNode | (unique, 0x100003a8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4b0cbc | 137 |
| expr_275 | ExprNode | (unique, 0x10000771, 8) (unique, 0x100003a8, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4b0cbc | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000398, 8), (const, 0x68, 8) | — | — |
| stmt_278 | StmtNode | store | 0x4b0cc0 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000090b, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4b0cc0 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x42c, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4b0cc0 | 141 |
| expr_283 | ExprNode | (unique, 0x100008f3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4b0cc0 | 142 |
| expr_285 | ExprNode | (unique, 0x100008fb, 8) (unique, 0x100008f3, 8), (const, 0x68, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4b0cc0 | 143 |
| expr_287 | ExprNode | (unique, 0x10000903, 8) (unique, 0x100008fb, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4b0cc0 | 144 |
| expr_289 | ExprNode | (unique, 0x1000090b, 8) (unique, 0x10000903, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4b0cc0 | 145 |
| expr_291 | ExprNode | (unique, 0x10000913, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4b0cc0 | 146 |
| expr_293 | ExprNode | (unique, 0x1000091b, 8) (unique, 0x10000913, 8), (const, 0x68, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4b0cc0 | 147 |
| expr_295 | ExprNode | (unique, 0x10000923, 8) (unique, 0x1000091b, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4b0cc0 | 148 |
| expr_297 | ExprNode | (unique, 0x1000092b, 8) (unique, 0x10000923, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | store | 0x4b0cc0 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000092b, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | call | 0x4b0cc4 | 150 |
| expr_301 | ExprNode | None (ram, 0x31f970, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4b0cc4 | 151 |
| expr_303 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x42e, 4) | — | — |
| stmt_304 | StmtNode | call | 0x4b0cd0 | 152 |
| expr_305 | ExprNode | None (ram, 0x4b1090, 8), (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4b0cd0 | 153 |
| expr_307 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x148, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4b0cd0 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x148, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4b0cd0 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x148, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4b0cd0 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x148, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4b0cd0 | 157 |
| expr_315 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x148, 4) | — | — |
| stmt_316 | StmtNode | load | 0x4b0cdc | 158 |
| expr_317 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4b0cdc | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4b0cdc | 160 |
| expr_321 | ExprNode | (unique, 0x100003c0, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4b0cdc | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003c0, 8), (const, 0x10, 8) | — | — |
| stmt_324 | StmtNode | load | 0x4b0ce0 | 162 |
| expr_325 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4b0ce0 | 163 |
| expr_327 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4b0ce0 | 164 |
| expr_329 | ExprNode | (unique, 0x100003d0, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4b0ce0 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d0, 8), (const, 0xc, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4b0ce4 | 166 |
| expr_333 | ExprNode | (register, 0x4050, 8) (ram, 0xcdc558, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4b0ce8 | 167 |
| expr_335 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4b0cf0 | 168 |
| expr_337 | ExprNode | (unique, 0x2400, 1) (unique, 0x24100, 8), (unique, 0x100009bf, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x4b0cf0 | 169 |
| expr_339 | ExprNode | None (ram, 0x4b0cfc, 1), (unique, 0x2400, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x4b0cf0 | 170 |
| expr_341 | ExprNode | (unique, 0x100009bf, 8) (register, 0x4050, 8) | — | — |
| stmt_342 | StmtNode | call | 0x4b0cf8 | 171 |
| expr_343 | ExprNode | None (ram, 0x4b1188, 8), (unique, 0x100009c7, 8), (register, 0x4008, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4b0cf8 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x169, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4b0cf8 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x169, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4b0cf8 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x169, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4b0cf8 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x169, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4b0cf8 | 176 |
| expr_353 | ExprNode | (unique, 0x100009c7, 8) (register, 0x4000, 8) | — | — |
| stmt_354 | StmtNode | load | 0x4b0cfc | 177 |
| expr_355 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4b0cfc | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x4b0cfc | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x4b0cfc | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x4b0cfc | 181 |
| expr_363 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4b0cfc | 182 |
| expr_365 | ExprNode | (unique, 0x100003e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4b0cfc | 183 |
| expr_367 | ExprNode | (unique, 0x100007a1, 8) (unique, 0x100003e0, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4b0cfc | 184 |
| expr_369 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007a1, 8), (const, 0x5a, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4b0d00 | 185 |
| expr_371 | ExprNode | (unique, 0x24300, 1) (unique, 0x100009cf, 1), (const, 0xf8, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x4b0d00 | 186 |
| expr_373 | ExprNode | (unique, 0x100009cf, 1) (unique, 0x4a100, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x4b0d04 | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x18, 1) | — | — |
| stmt_376 | StmtNode | branch | 0x4b0d08 | 188 |
| expr_377 | ExprNode | None (ram, 0x4b0fc4, 1), (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | load | 0x4b0d14 | 189 |
| expr_379 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4b0d14 | 190 |
| expr_381 | ExprNode | (unique, 0x100003f0, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4b0d14 | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003f0, 8), (const, 0xc, 8) | — | — |
| stmt_384 | StmtNode | load | 0x4b0d18 | 192 |
| expr_385 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000410, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4b0d18 | 193 |
| expr_387 | ExprNode | (register, 0x4050, 8) (unique, 0x4a500, 2) | — | — |
| stmt_388 | StmtNode | assignment | 0x4b0d18 | 194 |
| expr_389 | ExprNode | (unique, 0x10000400, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4b0d18 | 195 |
| expr_391 | ExprNode | (unique, 0x10000410, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4b0d18 | 196 |
| expr_393 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000400, 8), (const, 0x14, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4b0d24 | 197 |
| expr_395 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4b0d28 | 198 |
| expr_397 | ExprNode | (register, 0x4048, 8) (unique, 0x1000016a, 2) | — | — |
| stmt_398 | StmtNode | assignment | 0x4b0d28 | 199 |
| expr_399 | ExprNode | (unique, 0x1000016a, 2) (unique, 0x4a500, 2), (const, 0x7, 8) | — | — |
| stmt_400 | StmtNode | load | 0x4b0d30 | 200 |
| expr_401 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4b0d30 | 201 |
| expr_403 | ExprNode | (unique, 0x10000418, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4b0d30 | 202 |
| expr_405 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000418, 8), (const, 0x25, 8) | — | — |
| stmt_406 | StmtNode | load | 0x4b0d34 | 203 |
| expr_407 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000438, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4b0d34 | 204 |
| expr_409 | ExprNode | (register, 0x4060, 8) (unique, 0x4a500, 2) | — | — |
| stmt_410 | StmtNode | assignment | 0x4b0d34 | 205 |
| expr_411 | ExprNode | (unique, 0x10000428, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4b0d34 | 206 |
| expr_413 | ExprNode | (unique, 0x10000438, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4b0d34 | 207 |
| expr_415 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000428, 8), (const, 0x16, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4b0d38 | 208 |
| expr_417 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1f8, 8) | — | — |
| stmt_418 | StmtNode | load | 0x4b0d3c | 209 |
| expr_419 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4b0d3c | 210 |
| expr_421 | ExprNode | (unique, 0x10000200, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4b0d3c | 211 |
| expr_423 | ExprNode | (unique, 0x10000668, 8) (unique, 0x10000200, 8), (const, 0x1248, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4b0d3c | 212 |
| expr_425 | ExprNode | (unique, 0x100009d8, 8) (unique, 0x100009d0, 8), (register, 0x4048, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4b0d3c | 213 |
| expr_427 | ExprNode | (unique, 0x100009d0, 8) (unique, 0x10000668, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4b0d3c | 214 |
| expr_429 | ExprNode | (unique, 0xe300, 8) (unique, 0x100009d8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4b0d40 | 215 |
| expr_431 | ExprNode | (register, 0x5020, 4) (register, 0x4058, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4b0d40 | 216 |
| expr_433 | ExprNode | (register, 0x4058, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x4b0d44 | 217 |
| expr_435 | ExprNode | (register, 0x4058, 8) (unique, 0x1000016c, 2) | — | — |
| stmt_436 | StmtNode | assignment | 0x4b0d44 | 218 |
| expr_437 | ExprNode | (unique, 0x1000016c, 2) (unique, 0x4a500, 2), (const, 0x7, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4b0d4c | 219 |
| expr_439 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x3ff, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4b0d50 | 220 |
| expr_441 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x1f8, 8) | — | — |
| stmt_442 | StmtNode | load | 0x4b0d54 | 221 |
| expr_443 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4b0d54 | 222 |
| expr_445 | ExprNode | (unique, 0x10000210, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4b0d54 | 223 |
| expr_447 | ExprNode | (unique, 0x10000680, 8) (unique, 0x10000210, 8), (const, 0x1248, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4b0d54 | 224 |
| expr_449 | ExprNode | (unique, 0x100009e8, 8) (unique, 0x100009e0, 8), (register, 0x4058, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x4b0d54 | 225 |
| expr_451 | ExprNode | (unique, 0x100009e0, 8) (unique, 0x10000680, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x4b0d54 | 226 |
| expr_453 | ExprNode | (unique, 0xe300, 8) (unique, 0x100009e8, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x4b0d5c | 227 |
| expr_455 | ExprNode | (unique, 0x51700, 8) (register, 0x4050, 8), (const, 0xe, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x4b0d5c | 228 |
| expr_457 | ExprNode | (unique, 0x100009f0, 8) (register, 0x4048, 8), (unique, 0x51700, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x4b0d5c | 229 |
| expr_459 | ExprNode | (register, 0x4000, 8) (unique, 0x100009f0, 8) | — | — |
| stmt_460 | StmtNode | load | 0x4b0d60 | 230 |
| expr_461 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x4b0d60 | 231 |
| expr_463 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x4b0d64 | 232 |
| expr_465 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x79a00, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x4b0d64 | 233 |
| expr_467 | ExprNode | (unique, 0x100000a6, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_468 | StmtNode | load | 0x4b0d68 | 234 |
| expr_469 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x4b0d68 | 235 |
| expr_471 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x9, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x4b0d6c | 236 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b0b88 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 1 | 0x4b0bb0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000268, 8) | exact |
| 2 | 0x4b0bb0 | (unique, 0x10000258, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000258, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 3 | 0x4b0bb0 | (unique, 0x10000268, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4b0bb0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000258, 8), (const, 0x14, 8) | inferred |
| 5 | 0x4b0bb8 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 6 | 0x4b0bbc | if ((register, 0x108, 1)) goto (ram, 0x4b0c4c, 1) |  | (ram, 0x4b0c4c, 1), (register, 0x108, 1) | inferred |
| 7 | 0x4b0bc0 | (register, 0x4040, 8) = int_zext((unique, 0x10000126, 2)) | (register, 0x4040, 8) | (unique, 0x10000126, 2) | inferred |
| 8 | 0x4b0bc0 | (unique, 0x10000126, 2) = int_right((unique, 0x4a500, 2), (const, 0x7, 8)) | (unique, 0x10000126, 2) | (unique, 0x4a500, 2), (const, 0x7, 8) | inferred |
| 9 | 0x4b0bc4 | (register, 0x4048, 8) = int_and((register, 0x4040, 8), (const, 0x1f8, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0x1f8, 8) | inferred |
| 10 | 0x4b0bd4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x4b0bd4 | (unique, 0x100001c0, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100001c0, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 12 | 0x4b0bd4 | (unique, 0x10000608, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x1008, 8)) | (unique, 0x10000608, 8) | (unique, 0x100001c0, 8), (const, 0x1008, 8) | inferred |
| 13 | 0x4b0bd4 | (unique, 0x1000098f, 8) = (unique, 0x10000987, 8) + (register, 0x4048, 8) | (unique, 0x1000098f, 8) | (unique, 0x10000987, 8), (register, 0x4048, 8) | exact |
| 14 | 0x4b0bd4 | (unique, 0x10000987, 8) = cast((unique, 0x10000608, 8)) | (unique, 0x10000987, 8) | (unique, 0x10000608, 8) | inferred |
| 15 | 0x4b0bd4 | (unique, 0xc200, 8) = cast((unique, 0x1000098f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000098f, 8) | inferred |
| 16 | 0x4b0bd8 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4b0bd8 | if ((unique, 0x31600, 1)) goto (ram, 0x4b0c4c, 1) |  | (ram, 0x4b0c4c, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x4b0bdc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000288, 8) | exact |
| 19 | 0x4b0bdc | (unique, 0x10000278, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000278, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 20 | 0x4b0bdc | (unique, 0x10000288, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4b0bdc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000278, 8), (const, 0x16, 8) | inferred |
| 22 | 0x4b0be4 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 23 | 0x4b0be8 | if ((register, 0x108, 1)) goto (ram, 0x4b0c4c, 1) |  | (ram, 0x4b0c4c, 1), (register, 0x108, 1) | inferred |
| 24 | 0x4b0bec | (register, 0x4048, 8) = int_zext((unique, 0x10000130, 2)) | (register, 0x4048, 8) | (unique, 0x10000130, 2) | inferred |
| 25 | 0x4b0bec | (unique, 0x10000130, 2) = int_right((unique, 0x4a500, 2), (const, 0x7, 8)) | (unique, 0x10000130, 2) | (unique, 0x4a500, 2), (const, 0x7, 8) | inferred |
| 26 | 0x4b0bf0 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x1f8, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1f8, 8) | inferred |
| 27 | 0x4b0bf8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x4b0bf8 | (unique, 0x100001d0, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100001d0, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 29 | 0x4b0bf8 | (unique, 0x10000620, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x1008, 8)) | (unique, 0x10000620, 8) | (unique, 0x100001d0, 8), (const, 0x1008, 8) | inferred |
| 30 | 0x4b0bf8 | (unique, 0x1000099f, 8) = (unique, 0x10000997, 8) + (register, 0x4048, 8) | (unique, 0x1000099f, 8) | (unique, 0x10000997, 8), (register, 0x4048, 8) | exact |
| 31 | 0x4b0bf8 | (unique, 0x10000997, 8) = cast((unique, 0x10000620, 8)) | (unique, 0x10000997, 8) | (unique, 0x10000620, 8) | inferred |
| 32 | 0x4b0bf8 | (unique, 0xc200, 8) = cast((unique, 0x1000099f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000099f, 8) | inferred |
| 33 | 0x4b0bfc | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4b0bfc | if ((unique, 0x31600, 1)) goto (ram, 0x4b0c4c, 1) |  | (ram, 0x4b0c4c, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x4b0c00 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100006e9, 8) | exact |
| 36 | 0x4b0c00 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 37 | 0x4b0c00 | (unique, 0x100002a0, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4b0c00 | (unique, 0x100006e9, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x100006e9, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4b0c04 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 40 | 0x4b0c08 | if ((register, 0x108, 1)) goto (ram, 0x4b0c4c, 1) |  | (ram, 0x4b0c4c, 1), (register, 0x108, 1) | inferred |
| 41 | 0x4b0c0c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100006f1, 8) | exact |
| 42 | 0x4b0c0c | (register, 0x4048, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 8) | (unique, 0x4a500, 2) | inferred |
| 43 | 0x4b0c0c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 44 | 0x4b0c0c | (unique, 0x100002b0, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4b0c0c | (unique, 0x100006f1, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x0, 8)) | (unique, 0x100006f1, 8) | (unique, 0x100002b0, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4b0c14 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x4b0c14 | (unique, 0x100001e0, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100001e0, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 48 | 0x4b0c14 | (unique, 0x10000638, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x1008, 8)) | (unique, 0x10000638, 8) | (unique, 0x100001e0, 8), (const, 0x1008, 8) | inferred |
| 49 | 0x4b0c14 | (unique, 0xc200, 8) = ptradd((unique, 0x10000638, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000638, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 50 | 0x4b0c18 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4b0c18 | if ((unique, 0x31600, 1)) goto (ram, 0x4b0c4c, 1) |  | (ram, 0x4b0c4c, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x4b0c1c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100002d0, 8) | exact |
| 53 | 0x4b0c1c | (unique, 0x100002c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100002c0, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 54 | 0x4b0c1c | (unique, 0x100002d0, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4b0c1c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002c0, 8), (const, 0x4, 8) | inferred |
| 56 | 0x4b0c20 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 57 | 0x4b0c24 | if ((register, 0x108, 1)) goto (ram, 0x4b0c4c, 1) |  | (ram, 0x4b0c4c, 1), (register, 0x108, 1) | inferred |
| 58 | 0x4b0c28 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100002e8, 8) | exact |
| 59 | 0x4b0c28 | (register, 0x4048, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 8) | (unique, 0x4a500, 2) | inferred |
| 60 | 0x4b0c28 | (unique, 0x100002d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100002d8, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 61 | 0x4b0c28 | (unique, 0x100002e8, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4b0c28 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002d8, 8), (const, 0x4, 8) | inferred |
| 63 | 0x4b0c30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x4b0c30 | (unique, 0x100001f0, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100001f0, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 65 | 0x4b0c30 | (unique, 0x10000650, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x1008, 8)) | (unique, 0x10000650, 8) | (unique, 0x100001f0, 8), (const, 0x1008, 8) | inferred |
| 66 | 0x4b0c30 | (unique, 0xc200, 8) = ptradd((unique, 0x10000650, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000650, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 67 | 0x4b0c34 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4b0c34 | if ((unique, 0x31600, 1)) goto (ram, 0x4b0c4c, 1) |  | (ram, 0x4b0c4c, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x4b0c38 | (unique, 0x100002f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100002f8, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 70 | 0x4b0c38 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x4b, 8)) | (unique, 0x23700, 8) | (unique, 0x100002f8, 8), (const, 0x4b, 8) | inferred |
| 71 | 0x4b0c3c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100009b7, 8) | exact |
| 72 | 0x4b0c3c | (unique, 0x100009b7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009b7, 8) | (unique, 0x23700, 8) | inferred |
| 73 | 0x4b0c40 | (register, 0x4000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 74 | 0x4b0c44 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000196, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000196, 2), (const, 0x0, 2) | inferred |
| 75 | 0x4b0c44 | if ((unique, 0x30c00, 1)) goto (ram, 0x4b0c64, 1) |  | (ram, 0x4b0c64, 1), (unique, 0x30c00, 1) | inferred |
| 76 | 0x4b0c44 | (unique, 0x10000194, 2) = int_right((unique, 0x4a500, 2), (const, 0x8, 4)) | (unique, 0x10000194, 2) | (unique, 0x4a500, 2), (const, 0x8, 4) | inferred |
| 77 | 0x4b0c44 | (unique, 0x10000196, 2) = int_and((unique, 0x10000194, 2), (const, 0x1, 2)) | (unique, 0x10000196, 2) | (unique, 0x10000194, 2), (const, 0x1, 2) | inferred |
| 78 | 0x4b0c4c | (unique, 0x10000310, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000310, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 79 | 0x4b0c4c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x4b, 8)) | (unique, 0x23700, 8) | (unique, 0x10000310, 8), (const, 0x4b, 8) | inferred |
| 80 | 0x4b0c50 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100009a7, 8) | exact |
| 81 | 0x4b0c50 | (unique, 0x100009a7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009a7, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x4b0c58 | (unique, 0x74a00, 2) = int_or((unique, 0x4a500, 2), (const, 0x100, 2)) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0x100, 2) | inferred |
| 83 | 0x4b0c5c | *((unique, 0x100009af, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100009af, 8), (unique, 0x74a00, 2) | exact |
| 84 | 0x4b0c5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x445, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x445, 4) | inferred |
| 85 | 0x4b0c5c | (unique, 0x100009af, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009af, 8) | (unique, 0x23700, 8) | inferred |
| 86 | 0x4b0c64 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 87 | 0x4b0c64 | (unique, 0x10000320, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000320, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 88 | 0x4b0c64 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000320, 8), (const, 0x2b, 8) | inferred |
| 89 | 0x4b0c68 | (register, 0x108, 1) = int_notequal((unique, 0x4ab00, 1), (const, 0x18, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x18, 1) | inferred |
| 90 | 0x4b0c6c | if ((register, 0x108, 1)) goto (ram, 0x4b0c80, 1) |  | (ram, 0x4b0c80, 1), (register, 0x108, 1) | inferred |
| 91 | 0x4b0c70 | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0xc, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0xc, 1) | inferred |
| 92 | 0x4b0c74 | if ((register, 0x108, 1)) goto (ram, 0x4b0cb8, 1) |  | (ram, 0x4b0cb8, 1), (register, 0x108, 1) | inferred |
| 93 | 0x4b0c78 | (register, 0x108, 1) = int_notequal((unique, 0x4ab00, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x1, 1) | inferred |
| 94 | 0x4b0c7c | if ((register, 0x108, 1)) goto (ram, 0x4b0ccc, 1) |  | (ram, 0x4b0ccc, 1), (register, 0x108, 1) | inferred |
| 95 | 0x4b0c84 | *((unique, 0x10000731, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000731, 8), (const, 0x0, 4) | exact |
| 96 | 0x4b0c84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x121, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x121, 4) | inferred |
| 97 | 0x4b0c84 | (unique, 0x10000330, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4b0c84 | (unique, 0x10000340, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4b0c84 | (unique, 0x10000731, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x0, 8)) | (unique, 0x10000731, 8) | (unique, 0x10000340, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4b0c84 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x10000330, 8), (const, 0x68, 8) | inferred |
| 101 | 0x4b0c88 | *((unique, 0x100008cb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100008cb, 8), (const, 0x0, 4) | exact |
| 102 | 0x4b0c88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x125, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x125, 4) | inferred |
| 103 | 0x4b0c88 | (unique, 0x100008b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x4b0c88 | (unique, 0x100008bb, 8) = ptrsub((unique, 0x100008b3, 8), (const, 0x68, 8)) | (unique, 0x100008bb, 8) | (unique, 0x100008b3, 8), (const, 0x68, 8) | inferred |
| 105 | 0x4b0c88 | (unique, 0x100008c3, 8) = ptrsub((unique, 0x100008bb, 8), (const, 0x0, 8)) | (unique, 0x100008c3, 8) | (unique, 0x100008bb, 8), (const, 0x0, 8) | inferred |
| 106 | 0x4b0c88 | (unique, 0x100008cb, 8) = ptrsub((unique, 0x100008c3, 8), (const, 0x4, 8)) | (unique, 0x100008cb, 8) | (unique, 0x100008c3, 8), (const, 0x4, 8) | inferred |
| 107 | 0x4b0c88 | (unique, 0x100008d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x4b0c88 | (unique, 0x100008db, 8) = ptrsub((unique, 0x100008d3, 8), (const, 0x68, 8)) | (unique, 0x100008db, 8) | (unique, 0x100008d3, 8), (const, 0x68, 8) | inferred |
| 109 | 0x4b0c88 | (unique, 0x100008e3, 8) = ptrsub((unique, 0x100008db, 8), (const, 0x0, 8)) | (unique, 0x100008e3, 8) | (unique, 0x100008db, 8), (const, 0x0, 8) | inferred |
| 110 | 0x4b0c88 | (unique, 0x100008eb, 8) = ptrsub((unique, 0x100008e3, 8), (const, 0x8, 8)) | (unique, 0x100008eb, 8) | (unique, 0x100008e3, 8), (const, 0x8, 8) | inferred |
| 111 | 0x4b0c88 | *((unique, 0x100008eb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100008eb, 8), (const, 0x0, 4) | exact |
| 112 | 0x4b0c8c | (ram, 0x31f970, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x31f970, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 113 | 0x4b0c8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x127, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x127, 4) | inferred |
| 114 | 0x4b0c8c | (unique, 0x10000973, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000973, 4) | (ram, 0xcdc558, 4) | inferred |
| 115 | 0x4b0c98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 116 | 0x4b0c98 | (unique, 0x10000358, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000358, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 117 | 0x4b0c98 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000358, 8), (const, 0x2c, 8) | inferred |
| 118 | 0x4b0ca4 | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | inferred |
| 119 | 0x4b0ca4 | if ((unique, 0x2000, 1)) goto (ram, 0x4b0fc4, 1) |  | (ram, 0x4b0fc4, 1), (unique, 0x2000, 1) | inferred |
| 120 | 0x4b0ca8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 121 | 0x4b0ca8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x140, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x140, 4) | inferred |
| 122 | 0x4b0ca8 | (unique, 0x10000368, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000368, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 123 | 0x4b0ca8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000368, 8), (const, 0x2b, 8) | inferred |
| 124 | 0x4b0cac | *((unique, 0xc000, 8)) = (unique, 0x10000973, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000973, 4) | exact |
| 125 | 0x4b0cac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x142, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x142, 4) | inferred |
| 126 | 0x4b0cac | (unique, 0x10000378, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000378, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 127 | 0x4b0cac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000378, 8), (const, 0x1c, 8) | inferred |
| 128 | 0x4b0cb0 | *((unique, 0xc000, 8)) = (unique, 0x10000973, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000973, 4) | exact |
| 129 | 0x4b0cb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x144, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x144, 4) | inferred |
| 130 | 0x4b0cb0 | (unique, 0x10000388, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000388, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 131 | 0x4b0cb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000388, 8), (const, 0x20, 8) | inferred |
| 132 | 0x4b0cb4 | branch((ram, 0x4b0fc4, 1)) |  | (ram, 0x4b0fc4, 1) | inferred |
| 133 | 0x4b0cbc | *((unique, 0x10000771, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000771, 8), (const, 0x0, 4) | exact |
| 134 | 0x4b0cbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x428, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x428, 4) | inferred |
| 135 | 0x4b0cbc | (unique, 0x10000398, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000398, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x4b0cbc | (unique, 0x100003a8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x4b0cbc | (unique, 0x10000771, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x0, 8)) | (unique, 0x10000771, 8) | (unique, 0x100003a8, 8), (const, 0x0, 8) | inferred |
| 138 | 0x4b0cbc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x10000398, 8), (const, 0x68, 8) | inferred |
| 139 | 0x4b0cc0 | *((unique, 0x1000090b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000090b, 8), (const, 0x0, 4) | exact |
| 140 | 0x4b0cc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x42c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x42c, 4) | inferred |
| 141 | 0x4b0cc0 | (unique, 0x100008f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x4b0cc0 | (unique, 0x100008fb, 8) = ptrsub((unique, 0x100008f3, 8), (const, 0x68, 8)) | (unique, 0x100008fb, 8) | (unique, 0x100008f3, 8), (const, 0x68, 8) | inferred |
| 143 | 0x4b0cc0 | (unique, 0x10000903, 8) = ptrsub((unique, 0x100008fb, 8), (const, 0x0, 8)) | (unique, 0x10000903, 8) | (unique, 0x100008fb, 8), (const, 0x0, 8) | inferred |
| 144 | 0x4b0cc0 | (unique, 0x1000090b, 8) = ptrsub((unique, 0x10000903, 8), (const, 0x4, 8)) | (unique, 0x1000090b, 8) | (unique, 0x10000903, 8), (const, 0x4, 8) | inferred |
| 145 | 0x4b0cc0 | (unique, 0x10000913, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000913, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x4b0cc0 | (unique, 0x1000091b, 8) = ptrsub((unique, 0x10000913, 8), (const, 0x68, 8)) | (unique, 0x1000091b, 8) | (unique, 0x10000913, 8), (const, 0x68, 8) | inferred |
| 147 | 0x4b0cc0 | (unique, 0x10000923, 8) = ptrsub((unique, 0x1000091b, 8), (const, 0x0, 8)) | (unique, 0x10000923, 8) | (unique, 0x1000091b, 8), (const, 0x0, 8) | inferred |
| 148 | 0x4b0cc0 | (unique, 0x1000092b, 8) = ptrsub((unique, 0x10000923, 8), (const, 0x8, 8)) | (unique, 0x1000092b, 8) | (unique, 0x10000923, 8), (const, 0x8, 8) | inferred |
| 149 | 0x4b0cc0 | *((unique, 0x1000092b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000092b, 8), (const, 0x0, 4) | exact |
| 150 | 0x4b0cc4 | (ram, 0x31f970, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x31f970, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 151 | 0x4b0cc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x42e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x42e, 4) | inferred |
| 152 | 0x4b0cd0 | (ram, 0x4b1090, 8)((register, 0x4000, 8)) |  | (ram, 0x4b1090, 8), (register, 0x4000, 8) | inferred |
| 153 | 0x4b0cd0 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x148, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x148, 4) | inferred |
| 154 | 0x4b0cd0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x148, 4) | inferred |
| 155 | 0x4b0cd0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x148, 4) | inferred |
| 156 | 0x4b0cd0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x148, 4) | inferred |
| 157 | 0x4b0cd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x148, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x148, 4) | inferred |
| 158 | 0x4b0cdc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 159 | 0x4b0cdc | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 160 | 0x4b0cdc | (unique, 0x100003c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100003c0, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 161 | 0x4b0cdc | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c0, 8), (const, 0x10, 8) | inferred |
| 162 | 0x4b0ce0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 163 | 0x4b0ce0 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 164 | 0x4b0ce0 | (unique, 0x100003d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100003d0, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 165 | 0x4b0ce0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d0, 8), (const, 0xc, 8) | inferred |
| 166 | 0x4b0ce4 | (register, 0x4050, 8) = int_zext((ram, 0xcdc558, 4)) | (register, 0x4050, 8) | (ram, 0xcdc558, 4) | inferred |
| 167 | 0x4b0ce8 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 168 | 0x4b0cf0 | (unique, 0x2400, 1) = int_slessequal((unique, 0x24100, 8), (unique, 0x100009bf, 8)) | (unique, 0x2400, 1) | (unique, 0x24100, 8), (unique, 0x100009bf, 8) | inferred |
| 169 | 0x4b0cf0 | if ((unique, 0x2400, 1)) goto (ram, 0x4b0cfc, 1) |  | (ram, 0x4b0cfc, 1), (unique, 0x2400, 1) | inferred |
| 170 | 0x4b0cf0 | (unique, 0x100009bf, 8) = cast((register, 0x4050, 8)) | (unique, 0x100009bf, 8) | (register, 0x4050, 8) | inferred |
| 171 | 0x4b0cf8 | (ram, 0x4b1188, 8)((unique, 0x100009c7, 8), (register, 0x4008, 8)) |  | (ram, 0x4b1188, 8), (unique, 0x100009c7, 8), (register, 0x4008, 8) | inferred |
| 172 | 0x4b0cf8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x169, 4) | inferred |
| 173 | 0x4b0cf8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x169, 4) | inferred |
| 174 | 0x4b0cf8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x169, 4) | inferred |
| 175 | 0x4b0cf8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x169, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x169, 4) | inferred |
| 176 | 0x4b0cf8 | (unique, 0x100009c7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100009c7, 8) | (register, 0x4000, 8) | inferred |
| 177 | 0x4b0cfc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 178 | 0x4b0cfc | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 179 | 0x4b0cfc | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 180 | 0x4b0cfc | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 181 | 0x4b0cfc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 182 | 0x4b0cfc | (unique, 0x100003e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 183 | 0x4b0cfc | (unique, 0x100007a1, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x0, 8)) | (unique, 0x100007a1, 8) | (unique, 0x100003e0, 8), (const, 0x0, 8) | inferred |
| 184 | 0x4b0cfc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007a1, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007a1, 8), (const, 0x5a, 8) | inferred |
| 185 | 0x4b0d00 | (unique, 0x24300, 1) = int_and((unique, 0x100009cf, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x100009cf, 1), (const, 0xf8, 1) | inferred |
| 186 | 0x4b0d00 | (unique, 0x100009cf, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100009cf, 1) | (unique, 0x4a100, 1) | inferred |
| 187 | 0x4b0d04 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x18, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x18, 1) | inferred |
| 188 | 0x4b0d08 | if ((register, 0x108, 1)) goto (ram, 0x4b0fc4, 1) |  | (ram, 0x4b0fc4, 1), (register, 0x108, 1) | inferred |
| 189 | 0x4b0d14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 190 | 0x4b0d14 | (unique, 0x100003f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100003f0, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 191 | 0x4b0d14 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f0, 8), (const, 0xc, 8) | inferred |
| 192 | 0x4b0d18 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000410, 8) | exact |
| 193 | 0x4b0d18 | (register, 0x4050, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 8) | (unique, 0x4a500, 2) | inferred |
| 194 | 0x4b0d18 | (unique, 0x10000400, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000400, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 195 | 0x4b0d18 | (unique, 0x10000410, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000410, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 196 | 0x4b0d18 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000400, 8), (const, 0x14, 8) | inferred |
| 197 | 0x4b0d24 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | exact |
| 198 | 0x4b0d28 | (register, 0x4048, 8) = int_zext((unique, 0x1000016a, 2)) | (register, 0x4048, 8) | (unique, 0x1000016a, 2) | inferred |
| 199 | 0x4b0d28 | (unique, 0x1000016a, 2) = int_right((unique, 0x4a500, 2), (const, 0x7, 8)) | (unique, 0x1000016a, 2) | (unique, 0x4a500, 2), (const, 0x7, 8) | inferred |
| 200 | 0x4b0d30 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 201 | 0x4b0d30 | (unique, 0x10000418, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000418, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 202 | 0x4b0d30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000418, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000418, 8), (const, 0x25, 8) | inferred |
| 203 | 0x4b0d34 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000438, 8) | exact |
| 204 | 0x4b0d34 | (register, 0x4060, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4060, 8) | (unique, 0x4a500, 2) | inferred |
| 205 | 0x4b0d34 | (unique, 0x10000428, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000428, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 206 | 0x4b0d34 | (unique, 0x10000438, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 207 | 0x4b0d34 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000428, 8), (const, 0x16, 8) | inferred |
| 208 | 0x4b0d38 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x1f8, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1f8, 8) | inferred |
| 209 | 0x4b0d3c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 210 | 0x4b0d3c | (unique, 0x10000200, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000200, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 211 | 0x4b0d3c | (unique, 0x10000668, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x1248, 8)) | (unique, 0x10000668, 8) | (unique, 0x10000200, 8), (const, 0x1248, 8) | inferred |
| 212 | 0x4b0d3c | (unique, 0x100009d8, 8) = (unique, 0x100009d0, 8) + (register, 0x4048, 8) | (unique, 0x100009d8, 8) | (unique, 0x100009d0, 8), (register, 0x4048, 8) | exact |
| 213 | 0x4b0d3c | (unique, 0x100009d0, 8) = cast((unique, 0x10000668, 8)) | (unique, 0x100009d0, 8) | (unique, 0x10000668, 8) | inferred |
| 214 | 0x4b0d3c | (unique, 0xe300, 8) = cast((unique, 0x100009d8, 8)) | (unique, 0xe300, 8) | (unique, 0x100009d8, 8) | inferred |
| 215 | 0x4b0d40 | (register, 0x5020, 4) = int2float((register, 0x4058, 4)) | (register, 0x5020, 4) | (register, 0x4058, 4) | inferred |
| 216 | 0x4b0d40 | (register, 0x4058, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4058, 4) | (unique, 0x4ab00, 1) | inferred |
| 217 | 0x4b0d44 | (register, 0x4058, 8) = int_zext((unique, 0x1000016c, 2)) | (register, 0x4058, 8) | (unique, 0x1000016c, 2) | inferred |
| 218 | 0x4b0d44 | (unique, 0x1000016c, 2) = int_right((unique, 0x4a500, 2), (const, 0x7, 8)) | (unique, 0x1000016c, 2) | (unique, 0x4a500, 2), (const, 0x7, 8) | inferred |
| 219 | 0x4b0d4c | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0x3ff, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x3ff, 8) | inferred |
| 220 | 0x4b0d50 | (register, 0x4058, 8) = int_and((register, 0x4058, 8), (const, 0x1f8, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x1f8, 8) | inferred |
| 221 | 0x4b0d54 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 222 | 0x4b0d54 | (unique, 0x10000210, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000210, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 223 | 0x4b0d54 | (unique, 0x10000680, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x1248, 8)) | (unique, 0x10000680, 8) | (unique, 0x10000210, 8), (const, 0x1248, 8) | inferred |
| 224 | 0x4b0d54 | (unique, 0x100009e8, 8) = (unique, 0x100009e0, 8) + (register, 0x4058, 8) | (unique, 0x100009e8, 8) | (unique, 0x100009e0, 8), (register, 0x4058, 8) | exact |
| 225 | 0x4b0d54 | (unique, 0x100009e0, 8) = cast((unique, 0x10000680, 8)) | (unique, 0x100009e0, 8) | (unique, 0x10000680, 8) | inferred |
| 226 | 0x4b0d54 | (unique, 0xe300, 8) = cast((unique, 0x100009e8, 8)) | (unique, 0xe300, 8) | (unique, 0x100009e8, 8) | inferred |
| 227 | 0x4b0d5c | (unique, 0x51700, 8) = int_mult((register, 0x4050, 8), (const, 0xe, 8)) | (unique, 0x51700, 8) | (register, 0x4050, 8), (const, 0xe, 8) | inferred |
| 228 | 0x4b0d5c | (unique, 0x100009f0, 8) = (register, 0x4048, 8) + (unique, 0x51700, 8) | (unique, 0x100009f0, 8) | (register, 0x4048, 8), (unique, 0x51700, 8) | exact |
| 229 | 0x4b0d5c | (register, 0x4000, 8) = cast((unique, 0x100009f0, 8)) | (register, 0x4000, 8) | (unique, 0x100009f0, 8) | inferred |
| 230 | 0x4b0d60 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 231 | 0x4b0d60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 232 | 0x4b0d64 | (unique, 0x2b9700, 8) = int_zext((unique, 0x79a00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x79a00, 4) | inferred |
| 233 | 0x4b0d64 | (unique, 0x100000a6, 4) = int2float((unique, 0x2b9700, 8)) | (unique, 0x100000a6, 4) | (unique, 0x2b9700, 8) | inferred |
| 234 | 0x4b0d68 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 235 | 0x4b0d68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x9, 8) | inferred |
| 236 | 0x4b0d6c | (register, 0x4060, 8) = int_and((register, 0x4060, 8), (const, 0x3ff, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x3ff, 8) | inferred |
| 237 | 0x4b0d70 | (unique, 0x51700, 8) = int_mult((register, 0x4060, 8), (const, 0xe, 8)) | (unique, 0x51700, 8) | (register, 0x4060, 8), (const, 0xe, 8) | inferred |
| 238 | 0x4b0d70 | (register, 0x4050, 8) = (register, 0x4058, 8) + (unique, 0x51700, 8) | (register, 0x4050, 8) | (register, 0x4058, 8), (unique, 0x51700, 8) | exact |
| 239 | 0x4b0d74 | (unique, 0x100000fc, 4) = int2float((register, 0x4048, 4)) | (unique, 0x100000fc, 4) | (register, 0x4048, 4) | inferred |
| 240 | 0x4b0d74 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 241 | 0x4b0d78 | (unique, 0x100009f8, 8) = (register, 0x4050, 8) + (const, 0x8, 8) | (unique, 0x100009f8, 8) | (register, 0x4050, 8), (const, 0x8, 8) | exact |
| 242 | 0x4b0d78 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 243 | 0x4b0d78 | (unique, 0xbc00, 8) = cast((unique, 0x100009f8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009f8, 8) | inferred |
| 244 | 0x4b0d7c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 245 | 0x4b0d7c | (unique, 0x10000460, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000460, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 246 | 0x4b0d7c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000460, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000460, 8), (const, 0x10, 8) | inferred |
| 247 | 0x4b0d80 | (register, 0x5080, 4) = int2float((register, 0x4040, 4)) | (register, 0x5080, 4) | (register, 0x4040, 4) | inferred |
| 248 | 0x4b0d80 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 249 | 0x4b0d84 | (unique, 0x10000a00, 8) = (register, 0x4050, 8) + (const, 0x9, 8) | (unique, 0x10000a00, 8) | (register, 0x4050, 8), (const, 0x9, 8) | exact |
| 250 | 0x4b0d84 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 251 | 0x4b0d84 | (unique, 0xbc00, 8) = cast((unique, 0x10000a00, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a00, 8) | inferred |
| 252 | 0x4b0d90 | (register, 0x50c0, 4) = int2float((register, 0x4048, 4)) | (register, 0x50c0, 4) | (register, 0x4048, 4) | inferred |
| 253 | 0x4b0d90 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 254 | 0x4b0d94 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 255 | 0x4b0d94 | (unique, 0x10000470, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000470, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 256 | 0x4b0d94 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000470, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000470, 8), (const, 0x26, 8) | inferred |
| 257 | 0x4b0d98 | (register, 0x50a0, 4) = int2float((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 258 | 0x4b0d9c | (register, 0x5100, 4) = float_div((unique, 0x100000a6, 4), (register, 0x50a0, 4)) | (register, 0x5100, 4) | (unique, 0x100000a6, 4), (register, 0x50a0, 4) | inferred |
| 259 | 0x4b0da0 | (unique, 0x100000aa, 4) = int2float((register, 0x4040, 4)) | (unique, 0x100000aa, 4) | (register, 0x4040, 4) | inferred |
| 260 | 0x4b0da0 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 261 | 0x4b0da4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 262 | 0x4b0da4 | (unique, 0x10000480, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000480, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 263 | 0x4b0da4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000480, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000480, 8), (const, 0x27, 8) | inferred |
| 264 | 0x4b0da8 | (unique, 0x10000100, 4) = float_mult((unique, 0x100000fc, 4), (const, 0x3c23d70a, 4)) | (unique, 0x10000100, 4) | (unique, 0x100000fc, 4), (const, 0x3c23d70a, 4) | inferred |
| 265 | 0x4b0dac | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x3c23d70a, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3c23d70a, 4) | inferred |
| 266 | 0x4b0db0 | (register, 0x50a0, 4) = float_mult((register, 0x50c0, 4), (const, 0x3c23d70a, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (const, 0x3c23d70a, 4) | inferred |
| 267 | 0x4b0db4 | (register, 0x5000, 4) = float_mult((unique, 0x100000aa, 4), (const, 0x3c23d70a, 4)) | (register, 0x5000, 4) | (unique, 0x100000aa, 4), (const, 0x3c23d70a, 4) | inferred |
| 268 | 0x4b0db8 | (unique, 0x100000ae, 4) = int2float((register, 0x4048, 4)) | (unique, 0x100000ae, 4) | (register, 0x4048, 4) | inferred |
| 269 | 0x4b0db8 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 270 | 0x4b0dbc | (register, 0x5180, 4) = float_mult((unique, 0x10000100, 4), (register, 0x5020, 4)) | (register, 0x5180, 4) | (unique, 0x10000100, 4), (register, 0x5020, 4) | inferred |
| 271 | 0x4b0dc0 | (register, 0x5160, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5160, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 272 | 0x4b0dc4 | (register, 0x5140, 4) = float_mult((register, 0x50a0, 4), (unique, 0x100000ae, 4)) | (register, 0x5140, 4) | (register, 0x50a0, 4), (unique, 0x100000ae, 4) | inferred |
| 273 | 0x4b0dc8 | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (unique, 0x100000ae, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (unique, 0x100000ae, 4) | inferred |
| 274 | 0x4b0dcc | (register, 0x51a0, 4) = int2float((register, 0x4040, 4)) | (register, 0x51a0, 4) | (register, 0x4040, 4) | inferred |
| 275 | 0x4b0dcc | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 276 | 0x4b0dd0 | (register, 0x5000, 4) = (ram, 0x331670, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x331670, 8), (register, 0x4000, 8) | inferred |
| 277 | 0x4b0dd0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x228, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x228, 4) | inferred |
| 278 | 0x4b0dd0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x228, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x228, 4) | inferred |
| 279 | 0x4b0dd0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x228, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x228, 4) | inferred |
| 280 | 0x4b0dd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x228, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x228, 4) | inferred |
| 281 | 0x4b0dd4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100004a0, 8) | exact |
| 282 | 0x4b0dd4 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 283 | 0x4b0dd4 | (unique, 0x10000490, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000490, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 284 | 0x4b0dd4 | (unique, 0x100004a0, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 285 | 0x4b0dd4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000490, 8), (const, 0x16, 8) | inferred |
| 286 | 0x4b0ddc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x51a0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x51a0, 4) | inferred |
| 287 | 0x4b0de4 | (register, 0x4050, 8) = int_zext((unique, 0x1000016e, 2)) | (register, 0x4050, 8) | (unique, 0x1000016e, 2) | inferred |
| 288 | 0x4b0de4 | (unique, 0x1000016e, 2) = int_right((unique, 0x4a500, 2), (const, 0x7, 8)) | (unique, 0x1000016e, 2) | (unique, 0x4a500, 2), (const, 0x7, 8) | inferred |
| 289 | 0x4b0de8 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0x1f8, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1f8, 8) | inferred |
| 290 | 0x4b0dec | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 291 | 0x4b0dec | (unique, 0x10000220, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000220, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 292 | 0x4b0dec | (unique, 0x10000698, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x1248, 8)) | (unique, 0x10000698, 8) | (unique, 0x10000220, 8), (const, 0x1248, 8) | inferred |
| 293 | 0x4b0dec | (unique, 0x10000a10, 8) = (unique, 0x10000a08, 8) + (register, 0x4050, 8) | (unique, 0x10000a10, 8) | (unique, 0x10000a08, 8), (register, 0x4050, 8) | exact |
| 294 | 0x4b0dec | (unique, 0x10000a08, 8) = cast((unique, 0x10000698, 8)) | (unique, 0x10000a08, 8) | (unique, 0x10000698, 8) | inferred |
| 295 | 0x4b0dec | (unique, 0xe300, 8) = cast((unique, 0x10000a10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a10, 8) | inferred |
| 296 | 0x4b0df0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 297 | 0x4b0df0 | (unique, 0x100004b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100004b0, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 298 | 0x4b0df0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004b0, 8), (const, 0x28, 8) | inferred |
| 299 | 0x4b0df4 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x3ff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3ff, 8) | inferred |
| 300 | 0x4b0df8 | (register, 0x51c0, 4) = float_mult((register, 0x5000, 4), (const, 0x40accccd, 4)) | (register, 0x51c0, 4) | (register, 0x5000, 4), (const, 0x40accccd, 4) | inferred |
| 301 | 0x4b0dfc | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0xe, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0xe, 8) | inferred |
| 302 | 0x4b0dfc | (unique, 0x10000a18, 8) = (register, 0x4050, 8) + (unique, 0x51700, 8) | (unique, 0x10000a18, 8) | (register, 0x4050, 8), (unique, 0x51700, 8) | exact |
| 303 | 0x4b0dfc | (register, 0x4000, 8) = cast((unique, 0x10000a18, 8)) | (register, 0x4000, 8) | (unique, 0x10000a18, 8) | inferred |
| 304 | 0x4b0e00 | (register, 0x51e0, 4) = int2float((register, 0x4048, 4)) | (register, 0x51e0, 4) | (register, 0x4048, 4) | inferred |
| 305 | 0x4b0e00 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 306 | 0x4b0e04 | (register, 0x5000, 4) = (ram, 0x331670, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x331670, 8), (register, 0x4000, 8) | inferred |
| 307 | 0x4b0e04 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x250, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x250, 4) | inferred |
| 308 | 0x4b0e04 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x250, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x250, 4) | inferred |
| 309 | 0x4b0e04 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x250, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x250, 4) | inferred |
| 310 | 0x4b0e04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x250, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x250, 4) | inferred |
| 311 | 0x4b0e08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 312 | 0x4b0e08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 313 | 0x4b0e18 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 314 | 0x4b0e18 | (unique, 0x100004c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 315 | 0x4b0e18 | (unique, 0x100007f9, 8) = ptrsub((unique, 0x100004c8, 8), (const, 0x0, 8)) | (unique, 0x100007f9, 8) | (unique, 0x100004c8, 8), (const, 0x0, 8) | inferred |
| 316 | 0x4b0e18 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100007f9, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x100007f9, 8), (const, 0x30, 8) | inferred |
| 317 | 0x4b0e20 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100004e8, 8) | exact |
| 318 | 0x4b0e20 | (unique, 0x100004d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100004d8, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 319 | 0x4b0e20 | (unique, 0x100004e8, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100004e8, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 320 | 0x4b0e20 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004d8, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004d8, 8), (const, 0x14, 8) | inferred |
| 321 | 0x4b0e24 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 322 | 0x4b0e28 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000500, 8) | exact |
| 323 | 0x4b0e28 | (unique, 0x100004f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100004f0, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 324 | 0x4b0e28 | (unique, 0x10000500, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000500, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 325 | 0x4b0e28 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004f0, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004f0, 8), (const, 0x16, 8) | inferred |
| 326 | 0x4b0e2c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x51e0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x51e0, 4) | inferred |
| 327 | 0x4b0e30 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x4050, 4) | exact |
| 328 | 0x4b0e30 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 329 | 0x4b0e30 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 330 | 0x4b0e34 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40accccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40accccd, 4) | inferred |
| 331 | 0x4b0e38 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4050, 4) | exact |
| 332 | 0x4b0e38 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 333 | 0x4b0e3c | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 334 | 0x4b0e40 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x3, 4) | exact |
| 335 | 0x4b0e44 | (unique, 0x81900, 4) = int_right((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x81900, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 336 | 0x4b0e44 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x7, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x7, 4) | inferred |
| 337 | 0x4b0e48 | (register, 0x5080, 4) = int2float((unique, 0x10000a20, 4)) | (register, 0x5080, 4) | (unique, 0x10000a20, 4) | inferred |
| 338 | 0x4b0e48 | (unique, 0x10000a20, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000a20, 4) | (unique, 0x78c00, 4) | inferred |
| 339 | 0x4b0e4c | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 340 | 0x4b0e50 | (unique, 0x81900, 4) = int_right((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x81900, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 341 | 0x4b0e50 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x7, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x7, 4) | inferred |
| 342 | 0x4b0e54 | (unique, 0x10000104, 4) = float_add((register, 0x51c0, 4), (const, 0x3fba9fbf, 4)) | (unique, 0x10000104, 4) | (register, 0x51c0, 4), (const, 0x3fba9fbf, 4) | inferred |
| 343 | 0x4b0e58 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0x3fba9fbf, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3fba9fbf, 4) | inferred |
| 344 | 0x4b0e5c | (unique, 0x78c00, 4) = (unique, 0x81f00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x81f00, 4), (const, 0x3, 4) | exact |
| 345 | 0x4b0e60 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x3, 4) | exact |
| 346 | 0x4b0e64 | (unique, 0x78c00, 4) = (unique, 0x81f00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x81f00, 4), (const, 0x3, 4) | exact |
| 347 | 0x4b0e68 | if ((register, 0x108, 1)) goto (ram, 0x4b0e6c, 1) |  | (ram, 0x4b0e6c, 1), (register, 0x108, 1) | inferred |
| 348 | 0x4b0e68 | (unique, 0x10000977, 4) = copy((unique, 0x10000104, 4)) | (unique, 0x10000977, 4) | (unique, 0x10000104, 4) | inferred |
| 349 | 0x4b0e68 | (unique, 0x1000097f, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000097f, 4) | (register, 0x5020, 4) | inferred |
| 350 | 0x4b0e6c | (unique, 0x1000097b, 4) = copy((register, 0x51c0, 4)) | (unique, 0x1000097b, 4) | (register, 0x51c0, 4) | inferred |
| 351 | 0x4b0e6c | (unique, 0x10000983, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000983, 4) | (register, 0x5000, 4) | inferred |
| 352 | 0x4b0e70 | (register, 0x5000, 4) = int2float((unique, 0x10000a24, 4)) | (register, 0x5000, 4) | (unique, 0x10000a24, 4) | inferred |
| 353 | 0x4b0e70 | (register, 0x51c0, 4) = phi((unique, 0x10000977, 4), (unique, 0x1000097b, 4)) | (register, 0x51c0, 4) | (unique, 0x10000977, 4), (unique, 0x1000097b, 4) | inferred |
| 354 | 0x4b0e70 | (unique, 0x100001ac, 4) = phi((unique, 0x1000097f, 4), (unique, 0x10000983, 4)) | (unique, 0x100001ac, 4) | (unique, 0x1000097f, 4), (unique, 0x10000983, 4) | inferred |
| 355 | 0x4b0e70 | (unique, 0x10000a24, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000a24, 4) | (unique, 0x78c00, 4) | inferred |
| 356 | 0x4b0e74 | (register, 0x5020, 4) = int2float((unique, 0x10000a28, 4)) | (register, 0x5020, 4) | (unique, 0x10000a28, 4) | inferred |
| 357 | 0x4b0e74 | (unique, 0x10000a28, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000a28, 4) | (unique, 0x78c00, 4) | inferred |
| 358 | 0x4b0e78 | (unique, 0x10000108, 4) = int2float((unique, 0x10000a2c, 4)) | (unique, 0x10000108, 4) | (unique, 0x10000a2c, 4) | inferred |
| 359 | 0x4b0e78 | (unique, 0x10000a2c, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000a2c, 4) | (unique, 0x78c00, 4) | inferred |
| 360 | 0x4b0e7c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x3c1374bc, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x3c1374bc, 4) | inferred |
| 361 | 0x4b0e7c | (register, 0x5080, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 362 | 0x4b0e80 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3c1374bc, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3c1374bc, 4) | inferred |
| 363 | 0x4b0e80 | (register, 0x5000, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 364 | 0x4b0e84 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3c1374bc, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3c1374bc, 4) | inferred |
| 365 | 0x4b0e84 | (register, 0x5020, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 366 | 0x4b0e88 | (unique, 0x176400, 4) = float_mult((unique, 0x10000108, 4), (const, 0x3c1374bc, 4)) | (unique, 0x176400, 4) | (unique, 0x10000108, 4), (const, 0x3c1374bc, 4) | inferred |
| 367 | 0x4b0e88 | (unique, 0x100000b6, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (unique, 0x100000b6, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 368 | 0x4b0e8c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 369 | 0x4b0e98 | (stack, 0xffffffffffffff58, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0x0, 4) | inferred |
| 370 | 0x4b0e9c | (stack, 0xffffffffffffff68, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x0, 4) | inferred |
| 371 | 0x4b0ea0 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 372 | 0x4b0ea0 | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5020, 4), (const, 0x2fd, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5020, 4), (const, 0x2fd, 4) | inferred |
| 373 | 0x4b0ea0 | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x100000b6, 4), (const, 0x2fd, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x100000b6, 4), (const, 0x2fd, 4) | inferred |
| 374 | 0x4b0ea0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2fd, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2fd, 4) | inferred |
| 375 | 0x4b0ea0 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5080, 4), (const, 0x2fd, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5080, 4), (const, 0x2fd, 4) | inferred |
| 376 | 0x4b0ea0 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5000, 4), (const, 0x2fd, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5000, 4), (const, 0x2fd, 4) | inferred |
| 377 | 0x4b0ea0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x2fd, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x2fd, 4) | inferred |
| 378 | 0x4b0ea0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2fd, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2fd, 4) | inferred |
| 379 | 0x4b0ea0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x2fd, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x2fd, 4) | inferred |
| 380 | 0x4b0ea0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2fd, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2fd, 4) | inferred |
| 381 | 0x4b0ea0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2fd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2fd, 4) | inferred |
| 382 | 0x4b0ea4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 383 | 0x4b0ea8 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 384 | 0x4b0ea8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x306, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x306, 4) | inferred |
| 385 | 0x4b0ea8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x306, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x306, 4) | inferred |
| 386 | 0x4b0ea8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x306, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x306, 4) | inferred |
| 387 | 0x4b0ea8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x306, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x306, 4) | inferred |
| 388 | 0x4b0ea8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x306, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x306, 4) | inferred |
| 389 | 0x4b0ea8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x306, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x306, 4) | inferred |
| 390 | 0x4b0ea8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x306, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x306, 4) | inferred |
| 391 | 0x4b0ea8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x306, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x306, 4) | inferred |
| 392 | 0x4b0ea8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x306, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x306, 4) | inferred |
| 393 | 0x4b0ea8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x306, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x306, 4) | inferred |
| 394 | 0x4b0eac | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000528, 8) | exact |
| 395 | 0x4b0eac | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 396 | 0x4b0eac | (unique, 0x10000518, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000518, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 397 | 0x4b0eac | (unique, 0x10000528, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000528, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 398 | 0x4b0eac | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000518, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000518, 8), (const, 0x14, 8) | inferred |
| 399 | 0x4b0eb4 | (unique, 0x100000ba, 4) = float_mult((register, 0x5180, 4), (register, 0x51c0, 4)) | (unique, 0x100000ba, 4) | (register, 0x5180, 4), (register, 0x51c0, 4) | inferred |
| 400 | 0x4b0eb8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 401 | 0x4b0ebc | (register, 0x4048, 8) = int_zext((unique, 0x1000018c, 2)) | (register, 0x4048, 8) | (unique, 0x1000018c, 2) | inferred |
| 402 | 0x4b0ebc | (unique, 0x1000018c, 2) = int_right((unique, 0x4a500, 2), (const, 0x7, 8)) | (unique, 0x1000018c, 2) | (unique, 0x4a500, 2), (const, 0x7, 8) | inferred |
| 403 | 0x4b0ec0 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x1f8, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1f8, 8) | inferred |
| 404 | 0x4b0ec4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 405 | 0x4b0ec4 | (unique, 0x10000230, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000230, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 406 | 0x4b0ec4 | (unique, 0x100006b0, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x1248, 8)) | (unique, 0x100006b0, 8) | (unique, 0x10000230, 8), (const, 0x1248, 8) | inferred |
| 407 | 0x4b0ec4 | (unique, 0x10000a38, 8) = (unique, 0x10000a30, 8) + (register, 0x4048, 8) | (unique, 0x10000a38, 8) | (unique, 0x10000a30, 8), (register, 0x4048, 8) | exact |
| 408 | 0x4b0ec4 | (unique, 0x10000a30, 8) = cast((unique, 0x100006b0, 8)) | (unique, 0x10000a30, 8) | (unique, 0x100006b0, 8) | inferred |
| 409 | 0x4b0ec4 | (unique, 0xe300, 8) = cast((unique, 0x10000a38, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a38, 8) | inferred |
| 410 | 0x4b0ec8 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x3ff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3ff, 8) | inferred |
| 411 | 0x4b0ed0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 412 | 0x4b0ed4 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0xe, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0xe, 8) | inferred |
| 413 | 0x4b0ed4 | (unique, 0x10000a40, 8) = (register, 0x4048, 8) + (unique, 0x51700, 8) | (unique, 0x10000a40, 8) | (register, 0x4048, 8), (unique, 0x51700, 8) | exact |
| 414 | 0x4b0ed4 | (register, 0x4040, 8) = cast((unique, 0x10000a40, 8)) | (register, 0x4040, 8) | (unique, 0x10000a40, 8) | inferred |
| 415 | 0x4b0ed8 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 416 | 0x4b0ed8 | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 417 | 0x4b0edc | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 418 | 0x4b0ee0 | (stack, 0xffffffffffffff48, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff48, 4) | (const, 0x0, 4) | inferred |
| 419 | 0x4b0ee4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 420 | 0x4b0ee8 | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 421 | 0x4b0eec | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 422 | 0x4b0ef0 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 423 | 0x4b0ef0 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (unique, 0x100000ba, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (unique, 0x100000ba, 4) | inferred |
| 424 | 0x4b0ef8 | (unique, 0x100000c2, 4) = int2float((unique, 0x10000082, 4)) | (unique, 0x100000c2, 4) | (unique, 0x10000082, 4) | inferred |
| 425 | 0x4b0ef8 | (unique, 0x10000082, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x10000082, 4) | (register, 0x5060, 2) | inferred |
| 426 | 0x4b0efc | (unique, 0x100000c6, 4) = float_mult((unique, 0x100000c2, 4), (const, 0x3e000000, 4)) | (unique, 0x100000c6, 4) | (unique, 0x100000c2, 4), (const, 0x3e000000, 4) | inferred |
| 427 | 0x4b0f00 | (unique, 0x176400, 4) = float_mult((register, 0x51c0, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x51c0, 4), (register, 0x5160, 4) | inferred |
| 428 | 0x4b0f00 | (unique, 0x100000ca, 4) = float_add((unique, 0x100000c6, 4), (unique, 0x176400, 4)) | (unique, 0x100000ca, 4) | (unique, 0x100000c6, 4), (unique, 0x176400, 4) | inferred |
| 429 | 0x4b0f08 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000568, 8) | exact |
| 430 | 0x4b0f08 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 431 | 0x4b0f08 | (unique, 0x10000558, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000558, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 432 | 0x4b0f08 | (unique, 0x10000568, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000568, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 433 | 0x4b0f08 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000558, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000558, 8), (const, 0x16, 8) | inferred |
| 434 | 0x4b0f0c | (unique, 0x1000010c, 4) = float_mult((register, 0x5140, 4), (unique, 0x100001ac, 4)) | (unique, 0x1000010c, 4) | (register, 0x5140, 4), (unique, 0x100001ac, 4) | inferred |
| 435 | 0x4b0f10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 436 | 0x4b0f14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 437 | 0x4b0f18 | (register, 0x4048, 8) = int_zext((unique, 0x1000018e, 2)) | (register, 0x4048, 8) | (unique, 0x1000018e, 2) | inferred |
| 438 | 0x4b0f18 | (unique, 0x1000018e, 2) = int_right((unique, 0x4a500, 2), (const, 0x7, 8)) | (unique, 0x1000018e, 2) | (unique, 0x4a500, 2), (const, 0x7, 8) | inferred |
| 439 | 0x4b0f1c | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x1f8, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1f8, 8) | inferred |
| 440 | 0x4b0f20 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 441 | 0x4b0f20 | (unique, 0x10000240, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000240, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 442 | 0x4b0f20 | (unique, 0x100006c8, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x1248, 8)) | (unique, 0x100006c8, 8) | (unique, 0x10000240, 8), (const, 0x1248, 8) | inferred |
| 443 | 0x4b0f20 | (unique, 0x10000a50, 8) = (unique, 0x10000a48, 8) + (register, 0x4048, 8) | (unique, 0x10000a50, 8) | (unique, 0x10000a48, 8), (register, 0x4048, 8) | exact |
| 444 | 0x4b0f20 | (unique, 0x10000a48, 8) = cast((unique, 0x100006c8, 8)) | (unique, 0x10000a48, 8) | (unique, 0x100006c8, 8) | inferred |
| 445 | 0x4b0f20 | (unique, 0xe300, 8) = cast((unique, 0x10000a50, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a50, 8) | inferred |
| 446 | 0x4b0f24 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x3ff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3ff, 8) | inferred |
| 447 | 0x4b0f28 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0xe, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0xe, 8) | inferred |
| 448 | 0x4b0f28 | (unique, 0x10000a58, 8) = (register, 0x4048, 8) + (unique, 0x51700, 8) | (unique, 0x10000a58, 8) | (register, 0x4048, 8), (unique, 0x51700, 8) | exact |
| 449 | 0x4b0f28 | (register, 0x4040, 8) = cast((unique, 0x10000a58, 8)) | (register, 0x4040, 8) | (unique, 0x10000a58, 8) | inferred |
| 450 | 0x4b0f2c | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 451 | 0x4b0f30 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 452 | 0x4b0f30 | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 453 | 0x4b0f34 | (stack, 0xffffffffffffff38, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff38, 4) | (const, 0x0, 4) | inferred |
| 454 | 0x4b0f38 | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 455 | 0x4b0f40 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 456 | 0x4b0f44 | (unique, 0x100000d2, 4) = int2float((unique, 0x10000092, 4)) | (unique, 0x100000d2, 4) | (unique, 0x10000092, 4) | inferred |
| 457 | 0x4b0f44 | (unique, 0x10000092, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x10000092, 4) | (register, 0x5040, 2) | inferred |
| 458 | 0x4b0f48 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 459 | 0x4b0f4c | (unique, 0x199c00, 4) = float_mult((unique, 0x100000d2, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (unique, 0x100000d2, 4), (const, 0x3e000000, 4) | inferred |
| 460 | 0x4b0f4c | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (unique, 0x1000010c, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (unique, 0x1000010c, 4) | inferred |
| 461 | 0x4b0f50 | (unique, 0x176400, 4) = float_mult((unique, 0x100001ac, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (unique, 0x100001ac, 4), (register, 0x5120, 4) | inferred |
| 462 | 0x4b0f50 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 463 | 0x4b0f58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 464 | 0x4b0f58 | (unique, 0x10000590, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000590, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 465 | 0x4b0f58 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000590, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000590, 8), (const, 0x10, 8) | inferred |
| 466 | 0x4b0f60 | (ram, 0x3279f0, 8)((unique, 0x23700, 8), (register, 0x8, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x5100, 4), (unique, 0x48f00, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x3279f0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (uniq... | inferred |
| 467 | 0x4b0f60 | (stack, 0xffffffffffffff30, 4) = indirect((register, 0x5000, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff30, 4) | (register, 0x5000, 4), (const, 0x3cb, 4) | inferred |
| 468 | 0x4b0f60 | (stack, 0xffffffffffffff34, 4) = indirect((register, 0x5020, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff34, 4) | (register, 0x5020, 4), (const, 0x3cb, 4) | inferred |
| 469 | 0x4b0f60 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x3cb, 4) | inferred |
| 470 | 0x4b0f60 | (stack, 0xffffffffffffff40, 4) = indirect((unique, 0x100000ca, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff40, 4) | (unique, 0x100000ca, 4), (const, 0x3cb, 4) | inferred |
| 471 | 0x4b0f60 | (stack, 0xffffffffffffff44, 4) = indirect((register, 0x5000, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5000, 4), (const, 0x3cb, 4) | inferred |
| 472 | 0x4b0f60 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3cb, 4) | inferred |
| 473 | 0x4b0f60 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x3cb, 4) | inferred |
| 474 | 0x4b0f60 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3cb, 4) | inferred |
| 475 | 0x4b0f60 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3cb, 4) | inferred |
| 476 | 0x4b0f60 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x3cb, 4) | inferred |
| 477 | 0x4b0f60 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x3cb, 4) | inferred |
| 478 | 0x4b0f60 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x3cb, 4) | inferred |
| 479 | 0x4b0f60 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x3cb, 4) | inferred |
| 480 | 0x4b0f60 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x3cb, 4) | inferred |
| 481 | 0x4b0f60 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x3cb, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x3cb, 4) | inferred |
| 482 | 0x4b0f60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3cb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3cb, 4) | inferred |
| 483 | 0x4b0f68 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 484 | 0x4b0f70 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x41700000, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x41700000, 4) | inferred |
| 485 | 0x4b0f74 | (ram, 0x4b12c8, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x4b12c8, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 486 | 0x4b0f74 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x3d8, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x3d8, 4) | inferred |
| 487 | 0x4b0f74 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x3d8, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x3d8, 4) | inferred |
| 488 | 0x4b0f74 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x3d8, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x3d8, 4) | inferred |
| 489 | 0x4b0f74 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x3d8, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x3d8, 4) | inferred |
| 490 | 0x4b0f74 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x3d8, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x3d8, 4) | inferred |
| 491 | 0x4b0f74 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x3d8, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3d8, 4) | inferred |
| 492 | 0x4b0f74 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x3d8, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x3d8, 4) | inferred |
| 493 | 0x4b0f74 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3d8, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3d8, 4) | inferred |
| 494 | 0x4b0f74 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3d8, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3d8, 4) | inferred |
| 495 | 0x4b0f74 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x3d8, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x3d8, 4) | inferred |
| 496 | 0x4b0f74 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x3d8, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x3d8, 4) | inferred |
| 497 | 0x4b0f74 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x3d8, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x3d8, 4) | inferred |
| 498 | 0x4b0f74 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x3d8, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x3d8, 4) | inferred |
| 499 | 0x4b0f74 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x3d8, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x3d8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x4b0b88\n0x4b0bbc"]
    BB1["Block 1\n0x4b0bc0\n0x4b0bd8"]
    BB2["Block 2\n0x4b0bdc\n0x4b0be8"]
    BB3["Block 3\n0x4b0bec\n0x4b0bfc"]
    BB4["Block 4\n0x4b0c00\n0x4b0c08"]
    BB5["Block 5\n0x4b0c0c\n0x4b0c18"]
    BB6["Block 6\n0x4b0c1c\n0x4b0c24"]
    BB7["Block 7\n0x4b0c28\n0x4b0c34"]
    BB8["Block 8\n0x4b0c4c\n0x4b0c60"]
    BB9["Block 9\n0x4b0c38\n0x4b0c44"]
    BB10["Block 10\n0x4b0c64\n0x4b0c6c"]
    BB11["Block 11\n0x4b0c70\n0x4b0c74"]
    BB12["Block 12\n0x4b0cb8\n0x4b0fe4"]
    BB13["Block 13\n0x4b0c78\n0x4b0c7c"]
    BB14["Block 14\n0x4b0ccc\n0x4b0cf0"]
    BB15["Block 15\n0x4b0cf4\n0x4b0cf8"]
    BB16["Block 16\n0x4b0cfc\n0x4b0d08"]
    BB17["Block 17\n0x4b0d0c\n0x4b0e68"]
    BB18["Block 18\n0x4b0e68\n0x4b0e6c"]
    BB19["Block 19\n0x4b0e70\n0x4b0fb0"]
    BB20["Block 20\n0x4b0fb4\n0x4b0fe4"]
    BB21["Block 21\n0x4b0fc4\n0x4b0fe4"]
    BB22["Block 22\n0x4b0fc4\n0x4b0fe4"]
    BB23["Block 23\n0x4b0c80\n0x4b0ca4"]
    BB24["Block 24\n0x4b0ca8\n0x4b0cb4"]
    BB25["Block 25\n0x4b0fc4\n0x4b0fe4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB25
    BB9 -->|"branch false"| BB25
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB23
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB23
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB25
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b0b88 | 0x4b0bbc | 0 | 2 |
| 1 | 0x4b0bc0 | 0x4b0bd8 | 1 | 2 |
| 2 | 0x4b0bdc | 0x4b0be8 | 1 | 2 |
| 3 | 0x4b0bec | 0x4b0bfc | 1 | 2 |
| 4 | 0x4b0c00 | 0x4b0c08 | 1 | 2 |
| 5 | 0x4b0c0c | 0x4b0c18 | 1 | 2 |
| 6 | 0x4b0c1c | 0x4b0c24 | 1 | 2 |
| 7 | 0x4b0c28 | 0x4b0c34 | 1 | 2 |
| 8 | 0x4b0c4c | 0x4b0c60 | 8 | 1 |
| 9 | 0x4b0c38 | 0x4b0c44 | 1 | 2 |
| 10 | 0x4b0c64 | 0x4b0c6c | 1 | 2 |
| 11 | 0x4b0c70 | 0x4b0c74 | 1 | 2 |
| 12 | 0x4b0cb8 | 0x4b0fe4 | 1 | 0 |
| 13 | 0x4b0c78 | 0x4b0c7c | 1 | 2 |
| 14 | 0x4b0ccc | 0x4b0cf0 | 1 | 2 |
| 15 | 0x4b0cf4 | 0x4b0cf8 | 1 | 1 |
| 16 | 0x4b0cfc | 0x4b0d08 | 2 | 2 |
| 17 | 0x4b0d0c | 0x4b0e68 | 1 | 2 |
| 18 | 0x4b0e68 | 0x4b0e6c | 1 | 1 |
| 19 | 0x4b0e70 | 0x4b0fb0 | 2 | 2 |
| 20 | 0x4b0fb4 | 0x4b0fe4 | 1 | 0 |
| 21 | 0x4b0fc4 | 0x4b0fe4 | 1 | 0 |
| 22 | 0x4b0fc4 | 0x4b0fe4 | 1 | 0 |
| 23 | 0x4b0c80 | 0x4b0ca4 | 2 | 2 |
| 24 | 0x4b0ca8 | 0x4b0cb4 | 1 | 1 |
| 25 | 0x4b0fc4 | 0x4b0fe4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x4b0b88\n0x4b0bbf"]
    BB1["Block 1\n0x4b0bc0\n0x4b0bdb"]
    BB2["Block 2\n0x4b0bdc\n0x4b0beb"]
    BB3["Block 3\n0x4b0bec\n0x4b0bff"]
    BB4["Block 4\n0x4b0c00\n0x4b0c0b"]
    BB5["Block 5\n0x4b0c0c\n0x4b0c1b"]
    BB6["Block 6\n0x4b0c1c\n0x4b0c27"]
    BB7["Block 7\n0x4b0c28\n0x4b0c37"]
    BB8["Block 8\n0x4b0c38\n0x4b0c47"]
    BB9["Block 9\n0x4b0c48\n0x4b0c4b"]
    BB10["Block 10\n0x4b0c4c\n0x4b0c63"]
    BB11["Block 11\n0x4b0c64\n0x4b0c6f"]
    BB12["Block 12\n0x4b0c70\n0x4b0c77"]
    BB13["Block 13\n0x4b0c78\n0x4b0c7f"]
    BB14["Block 14\n0x4b0c80\n0x4b0ca7"]
    BB15["Block 15\n0x4b0ca8\n0x4b0cb7"]
    BB16["Block 16\n0x4b0cb8\n0x4b0ccb"]
    BB17["Block 17\n0x4b0ccc\n0x4b0cf3"]
    BB18["Block 18\n0x4b0cf4\n0x4b0cfb"]
    BB19["Block 19\n0x4b0cfc\n0x4b0d0b"]
    BB20["Block 20\n0x4b0d0c\n0x4b0fb3"]
    BB21["Block 21\n0x4b0fb4\n0x4b0fc3"]
    BB22["Block 22\n0x4b0fc4\n0x4b0fe7"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB22
    BB10 -->|"CONDITIONAL JUMP"| BB22
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB22
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB22
    BB16 -->|"UNCONDITIONAL JUMP"| BB22
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b0b88 | 0x4b0bbf | 14 |
| 1 | 0x4b0bc0 | 0x4b0bdb | 7 |
| 2 | 0x4b0bdc | 0x4b0beb | 4 |
| 3 | 0x4b0bec | 0x4b0bff | 5 |
| 4 | 0x4b0c00 | 0x4b0c0b | 3 |
| 5 | 0x4b0c0c | 0x4b0c1b | 4 |
| 6 | 0x4b0c1c | 0x4b0c27 | 3 |
| 7 | 0x4b0c28 | 0x4b0c37 | 4 |
| 8 | 0x4b0c38 | 0x4b0c47 | 4 |
| 9 | 0x4b0c48 | 0x4b0c4b | 1 |
| 10 | 0x4b0c4c | 0x4b0c63 | 6 |
| 11 | 0x4b0c64 | 0x4b0c6f | 3 |
| 12 | 0x4b0c70 | 0x4b0c77 | 2 |
| 13 | 0x4b0c78 | 0x4b0c7f | 2 |
| 14 | 0x4b0c80 | 0x4b0ca7 | 10 |
| 15 | 0x4b0ca8 | 0x4b0cb7 | 4 |
| 16 | 0x4b0cb8 | 0x4b0ccb | 5 |
| 17 | 0x4b0ccc | 0x4b0cf3 | 10 |
| 18 | 0x4b0cf4 | 0x4b0cfb | 2 |
| 19 | 0x4b0cfc | 0x4b0d0b | 4 |
| 20 | 0x4b0d0c | 0x4b0fb3 | 170 |
| 21 | 0x4b0fb4 | 0x4b0fc3 | 4 |
| 22 | 0x4b0fc4 | 0x4b0fe7 | 9 |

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
| 0 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 10 | 23 |
| 23 | 24 |
| 0 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100009af, 8) |
| global_write | addr: (unique, 0x10000731, 8) |
| global_write | addr: (unique, 0x100008cb, 8) |
| global_write | addr: (unique, 0x100008eb, 8) |
| call_arg | callee: (ram, 0x31f970, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000771, 8) |
| global_write | addr: (unique, 0x1000090b, 8) |
| global_write | addr: (unique, 0x1000092b, 8) |
| call_arg | callee: (ram, 0x31f970, 8) |
| call_arg | callee: (ram, 0x4b1090, 8) |
| call_arg | callee: (ram, 0x4b1188, 8) |
| call_arg | callee: (ram, 0x331670, 8) |
| call_arg | callee: (ram, 0x331670, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x3279f0, 8) |
| call_arg | callee: (ram, 0x4b12c8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000094b, 8) |
| global_write | addr: (unique, 0x1000096b, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateCarOnRails["UpdateCarOnRails"]
    UpdateCarOnRails_caller["UpdateCarOnRails"]
    UpdateCarOnRails_caller --> UpdateCarOnRails
    ModifySpeed_callee["ModifySpeed"]
    UpdateCarOnRails -->|"call"| ModifySpeed_callee
    ModifySpeed_callee["ModifySpeed"]
    UpdateCarOnRails -->|"call"| ModifySpeed_callee
    SlowCarOnRailsDownForTrafficAndLights_callee["SlowCarOnRailsDownForTrafficAndLights"]
    UpdateCarOnRails -->|"call"| SlowCarOnRailsDownForTrafficAndLights_callee
    PickNextNodeAccordingStrategy_callee["PickNextNodeAccordingStrategy"]
    UpdateCarOnRails -->|"call"| PickNextNodeAccordingStrategy_callee
    OneWayLaneOffset_callee["OneWayLaneOffset"]
    UpdateCarOnRails -->|"call"| OneWayLaneOffset_callee
    OneWayLaneOffset_callee["OneWayLaneOffset"]
    UpdateCarOnRails -->|"call"| OneWayLaneOffset_callee
    Normalise_callee["Normalise"]
    UpdateCarOnRails -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    UpdateCarOnRails -->|"call"| Normalise_callee
    CalcCurvePoint_callee["CalcCurvePoint"]
    UpdateCarOnRails -->|"call"| CalcCurvePoint_callee
    DragCarToPoint_callee["DragCarToPoint"]
    UpdateCarOnRails -->|"call"| DragCarToPoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateCarOnRails` | `CCarCtrl` | `0x328680` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ModifySpeed` | `CAutoPilot` | `0x31f970` | `0x4b0c8c` | No | Yes | ModifySpeed |
| `ModifySpeed` | `CAutoPilot` | `0x31f970` | `0x4b0cc4` | No | Yes | ModifySpeed |
| `SlowCarOnRailsDownForTrafficAndLights` | `CCarCtrl` | `0x4b1090` | `0x4b0cd0` | No | No |  |
| `PickNextNodeAccordingStrategy` | `CCarCtrl` | `0x4b1188` | `0x4b0cf8` | No | No |  |
| `OneWayLaneOffset` | `CCarPathLink` | `0x331670` | `0x4b0dd0` | No | Yes | OneWayLaneOffset |
| `OneWayLaneOffset` | `CCarPathLink` | `0x331670` | `0x4b0e04` | No | Yes | OneWayLaneOffset |
| `Normalise` | `CVector` | `0x32b8a0` | `0x4b0ea0` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x4b0ea8` | No | Yes | Normalise |
| `CalcCurvePoint` | `CCurves` | `0x3279f0` | `0x4b0f60` | No | Yes | CalcCurvePoint |
| `DragCarToPoint` | `CCarCtrl` | `0x4b12c8` | `0x4b0f74` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9453f0` | — | — | DATA | No | Yes |
| `0x32868c` | CCarCtrl::UpdateCarOnRails | CCarCtrl | COMPUTED_CALL | Yes | Yes |
| `0x871328` | — | — | INDIRECTION | No | Yes |
| `0x8b2750` | — | — | DATA | No | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

