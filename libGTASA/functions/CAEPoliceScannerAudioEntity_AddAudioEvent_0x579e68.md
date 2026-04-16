# Function: `AddAudioEvent`

> **Qualified Name:** `CAEPoliceScannerAudioEntity::AddAudioEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x579e68` |
| **Signature** | `void AddAudioEvent(CAEPoliceScannerAudioEntity * this, tAudioEvent AudioEvent, eCrimeType CrimeType, CVector * vPosition)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPoliceScannerAudioEntity` |
| **Class** | `CAEPoliceScannerAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 301 |
| **Body Range** | `0x579e68` .. `0x57a31b` |

## Function Metadata

**Comment:**

AEPoliceScannerAudioEntity.cpp:986
DWARF DIE: 8d7183
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddAudioEvent(CAEPoliceScannerAudioEntity * this, tAudioEvent AudioEvent, eCrimeType CrimeType, CVector * vPosition)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x579e68
 * Qualified namespace: CAEPoliceScannerAudioEntity
 * Class / struct (namespace): CAEPoliceScannerAudioEntity
 * Signature: void AddAudioEvent(CAEPoliceScannerAudioEntity * this, tAudioEvent AudioEvent, eCrimeType CrimeType, CVector * vPosition)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * CALLEE: FindSmallestZoneForPosition @ 0x32d590 | CTheZones
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetTaskSwim @ 0x31c720 | CPedIntelligence
 * CALLEE: GetTaskJetPack @ 0x31c7f0 | CPedIntelligence
 * CALLEE: GetRemapIndex @ 0x31ad50 | CVehicle
 * TYPE: float | float
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: uint | uint
 * TYPE: CVector * | CVector
 * TYPE: eCrimeType | eCrimeType
 * TYPE: /DWARF/AEPoliceScannerAudioEntity.h/tScannerSlot
pack()
Structure tScannerSlot {
   0   short   2    | /DWARF/AEPoliceScannerAudioEntity.h/tScannerSlot
pack()
Structure tScannerSlot {
   0   short   2   BankID   ""
   2   short   2   SoundID   ""
}
Length: 4 Alignment: 2
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: ushort | ushort
 * TYPE: byte | byte
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 * TYPE: CWanted * | CWanted
 * TYPE: CZone * | CZone
 * TYPE: bool | bool
 * TYPE: CAEPoliceScannerAudioEntity * | CAEPoliceScannerAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEPoliceScannerAudioEntity.cpp:986
   DWARF DIE: 8d7183
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddAudioEvent(CAEPoliceScannerAudioEntity * this, tAudioEvent
   AudioEvent, eCrimeType CrimeType, CVector * vPosition) */

void __thiscall
CAEPoliceScannerAudioEntity::AddAudioEvent
          (CAEPoliceScannerAudioEntity *this,tAudioEvent AudioEvent,eCrimeType CrimeType,
          CVector *vPosition)

{
  bool bVar1;
  ushort uVar2;
  ushort uVar3;
  byte bVar4;
  ushort uVar5;
  Int32 IVar6;
  int32 iVar7;
  CZone *pCVar8;
  CWanted *pCVar9;
  CTaskSimpleSwim *pCVar10;
  CTaskSimpleJetPack *pCVar11;
  uint uVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  CPlayerPed *pCVar16;
  CVehicle *this_00;
  uint uVar17;
  ulong uVar18;
  uint uVar19;
  tScannerSlot tVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  
                    /* Unresolved local var: tScannerSlot[5] LastSeenSlots@[???]
                       Unresolved local var: tScannerSlot[5] CrimeSlots@[???]
                       Unresolved local var: Bool8 bNorthOrSouthUsed@[???]
                       Unresolved local var: CZone * pZone@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: float fEastWestSize@[???]
                       Unresolved local var: float fNorthSouthSize@[???]
                       Unresolved local var: float fCentreY@[???]
                       Unresolved local var: float fNorthSouthSegmentSize@[???]
                       Unresolved local var: float fCentreX@[???]
                       Unresolved local var: float fEastWestSegmentSize@[???]
                       Unresolved local var: int nPlayer@[???]
                       Unresolved local var: CPlayerPed * pPlayerPed@[???]
                       Unresolved local var: CVehicle * pPlayerVehicle@[???]
                       Unresolved local var: int PlayerVehicleType@[???] */
  if ((AudioEvent == 0xa4) && (CrimeType - CRIME_HIT_PED < 0x15)) {
    IVar6 = CAEAudioUtility::GetRandomNumberInRange(0,2);
    pCVar8 = CTheZones::FindSmallestZoneForPosition(vPosition,'\x01');
    if (pCVar8 != (CZone *)0x0) {
      uVar2 = gnCrimeInstructions[IVar6];
      uVar3 = gnCrimeNumberLookup[CrimeType];
      lVar13 = 0;
      do {
        if (((char  [8])pCVar8->TextLabel == gszCrimeAreaNameLookup[lVar13]) &&
           (uVar5 = gnCrimeAreaSoundLookup[lVar13], -1 < (short)uVar5)) {
          if ("\x01\x01\x01"[lVar13] == '\0') {
            uVar21 = 0xffff;
            uVar19 = 0xffff;
            uVar23 = 0xffff;
            uVar25 = 0xffff0000;
          }
          else {
            fVar27 = (vPosition->super_RwV3d).y;
            fVar30 = (float)((int)pCVar8->x2 - (int)pCVar8->x1);
            fVar29 = (float)((int)pCVar8->y2 - (int)pCVar8->y1);
            fVar28 = (float)(int)pCVar8->y1 + fVar29 * 0.5;
            fVar29 = fVar29 * 0.25;
            fVar26 = (float)(int)pCVar8->x1 + fVar30 * 0.5;
            fVar30 = fVar30 * 0.25;
            if (fVar27 <= fVar29 + fVar28) {
              if (fVar27 < fVar28 - fVar29) {
                uVar21 = 3;
                goto LAB_00579fa8;
              }
              bVar1 = false;
              uVar21 = 0xffff;
              uVar19 = 0xffff;
            }
            else {
              uVar21 = 2;
LAB_00579fa8:
              bVar1 = true;
              uVar19 = 0x95;
            }
            fVar27 = (vPosition->super_RwV3d).x;
            if (fVar27 <= fVar30 + fVar26) {
              uVar23 = 0x95;
              if (fVar26 - fVar30 <= fVar27) {
                if (bVar1) {
                  uVar23 = 0xffff;
                }
                uVar25 = 0;
                if (bVar1) {
                  uVar25 = 0xffff0000;
                }
              }
              else {
                uVar25 = 0x40000;
              }
            }
            else {
              uVar23 = 0x95;
              uVar25 = 0x10000;
            }
          }
          pCVar9 = FindPlayerWanted(0);
          if (&pCVar9->m_PoliceScannerAudioEntity == this) {
            pCVar16 = FindPlayerPed(0);
          }
          else {
            pCVar16 = (CPlayerPed *)0x0;
          }
          pCVar9 = FindPlayerWanted(1);
          if (&pCVar9->m_PoliceScannerAudioEntity == this) {
            pCVar16 = FindPlayerPed(1);
          }
          if (pCVar16 == (CPlayerPed *)0x0) {
LAB_0057a0c8:
            tVar20.BankID = -1;
            tVar20.SoundID = -1;
            uVar24 = 0xffff;
            uVar17 = 0xffff0000;
          }
          else {
            if (((pCVar16->super_CPed).m_nPedFlags.field_0x1 & 1) != 0) {
              this_00 = (pCVar16->super_CPed).m_pMyVehicle;
              if (this_00 != (CVehicle *)0x0) {
                bVar4 = (this_00->m_VehicleAudioEntity).m_VehicleAudioSetting.
                        VehicleAudioTypeForName;
                uVar18 = (ulong)(char)bVar4;
                if ((uVar18 < 0x2e) && (bVar4 != 5)) {
                  uVar15 = 0x30000;
                  if (((((bVar4 | 4) != 0x1d && bVar4 != 0x1e) && bVar4 != 0x25) && bVar4 != 0x29)
                      && bVar4 != 0x22) {
                    uVar15 = 0x10000;
                  }
                  if ((0x373efb5bbe7fU >> (uVar18 & 0x3f) & 1) == 0) {
LAB_0057a2a0:
                    uVar12 = 0xffff;
                    uVar14 = 0xffff;
                  }
                  else {
                    iVar7 = CVehicle::GetRemapIndex(this_00);
                    if (iVar7 == -1) {
                      bVar4 = this_00->m_colour1;
                      uVar12 = 0xffff;
                      if ((ulong)bVar4 == 6) goto LAB_0057a2a0;
                      uVar14 = 0xffff;
                      if ((byte)(bVar4 - 1) < 0x7e) {
                        uVar12 = (uint)(ushort)gnPlayerVehicleColourLookup[bVar4];
                        uVar14 = 0x94;
                      }
                    }
                    else {
                      uVar14 = 0x94;
                      uVar12 = 4;
                    }
                  }
                  uVar24 = 0x96;
                  uVar17 = 0x70000;
                  tVar20 = (tScannerSlot)
                           ((uint)(ushort)gnPlayerVehicleTypeLookup[uVar18] << 0x10 | 0x98);
                  uVar22 = 0x96;
                  goto LAB_0057a0e4;
                }
              }
              goto LAB_0057a0c8;
            }
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
            tVar20.BankID = 0x96;
            tVar20.SoundID = 2;
            pCVar10 = CPedIntelligence::GetTaskSwim((pCVar16->super_CPed).m_pPedIntelligence);
            uVar24 = 0x96;
            uVar17 = 0x70000;
            if (pCVar10 == (CTaskSimpleSwim *)0x0) {
              pCVar11 = CPedIntelligence::GetTaskJetPack((pCVar16->super_CPed).m_pPedIntelligence);
              tVar20.BankID = 0x96;
              tVar20.SoundID = 4;
              if (pCVar11 != (CTaskSimpleJetPack *)0x0) {
                uVar17 = 0xffff0000;
              }
              uVar24 = 0x96;
              if (pCVar11 != (CTaskSimpleJetPack *)0x0) {
                uVar24 = 0xffff;
                tVar20.BankID = -1;
                tVar20.SoundID = -1;
              }
            }
          }
          uVar12 = 0xffff;
          uVar15 = 0xffff0000;
          uVar22 = 0xffff;
          uVar14 = 0xffff;
LAB_0057a0e4:
                    /* Begin: inline void PlayPoliceScannerDialogue(CAEPoliceScannerAudioEntity *
                       this, tScannerSlot * pCrimeSlots, tScannerSlot * pLastSeenSlots)
                       Begin: inline Bool8 CanWePlayNewScannerDialogue(void) */
          if (s_nScannerPlaybackState != 0) {
            return;
          }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          if (CTimer::m_snTimeInMilliseconds < s_NextNewScannerDialogueTime) {
            return;
          }
          if (s_bScannerDisabled != '\0' || TheCamera.m_WideScreenOn != false) {
            return;
          }
                    /* Begin: inline void PopulateScannerDialogueLists(tScannerSlot *
                       pScannerSlotFirst, tScannerSlot * pScannerSlotSecond) */
          s_SlotState[2] = (Int16)(uVar21 >> 0xf);
          s_SlotState[3] = (Int16)(uVar25 >> 0x1f);
          if ((short)uVar19 < 0) {
            s_SlotState[2] = 1;
          }
          if ((short)uVar23 < 0) {
            s_SlotState[3] = 1;
          }
          s_pCurrentSlots = s_ScannerSlotFirst;
          s_nScannerPlaybackState = 2;
          s_pPSControlling = this;
          s_ScannerSlotFirst[0] = (tScannerSlot)((uint)uVar2 << 0x10 | 0x96);
          s_ScannerSlotFirst[1] = (tScannerSlot)((uint)uVar3 << 0x10 | 0x97);
          s_ScannerSlotFirst[2] = (tScannerSlot)(uVar19 | uVar21 << 0x10);
          s_ScannerSlotFirst[3] = (tScannerSlot)(uVar23 | uVar25);
          s_ScannerSlotFirst[4] = (tScannerSlot)((uint)uVar5 << 0x10 | 0x93);
          s_ScannerSlotSecond[0] = (tScannerSlot)(uVar24 | uVar17);
          s_ScannerSlotSecond[1] = (tScannerSlot)(uVar22 | uVar15);
          s_ScannerSlotSecond[2].BankID = -1;
          s_ScannerSlotSecond[2].SoundID = -1;
          s_ScannerSlotSecond[3] = (tScannerSlot)(uVar14 | uVar12 << 0x10);
          s_ScannerSlotSecond[4] = tVar20;
          s_SlotState[0] = uVar2 >> 0xf;
          s_SlotState[1] = uVar3 >> 0xf;
          s_SlotState[4] = uVar5 >> 0xf;
          s_nPlaybackStartTime = CTimer::m_snTimeInMilliseconds + 2000;
          s_nAbortPlaybackTime = CTimer::m_snTimeInMilliseconds + 5000;
          s_nSectionPlaying = 0;
          return;
        }
        bVar1 = lVar13 < 0xc1;
        lVar13 = lVar13 + 1;
      } while (bVar1);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x579e90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xa4, 4)` | Integer equality comparison (==) |
| 1 | `0x579e98` | **CBRANCH** | `` | `(ram, 0x57a238, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x579e9c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer subtraction |
| 3 | `0x579ea4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x15, 4)` | Unsigned integer less-than (<) |
| 4 | `0x579ea4` | **CBRANCH** | `` | `(ram, 0x57a238, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x579eb0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x2, 4)` | Direct function call |
| 6 | `0x579eb0` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x579eb0` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x579eb0` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x579eb0` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x579eb0` | **INDIRECT** | `(ram, 0xcab9a0, 4)` | `(ram, 0xcab9a0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x579eb0` | **INDIRECT** | `(ram, 0xcab9a4, 4)` | `(ram, 0xcab9a4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x579eb0` | **INDIRECT** | `(ram, 0xcab9a8, 4)` | `(ram, 0xcab9a8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x579eb0` | **INDIRECT** | `(ram, 0xcab9ac, 4)` | `(ram, 0xcab9ac, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x579eb0` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x579eb0` | **INDIRECT** | `(ram, 0xcab9b4, 4)` | `(ram, 0xcab9b4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x579eb0` | **INDIRECT** | `(ram, 0xcab9b8, 4)` | `(ram, 0xcab9b8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x579eb0` | **INDIRECT** | `(ram, 0xcab9bc, 4)` | `(ram, 0xcab9bc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x579eb0` | **INDIRECT** | `(ram, 0xcab9c0, 4)` | `(ram, 0xcab9c0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x579eb0` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x579eb0` | **INDIRECT** | `(ram, 0xcab9c8, 2)` | `(ram, 0xcab9c8, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x579eb0` | **INDIRECT** | `(ram, 0xcab9ca, 2)` | `(ram, 0xcab9ca, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x579eb0` | **INDIRECT** | `(ram, 0xcab9cc, 2)` | `(ram, 0xcab9cc, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x579eb0` | **INDIRECT** | `(ram, 0xcab9ce, 2)` | `(ram, 0xcab9ce, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x579eb0` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x579eb0` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x579eb0` | **INDIRECT** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x579eb0` | **INDIRECT** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x579eb0` | **INDIRECT** | `(ram, 0xcab9e8, 2)` | `(ram, 0xcab9e8, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x579eb0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x579eb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x579ec0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d590, 8), (register, 0x4018, 8), (const, 0x1, 1)` | Direct function call |
| 32 | `0x579ec0` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x579ec0` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x579ec0` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x579ec0` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x579ec0` | **INDIRECT** | `(ram, 0xcab9a0, 4)` | `(ram, 0xcab9a0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x579ec0` | **INDIRECT** | `(ram, 0xcab9a4, 4)` | `(ram, 0xcab9a4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x579ec0` | **INDIRECT** | `(ram, 0xcab9a8, 4)` | `(ram, 0xcab9a8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x579ec0` | **INDIRECT** | `(ram, 0xcab9ac, 4)` | `(ram, 0xcab9ac, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x579ec0` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x579ec0` | **INDIRECT** | `(ram, 0xcab9b4, 4)` | `(ram, 0xcab9b4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x579ec0` | **INDIRECT** | `(ram, 0xcab9b8, 4)` | `(ram, 0xcab9b8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x579ec0` | **INDIRECT** | `(ram, 0xcab9bc, 4)` | `(ram, 0xcab9bc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x579ec0` | **INDIRECT** | `(ram, 0xcab9c0, 4)` | `(ram, 0xcab9c0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x579ec0` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x579ec0` | **INDIRECT** | `(ram, 0xcab9c8, 2)` | `(ram, 0xcab9c8, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x579ec0` | **INDIRECT** | `(ram, 0xcab9ca, 2)` | `(ram, 0xcab9ca, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x579ec0` | **INDIRECT** | `(ram, 0xcab9cc, 2)` | `(ram, 0xcab9cc, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x579ec0` | **INDIRECT** | `(ram, 0xcab9ce, 2)` | `(ram, 0xcab9ce, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x579ec0` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x579ec0` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x579ec0` | **INDIRECT** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x579ec0` | **INDIRECT** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x579ec0` | **INDIRECT** | `(ram, 0xcab9e8, 2)` | `(ram, 0xcab9e8, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x579ec0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x579ec0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x579ec4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x579ec4` | **CBRANCH** | `` | `(ram, 0x57a238, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x579ed8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 60 | `0x579ed8` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 61 | `0x579ed8` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(const, 0x0, 8), (const, 0x84a8dc, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x579ed8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001c7, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x579edc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 64 | `0x579edc` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 65 | `0x579edc` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(const, 0x0, 8), (const, 0x84a8e2, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x579edc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001cf, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x579ee0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x579ee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x579eec` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 70 | `0x579ef4` | **COPY** | `(unique, 0x1000033c, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 71 | `0x579ef8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 72 | `0x579ef8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000033c, 8), (unique, 0x10000344, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x579ef8` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(const, 0x0, 8), (const, 0x84a910, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x579ef8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001d7, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x579efc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000360, 8), (register, 0x4060, 8)` | Integer equality comparison (==) |
| 76 | `0x579efc` | **CAST** | `(unique, 0x10000360, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 77 | `0x579f00` | **CBRANCH** | `` | `(ram, 0x579f0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x579f04` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 79 | `0x579f04` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(const, 0x0, 8), (const, 0x84af20, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x579f04` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001df, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x579f08` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (unique, 0x10000368, 2)` | Signed integer less-than (<) |
| 82 | `0x579f08` | **CBRANCH** | `` | `(ram, 0x579f1c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x579f08` | **CAST** | `(unique, 0x10000368, 2)` | `(unique, 0x4c700, 2)` | Type cast without changing bit representation |
| 84 | `0x579f10` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 85 | `0x579f14` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0xc1, 8)` | Signed integer less-than (<) |
| 86 | `0x579f14` | **CBRANCH** | `` | `(ram, 0x579ef8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 87 | `0x579f14` | **COPY** | `(unique, 0x10000344, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 88 | `0x579f24` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001e7, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x579f24` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 90 | `0x579f24` | **COPY** | `(unique, 0x100001e7, 8)` | `(const, 0x84b0a4, 8)` | Direct copy/assignment of a value |
| 91 | `0x579f28` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 92 | `0x579f28` | **CBRANCH** | `` | `(ram, 0x579f84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 93 | `0x579f2c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 94 | `0x579f2c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x579f30` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 96 | `0x579f30` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x579f34` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 98 | `0x579f34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x579f38` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x579f38` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x579f38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000023f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x579f40` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer subtraction |
| 103 | `0x579f40` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 104 | `0x579f40` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 105 | `0x579f44` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 106 | `0x579f48` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 107 | `0x579f48` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x579f50` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 109 | `0x579f50` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 110 | `0x579f54` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 111 | `0x579f58` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer subtraction |
| 112 | `0x579f58` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 113 | `0x579f5c` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 114 | `0x579f60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 115 | `0x579f60` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 116 | `0x579f64` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 117 | `0x579f68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 118 | `0x579f68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 119 | `0x579f6c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point addition |
| 120 | `0x579f74` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 121 | `0x579f78` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 122 | `0x579f78` | **CBRANCH** | `` | `(ram, 0x579f98, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 123 | `0x579f7c` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 124 | `0x579f80` | **BRANCH** | `` | `(ram, 0x579fa8, 1)` | Unconditional jump to target address |
| 125 | `0x579f84` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 126 | `0x579f88` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0xffff0000, 4)` | Direct copy/assignment of a value |
| 127 | `0x579f8c` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 128 | `0x579f90` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 129 | `0x579f94` | **BRANCH** | `` | `(ram, 0x57a008, 1)` | Unconditional jump to target address |
| 130 | `0x579f94` | **COPY** | `(unique, 0x10000354, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 131 | `0x579f98` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 132 | `0x579f9c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 133 | `0x579fa0` | **CBRANCH** | `` | `(ram, 0x579fb4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 134 | `0x579fa4` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 135 | `0x579fa8` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x579fa8` | **COPY** | `(unique, 0x1000019f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 137 | `0x579fac` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x95, 4)` | Direct copy/assignment of a value |
| 138 | `0x579fb0` | **BRANCH** | `` | `(ram, 0x579fc0, 1)` | Unconditional jump to target address |
| 139 | `0x579fb4` | **COPY** | `(unique, 0x1000019e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 140 | `0x579fb8` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 141 | `0x579fbc` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 142 | `0x579fc0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e0, 8)` | Load value from memory address |
| 143 | `0x579fc0` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x579fc0` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x579fc0` | **MULTIEQUAL** | `(unique, 0x1000019c, 1)` | `(unique, 0x1000019f, 1), (unique, 0x1000019e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x579fc0` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x579fc0` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0x10000257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x579fc4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 149 | `0x579fcc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 150 | `0x579fcc` | **CBRANCH** | `` | `(ram, 0x579fdc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 151 | `0x579fd0` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x95, 4)` | Direct copy/assignment of a value |
| 152 | `0x579fd4` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x10000, 4)` | Direct copy/assignment of a value |
| 153 | `0x579fd8` | **BRANCH** | `` | `(ram, 0x57a008, 1)` | Unconditional jump to target address |
| 154 | `0x579fd8` | **COPY** | `(unique, 0x1000034c, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 155 | `0x579fdc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 156 | `0x579fe0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 157 | `0x579fe4` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x95, 4)` | Direct copy/assignment of a value |
| 158 | `0x579fe8` | **CBRANCH** | `` | `(ram, 0x579ff4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 159 | `0x579fec` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x40000, 4)` | Direct copy/assignment of a value |
| 160 | `0x579ff0` | **BRANCH** | `` | `(ram, 0x57a008, 1)` | Unconditional jump to target address |
| 161 | `0x579ff0` | **COPY** | `(unique, 0x10000350, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 162 | `0x579ffc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffff0000, 4)` | Direct copy/assignment of a value |
| 163 | `0x57a000` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000019c, 1)` | Conditional branch based on boolean condition |
| 164 | `0x57a000` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 165 | `0x57a000` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x40d8, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x57a004` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 167 | `0x57a004` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000019c, 1)` | Conditional branch based on boolean condition |
| 168 | `0x57a004` | **COPY** | `(unique, 0x10000358, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 169 | `0x57a004` | **COPY** | `(unique, 0x1000035c, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 170 | `0x57a008` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4), (register, 0x40d0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x57a008` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x1000034c, 4), (unique, 0x10000350, 4), (unique, 0x10000354...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x57a008` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x57a008` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x57a00c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0x0, 4)` | Direct function call |
| 175 | `0x57a00c` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x57a00c` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x57a00c` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x57a00c` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x57a00c` | **INDIRECT** | `(ram, 0xcab9a0, 4)` | `(ram, 0xcab9a0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x57a00c` | **INDIRECT** | `(ram, 0xcab9a4, 4)` | `(ram, 0xcab9a4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x57a00c` | **INDIRECT** | `(ram, 0xcab9a8, 4)` | `(ram, 0xcab9a8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x57a00c` | **INDIRECT** | `(ram, 0xcab9ac, 4)` | `(ram, 0xcab9ac, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x57a00c` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x57a00c` | **INDIRECT** | `(ram, 0xcab9b4, 4)` | `(ram, 0xcab9b4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x57a00c` | **INDIRECT** | `(ram, 0xcab9b8, 4)` | `(ram, 0xcab9b8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x57a00c` | **INDIRECT** | `(ram, 0xcab9bc, 4)` | `(ram, 0xcab9bc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x57a00c` | **INDIRECT** | `(ram, 0xcab9c0, 4)` | `(ram, 0xcab9c0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x57a00c` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x57a00c` | **INDIRECT** | `(ram, 0xcab9c8, 2)` | `(ram, 0xcab9c8, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x57a00c` | **INDIRECT** | `(ram, 0xcab9ca, 2)` | `(ram, 0xcab9ca, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x57a00c` | **INDIRECT** | `(ram, 0xcab9cc, 2)` | `(ram, 0xcab9cc, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x57a00c` | **INDIRECT** | `(ram, 0xcab9ce, 2)` | `(ram, 0xcab9ce, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x57a00c` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x57a00c` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x57a00c` | **INDIRECT** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x57a00c` | **INDIRECT** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x57a00c` | **INDIRECT** | `(ram, 0xcab9e8, 2)` | `(ram, 0xcab9e8, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x57a00c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x57a00c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x57a010` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x57a014` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 202 | `0x57a018` | **CBRANCH** | `` | `(ram, 0x57a024, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 203 | `0x57a01c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 204 | `0x57a020` | **BRANCH** | `` | `(ram, 0x57a030, 1)` | Unconditional jump to target address |
| 205 | `0x57a028` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 206 | `0x57a028` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x57a028` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x57a028` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x57a028` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x57a028` | **INDIRECT** | `(ram, 0xcab9a0, 4)` | `(ram, 0xcab9a0, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x57a028` | **INDIRECT** | `(ram, 0xcab9a4, 4)` | `(ram, 0xcab9a4, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x57a028` | **INDIRECT** | `(ram, 0xcab9a8, 4)` | `(ram, 0xcab9a8, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x57a028` | **INDIRECT** | `(ram, 0xcab9ac, 4)` | `(ram, 0xcab9ac, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x57a028` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x57a028` | **INDIRECT** | `(ram, 0xcab9b4, 4)` | `(ram, 0xcab9b4, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x57a028` | **INDIRECT** | `(ram, 0xcab9b8, 4)` | `(ram, 0xcab9b8, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x57a028` | **INDIRECT** | `(ram, 0xcab9bc, 4)` | `(ram, 0xcab9bc, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x57a028` | **INDIRECT** | `(ram, 0xcab9c0, 4)` | `(ram, 0xcab9c0, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x57a028` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x57a028` | **INDIRECT** | `(ram, 0xcab9c8, 2)` | `(ram, 0xcab9c8, 2), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x57a028` | **INDIRECT** | `(ram, 0xcab9ca, 2)` | `(ram, 0xcab9ca, 2), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x57a028` | **INDIRECT** | `(ram, 0xcab9cc, 2)` | `(ram, 0xcab9cc, 2), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x57a028` | **INDIRECT** | `(ram, 0xcab9ce, 2)` | `(ram, 0xcab9ce, 2), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x57a028` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x57a028` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x57a028` | **INDIRECT** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x57a028` | **INDIRECT** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x57a028` | **INDIRECT** | `(ram, 0xcab9e8, 2)` | `(ram, 0xcab9e8, 2), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x57a028` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x57a028` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x57a030` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x57a030` | **MULTIEQUAL** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (ram, 0xcab990, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x57a030` | **MULTIEQUAL** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (ram, 0xcab994, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x57a030` | **MULTIEQUAL** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (ram, 0xcab996, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x57a030` | **MULTIEQUAL** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (ram, 0xcab998, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x57a030` | **MULTIEQUAL** | `(ram, 0xcab9a0, 4)` | `(ram, 0xcab9a0, 4), (ram, 0xcab9a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x57a030` | **MULTIEQUAL** | `(ram, 0xcab9a4, 4)` | `(ram, 0xcab9a4, 4), (ram, 0xcab9a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x57a030` | **MULTIEQUAL** | `(ram, 0xcab9a8, 4)` | `(ram, 0xcab9a8, 4), (ram, 0xcab9a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x57a030` | **MULTIEQUAL** | `(ram, 0xcab9ac, 4)` | `(ram, 0xcab9ac, 4), (ram, 0xcab9ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x57a030` | **MULTIEQUAL** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x57a030` | **MULTIEQUAL** | `(ram, 0xcab9b4, 4)` | `(ram, 0xcab9b4, 4), (ram, 0xcab9b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x57a030` | **MULTIEQUAL** | `(ram, 0xcab9b8, 4)` | `(ram, 0xcab9b8, 4), (ram, 0xcab9b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x57a030` | **MULTIEQUAL** | `(ram, 0xcab9bc, 4)` | `(ram, 0xcab9bc, 4), (ram, 0xcab9bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x57a030` | **MULTIEQUAL** | `(ram, 0xcab9c0, 4)` | `(ram, 0xcab9c0, 4), (ram, 0xcab9c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x57a030` | **MULTIEQUAL** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x57a030` | **MULTIEQUAL** | `(ram, 0xcab9c8, 2)` | `(ram, 0xcab9c8, 2), (ram, 0xcab9c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x57a030` | **MULTIEQUAL** | `(ram, 0xcab9ca, 2)` | `(ram, 0xcab9ca, 2), (ram, 0xcab9ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x57a030` | **MULTIEQUAL** | `(ram, 0xcab9cc, 2)` | `(ram, 0xcab9cc, 2), (ram, 0xcab9cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x57a030` | **MULTIEQUAL** | `(ram, 0xcab9ce, 2)` | `(ram, 0xcab9ce, 2), (ram, 0xcab9ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x57a030` | **MULTIEQUAL** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x57a030` | **MULTIEQUAL** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x57a030` | **MULTIEQUAL** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4), (ram, 0xcab9e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x57a030` | **MULTIEQUAL** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4), (ram, 0xcab9e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x57a030` | **MULTIEQUAL** | `(ram, 0xcab9e8, 2)` | `(ram, 0xcab9e8, 2), (ram, 0xcab9e8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x57a030` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x57a030` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x57a034` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0x1, 4)` | Direct function call |
| 258 | `0x57a034` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x57a034` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x57a034` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x57a034` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x57a034` | **INDIRECT** | `(ram, 0xcab9a0, 4)` | `(ram, 0xcab9a0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x57a034` | **INDIRECT** | `(ram, 0xcab9a4, 4)` | `(ram, 0xcab9a4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x57a034` | **INDIRECT** | `(ram, 0xcab9a8, 4)` | `(ram, 0xcab9a8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x57a034` | **INDIRECT** | `(ram, 0xcab9ac, 4)` | `(ram, 0xcab9ac, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x57a034` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x57a034` | **INDIRECT** | `(ram, 0xcab9b4, 4)` | `(ram, 0xcab9b4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x57a034` | **INDIRECT** | `(ram, 0xcab9b8, 4)` | `(ram, 0xcab9b8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x57a034` | **INDIRECT** | `(ram, 0xcab9bc, 4)` | `(ram, 0xcab9bc, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x57a034` | **INDIRECT** | `(ram, 0xcab9c0, 4)` | `(ram, 0xcab9c0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x57a034` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x57a034` | **INDIRECT** | `(ram, 0xcab9c8, 2)` | `(ram, 0xcab9c8, 2), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x57a034` | **INDIRECT** | `(ram, 0xcab9ca, 2)` | `(ram, 0xcab9ca, 2), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x57a034` | **INDIRECT** | `(ram, 0xcab9cc, 2)` | `(ram, 0xcab9cc, 2), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x57a034` | **INDIRECT** | `(ram, 0xcab9ce, 2)` | `(ram, 0xcab9ce, 2), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x57a034` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x57a034` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x57a034` | **INDIRECT** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x57a034` | **INDIRECT** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x57a034` | **INDIRECT** | `(ram, 0xcab9e8, 2)` | `(ram, 0xcab9e8, 2), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x57a034` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x57a034` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x57a038` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x57a03c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 285 | `0x57a040` | **CBRANCH** | `` | `(ram, 0x57a050, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 286 | `0x57a048` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 287 | `0x57a048` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x57a048` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x57a048` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x57a048` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x57a048` | **INDIRECT** | `(ram, 0xcab9a0, 4)` | `(ram, 0xcab9a0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x57a048` | **INDIRECT** | `(ram, 0xcab9a4, 4)` | `(ram, 0xcab9a4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x57a048` | **INDIRECT** | `(ram, 0xcab9a8, 4)` | `(ram, 0xcab9a8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x57a048` | **INDIRECT** | `(ram, 0xcab9ac, 4)` | `(ram, 0xcab9ac, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x57a048` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x57a048` | **INDIRECT** | `(ram, 0xcab9b4, 4)` | `(ram, 0xcab9b4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x57a048` | **INDIRECT** | `(ram, 0xcab9b8, 4)` | `(ram, 0xcab9b8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x57a048` | **INDIRECT** | `(ram, 0xcab9bc, 4)` | `(ram, 0xcab9bc, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x57a048` | **INDIRECT** | `(ram, 0xcab9c0, 4)` | `(ram, 0xcab9c0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x57a048` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x57a048` | **INDIRECT** | `(ram, 0xcab9c8, 2)` | `(ram, 0xcab9c8, 2), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x57a048` | **INDIRECT** | `(ram, 0xcab9ca, 2)` | `(ram, 0xcab9ca, 2), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x57a048` | **INDIRECT** | `(ram, 0xcab9cc, 2)` | `(ram, 0xcab9cc, 2), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x57a048` | **INDIRECT** | `(ram, 0xcab9ce, 2)` | `(ram, 0xcab9ce, 2), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x57a048` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x57a048` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x57a048` | **INDIRECT** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x57a048` | **INDIRECT** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x57a048` | **INDIRECT** | `(ram, 0xcab9e8, 2)` | `(ram, 0xcab9e8, 2), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x57a048` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x57a048` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x57a050` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x57a050` | **MULTIEQUAL** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (ram, 0xcab990, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x57a050` | **MULTIEQUAL** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (ram, 0xcab994, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x57a050` | **MULTIEQUAL** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (ram, 0xcab996, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x57a050` | **MULTIEQUAL** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (ram, 0xcab998, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x57a050` | **MULTIEQUAL** | `(ram, 0xcab9a0, 4)` | `(ram, 0xcab9a0, 4), (ram, 0xcab9a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x57a050` | **MULTIEQUAL** | `(ram, 0xcab9a4, 4)` | `(ram, 0xcab9a4, 4), (ram, 0xcab9a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x57a050` | **MULTIEQUAL** | `(ram, 0xcab9a8, 4)` | `(ram, 0xcab9a8, 4), (ram, 0xcab9a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x57a050` | **MULTIEQUAL** | `(ram, 0xcab9ac, 4)` | `(ram, 0xcab9ac, 4), (ram, 0xcab9ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x57a050` | **MULTIEQUAL** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x57a050` | **MULTIEQUAL** | `(ram, 0xcab9b4, 4)` | `(ram, 0xcab9b4, 4), (ram, 0xcab9b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x57a050` | **MULTIEQUAL** | `(ram, 0xcab9b8, 4)` | `(ram, 0xcab9b8, 4), (ram, 0xcab9b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x57a050` | **MULTIEQUAL** | `(ram, 0xcab9bc, 4)` | `(ram, 0xcab9bc, 4), (ram, 0xcab9bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x57a050` | **MULTIEQUAL** | `(ram, 0xcab9c0, 4)` | `(ram, 0xcab9c0, 4), (ram, 0xcab9c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x57a050` | **MULTIEQUAL** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x57a050` | **MULTIEQUAL** | `(ram, 0xcab9c8, 2)` | `(ram, 0xcab9c8, 2), (ram, 0xcab9c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x57a050` | **MULTIEQUAL** | `(ram, 0xcab9ca, 2)` | `(ram, 0xcab9ca, 2), (ram, 0xcab9ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x57a050` | **MULTIEQUAL** | `(ram, 0xcab9cc, 2)` | `(ram, 0xcab9cc, 2), (ram, 0xcab9cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x57a050` | **MULTIEQUAL** | `(ram, 0xcab9ce, 2)` | `(ram, 0xcab9ce, 2), (ram, 0xcab9ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x57a050` | **MULTIEQUAL** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x57a050` | **MULTIEQUAL** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x57a050` | **MULTIEQUAL** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4), (ram, 0xcab9e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x57a050` | **MULTIEQUAL** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4), (ram, 0xcab9e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x57a050` | **MULTIEQUAL** | `(ram, 0xcab9e8, 2)` | `(ram, 0xcab9e8, 2), (ram, 0xcab9e8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x57a050` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x57a050` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x57a058` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 339 | `0x57a058` | **CBRANCH** | `` | `(ram, 0x57a0c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 340 | `0x57a05c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 341 | `0x57a05c` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x57a05c` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x1000026f, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x57a05c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002e8, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x57a060` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000135, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 345 | `0x57a060` | **CBRANCH** | `` | `(ram, 0x57a0ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 346 | `0x57a060` | **INT_AND** | `(unique, 0x10000135, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 347 | `0x57a064` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 348 | `0x57a064` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x57a064` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027f, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x57a06c` | **PIECE** | `(unique, 0x53700, 4)` | `(unique, 0x53702, 2), (unique, 0x53700, 2)` | Concatenate two values into a larger one |
| 351 | `0x57a06c` | **COPY** | `(unique, 0x53700, 2)` | `(const, 0x96, 2)` | Direct copy/assignment of a value |
| 352 | `0x57a06c` | **COPY** | `(unique, 0x53702, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 353 | `0x57a070` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 354 | `0x57a070` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x57a070` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x57a070` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x57a070` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x57a070` | **INDIRECT** | `(ram, 0xcab9a0, 4)` | `(ram, 0xcab9a0, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x57a070` | **INDIRECT** | `(ram, 0xcab9a4, 4)` | `(ram, 0xcab9a4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x57a070` | **INDIRECT** | `(ram, 0xcab9a8, 4)` | `(ram, 0xcab9a8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x57a070` | **INDIRECT** | `(ram, 0xcab9ac, 4)` | `(ram, 0xcab9ac, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x57a070` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x57a070` | **INDIRECT** | `(ram, 0xcab9b4, 4)` | `(ram, 0xcab9b4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x57a070` | **INDIRECT** | `(ram, 0xcab9b8, 4)` | `(ram, 0xcab9b8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x57a070` | **INDIRECT** | `(ram, 0xcab9bc, 4)` | `(ram, 0xcab9bc, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x57a070` | **INDIRECT** | `(ram, 0xcab9c0, 4)` | `(ram, 0xcab9c0, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x57a070` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x57a070` | **INDIRECT** | `(ram, 0xcab9c8, 2)` | `(ram, 0xcab9c8, 2), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x57a070` | **INDIRECT** | `(ram, 0xcab9ca, 2)` | `(ram, 0xcab9ca, 2), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x57a070` | **INDIRECT** | `(ram, 0xcab9cc, 2)` | `(ram, 0xcab9cc, 2), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x57a070` | **INDIRECT** | `(ram, 0xcab9ce, 2)` | `(ram, 0xcab9ce, 2), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x57a070` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x57a070` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x57a070` | **INDIRECT** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x57a070` | **INDIRECT** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x57a070` | **INDIRECT** | `(ram, 0xcab9e8, 2)` | `(ram, 0xcab9e8, 2), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x57a070` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x57a070` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x57a07c` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x96, 4)` | Direct copy/assignment of a value |
| 380 | `0x57a080` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x70000, 4)` | Direct copy/assignment of a value |
| 381 | `0x57a084` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 382 | `0x57a084` | **CBRANCH** | `` | `(ram, 0x57a0dc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 383 | `0x57a088` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 384 | `0x57a088` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x57a088` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000028f, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x57a08c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 387 | `0x57a08c` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x57a08c` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x57a08c` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x57a08c` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x57a08c` | **INDIRECT** | `(ram, 0xcab9a0, 4)` | `(ram, 0xcab9a0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x57a08c` | **INDIRECT** | `(ram, 0xcab9a4, 4)` | `(ram, 0xcab9a4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x57a08c` | **INDIRECT** | `(ram, 0xcab9a8, 4)` | `(ram, 0xcab9a8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x57a08c` | **INDIRECT** | `(ram, 0xcab9ac, 4)` | `(ram, 0xcab9ac, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x57a08c` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x57a08c` | **INDIRECT** | `(ram, 0xcab9b4, 4)` | `(ram, 0xcab9b4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x57a08c` | **INDIRECT** | `(ram, 0xcab9b8, 4)` | `(ram, 0xcab9b8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x57a08c` | **INDIRECT** | `(ram, 0xcab9bc, 4)` | `(ram, 0xcab9bc, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x57a08c` | **INDIRECT** | `(ram, 0xcab9c0, 4)` | `(ram, 0xcab9c0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x57a08c` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x57a08c` | **INDIRECT** | `(ram, 0xcab9c8, 2)` | `(ram, 0xcab9c8, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x57a08c` | **INDIRECT** | `(ram, 0xcab9ca, 2)` | `(ram, 0xcab9ca, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x57a08c` | **INDIRECT** | `(ram, 0xcab9cc, 2)` | `(ram, 0xcab9cc, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x57a08c` | **INDIRECT** | `(ram, 0xcab9ce, 2)` | `(ram, 0xcab9ce, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x57a08c` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x57a08c` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x57a08c` | **INDIRECT** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x57a08c` | **INDIRECT** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x57a08c` | **INDIRECT** | `(ram, 0xcab9e8, 2)` | `(ram, 0xcab9e8, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x57a08c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x57a08c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x57a090` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 413 | `0x57a094` | **PIECE** | `(unique, 0x23300, 4)` | `(unique, 0x23302, 2), (unique, 0x23300, 2)` | Concatenate two values into a larger one |
| 414 | `0x57a094` | **COPY** | `(unique, 0x23300, 2)` | `(const, 0x96, 2)` | Direct copy/assignment of a value |
| 415 | `0x57a094` | **COPY** | `(unique, 0x23302, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 416 | `0x57a09c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 417 | `0x57a09c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xffff0000, 4)` | Direct copy/assignment of a value |
| 418 | `0x57a09c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x40c0, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x57a0a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 420 | `0x57a0a0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 421 | `0x57a0a0` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x96, 4)` | Direct copy/assignment of a value |
| 422 | `0x57a0a4` | **PIECE** | `(unique, 0x3cc00, 4)` | `(unique, 0x3cc02, 2), (unique, 0x3cc00, 2)` | Concatenate two values into a larger one |
| 423 | `0x57a0a4` | **COPY** | `(unique, 0x3cc00, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 424 | `0x57a0a4` | **COPY** | `(unique, 0x3cc02, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 425 | `0x57a0ac` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 426 | `0x57a0ac` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x57a0ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029f, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x57a0b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 429 | `0x57a0b0` | **CBRANCH** | `` | `(ram, 0x57a0c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 430 | `0x57a0b4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 431 | `0x57a0b4` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x1000036a, 1)` | Sign-extend integer to a larger bit-width |
| 432 | `0x57a0b4` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(register, 0x40a0, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x57a0b4` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0x100002af, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x57a0b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000310, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x57a0b4` | **CAST** | `(unique, 0x1000036a, 1)` | `(unique, 0x4b100, 1)` | Type cast without changing bit representation |
| 436 | `0x57a0bc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40c0, 8), (const, 0x2e, 8)` | Unsigned integer less-than (<) |
| 437 | `0x57a0bc` | **CBRANCH** | `` | `(ram, 0x57a0c8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 438 | `0x57a0c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4b100, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 439 | `0x57a0c4` | **CBRANCH** | `` | `(ram, 0x57a258, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 440 | `0x57a0c8` | **PIECE** | `(register, 0x40c8, 4)` | `(register, 0x40ca, 2), (register, 0x40c8, 2)` | Concatenate two values into a larger one |
| 441 | `0x57a0c8` | **COPY** | `(register, 0x40c8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 442 | `0x57a0c8` | **COPY** | `(register, 0x40ca, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 443 | `0x57a0cc` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 444 | `0x57a0d0` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0xffff0000, 4)` | Direct copy/assignment of a value |
| 445 | `0x57a0e0` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x53700, 4), (register, 0x40c8, 4), (unique, 0x23300, 4), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x57a0e0` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 447 | `0x57a0e0` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0xffff0000, 4)` | Direct copy/assignment of a value |
| 448 | `0x57a0e0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4), (unique, 0x3b200, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x57a0e0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 450 | `0x57a0e0` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x57a0e0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 452 | `0x57a0e0` | **MULTIEQUAL** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (ram, 0xcab990, 4), (ram, 0xcab990, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x57a0e0` | **MULTIEQUAL** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (ram, 0xcab994, 1), (ram, 0xcab994, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x57a0e0` | **MULTIEQUAL** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x57a0e0` | **MULTIEQUAL** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x57a0e0` | **MULTIEQUAL** | `(ram, 0xcab9a0, 4)` | `(ram, 0xcab9a0, 4), (ram, 0xcab9a0, 4), (ram, 0xcab9a0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x57a0e0` | **MULTIEQUAL** | `(ram, 0xcab9a4, 4)` | `(ram, 0xcab9a4, 4), (ram, 0xcab9a4, 4), (ram, 0xcab9a4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x57a0e0` | **MULTIEQUAL** | `(ram, 0xcab9a8, 4)` | `(ram, 0xcab9a8, 4), (ram, 0xcab9a8, 4), (ram, 0xcab9a8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x57a0e0` | **MULTIEQUAL** | `(ram, 0xcab9ac, 4)` | `(ram, 0xcab9ac, 4), (ram, 0xcab9ac, 4), (ram, 0xcab9ac, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x57a0e0` | **MULTIEQUAL** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x57a0e0` | **MULTIEQUAL** | `(ram, 0xcab9b4, 4)` | `(ram, 0xcab9b4, 4), (ram, 0xcab9b4, 4), (ram, 0xcab9b4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x57a0e0` | **MULTIEQUAL** | `(ram, 0xcab9b8, 4)` | `(ram, 0xcab9b8, 4), (ram, 0xcab9b8, 4), (ram, 0xcab9b8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x57a0e0` | **MULTIEQUAL** | `(ram, 0xcab9bc, 4)` | `(ram, 0xcab9bc, 4), (ram, 0xcab9bc, 4), (ram, 0xcab9bc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x57a0e0` | **MULTIEQUAL** | `(ram, 0xcab9c0, 4)` | `(ram, 0xcab9c0, 4), (ram, 0xcab9c0, 4), (ram, 0xcab9c0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x57a0e0` | **MULTIEQUAL** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x57a0e0` | **MULTIEQUAL** | `(ram, 0xcab9c8, 2)` | `(ram, 0xcab9c8, 2), (ram, 0xcab9c8, 2), (ram, 0xcab9c8, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x57a0e0` | **MULTIEQUAL** | `(ram, 0xcab9ca, 2)` | `(ram, 0xcab9ca, 2), (ram, 0xcab9ca, 2), (ram, 0xcab9ca, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x57a0e0` | **MULTIEQUAL** | `(ram, 0xcab9cc, 2)` | `(ram, 0xcab9cc, 2), (ram, 0xcab9cc, 2), (ram, 0xcab9cc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x57a0e0` | **MULTIEQUAL** | `(ram, 0xcab9ce, 2)` | `(ram, 0xcab9ce, 2), (ram, 0xcab9ce, 2), (ram, 0xcab9ce, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x57a0e0` | **MULTIEQUAL** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x57a0e0` | **MULTIEQUAL** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x57a0e0` | **MULTIEQUAL** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4), (ram, 0xcab9e0, 4), (ram, 0xcab9e0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x57a0e0` | **MULTIEQUAL** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4), (ram, 0xcab9e4, 4), (ram, 0xcab9e4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x57a0e0` | **MULTIEQUAL** | `(ram, 0xcab9e8, 2)` | `(ram, 0xcab9e8, 2), (ram, 0xcab9e8, 2), (ram, 0xcab9e8, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x57a0e0` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x57a0e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x57a0e4` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x28400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x57a0e4` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x57a0e4` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x57a0e4` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x57a0e4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x57a0e4` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x57a0e4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x57a0e4` | **MULTIEQUAL** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (ram, 0xcab990, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x57a0e4` | **MULTIEQUAL** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (ram, 0xcab994, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x57a0e4` | **MULTIEQUAL** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (ram, 0xcab996, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x57a0e4` | **MULTIEQUAL** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (ram, 0xcab998, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x57a0e4` | **MULTIEQUAL** | `(ram, 0xcab9a0, 4)` | `(ram, 0xcab9a0, 4), (ram, 0xcab9a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x57a0e4` | **MULTIEQUAL** | `(ram, 0xcab9a4, 4)` | `(ram, 0xcab9a4, 4), (ram, 0xcab9a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x57a0e4` | **MULTIEQUAL** | `(ram, 0xcab9a8, 4)` | `(ram, 0xcab9a8, 4), (ram, 0xcab9a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x57a0e4` | **MULTIEQUAL** | `(ram, 0xcab9ac, 4)` | `(ram, 0xcab9ac, 4), (ram, 0xcab9ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x57a0e4` | **MULTIEQUAL** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x57a0e4` | **MULTIEQUAL** | `(ram, 0xcab9b4, 4)` | `(ram, 0xcab9b4, 4), (ram, 0xcab9b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x57a0e4` | **MULTIEQUAL** | `(ram, 0xcab9b8, 4)` | `(ram, 0xcab9b8, 4), (ram, 0xcab9b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x57a0e4` | **MULTIEQUAL** | `(ram, 0xcab9bc, 4)` | `(ram, 0xcab9bc, 4), (ram, 0xcab9bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x57a0e4` | **MULTIEQUAL** | `(ram, 0xcab9c0, 4)` | `(ram, 0xcab9c0, 4), (ram, 0xcab9c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x57a0e4` | **MULTIEQUAL** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x57a0e4` | **MULTIEQUAL** | `(ram, 0xcab9c8, 2)` | `(ram, 0xcab9c8, 2), (ram, 0xcab9c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x57a0e4` | **MULTIEQUAL** | `(ram, 0xcab9ca, 2)` | `(ram, 0xcab9ca, 2), (ram, 0xcab9ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x57a0e4` | **MULTIEQUAL** | `(ram, 0xcab9cc, 2)` | `(ram, 0xcab9cc, 2), (ram, 0xcab9cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x57a0e4` | **MULTIEQUAL** | `(ram, 0xcab9ce, 2)` | `(ram, 0xcab9ce, 2), (ram, 0xcab9ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x57a0e4` | **MULTIEQUAL** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x57a0e4` | **MULTIEQUAL** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x57a0e4` | **MULTIEQUAL** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4), (ram, 0xcab9e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x57a0e4` | **MULTIEQUAL** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4), (ram, 0xcab9e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x57a0e4` | **MULTIEQUAL** | `(ram, 0xcab9e8, 2)` | `(ram, 0xcab9e8, 2), (ram, 0xcab9e8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x57a0e4` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x57a0e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x57a0f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcab996, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 510 | `0x57a0f0` | **CBRANCH** | `` | `(ram, 0x57a238, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 511 | `0x57a10c` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcdc558, 4), (ram, 0xcab990, 4)` | Unsigned integer less-than (<) |
| 512 | `0x57a110` | **CBRANCH** | `` | `(ram, 0x57a238, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 513 | `0x57a134` | **CBRANCH** | `` | `(ram, 0x57a238, 1), (unique, 0x10000335, 1)` | Conditional branch based on boolean condition |
| 514 | `0x57a134` | **INT_NOTEQUAL** | `(unique, 0x10000183, 1)` | `(ram, 0xcab994, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 515 | `0x57a134` | **INT_NOTEQUAL** | `(unique, 0x10000184, 1)` | `(ram, 0xcba913, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 516 | `0x57a134` | **BOOL_OR** | `(unique, 0x10000335, 1)` | `(unique, 0x10000183, 1), (unique, 0x10000184, 1)` | Boolean OR |
| 517 | `0x57a148` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x40d8, 4), (register, 0x40c0, 4)` | Bitwise OR |
| 518 | `0x57a14c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x40d0, 4), (register, 0x40e0, 4)` | Bitwise OR |
| 519 | `0x57a154` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Left bit shift |
| 520 | `0x57a154` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4048, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 521 | `0x57a180` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 522 | `0x57a184` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x40c8, 4), (unique, 0x100000cb, 4)` | Bitwise OR |
| 523 | `0x57a184` | **INT_LEFT** | `(unique, 0x100000cb, 4)` | `(register, 0x40d0, 4), (const, 0x10, 4)` | Left bit shift |
| 524 | `0x57a188` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x40d8, 4), (register, 0x40e0, 4)` | Bitwise OR |
| 525 | `0x57a1a8` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x7c800, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 526 | `0x57a1bc` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 527 | `0x57a1c0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x40d0, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 528 | `0x57a1c0` | **SUBPIECE** | `(unique, 0x50c00, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 529 | `0x57a1d0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4060, 4), (const, 0x10, 4)` | Left bit shift |
| 530 | `0x57a1d0` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4c700, 2)` | Zero-extend integer to a larger bit-width |
| 531 | `0x57a1dc` | **SUBPIECE** | `(unique, 0x50c00, 2)` | `(unique, 0x10000338, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 532 | `0x57a1dc` | **INT_RIGHT** | `(unique, 0x10000338, 4)` | `(register, 0x40e0, 4), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| 533 | `0x57a1e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d0, 4)` | Integer addition |
| 534 | `0x57a1e8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x1388, 4)` | Integer addition |
| 535 | `0x57a1ec` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4fd00, 4), (const, 0x93, 4)` | Bitwise OR |
| 536 | `0x57a1f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 537 | `0x57a1f0` | **COPY** | `(unique, 0x3c500, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 538 | `0x57a1f0` | **MULTIEQUAL** | `(unique, 0x3c500, 2)` | `(unique, 0x50c00, 2), (unique, 0x3c500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x57a1f4` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x7c800, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 540 | `0x57a1f8` | **INT_RIGHT** | `(unique, 0x10000137, 2)` | `(unique, 0x4a900, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 541 | `0x57a1fc` | **INT_RIGHT** | `(unique, 0x10000139, 2)` | `(unique, 0x4a900, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 542 | `0x57a200` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x40b0, 4), (const, 0x10, 4)` | Left bit shift |
| 543 | `0x57a200` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x28200, 4), (const, 0x96, 4)` | Bitwise OR |
| 544 | `0x57a200` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 545 | `0x57a204` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x40a8, 4), (const, 0x10, 4)` | Left bit shift |
| 546 | `0x57a204` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x28200, 4), (const, 0x97, 4)` | Bitwise OR |
| 547 | `0x57a204` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 548 | `0x57a208` | **INT_RIGHT** | `(unique, 0x100000ef, 2)` | `(unique, 0x4c700, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 549 | `0x57a20c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 550 | `0x57a20c` | **COPY** | `(unique, 0x3c500, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 551 | `0x57a20c` | **MULTIEQUAL** | `(unique, 0x3c500, 2)` | `(unique, 0x50c00, 2), (unique, 0x3c500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x57a210` | **PTRSUB** | `(ram, 0xcab9d8, 8)` | `(const, 0x0, 8), (const, 0xcab9a0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x57a238` | **MULTIEQUAL** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (ram, 0xcab990, 4), (ram, 0xcab990, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x57a238` | **MULTIEQUAL** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (ram, 0xcab994, 1), (ram, 0xcab994, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x57a238` | **MULTIEQUAL** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x57a238` | **MULTIEQUAL** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x57a238` | **MULTIEQUAL** | `(ram, 0xcab9a0, 4)` | `(ram, 0xcab9a0, 4), (ram, 0xcab9a0, 4), (ram, 0xcab9a0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x57a238` | **MULTIEQUAL** | `(ram, 0xcab9a4, 4)` | `(ram, 0xcab9a4, 4), (ram, 0xcab9a4, 4), (ram, 0xcab9a4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x57a238` | **MULTIEQUAL** | `(ram, 0xcab9a8, 4)` | `(ram, 0xcab9a8, 4), (ram, 0xcab9a8, 4), (ram, 0xcab9a8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x57a238` | **MULTIEQUAL** | `(ram, 0xcab9ac, 4)` | `(ram, 0xcab9ac, 4), (ram, 0xcab9ac, 4), (ram, 0xcab9ac, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x57a238` | **MULTIEQUAL** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x57a238` | **MULTIEQUAL** | `(ram, 0xcab9b4, 4)` | `(ram, 0xcab9b4, 4), (ram, 0xcab9b4, 4), (ram, 0xcab9b4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x57a238` | **MULTIEQUAL** | `(ram, 0xcab9b8, 4)` | `(ram, 0xcab9b8, 4), (ram, 0xcab9b8, 4), (ram, 0xcab9b8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x57a238` | **MULTIEQUAL** | `(ram, 0xcab9bc, 4)` | `(ram, 0xcab9bc, 4), (ram, 0xcab9bc, 4), (ram, 0xcab9bc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x57a238` | **MULTIEQUAL** | `(ram, 0xcab9c0, 4)` | `(ram, 0xcab9c0, 4), (ram, 0xcab9c0, 4), (ram, 0xcab9c0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x57a238` | **MULTIEQUAL** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x57a238` | **MULTIEQUAL** | `(ram, 0xcab9c8, 2)` | `(ram, 0xcab9c8, 2), (ram, 0xcab9c8, 2), (ram, 0xcab9c8, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x57a238` | **MULTIEQUAL** | `(ram, 0xcab9ca, 2)` | `(ram, 0xcab9ca, 2), (ram, 0xcab9ca, 2), (ram, 0xcab9ca, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x57a238` | **MULTIEQUAL** | `(ram, 0xcab9cc, 2)` | `(ram, 0xcab9cc, 2), (ram, 0xcab9cc, 2), (ram, 0xcab9cc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x57a238` | **MULTIEQUAL** | `(ram, 0xcab9ce, 2)` | `(ram, 0xcab9ce, 2), (ram, 0xcab9ce, 2), (ram, 0xcab9ce, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x57a238` | **MULTIEQUAL** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x57a238` | **MULTIEQUAL** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x57a238` | **MULTIEQUAL** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4), (ram, 0xcab9e0, 4), (ram, 0xcab9e0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x57a238` | **MULTIEQUAL** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4), (ram, 0xcab9e4, 4), (ram, 0xcab9e4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x57a238` | **MULTIEQUAL** | `(ram, 0xcab9e8, 2)` | `(ram, 0xcab9e8, 2), (ram, 0xcab9e8, 2), (ram, 0xcab9e8, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x57a238` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x57a238` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x57a254` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 579 | `0x57a254` | **COPY** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4)` | Direct copy/assignment of a value |
| 580 | `0x57a254` | **COPY** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1)` | Direct copy/assignment of a value |
| 581 | `0x57a254` | **COPY** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2)` | Direct copy/assignment of a value |
| 582 | `0x57a254` | **COPY** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8)` | Direct copy/assignment of a value |
| 583 | `0x57a254` | **COPY** | `(ram, 0xcab9a0, 4)` | `(ram, 0xcab9a0, 4)` | Direct copy/assignment of a value |
| 584 | `0x57a254` | **COPY** | `(ram, 0xcab9a4, 4)` | `(ram, 0xcab9a4, 4)` | Direct copy/assignment of a value |
| 585 | `0x57a254` | **COPY** | `(ram, 0xcab9a8, 4)` | `(ram, 0xcab9a8, 4)` | Direct copy/assignment of a value |
| 586 | `0x57a254` | **COPY** | `(ram, 0xcab9ac, 4)` | `(ram, 0xcab9ac, 4)` | Direct copy/assignment of a value |
| 587 | `0x57a254` | **COPY** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4)` | Direct copy/assignment of a value |
| 588 | `0x57a254` | **COPY** | `(ram, 0xcab9b4, 4)` | `(ram, 0xcab9b4, 4)` | Direct copy/assignment of a value |
| 589 | `0x57a254` | **COPY** | `(ram, 0xcab9b8, 4)` | `(ram, 0xcab9b8, 4)` | Direct copy/assignment of a value |
| 590 | `0x57a254` | **COPY** | `(ram, 0xcab9bc, 4)` | `(ram, 0xcab9bc, 4)` | Direct copy/assignment of a value |
| 591 | `0x57a254` | **COPY** | `(ram, 0xcab9c0, 4)` | `(ram, 0xcab9c0, 4)` | Direct copy/assignment of a value |
| 592 | `0x57a254` | **COPY** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4)` | Direct copy/assignment of a value |
| 593 | `0x57a254` | **COPY** | `(ram, 0xcab9c8, 2)` | `(ram, 0xcab9c8, 2)` | Direct copy/assignment of a value |
| 594 | `0x57a254` | **COPY** | `(ram, 0xcab9ca, 2)` | `(ram, 0xcab9ca, 2)` | Direct copy/assignment of a value |
| 595 | `0x57a254` | **COPY** | `(ram, 0xcab9cc, 2)` | `(ram, 0xcab9cc, 2)` | Direct copy/assignment of a value |
| 596 | `0x57a254` | **COPY** | `(ram, 0xcab9ce, 2)` | `(ram, 0xcab9ce, 2)` | Direct copy/assignment of a value |
| 597 | `0x57a254` | **COPY** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2)` | Direct copy/assignment of a value |
| 598 | `0x57a254` | **COPY** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8)` | Direct copy/assignment of a value |
| 599 | `0x57a254` | **COPY** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4)` | Direct copy/assignment of a value |
| 600 | `0x57a254` | **COPY** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4)` | Direct copy/assignment of a value |
| 601 | `0x57a254` | **COPY** | `(ram, 0xcab9e8, 2)` | `(ram, 0xcab9e8, 2)` | Direct copy/assignment of a value |
| 602 | `0x57a254` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 603 | `0x57a254` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 604 | `0x57a254` | **COPY** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4)` | Direct copy/assignment of a value |
| 605 | `0x57a254` | **COPY** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1)` | Direct copy/assignment of a value |
| 606 | `0x57a254` | **COPY** | `(ram, 0xcab996, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 607 | `0x57a254` | **COPY** | `(ram, 0xcab998, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 608 | `0x57a254` | **COPY** | `(ram, 0xcab9a0, 4)` | `(unique, 0x10000374, 4)` | Direct copy/assignment of a value |
| 609 | `0x57a254` | **COPY** | `(ram, 0xcab9a4, 4)` | `(unique, 0x10000378, 4)` | Direct copy/assignment of a value |
| 610 | `0x57a254` | **COPY** | `(ram, 0xcab9a8, 4)` | `(unique, 0x1000037c, 4)` | Direct copy/assignment of a value |
| 611 | `0x57a254` | **COPY** | `(ram, 0xcab9ac, 4)` | `(unique, 0x10000380, 4)` | Direct copy/assignment of a value |
| 612 | `0x57a254` | **COPY** | `(ram, 0xcab9b0, 4)` | `(unique, 0x10000384, 4)` | Direct copy/assignment of a value |
| 613 | `0x57a254` | **COPY** | `(ram, 0xcab9b4, 4)` | `(unique, 0x10000388, 4)` | Direct copy/assignment of a value |
| 614 | `0x57a254` | **COPY** | `(ram, 0xcab9b8, 4)` | `(unique, 0x1000038c, 4)` | Direct copy/assignment of a value |
| 615 | `0x57a254` | **COPY** | `(ram, 0xcab9c0, 4)` | `(unique, 0x10000390, 4)` | Direct copy/assignment of a value |
| 616 | `0x57a254` | **COPY** | `(ram, 0xcab9c4, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 617 | `0x57a254` | **COPY** | `(ram, 0xcab9c8, 2)` | `(unique, 0x10000137, 2)` | Direct copy/assignment of a value |
| 618 | `0x57a254` | **COPY** | `(ram, 0xcab9ca, 2)` | `(unique, 0x10000139, 2)` | Direct copy/assignment of a value |
| 619 | `0x57a254` | **COPY** | `(ram, 0xcab9cc, 2)` | `(unique, 0x3c500, 2)` | Direct copy/assignment of a value |
| 620 | `0x57a254` | **COPY** | `(ram, 0xcab9ce, 2)` | `(unique, 0x3c500, 2)` | Direct copy/assignment of a value |
| 621 | `0x57a254` | **COPY** | `(ram, 0xcab9d0, 2)` | `(unique, 0x100000ef, 2)` | Direct copy/assignment of a value |
| 622 | `0x57a254` | **COPY** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8)` | Direct copy/assignment of a value |
| 623 | `0x57a254` | **COPY** | `(ram, 0xcab9e0, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 624 | `0x57a254` | **COPY** | `(ram, 0xcab9e4, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 625 | `0x57a254` | **COPY** | `(ram, 0xcab9e8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 626 | `0x57a254` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 627 | `0x57a254` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 628 | `0x57a254` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 629 | `0x57a254` | **COPY** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4)` | Direct copy/assignment of a value |
| 630 | `0x57a254` | **COPY** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1)` | Direct copy/assignment of a value |
| 631 | `0x57a254` | **COPY** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2)` | Direct copy/assignment of a value |
| 632 | `0x57a254` | **COPY** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8)` | Direct copy/assignment of a value |
| 633 | `0x57a254` | **COPY** | `(ram, 0xcab9a0, 4)` | `(ram, 0xcab9a0, 4)` | Direct copy/assignment of a value |
| 634 | `0x57a254` | **COPY** | `(ram, 0xcab9a4, 4)` | `(ram, 0xcab9a4, 4)` | Direct copy/assignment of a value |
| 635 | `0x57a254` | **COPY** | `(ram, 0xcab9a8, 4)` | `(ram, 0xcab9a8, 4)` | Direct copy/assignment of a value |
| 636 | `0x57a254` | **COPY** | `(ram, 0xcab9ac, 4)` | `(ram, 0xcab9ac, 4)` | Direct copy/assignment of a value |
| 637 | `0x57a254` | **COPY** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4)` | Direct copy/assignment of a value |
| 638 | `0x57a254` | **COPY** | `(ram, 0xcab9b4, 4)` | `(ram, 0xcab9b4, 4)` | Direct copy/assignment of a value |
| 639 | `0x57a254` | **COPY** | `(ram, 0xcab9b8, 4)` | `(ram, 0xcab9b8, 4)` | Direct copy/assignment of a value |
| 640 | `0x57a254` | **COPY** | `(ram, 0xcab9bc, 4)` | `(ram, 0xcab9bc, 4)` | Direct copy/assignment of a value |
| 641 | `0x57a254` | **COPY** | `(ram, 0xcab9c0, 4)` | `(ram, 0xcab9c0, 4)` | Direct copy/assignment of a value |
| 642 | `0x57a254` | **COPY** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4)` | Direct copy/assignment of a value |
| 643 | `0x57a254` | **COPY** | `(ram, 0xcab9c8, 2)` | `(ram, 0xcab9c8, 2)` | Direct copy/assignment of a value |
| 644 | `0x57a254` | **COPY** | `(ram, 0xcab9ca, 2)` | `(ram, 0xcab9ca, 2)` | Direct copy/assignment of a value |
| 645 | `0x57a254` | **COPY** | `(ram, 0xcab9cc, 2)` | `(ram, 0xcab9cc, 2)` | Direct copy/assignment of a value |
| 646 | `0x57a254` | **COPY** | `(ram, 0xcab9ce, 2)` | `(ram, 0xcab9ce, 2)` | Direct copy/assignment of a value |
| 647 | `0x57a254` | **COPY** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2)` | Direct copy/assignment of a value |
| 648 | `0x57a254` | **COPY** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8)` | Direct copy/assignment of a value |
| 649 | `0x57a254` | **COPY** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4)` | Direct copy/assignment of a value |
| 650 | `0x57a254` | **COPY** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4)` | Direct copy/assignment of a value |
| 651 | `0x57a254` | **COPY** | `(ram, 0xcab9e8, 2)` | `(ram, 0xcab9e8, 2)` | Direct copy/assignment of a value |
| 652 | `0x57a254` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 653 | `0x57a254` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 654 | `0x57a254` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 655 | `0x57a254` | **COPY** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4)` | Direct copy/assignment of a value |
| 656 | `0x57a254` | **COPY** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1)` | Direct copy/assignment of a value |
| 657 | `0x57a254` | **COPY** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2)` | Direct copy/assignment of a value |
| 658 | `0x57a254` | **COPY** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8)` | Direct copy/assignment of a value |
| 659 | `0x57a254` | **COPY** | `(ram, 0xcab9a0, 4)` | `(ram, 0xcab9a0, 4)` | Direct copy/assignment of a value |
| 660 | `0x57a254` | **COPY** | `(ram, 0xcab9a4, 4)` | `(ram, 0xcab9a4, 4)` | Direct copy/assignment of a value |
| 661 | `0x57a254` | **COPY** | `(ram, 0xcab9a8, 4)` | `(ram, 0xcab9a8, 4)` | Direct copy/assignment of a value |
| 662 | `0x57a254` | **COPY** | `(ram, 0xcab9ac, 4)` | `(ram, 0xcab9ac, 4)` | Direct copy/assignment of a value |
| 663 | `0x57a254` | **COPY** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4)` | Direct copy/assignment of a value |
| 664 | `0x57a254` | **COPY** | `(ram, 0xcab9b4, 4)` | `(ram, 0xcab9b4, 4)` | Direct copy/assignment of a value |
| 665 | `0x57a254` | **COPY** | `(ram, 0xcab9b8, 4)` | `(ram, 0xcab9b8, 4)` | Direct copy/assignment of a value |
| 666 | `0x57a254` | **COPY** | `(ram, 0xcab9bc, 4)` | `(ram, 0xcab9bc, 4)` | Direct copy/assignment of a value |
| 667 | `0x57a254` | **COPY** | `(ram, 0xcab9c0, 4)` | `(ram, 0xcab9c0, 4)` | Direct copy/assignment of a value |
| 668 | `0x57a254` | **COPY** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4)` | Direct copy/assignment of a value |
| 669 | `0x57a254` | **COPY** | `(ram, 0xcab9c8, 2)` | `(ram, 0xcab9c8, 2)` | Direct copy/assignment of a value |
| 670 | `0x57a254` | **COPY** | `(ram, 0xcab9ca, 2)` | `(ram, 0xcab9ca, 2)` | Direct copy/assignment of a value |
| 671 | `0x57a254` | **COPY** | `(ram, 0xcab9cc, 2)` | `(ram, 0xcab9cc, 2)` | Direct copy/assignment of a value |
| 672 | `0x57a254` | **COPY** | `(ram, 0xcab9ce, 2)` | `(ram, 0xcab9ce, 2)` | Direct copy/assignment of a value |
| 673 | `0x57a254` | **COPY** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2)` | Direct copy/assignment of a value |
| 674 | `0x57a254` | **COPY** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8)` | Direct copy/assignment of a value |
| 675 | `0x57a254` | **COPY** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4)` | Direct copy/assignment of a value |
| 676 | `0x57a254` | **COPY** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4)` | Direct copy/assignment of a value |
| 677 | `0x57a254` | **COPY** | `(ram, 0xcab9e8, 2)` | `(ram, 0xcab9e8, 2)` | Direct copy/assignment of a value |
| 678 | `0x57a254` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 679 | `0x57a254` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 680 | `0x57a254` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 681 | `0x57a254` | **COPY** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4)` | Direct copy/assignment of a value |
| 682 | `0x57a254` | **COPY** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1)` | Direct copy/assignment of a value |
| 683 | `0x57a254` | **COPY** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2)` | Direct copy/assignment of a value |
| 684 | `0x57a254` | **COPY** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8)` | Direct copy/assignment of a value |
| 685 | `0x57a254` | **COPY** | `(ram, 0xcab9a0, 4)` | `(ram, 0xcab9a0, 4)` | Direct copy/assignment of a value |
| 686 | `0x57a254` | **COPY** | `(ram, 0xcab9a4, 4)` | `(ram, 0xcab9a4, 4)` | Direct copy/assignment of a value |
| 687 | `0x57a254` | **COPY** | `(ram, 0xcab9a8, 4)` | `(ram, 0xcab9a8, 4)` | Direct copy/assignment of a value |
| 688 | `0x57a254` | **COPY** | `(ram, 0xcab9ac, 4)` | `(ram, 0xcab9ac, 4)` | Direct copy/assignment of a value |
| 689 | `0x57a254` | **COPY** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4)` | Direct copy/assignment of a value |
| 690 | `0x57a254` | **COPY** | `(ram, 0xcab9b4, 4)` | `(ram, 0xcab9b4, 4)` | Direct copy/assignment of a value |
| 691 | `0x57a254` | **COPY** | `(ram, 0xcab9b8, 4)` | `(ram, 0xcab9b8, 4)` | Direct copy/assignment of a value |
| 692 | `0x57a254` | **COPY** | `(ram, 0xcab9bc, 4)` | `(ram, 0xcab9bc, 4)` | Direct copy/assignment of a value |
| 693 | `0x57a254` | **COPY** | `(ram, 0xcab9c0, 4)` | `(ram, 0xcab9c0, 4)` | Direct copy/assignment of a value |
| 694 | `0x57a254` | **COPY** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4)` | Direct copy/assignment of a value |
| 695 | `0x57a254` | **COPY** | `(ram, 0xcab9c8, 2)` | `(ram, 0xcab9c8, 2)` | Direct copy/assignment of a value |
| 696 | `0x57a254` | **COPY** | `(ram, 0xcab9ca, 2)` | `(ram, 0xcab9ca, 2)` | Direct copy/assignment of a value |
| 697 | `0x57a254` | **COPY** | `(ram, 0xcab9cc, 2)` | `(ram, 0xcab9cc, 2)` | Direct copy/assignment of a value |
| 698 | `0x57a254` | **COPY** | `(ram, 0xcab9ce, 2)` | `(ram, 0xcab9ce, 2)` | Direct copy/assignment of a value |
| 699 | `0x57a254` | **COPY** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2)` | Direct copy/assignment of a value |
| 700 | `0x57a254` | **COPY** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8)` | Direct copy/assignment of a value |
| 701 | `0x57a254` | **COPY** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4)` | Direct copy/assignment of a value |
| 702 | `0x57a254` | **COPY** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4)` | Direct copy/assignment of a value |
| 703 | `0x57a254` | **COPY** | `(ram, 0xcab9e8, 2)` | `(ram, 0xcab9e8, 2)` | Direct copy/assignment of a value |
| 704 | `0x57a254` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 705 | `0x57a254` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 706 | `0x57a254` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 707 | `0x57a254` | **COPY** | `(ram, 0xcab9bc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 708 | `0x57a254` | **COPY** | `(ram, 0xcab9be, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 709 | `0x57a254` | **CAST** | `(unique, 0x10000374, 4)` | `(unique, 0x28400, 4)` | Type cast without changing bit representation |
| 710 | `0x57a254` | **CAST** | `(unique, 0x10000378, 4)` | `(unique, 0x28400, 4)` | Type cast without changing bit representation |
| 711 | `0x57a254` | **CAST** | `(unique, 0x1000037c, 4)` | `(unique, 0x28400, 4)` | Type cast without changing bit representation |
| 712 | `0x57a254` | **CAST** | `(unique, 0x10000380, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 713 | `0x57a254` | **CAST** | `(unique, 0x10000384, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 714 | `0x57a254` | **CAST** | `(unique, 0x10000388, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 715 | `0x57a254` | **CAST** | `(unique, 0x1000038c, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 716 | `0x57a254` | **CAST** | `(unique, 0x10000390, 4)` | `(unique, 0x28400, 4)` | Type cast without changing bit representation |
| 717 | `0x57a258` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4b100, 1), (const, 0x4, 1)` | Bitwise OR |
| 718 | `0x57a25c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 1), (const, 0x1d, 1)` | Integer inequality comparison (!=) |
| 719 | `0x57a264` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4b100, 1), (const, 0x1e, 1)` | Integer inequality comparison (!=) |
| 720 | `0x57a270` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4b100, 1), (const, 0x25, 1)` | Integer inequality comparison (!=) |
| 721 | `0x57a27c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4b100, 1), (const, 0x29, 1)` | Integer inequality comparison (!=) |
| 722 | `0x57a284` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x30000, 4)` | Direct copy/assignment of a value |
| 723 | `0x57a28c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4b100, 1), (const, 0x22, 1)` | Integer inequality comparison (!=) |
| 724 | `0x57a290` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x40c0, 8), (const, 0x3f, 8)` | Bitwise AND |
| 725 | `0x57a290` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(const, 0x373efb5bbe7f, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 726 | `0x57a294` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100001bd, 1)` | Conditional branch based on boolean condition |
| 727 | `0x57a294` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4068, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x57a294` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x10000, 4)` | Direct copy/assignment of a value |
| 729 | `0x57a294` | **BOOL_AND** | `(unique, 0x100001bd, 1)` | `(unique, 0x100001be, 1), (register, 0x108, 1)` | Boolean AND |
| 730 | `0x57a294` | **BOOL_AND** | `(unique, 0x100001be, 1)` | `(unique, 0x100001c0, 1), (register, 0x108, 1)` | Boolean AND |
| 731 | `0x57a294` | **BOOL_AND** | `(unique, 0x100001c0, 1)` | `(unique, 0x100001c2, 1), (register, 0x108, 1)` | Boolean AND |
| 732 | `0x57a294` | **BOOL_AND** | `(unique, 0x100001c2, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 733 | `0x57a298` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 734 | `0x57a298` | **CBRANCH** | `` | `(ram, 0x57a2a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 735 | `0x57a298` | **INT_AND** | `(unique, 0x10000115, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Bitwise AND |
| 736 | `0x57a2a0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 737 | `0x57a2a0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 738 | `0x57a2a0` | **MULTIEQUAL** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (ram, 0xcab990, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x57a2a0` | **MULTIEQUAL** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (ram, 0xcab994, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x57a2a0` | **MULTIEQUAL** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (ram, 0xcab996, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x57a2a0` | **MULTIEQUAL** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (ram, 0xcab998, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x57a2a0` | **MULTIEQUAL** | `(ram, 0xcab9a0, 4)` | `(ram, 0xcab9a0, 4), (ram, 0xcab9a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x57a2a0` | **MULTIEQUAL** | `(ram, 0xcab9a4, 4)` | `(ram, 0xcab9a4, 4), (ram, 0xcab9a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x57a2a0` | **MULTIEQUAL** | `(ram, 0xcab9a8, 4)` | `(ram, 0xcab9a8, 4), (ram, 0xcab9a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x57a2a0` | **MULTIEQUAL** | `(ram, 0xcab9ac, 4)` | `(ram, 0xcab9ac, 4), (ram, 0xcab9ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x57a2a0` | **MULTIEQUAL** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x57a2a0` | **MULTIEQUAL** | `(ram, 0xcab9b4, 4)` | `(ram, 0xcab9b4, 4), (ram, 0xcab9b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x57a2a0` | **MULTIEQUAL** | `(ram, 0xcab9b8, 4)` | `(ram, 0xcab9b8, 4), (ram, 0xcab9b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x57a2a0` | **MULTIEQUAL** | `(ram, 0xcab9bc, 4)` | `(ram, 0xcab9bc, 4), (ram, 0xcab9bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x57a2a0` | **MULTIEQUAL** | `(ram, 0xcab9c0, 4)` | `(ram, 0xcab9c0, 4), (ram, 0xcab9c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x57a2a0` | **MULTIEQUAL** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x57a2a0` | **MULTIEQUAL** | `(ram, 0xcab9c8, 2)` | `(ram, 0xcab9c8, 2), (ram, 0xcab9c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x57a2a0` | **MULTIEQUAL** | `(ram, 0xcab9ca, 2)` | `(ram, 0xcab9ca, 2), (ram, 0xcab9ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x57a2a0` | **MULTIEQUAL** | `(ram, 0xcab9cc, 2)` | `(ram, 0xcab9cc, 2), (ram, 0xcab9cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x57a2a0` | **MULTIEQUAL** | `(ram, 0xcab9ce, 2)` | `(ram, 0xcab9ce, 2), (ram, 0xcab9ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x57a2a0` | **MULTIEQUAL** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x57a2a0` | **MULTIEQUAL** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x57a2a0` | **MULTIEQUAL** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4), (ram, 0xcab9e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x57a2a0` | **MULTIEQUAL** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4), (ram, 0xcab9e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x57a2a0` | **MULTIEQUAL** | `(ram, 0xcab9e8, 2)` | `(ram, 0xcab9e8, 2), (ram, 0xcab9e8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x57a2a0` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x57a2a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x57a2a4` | **BRANCH** | `` | `(ram, 0x57a2f8, 1)` | Unconditional jump to target address |
| 764 | `0x57a2ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ad50, 8), (register, 0x40a0, 8)` | Direct function call |
| 765 | `0x57a2ac` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x57a2ac` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x57a2ac` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x57a2ac` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x57a2ac` | **INDIRECT** | `(ram, 0xcab9a0, 4)` | `(ram, 0xcab9a0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x57a2ac` | **INDIRECT** | `(ram, 0xcab9a4, 4)` | `(ram, 0xcab9a4, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x57a2ac` | **INDIRECT** | `(ram, 0xcab9a8, 4)` | `(ram, 0xcab9a8, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x57a2ac` | **INDIRECT** | `(ram, 0xcab9ac, 4)` | `(ram, 0xcab9ac, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x57a2ac` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x57a2ac` | **INDIRECT** | `(ram, 0xcab9b4, 4)` | `(ram, 0xcab9b4, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x57a2ac` | **INDIRECT** | `(ram, 0xcab9b8, 4)` | `(ram, 0xcab9b8, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x57a2ac` | **INDIRECT** | `(ram, 0xcab9bc, 4)` | `(ram, 0xcab9bc, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x57a2ac` | **INDIRECT** | `(ram, 0xcab9c0, 4)` | `(ram, 0xcab9c0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x57a2ac` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x57a2ac` | **INDIRECT** | `(ram, 0xcab9c8, 2)` | `(ram, 0xcab9c8, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x57a2ac` | **INDIRECT** | `(ram, 0xcab9ca, 2)` | `(ram, 0xcab9ca, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x57a2ac` | **INDIRECT** | `(ram, 0xcab9cc, 2)` | `(ram, 0xcab9cc, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x57a2ac` | **INDIRECT** | `(ram, 0xcab9ce, 2)` | `(ram, 0xcab9ce, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x57a2ac` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x57a2ac` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x57a2ac` | **INDIRECT** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x57a2ac` | **INDIRECT** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x57a2ac` | **INDIRECT** | `(ram, 0xcab9e8, 2)` | `(ram, 0xcab9e8, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x57a2ac` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x57a2ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x57a2b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 791 | `0x57a2b4` | **CBRANCH** | `` | `(ram, 0x57a2c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 792 | `0x57a2b8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x94, 4)` | Direct copy/assignment of a value |
| 793 | `0x57a2bc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 794 | `0x57a2c0` | **BRANCH** | `` | `(ram, 0x57a2f8, 1)` | Unconditional jump to target address |
| 795 | `0x57a2c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 796 | `0x57a2c4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 797 | `0x57a2c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x574, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x57a2c8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 799 | `0x57a2cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x6, 8)` | Integer equality comparison (==) |
| 800 | `0x57a2d0` | **CBRANCH** | `` | `(ram, 0x57a2a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 801 | `0x57a2d8` | **INT_SUB** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer subtraction |
| 802 | `0x57a2e0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 803 | `0x57a2e4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000036b, 1), (const, 0x7e, 1)` | Unsigned integer less-than (<) |
| 804 | `0x57a2e4` | **CBRANCH** | `` | `(ram, 0x57a2f8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 805 | `0x57a2e4` | **CAST** | `(unique, 0x1000036b, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 806 | `0x57a2f0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 807 | `0x57a2f0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000036c, 2)` | Zero-extend integer to a larger bit-width |
| 808 | `0x57a2f0` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(const, 0x0, 8), (const, 0x84b1c2, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x57a2f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001f7, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 810 | `0x57a2f0` | **CAST** | `(unique, 0x1000036c, 2)` | `(unique, 0x4a900, 2)` | Type cast without changing bit representation |
| 811 | `0x57a2f4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x94, 4)` | Direct copy/assignment of a value |
| 812 | `0x57a2f8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x57a2f8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x57a2f8` | **MULTIEQUAL** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (ram, 0xcab990, 4), (ram, 0xcab990, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x57a2f8` | **MULTIEQUAL** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (ram, 0xcab994, 1), (ram, 0xcab994, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x57a2f8` | **MULTIEQUAL** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x57a2f8` | **MULTIEQUAL** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x57a2f8` | **MULTIEQUAL** | `(ram, 0xcab9a0, 4)` | `(ram, 0xcab9a0, 4), (ram, 0xcab9a0, 4), (ram, 0xcab9a0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x57a2f8` | **MULTIEQUAL** | `(ram, 0xcab9a4, 4)` | `(ram, 0xcab9a4, 4), (ram, 0xcab9a4, 4), (ram, 0xcab9a4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x57a2f8` | **MULTIEQUAL** | `(ram, 0xcab9a8, 4)` | `(ram, 0xcab9a8, 4), (ram, 0xcab9a8, 4), (ram, 0xcab9a8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x57a2f8` | **MULTIEQUAL** | `(ram, 0xcab9ac, 4)` | `(ram, 0xcab9ac, 4), (ram, 0xcab9ac, 4), (ram, 0xcab9ac, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x57a2f8` | **MULTIEQUAL** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x57a2f8` | **MULTIEQUAL** | `(ram, 0xcab9b4, 4)` | `(ram, 0xcab9b4, 4), (ram, 0xcab9b4, 4), (ram, 0xcab9b4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x57a2f8` | **MULTIEQUAL** | `(ram, 0xcab9b8, 4)` | `(ram, 0xcab9b8, 4), (ram, 0xcab9b8, 4), (ram, 0xcab9b8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x57a2f8` | **MULTIEQUAL** | `(ram, 0xcab9bc, 4)` | `(ram, 0xcab9bc, 4), (ram, 0xcab9bc, 4), (ram, 0xcab9bc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x57a2f8` | **MULTIEQUAL** | `(ram, 0xcab9c0, 4)` | `(ram, 0xcab9c0, 4), (ram, 0xcab9c0, 4), (ram, 0xcab9c0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x57a2f8` | **MULTIEQUAL** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x57a2f8` | **MULTIEQUAL** | `(ram, 0xcab9c8, 2)` | `(ram, 0xcab9c8, 2), (ram, 0xcab9c8, 2), (ram, 0xcab9c8, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x57a2f8` | **MULTIEQUAL** | `(ram, 0xcab9ca, 2)` | `(ram, 0xcab9ca, 2), (ram, 0xcab9ca, 2), (ram, 0xcab9ca, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x57a2f8` | **MULTIEQUAL** | `(ram, 0xcab9cc, 2)` | `(ram, 0xcab9cc, 2), (ram, 0xcab9cc, 2), (ram, 0xcab9cc, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x57a2f8` | **MULTIEQUAL** | `(ram, 0xcab9ce, 2)` | `(ram, 0xcab9ce, 2), (ram, 0xcab9ce, 2), (ram, 0xcab9ce, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x57a2f8` | **MULTIEQUAL** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x57a2f8` | **MULTIEQUAL** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x57a2f8` | **MULTIEQUAL** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4), (ram, 0xcab9e0, 4), (ram, 0xcab9e0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x57a2f8` | **MULTIEQUAL** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4), (ram, 0xcab9e4, 4), (ram, 0xcab9e4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x57a2f8` | **MULTIEQUAL** | `(ram, 0xcab9e8, 2)` | `(ram, 0xcab9e8, 2), (ram, 0xcab9e8, 2), (ram, 0xcab9e8, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x57a2f8` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x57a2f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x57a300` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 840 | `0x57a300` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(const, 0x0, 8), (const, 0x84b166, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x57a300` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ef, 8), (register, 0x40c0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 842 | `0x57a308` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x96, 4)` | Direct copy/assignment of a value |
| 843 | `0x57a30c` | **COPY** | `(unique, 0x59b00, 4)` | `(const, 0x70000, 4)` | Direct copy/assignment of a value |
| 844 | `0x57a310` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4050, 4), (const, 0x10, 4)` | Left bit shift |
| 845 | `0x57a310` | **INT_OR** | `(unique, 0x10000370, 4)` | `(unique, 0x28200, 4), (const, 0x98, 4)` | Bitwise OR |
| 846 | `0x57a310` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x1000036e, 2)` | Zero-extend integer to a larger bit-width |
| 847 | `0x57a310` | **CAST** | `(unique, 0x1000036e, 2)` | `(unique, 0x4a900, 2)` | Type cast without changing bit representation |
| 848 | `0x57a310` | **CAST** | `(unique, 0x28400, 4)` | `(unique, 0x10000370, 4)` | Type cast without changing bit representation |
| 849 | `0x57a314` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x96, 4)` | Direct copy/assignment of a value |
| 850 | `0x57a318` | **BRANCH** | `` | `(ram, 0x57a0e4, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| INT_AND | Bitwise AND |
| PIECE | Concatenate two values into a larger one |
| BOOL_OR | Boolean OR |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |
| BOOL_AND | Boolean AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar30 | (register, 0x5020, 4) | ? | — | 319 | 1078 | 759 |
| fVar30 | (register, 0x50c0, 4) | ? | — | 281 | 319 | 38 |
| fVar29 | (register, 0x5080, 4) | ? | — | 295 | 1125 | 830 |
| fVar29 | (register, 0x5080, 4) | ? | — | 288 | 295 | 7 |
| fVar28 | (register, 0x5060, 4) | ? | — | 294 | 1125 | 831 |
| fVar27 | (register, 0x5040, 4) | ? | — | 251 | 2998 | 2747 |
| fVar27 | (register, 0x5040, 4) | ? | — | 333 | 3013 | 2680 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 51 | 51 | 0 |
| uVar22 | (register, 0x40d0, 4) | ? | — | 550 | 3034 | 2484 |
| uVar22 | (register, 0x40d0, 4) | ? | — | 3033 | 3034 | 1 |
| uVar22 | (register, 0x40d0, 4) | ? | — | 3034 | 3035 | 1 |
| uVar21 | (register, 0x40d0, 4) | ? | — | 664 | 3098 | 2434 |
| uVar21 | (register, 0x40d0, 4) | ? | — | 2976 | 2977 | 1 |
| uVar21 | (register, 0x40d0, 4) | ? | — | 2975 | 2976 | 1 |
| uVar21 | (register, 0x40d0, 4) | ? | — | 2977 | 2979 | 2 |
| uVar21 | (register, 0x40d0, 4) | ? | — | 2977 | 2978 | 1 |
| uVar21 | (register, 0x40d0, 4) | ? | — | 2979 | 2981 | 2 |
| uVar21 | (register, 0x40d0, 4) | ? | — | 2979 | 2980 | 1 |
| uVar19 | (register, 0x40c8, 4) | ? | — | 621 | 2988 | 2367 |
| uVar19 | (register, 0x40c8, 4) | ? | — | 2988 | 2989 | 1 |
| uVar19 | (register, 0x40c8, 4) | ? | — | 2987 | 2988 | 1 |
| uVar19 | (register, 0x40c8, 4) | ? | — | 2989 | 2991 | 2 |
| uVar19 | (register, 0x40c8, 4) | ? | — | 2989 | 2990 | 1 |
| vPosition | (register, 0x4018, 8) | ? | — | 83 | 4019 | 3936 |
| CrimeType | (register, 0x4010, 4) | ? | — | 59 | 108 | 49 |
| tVar20 | (unique, 0x23300, 4) | ? | — | 3026 | 4262 | 1236 |
| tVar20 | (unique, 0x28400, 4) | ? | — | 3027 | 4287 | 1260 |
| tVar20 | (unique, 0x3cc00, 4) | ? | — | 3026 | 4265 | 1239 |
| tVar20 | (unique, 0x53700, 4) | ? | — | 3026 | 4259 | 1233 |
| tVar20 | (register, 0x40c8, 4) | ? | — | 3027 | 4085 | 1058 |
| tVar20 | (register, 0x40c8, 4) | ? | — | 3026 | 3027 | 1 |
| tVar20 | (register, 0x40c8, 4) | ? | — | 3026 | 4268 | 1242 |
| fVar26 | (register, 0x5000, 4) | ? | — | 301 | 1078 | 777 |
| uVar25 | (unique, 0x1000034c, 4) | ? | — | 2983 | 4276 | 1293 |
| uVar25 | (unique, 0x10000350, 4) | ? | — | 2983 | 4277 | 1294 |
| uVar25 | (unique, 0x10000354, 4) | ? | — | 2983 | 4278 | 1295 |
| uVar25 | (unique, 0x10000358, 4) | ? | — | 2983 | 4279 | 1296 |
| uVar25 | (unique, 0x1000035c, 4) | ? | — | 2983 | 4280 | 1297 |
| uVar25 | (register, 0x40e0, 4) | ? | — | 627 | 4271 | 3644 |
| uVar24 | (unique, 0x3b200, 4) | ? | — | 482 | 3063 | 2581 |
| uVar24 | (register, 0x40d8, 4) | ? | — | 548 | 3064 | 2516 |
| uVar24 | (register, 0x40d8, 4) | ? | — | 3063 | 3064 | 1 |
| uVar24 | (register, 0x40d8, 4) | ? | — | 3063 | 3068 | 5 |
| uVar24 | (register, 0x40d8, 4) | ? | — | 3063 | 3067 | 4 |
| uVar24 | (register, 0x40d8, 4) | ? | — | 2287 | 3063 | 776 |
| uVar24 | (register, 0x40d8, 4) | ? | — | 3064 | 3065 | 1 |
| uVar23 | (unique, 0x3b200, 4) | ? | — | 1455 | 2993 | 1538 |
| uVar23 | (unique, 0x3b200, 4) | ? | — | 1118 | 1455 | 337 |
| uVar23 | (register, 0x40d8, 4) | ? | — | 627 | 2993 | 2366 |
| uVar23 | (register, 0x40d8, 4) | ? | — | 2993 | 2996 | 3 |
| uVar23 | (register, 0x40d8, 4) | ? | — | 1455 | 2995 | 1540 |
| uVar23 | (register, 0x40d8, 4) | ? | — | 2992 | 2993 | 1 |
| uVar15 | (unique, 0x3b200, 4) | ? | — | 1449 | 3040 | 1591 |
| uVar15 | (register, 0x4060, 4) | ? | — | 1449 | 2083 | 634 |
| uVar15 | (register, 0x4068, 4) | ? | — | 1449 | 3129 | 1680 |
| uVar15 | (register, 0x40e0, 4) | ? | — | 550 | 3040 | 2490 |
| uVar15 | (register, 0x40e0, 4) | ? | — | 3039 | 3040 | 1 |
| uVar14 | (register, 0x4048, 4) | ? | — | 564 | 3074 | 2510 |
| uVar14 | (register, 0x4048, 4) | ? | — | 3073 | 3074 | 1 |
| uVar14 | (register, 0x4048, 4) | ? | — | 3074 | 3075 | 1 |
| uVar14 | (register, 0x4048, 4) | ? | — | 3075 | 3079 | 4 |
| uVar14 | (register, 0x4048, 4) | ? | — | 3075 | 3078 | 3 |
| uVar14 | (register, 0x4048, 4) | ? | — | 3075 | 3077 | 2 |
| uVar14 | (register, 0x4048, 4) | ? | — | 3075 | 3076 | 1 |
| lVar13 | (unique, 0x1000033c, 8) | ? | — | 1983 | 4274 | 2291 |
| lVar13 | (unique, 0x10000344, 8) | ? | — | 1983 | 4275 | 2292 |
| lVar13 | (register, 0x4040, 8) | ? | — | 173 | 4012 | 3839 |
| uVar12 | (register, 0x4040, 4) | ? | — | 563 | 3055 | 2492 |
| uVar12 | (register, 0x4040, 4) | ? | — | 3054 | 3055 | 1 |
| uVar12 | (register, 0x4040, 4) | ? | — | 3055 | 3056 | 1 |
| uVar12 | (register, 0x4040, 4) | ? | — | 3056 | 3059 | 3 |
| uVar12 | (register, 0x4040, 4) | ? | — | 3056 | 3058 | 2 |
| uVar12 | (register, 0x4040, 4) | ? | — | 3056 | 3057 | 1 |
| uVar12 | (register, 0x4040, 4) | ? | — | 1071 | 3056 | 1985 |
| uVar18 | (register, 0x40c0, 8) | ? | — | 797 | 4034 | 3237 |
| uVar17 | (unique, 0x3b200, 4) | ? | — | 1456 | 3045 | 1589 |
| uVar17 | (unique, 0x3b200, 4) | ? | — | 478 | 1456 | 978 |
| uVar17 | (unique, 0x59b00, 4) | ? | — | 983 | 3046 | 2063 |
| uVar17 | (register, 0x40c0, 4) | ? | — | 548 | 3046 | 2498 |
| uVar17 | (register, 0x40c0, 4) | ? | — | 3045 | 3046 | 1 |
| uVar17 | (register, 0x40c0, 4) | ? | — | 1456 | 3045 | 1589 |
| uVar17 | (register, 0x40c0, 4) | ? | — | 3045 | 3049 | 4 |
| this_00 | (register, 0x40a0, 8) | ? | — | 792 | 4032 | 3240 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 407 | 2224 | 1817 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 1076 | 2225 | 1149 |
| pCVar16 | (register, 0x40a0, 8) | ? | — | 421 | 4028 | 3607 |
| pCVar16 | (register, 0x40a0, 8) | ? | — | 2224 | 2225 | 1 |
| pCVar16 | (register, 0x40a0, 8) | ? | — | 382 | 2225 | 1843 |
| iVar7 | (register, 0x4000, 4) | ? | — | 1006 | 1012 | 6 |
| IVar6 | (register, 0x4000, 4) | ? | — | 78 | 102 | 24 |
| uVar5 | (unique, 0x4c700, 2) | ? | — | 153 | 4282 | 4129 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 1022 | 3549 | 2527 |
| bVar4 | (unique, 0x4b100, 1) | ? | — | 796 | 4283 | 3487 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 454 | 460 | 6 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 438 | 449 | 11 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 364 | 4020 | 3656 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 386 | 4021 | 3635 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 83 | 4018 | 3935 |
| uVar3 | (unique, 0x4a900, 2) | ? | — | 112 | 3144 | 3032 |
| uVar2 | (unique, 0x4a900, 2) | ? | — | 106 | 3143 | 3037 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 177 | 178 | 1 |
| bVar1 | (unique, 0x1000019c, 1) | ? | — | 1117 | 3505 | 2388 |
| bVar1 | (unique, 0x1000019e, 1) | ? | — | 3505 | 3507 | 2 |
| bVar1 | (unique, 0x1000019f, 1) | ? | — | 3505 | 3508 | 3 |
| this | (register, 0x4000, 8) | ? | — | 376 | 4075 | 3699 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AudioEvent | typedef tAudioEvent int | 1 |
| vPosition | CVector * | 1 |
| CrimeType | eCrimeType | 1 |
| this | CAEPoliceScannerAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar22 | (register, 0x40d0, 4) | 0x57a0e4 | INT_OR@0x57a14c |
| uVar21 | (register, 0x40d0, 4) | 0x57a008 | INT_LEFT@0x57a184, INT_RIGHT@0x57a1c0 |
| uVar21 | (register, 0x40d0, 4) | 0x579fc0 | MULTIEQUAL@0x57a008, MULTIEQUAL@0x57a008, MULTIEQUAL@0x57a008, MULTIEQUAL@0x57a008 |
| uVar21 | (register, 0x40d0, 4) | 0x579fa8 | MULTIEQUAL@0x579fc0 |
| uVar19 | (register, 0x40c8, 4) | 0x57a008 | SUBPIECE@0x57a180, INT_OR@0x57a184 |
| uVar19 | (register, 0x40c8, 4) | 0x579fc0 | MULTIEQUAL@0x57a008, MULTIEQUAL@0x57a008, MULTIEQUAL@0x57a008, MULTIEQUAL@0x57a008 |
| tVar20 | (register, 0x40c8, 4) | 0x57a0e4 | COPY@0x57a254 |
| tVar20 | (register, 0x40c8, 4) | 0x57a0e0 | MULTIEQUAL@0x57a0e4 |
| uVar25 | (register, 0x40e0, 4) | 0x57a008 | INT_OR@0x57a188, INT_RIGHT@0x57a1dc |
| uVar24 | (register, 0x40d8, 4) | 0x57a0e4 | INT_OR@0x57a148 |
| uVar24 | (register, 0x40d8, 4) | 0x57a0e0 | MULTIEQUAL@0x57a0e4 |
| uVar23 | (unique, 0x3b200, 4) | 0x57a000 | MULTIEQUAL@0x57a008, MULTIEQUAL@0x57a008 |
| uVar23 | (register, 0x40d8, 4) | 0x57a008 | INT_OR@0x57a188, SUBPIECE@0x57a1bc |
| uVar15 | (unique, 0x3b200, 4) | 0x57a294 | MULTIEQUAL@0x57a0e4 |
| uVar15 | (register, 0x40e0, 4) | 0x57a0e4 | INT_OR@0x57a14c |
| uVar14 | (register, 0x4048, 4) | 0x57a0e4 | INT_OR@0x57a154 |
| uVar14 | (register, 0x4048, 4) | 0x57a2f8 | MULTIEQUAL@0x57a0e4 |
| lVar13 | (register, 0x4040, 8) | 0x579ef8 | PTRADD@0x579ef8, PTRADD@0x579f04, PTRADD@0x579f24, INT_ADD@0x579f10, INT_SLESS@0x579f14 |
| uVar12 | (register, 0x4040, 4) | 0x57a0e4 | INT_LEFT@0x57a154 |
| uVar12 | (register, 0x4040, 4) | 0x57a2f8 | MULTIEQUAL@0x57a0e4 |
| uVar17 | (unique, 0x3b200, 4) | 0x57a09c | MULTIEQUAL@0x57a0e0, MULTIEQUAL@0x57a0e0 |
| uVar17 | (register, 0x40c0, 4) | 0x57a0e4 | INT_OR@0x57a148 |
| uVar17 | (register, 0x40c0, 4) | 0x57a0e0 | MULTIEQUAL@0x57a0e4 |
| pCVar16 | (register, 0x40a0, 8) | 0x57a050 | INT_EQUAL@0x57a058, PTRSUB@0x57a05c, PTRSUB@0x57a0ac, PTRSUB@0x57a064, PTRSUB@0x57a088 |
| pCVar16 | (register, 0x40a0, 8) | 0x57a030 | MULTIEQUAL@0x57a050 |
| bVar1 | (unique, 0x1000019c, 1) | 0x579fc0 | CBRANCH@0x57a000, CBRANCH@0x57a004 |

### SSA Def-Use Graph

Nodes: 105 | Edges: 263

## Decompiler AST

Nodes: 1765 | Edges: 1764

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x579e68 | — |
| block_1 | BlockNode | B1 | 0x579e9c | — |
| block_2 | BlockNode | B2 | 0x579ea8 | — |
| block_3 | BlockNode | B3 | 0x579ec8 | — |
| block_4 | BlockNode | B4 | 0x579ef8 | — |
| block_5 | BlockNode | B5 | 0x579f04 | — |
| block_6 | BlockNode | B6 | 0x579f1c | — |
| block_7 | BlockNode | B7 | 0x579f84 | — |
| block_8 | BlockNode | B8 | 0x579f2c | — |
| block_9 | BlockNode | B9 | 0x579f98 | — |
| block_10 | BlockNode | B10 | 0x579fa4 | — |
| block_11 | BlockNode | B11 | 0x579fb4 | — |
| block_12 | BlockNode | B12 | 0x579f7c | — |
| block_13 | BlockNode | B13 | 0x579fa8 | — |
| block_14 | BlockNode | B14 | 0x579fc0 | — |
| block_15 | BlockNode | B15 | 0x579fdc | — |
| block_16 | BlockNode | B16 | 0x579ff4 | — |
| block_17 | BlockNode | B17 | 0x57a000 | — |
| block_18 | BlockNode | B18 | 0x57a000 | — |
| block_19 | BlockNode | B19 | 0x57a004 | — |
| block_20 | BlockNode | B20 | 0x579fec | — |
| block_21 | BlockNode | B21 | 0x579fd0 | — |
| block_22 | BlockNode | B22 | 0x57a008 | — |
| block_23 | BlockNode | B23 | 0x57a024 | — |
| block_24 | BlockNode | B24 | 0x57a01c | — |
| block_25 | BlockNode | B25 | 0x57a030 | — |
| block_26 | BlockNode | B26 | 0x57a044 | — |
| block_27 | BlockNode | B27 | 0x57a050 | — |
| block_28 | BlockNode | B28 | 0x57a05c | — |
| block_29 | BlockNode | B29 | 0x57a0ac | — |
| block_30 | BlockNode | B30 | 0x57a0b4 | — |
| block_31 | BlockNode | B31 | 0x57a0c0 | — |
| block_32 | BlockNode | B32 | 0x57a0c8 | — |
| block_33 | BlockNode | B33 | 0x57a258 | — |
| block_34 | BlockNode | B34 | 0x57a294 | — |
| block_35 | BlockNode | B35 | 0x57a294 | — |
| block_36 | BlockNode | B36 | 0x57a2a8 | — |
| block_37 | BlockNode | B37 | 0x57a2c4 | — |
| block_38 | BlockNode | B38 | 0x57a2d4 | — |
| block_39 | BlockNode | B39 | 0x57a2e8 | — |
| block_40 | BlockNode | B40 | 0x57a2b8 | — |
| block_41 | BlockNode | B41 | 0x57a2a0 | — |
| block_42 | BlockNode | B42 | 0x57a2f8 | — |
| block_43 | BlockNode | B43 | 0x57a064 | — |
| block_44 | BlockNode | B44 | 0x57a088 | — |
| block_45 | BlockNode | B45 | 0x57a09c | — |
| block_46 | BlockNode | B46 | 0x57a09c | — |
| block_47 | BlockNode | B47 | 0x57a0a0 | — |
| block_48 | BlockNode | B48 | 0x57a0e0 | — |
| block_49 | BlockNode | B49 | 0x57a0e4 | — |
| block_50 | BlockNode | B50 | 0x57a0f4 | — |
| block_51 | BlockNode | B51 | 0x57a114 | — |
| block_52 | BlockNode | B52 | 0x57a138 | — |
| block_53 | BlockNode | B53 | 0x57a1f0 | — |
| block_54 | BlockNode | B54 | 0x57a1f0 | — |
| block_55 | BlockNode | B55 | 0x57a20c | — |
| block_56 | BlockNode | B56 | 0x57a20c | — |
| block_57 | BlockNode | B57 | 0x57a238 | — |
| block_58 | BlockNode | B58 | 0x57a238 | — |
| block_59 | BlockNode | B59 | 0x57a238 | — |
| block_60 | BlockNode | B60 | 0x579f0c | — |
| block_61 | BlockNode | B61 | 0x57a238 | — |
| stmt_0 | StmtNode | assignment | 0x579e90 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xa4, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x579e98 | 1 |
| expr_3 | ExprNode | None (ram, 0x57a238, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x579e9c | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x579ea4 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x15, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x579ea4 | 4 |
| expr_9 | ExprNode | None (ram, 0x57a238, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | call | 0x579eb0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x579eb0 | 6 |
| expr_13 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (const, 0x4e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x579eb0 | 7 |
| expr_15 | ExprNode | (ram, 0xcab994, 1) (ram, 0xcab994, 1), (const, 0x4e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x579eb0 | 8 |
| expr_17 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0x4e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x579eb0 | 9 |
| expr_19 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (const, 0x4e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x579eb0 | 10 |
| expr_21 | ExprNode | (ram, 0xcab9a0, 4) (ram, 0xcab9a0, 4), (const, 0x4e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x579eb0 | 11 |
| expr_23 | ExprNode | (ram, 0xcab9a4, 4) (ram, 0xcab9a4, 4), (const, 0x4e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x579eb0 | 12 |
| expr_25 | ExprNode | (ram, 0xcab9a8, 4) (ram, 0xcab9a8, 4), (const, 0x4e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x579eb0 | 13 |
| expr_27 | ExprNode | (ram, 0xcab9ac, 4) (ram, 0xcab9ac, 4), (const, 0x4e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x579eb0 | 14 |
| expr_29 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (const, 0x4e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x579eb0 | 15 |
| expr_31 | ExprNode | (ram, 0xcab9b4, 4) (ram, 0xcab9b4, 4), (const, 0x4e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x579eb0 | 16 |
| expr_33 | ExprNode | (ram, 0xcab9b8, 4) (ram, 0xcab9b8, 4), (const, 0x4e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x579eb0 | 17 |
| expr_35 | ExprNode | (ram, 0xcab9bc, 4) (ram, 0xcab9bc, 4), (const, 0x4e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x579eb0 | 18 |
| expr_37 | ExprNode | (ram, 0xcab9c0, 4) (ram, 0xcab9c0, 4), (const, 0x4e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x579eb0 | 19 |
| expr_39 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (const, 0x4e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x579eb0 | 20 |
| expr_41 | ExprNode | (ram, 0xcab9c8, 2) (ram, 0xcab9c8, 2), (const, 0x4e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x579eb0 | 21 |
| expr_43 | ExprNode | (ram, 0xcab9ca, 2) (ram, 0xcab9ca, 2), (const, 0x4e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x579eb0 | 22 |
| expr_45 | ExprNode | (ram, 0xcab9cc, 2) (ram, 0xcab9cc, 2), (const, 0x4e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x579eb0 | 23 |
| expr_47 | ExprNode | (ram, 0xcab9ce, 2) (ram, 0xcab9ce, 2), (const, 0x4e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x579eb0 | 24 |
| expr_49 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (const, 0x4e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x579eb0 | 25 |
| expr_51 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0x4e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x579eb0 | 26 |
| expr_53 | ExprNode | (ram, 0xcab9e0, 4) (ram, 0xcab9e0, 4), (const, 0x4e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x579eb0 | 27 |
| expr_55 | ExprNode | (ram, 0xcab9e4, 4) (ram, 0xcab9e4, 4), (const, 0x4e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x579eb0 | 28 |
| expr_57 | ExprNode | (ram, 0xcab9e8, 2) (ram, 0xcab9e8, 2), (const, 0x4e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x579eb0 | 29 |
| expr_59 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x4e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x579eb0 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_62 | StmtNode | call | 0x579ec0 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x32d590, 8), (register, 0x4018, 8), (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x579ec0 | 32 |
| expr_65 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (const, 0x53, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x579ec0 | 33 |
| expr_67 | ExprNode | (ram, 0xcab994, 1) (ram, 0xcab994, 1), (const, 0x53, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x579ec0 | 34 |
| expr_69 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0x53, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x579ec0 | 35 |
| expr_71 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (const, 0x53, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x579ec0 | 36 |
| expr_73 | ExprNode | (ram, 0xcab9a0, 4) (ram, 0xcab9a0, 4), (const, 0x53, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x579ec0 | 37 |
| expr_75 | ExprNode | (ram, 0xcab9a4, 4) (ram, 0xcab9a4, 4), (const, 0x53, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x579ec0 | 38 |
| expr_77 | ExprNode | (ram, 0xcab9a8, 4) (ram, 0xcab9a8, 4), (const, 0x53, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x579ec0 | 39 |
| expr_79 | ExprNode | (ram, 0xcab9ac, 4) (ram, 0xcab9ac, 4), (const, 0x53, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x579ec0 | 40 |
| expr_81 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (const, 0x53, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x579ec0 | 41 |
| expr_83 | ExprNode | (ram, 0xcab9b4, 4) (ram, 0xcab9b4, 4), (const, 0x53, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x579ec0 | 42 |
| expr_85 | ExprNode | (ram, 0xcab9b8, 4) (ram, 0xcab9b8, 4), (const, 0x53, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x579ec0 | 43 |
| expr_87 | ExprNode | (ram, 0xcab9bc, 4) (ram, 0xcab9bc, 4), (const, 0x53, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x579ec0 | 44 |
| expr_89 | ExprNode | (ram, 0xcab9c0, 4) (ram, 0xcab9c0, 4), (const, 0x53, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x579ec0 | 45 |
| expr_91 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (const, 0x53, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x579ec0 | 46 |
| expr_93 | ExprNode | (ram, 0xcab9c8, 2) (ram, 0xcab9c8, 2), (const, 0x53, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x579ec0 | 47 |
| expr_95 | ExprNode | (ram, 0xcab9ca, 2) (ram, 0xcab9ca, 2), (const, 0x53, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x579ec0 | 48 |
| expr_97 | ExprNode | (ram, 0xcab9cc, 2) (ram, 0xcab9cc, 2), (const, 0x53, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x579ec0 | 49 |
| expr_99 | ExprNode | (ram, 0xcab9ce, 2) (ram, 0xcab9ce, 2), (const, 0x53, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x579ec0 | 50 |
| expr_101 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (const, 0x53, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x579ec0 | 51 |
| expr_103 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0x53, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x579ec0 | 52 |
| expr_105 | ExprNode | (ram, 0xcab9e0, 4) (ram, 0xcab9e0, 4), (const, 0x53, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x579ec0 | 53 |
| expr_107 | ExprNode | (ram, 0xcab9e4, 4) (ram, 0xcab9e4, 4), (const, 0x53, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x579ec0 | 54 |
| expr_109 | ExprNode | (ram, 0xcab9e8, 2) (ram, 0xcab9e8, 2), (const, 0x53, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x579ec0 | 55 |
| expr_111 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x53, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x579ec0 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x53, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x579ec4 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x579ec4 | 58 |
| expr_117 | ExprNode | None (ram, 0x57a238, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x579ed8 | 59 |
| expr_119 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_120 | StmtNode | load | 0x579ed8 | 60 |
| expr_121 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x579ed8 | 61 |
| expr_123 | ExprNode | (unique, 0x100001c7, 8) (const, 0x0, 8), (const, 0x84a8dc, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x579ed8 | 62 |
| expr_125 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001c7, 8), (unique, 0xb700, 8), (const, 0x2... | — | — |
| stmt_126 | StmtNode | assignment | 0x579edc | 63 |
| expr_127 | ExprNode | (unique, 0xab00, 8) (register, 0x4010, 4) | — | — |
| stmt_128 | StmtNode | load | 0x579edc | 64 |
| expr_129 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x579edc | 65 |
| expr_131 | ExprNode | (unique, 0x100001cf, 8) (const, 0x0, 8), (const, 0x84a8e2, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x579edc | 66 |
| expr_133 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001cf, 8), (unique, 0xab00, 8), (const, 0x2... | — | — |
| stmt_134 | StmtNode | load | 0x579ee0 | 67 |
| expr_135 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x579ee0 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x579eec | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x579ef4 | 70 |
| expr_141 | ExprNode | (unique, 0x1000033c, 8) (register, 0x4040, 8) | — | — |
| stmt_142 | StmtNode | load | 0x579ef8 | 71 |
| expr_143 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x579ef8 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (unique, 0x1000033c, 8), (unique, 0x10000344, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x579ef8 | 73 |
| expr_147 | ExprNode | (unique, 0x100001d7, 8) (const, 0x0, 8), (const, 0x84a910, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x579ef8 | 74 |
| expr_149 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001d7, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_150 | StmtNode | assignment | 0x579efc | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x10000360, 8), (register, 0x4060, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x579efc | 76 |
| expr_153 | ExprNode | (unique, 0x10000360, 8) (register, 0x4048, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x579f00 | 77 |
| expr_155 | ExprNode | None (ram, 0x579f0c, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | load | 0x579f04 | 78 |
| expr_157 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x579f04 | 79 |
| expr_159 | ExprNode | (unique, 0x100001df, 8) (const, 0x0, 8), (const, 0x84af20, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x579f04 | 80 |
| expr_161 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001df, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_162 | StmtNode | assignment | 0x579f08 | 81 |
| expr_163 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (unique, 0x10000368, 2) | — | — |
| stmt_164 | StmtNode | branch | 0x579f08 | 82 |
| expr_165 | ExprNode | None (ram, 0x579f1c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x579f08 | 83 |
| expr_167 | ExprNode | (unique, 0x10000368, 2) (unique, 0x4c700, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x579f10 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x579f14 | 85 |
| expr_171 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (const, 0xc1, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x579f14 | 86 |
| expr_173 | ExprNode | None (ram, 0x579ef8, 1), (unique, 0x2400, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x579f14 | 87 |
| expr_175 | ExprNode | (unique, 0x10000344, 8) (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x579f24 | 88 |
| expr_177 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001e7, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_178 | StmtNode | load | 0x579f24 | 89 |
| expr_179 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x579f24 | 90 |
| expr_181 | ExprNode | (unique, 0x100001e7, 8) (const, 0x84b0a4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x579f28 | 91 |
| expr_183 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x579f28 | 92 |
| expr_185 | ExprNode | None (ram, 0x579f84, 1), (unique, 0x31500, 1) | — | — |
| stmt_186 | StmtNode | load | 0x579f2c | 93 |
| expr_187 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x579f2c | 94 |
| expr_189 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_190 | StmtNode | load | 0x579f30 | 95 |
| expr_191 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x579f30 | 96 |
| expr_193 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_194 | StmtNode | load | 0x579f34 | 97 |
| expr_195 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x579f34 | 98 |
| expr_197 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_198 | StmtNode | load | 0x579f38 | 99 |
| expr_199 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x579f38 | 100 |
| expr_201 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x579f38 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023f, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x579f40 | 102 |
| expr_205 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x579f40 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x579f40 | 104 |
| expr_209 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x579f44 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x4048, 4) | — | — |
| stmt_212 | StmtNode | load | 0x579f48 | 106 |
| expr_213 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x579f48 | 107 |
| expr_215 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x579f50 | 108 |
| expr_217 | ExprNode | (register, 0x5060, 4) (register, 0x4050, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x579f50 | 109 |
| expr_219 | ExprNode | (register, 0x4050, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x579f54 | 110 |
| expr_221 | ExprNode | (register, 0x50c0, 4) (unique, 0x79a00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x579f58 | 111 |
| expr_223 | ExprNode | (unique, 0x79a00, 4) (register, 0x4048, 4), (register, 0x4050, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x579f58 | 112 |
| expr_225 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x579f5c | 113 |
| expr_227 | ExprNode | (register, 0x5080, 4) (unique, 0x79a00, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x579f60 | 114 |
| expr_229 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (const, 0x3f000000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x579f60 | 115 |
| expr_231 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x579f64 | 116 |
| expr_233 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x3e800000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x579f68 | 117 |
| expr_235 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x579f68 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x579f6c | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x579f74 | 120 |
| expr_241 | ExprNode | (register, 0x5020, 4) (register, 0x50c0, 4), (const, 0x3e800000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x579f78 | 121 |
| expr_243 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x579f78 | 122 |
| expr_245 | ExprNode | None (ram, 0x579f98, 1), (unique, 0x2b00, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x579f7c | 123 |
| expr_247 | ExprNode | (register, 0x40d0, 4) (const, 0x2, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x579f80 | 124 |
| expr_249 | ExprNode | None (ram, 0x579fa8, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x579f84 | 125 |
| expr_251 | ExprNode | (register, 0x40d0, 4) (const, 0xffff, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x579f88 | 126 |
| expr_253 | ExprNode | (register, 0x40e0, 4) (const, 0xffff0000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x579f8c | 127 |
| expr_255 | ExprNode | (register, 0x40c8, 4) (const, 0xffff, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x579f90 | 128 |
| expr_257 | ExprNode | (register, 0x40d8, 4) (const, 0xffff, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x579f94 | 129 |
| expr_259 | ExprNode | None (ram, 0x57a008, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x579f94 | 130 |
| expr_261 | ExprNode | (unique, 0x10000354, 4) (register, 0x40e0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x579f98 | 131 |
| expr_263 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x579f9c | 132 |
| expr_265 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x579fa0 | 133 |
| expr_267 | ExprNode | None (ram, 0x579fb4, 1), (register, 0x100, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x579fa4 | 134 |
| expr_269 | ExprNode | (register, 0x40d0, 4) (const, 0x3, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x579fa8 | 135 |
| expr_271 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (register, 0x40d0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x579fa8 | 136 |
| expr_273 | ExprNode | (unique, 0x1000019f, 1) (const, 0x1, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x579fac | 137 |
| expr_275 | ExprNode | (register, 0x40c8, 4) (const, 0x95, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x579fb0 | 138 |
| expr_277 | ExprNode | None (ram, 0x579fc0, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x579fb4 | 139 |
| expr_279 | ExprNode | (unique, 0x1000019e, 1) (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x579fb8 | 140 |
| expr_281 | ExprNode | (register, 0x40d0, 4) (const, 0xffff, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x579fbc | 141 |
| expr_283 | ExprNode | (register, 0x40c8, 4) (const, 0xffff, 4) | — | — |
| stmt_284 | StmtNode | load | 0x579fc0 | 142 |
| expr_285 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002e0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x579fc0 | 143 |
| expr_287 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (register, 0x40d0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x579fc0 | 144 |
| expr_289 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (register, 0x40c8, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x579fc0 | 145 |
| expr_291 | ExprNode | (unique, 0x1000019c, 1) (unique, 0x1000019f, 1), (unique, 0x1000019e, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x579fc0 | 146 |
| expr_293 | ExprNode | (unique, 0x10000257, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x579fc0 | 147 |
| expr_295 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x10000257, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x579fc4 | 148 |
| expr_297 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x579fcc | 149 |
| expr_299 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x579fcc | 150 |
| expr_301 | ExprNode | None (ram, 0x579fdc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x579fd0 | 151 |
| expr_303 | ExprNode | (register, 0x40d8, 4) (const, 0x95, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x579fd4 | 152 |
| expr_305 | ExprNode | (register, 0x40e0, 4) (const, 0x10000, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x579fd8 | 153 |
| expr_307 | ExprNode | None (ram, 0x57a008, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x579fd8 | 154 |
| expr_309 | ExprNode | (unique, 0x1000034c, 4) (register, 0x40e0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x579fdc | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x579fe0 | 156 |
| expr_313 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x579fe4 | 157 |
| expr_315 | ExprNode | (register, 0x40d8, 4) (const, 0x95, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x579fe8 | 158 |
| expr_317 | ExprNode | None (ram, 0x579ff4, 1), (register, 0x100, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x579fec | 159 |
| expr_319 | ExprNode | (register, 0x40e0, 4) (const, 0x40000, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x579ff0 | 160 |
| expr_321 | ExprNode | None (ram, 0x57a008, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x579ff0 | 161 |
| expr_323 | ExprNode | (unique, 0x10000350, 4) (register, 0x40e0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x579ffc | 162 |
| expr_325 | ExprNode | (register, 0x4048, 4) (const, 0xffff0000, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x57a000 | 163 |
| expr_327 | ExprNode | None (const, 0x2, 1), (unique, 0x1000019c, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x57a000 | 164 |
| expr_329 | ExprNode | (unique, 0x3b200, 4) (const, 0xffff, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x57a000 | 165 |
| expr_331 | ExprNode | (unique, 0x3b200, 4) (register, 0x40d8, 4), (unique, 0x3b200, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x57a004 | 166 |
| expr_333 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x57a004 | 167 |
| expr_335 | ExprNode | None (const, 0x2, 1), (unique, 0x1000019c, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x57a004 | 168 |
| expr_337 | ExprNode | (unique, 0x10000358, 4) (unique, 0x3b200, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x57a004 | 169 |
| expr_339 | ExprNode | (unique, 0x1000035c, 4) (register, 0x4048, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x57a008 | 170 |
| expr_341 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (register, 0x40d0, 4), (register... | — | — |
| stmt_342 | StmtNode | assignment | 0x57a008 | 171 |
| expr_343 | ExprNode | (register, 0x40e0, 4) (unique, 0x1000034c, 4), (unique, 0x10000350, 4), (uniq... | — | — |
| stmt_344 | StmtNode | assignment | 0x57a008 | 172 |
| expr_345 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (register, 0x40c8, 4), (register... | — | — |
| stmt_346 | StmtNode | assignment | 0x57a008 | 173 |
| expr_347 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (register, 0x40d8, 4), (register... | — | — |
| stmt_348 | StmtNode | call | 0x57a00c | 174 |
| expr_349 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x57a00c | 175 |
| expr_351 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (const, 0x16c, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x57a00c | 176 |
| expr_353 | ExprNode | (ram, 0xcab994, 1) (ram, 0xcab994, 1), (const, 0x16c, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x57a00c | 177 |
| expr_355 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0x16c, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x57a00c | 178 |
| expr_357 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (const, 0x16c, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x57a00c | 179 |
| expr_359 | ExprNode | (ram, 0xcab9a0, 4) (ram, 0xcab9a0, 4), (const, 0x16c, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x57a00c | 180 |
| expr_361 | ExprNode | (ram, 0xcab9a4, 4) (ram, 0xcab9a4, 4), (const, 0x16c, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x57a00c | 181 |
| expr_363 | ExprNode | (ram, 0xcab9a8, 4) (ram, 0xcab9a8, 4), (const, 0x16c, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x57a00c | 182 |
| expr_365 | ExprNode | (ram, 0xcab9ac, 4) (ram, 0xcab9ac, 4), (const, 0x16c, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x57a00c | 183 |
| expr_367 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (const, 0x16c, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x57a00c | 184 |
| expr_369 | ExprNode | (ram, 0xcab9b4, 4) (ram, 0xcab9b4, 4), (const, 0x16c, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x57a00c | 185 |
| expr_371 | ExprNode | (ram, 0xcab9b8, 4) (ram, 0xcab9b8, 4), (const, 0x16c, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x57a00c | 186 |
| expr_373 | ExprNode | (ram, 0xcab9bc, 4) (ram, 0xcab9bc, 4), (const, 0x16c, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x57a00c | 187 |
| expr_375 | ExprNode | (ram, 0xcab9c0, 4) (ram, 0xcab9c0, 4), (const, 0x16c, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x57a00c | 188 |
| expr_377 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (const, 0x16c, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x57a00c | 189 |
| expr_379 | ExprNode | (ram, 0xcab9c8, 2) (ram, 0xcab9c8, 2), (const, 0x16c, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x57a00c | 190 |
| expr_381 | ExprNode | (ram, 0xcab9ca, 2) (ram, 0xcab9ca, 2), (const, 0x16c, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x57a00c | 191 |
| expr_383 | ExprNode | (ram, 0xcab9cc, 2) (ram, 0xcab9cc, 2), (const, 0x16c, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x57a00c | 192 |
| expr_385 | ExprNode | (ram, 0xcab9ce, 2) (ram, 0xcab9ce, 2), (const, 0x16c, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x57a00c | 193 |
| expr_387 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (const, 0x16c, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x57a00c | 194 |
| expr_389 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0x16c, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x57a00c | 195 |
| expr_391 | ExprNode | (ram, 0xcab9e0, 4) (ram, 0xcab9e0, 4), (const, 0x16c, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x57a00c | 196 |
| expr_393 | ExprNode | (ram, 0xcab9e4, 4) (ram, 0xcab9e4, 4), (const, 0x16c, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x57a00c | 197 |
| expr_395 | ExprNode | (ram, 0xcab9e8, 2) (ram, 0xcab9e8, 2), (const, 0x16c, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x57a00c | 198 |
| expr_397 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x16c, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x57a00c | 199 |
| expr_399 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16c, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x57a010 | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x308, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x57a014 | 201 |
| expr_403 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x57a018 | 202 |
| expr_405 | ExprNode | None (ram, 0x57a024, 1), (register, 0x108, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x57a01c | 203 |
| expr_407 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | branch | 0x57a020 | 204 |
| expr_409 | ExprNode | None (ram, 0x57a030, 1) | — | — |
| stmt_410 | StmtNode | call | 0x57a028 | 205 |
| expr_411 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x57a028 | 206 |
| expr_413 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (const, 0x434, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x57a028 | 207 |
| expr_415 | ExprNode | (ram, 0xcab994, 1) (ram, 0xcab994, 1), (const, 0x434, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x57a028 | 208 |
| expr_417 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0x434, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x57a028 | 209 |
| expr_419 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (const, 0x434, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x57a028 | 210 |
| expr_421 | ExprNode | (ram, 0xcab9a0, 4) (ram, 0xcab9a0, 4), (const, 0x434, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x57a028 | 211 |
| expr_423 | ExprNode | (ram, 0xcab9a4, 4) (ram, 0xcab9a4, 4), (const, 0x434, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x57a028 | 212 |
| expr_425 | ExprNode | (ram, 0xcab9a8, 4) (ram, 0xcab9a8, 4), (const, 0x434, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x57a028 | 213 |
| expr_427 | ExprNode | (ram, 0xcab9ac, 4) (ram, 0xcab9ac, 4), (const, 0x434, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x57a028 | 214 |
| expr_429 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (const, 0x434, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x57a028 | 215 |
| expr_431 | ExprNode | (ram, 0xcab9b4, 4) (ram, 0xcab9b4, 4), (const, 0x434, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x57a028 | 216 |
| expr_433 | ExprNode | (ram, 0xcab9b8, 4) (ram, 0xcab9b8, 4), (const, 0x434, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x57a028 | 217 |
| expr_435 | ExprNode | (ram, 0xcab9bc, 4) (ram, 0xcab9bc, 4), (const, 0x434, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x57a028 | 218 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x579e90 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xa4, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xa4, 4) | inferred |
| 1 | 0x579e98 | if ((register, 0x108, 1)) goto (ram, 0x57a238, 1) |  | (ram, 0x57a238, 1), (register, 0x108, 1) | inferred |
| 2 | 0x579e9c | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x2, 4) | exact |
| 3 | 0x579ea4 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x15, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x15, 4) | inferred |
| 4 | 0x579ea4 | if ((unique, 0x1d00, 1)) goto (ram, 0x57a238, 1) |  | (ram, 0x57a238, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x579eb0 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x0, 4), (const, 0x2, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x2, 4) | inferred |
| 6 | 0x579eb0 | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x4e, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x4e, 4) | inferred |
| 7 | 0x579eb0 | (ram, 0xcab994, 1) = indirect((ram, 0xcab994, 1), (const, 0x4e, 4)) | (ram, 0xcab994, 1) | (ram, 0xcab994, 1), (const, 0x4e, 4) | inferred |
| 8 | 0x579eb0 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x4e, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x4e, 4) | inferred |
| 9 | 0x579eb0 | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x4e, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x4e, 4) | inferred |
| 10 | 0x579eb0 | (ram, 0xcab9a0, 4) = indirect((ram, 0xcab9a0, 4), (const, 0x4e, 4)) | (ram, 0xcab9a0, 4) | (ram, 0xcab9a0, 4), (const, 0x4e, 4) | inferred |
| 11 | 0x579eb0 | (ram, 0xcab9a4, 4) = indirect((ram, 0xcab9a4, 4), (const, 0x4e, 4)) | (ram, 0xcab9a4, 4) | (ram, 0xcab9a4, 4), (const, 0x4e, 4) | inferred |
| 12 | 0x579eb0 | (ram, 0xcab9a8, 4) = indirect((ram, 0xcab9a8, 4), (const, 0x4e, 4)) | (ram, 0xcab9a8, 4) | (ram, 0xcab9a8, 4), (const, 0x4e, 4) | inferred |
| 13 | 0x579eb0 | (ram, 0xcab9ac, 4) = indirect((ram, 0xcab9ac, 4), (const, 0x4e, 4)) | (ram, 0xcab9ac, 4) | (ram, 0xcab9ac, 4), (const, 0x4e, 4) | inferred |
| 14 | 0x579eb0 | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0x4e, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0x4e, 4) | inferred |
| 15 | 0x579eb0 | (ram, 0xcab9b4, 4) = indirect((ram, 0xcab9b4, 4), (const, 0x4e, 4)) | (ram, 0xcab9b4, 4) | (ram, 0xcab9b4, 4), (const, 0x4e, 4) | inferred |
| 16 | 0x579eb0 | (ram, 0xcab9b8, 4) = indirect((ram, 0xcab9b8, 4), (const, 0x4e, 4)) | (ram, 0xcab9b8, 4) | (ram, 0xcab9b8, 4), (const, 0x4e, 4) | inferred |
| 17 | 0x579eb0 | (ram, 0xcab9bc, 4) = indirect((ram, 0xcab9bc, 4), (const, 0x4e, 4)) | (ram, 0xcab9bc, 4) | (ram, 0xcab9bc, 4), (const, 0x4e, 4) | inferred |
| 18 | 0x579eb0 | (ram, 0xcab9c0, 4) = indirect((ram, 0xcab9c0, 4), (const, 0x4e, 4)) | (ram, 0xcab9c0, 4) | (ram, 0xcab9c0, 4), (const, 0x4e, 4) | inferred |
| 19 | 0x579eb0 | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0x4e, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0x4e, 4) | inferred |
| 20 | 0x579eb0 | (ram, 0xcab9c8, 2) = indirect((ram, 0xcab9c8, 2), (const, 0x4e, 4)) | (ram, 0xcab9c8, 2) | (ram, 0xcab9c8, 2), (const, 0x4e, 4) | inferred |
| 21 | 0x579eb0 | (ram, 0xcab9ca, 2) = indirect((ram, 0xcab9ca, 2), (const, 0x4e, 4)) | (ram, 0xcab9ca, 2) | (ram, 0xcab9ca, 2), (const, 0x4e, 4) | inferred |
| 22 | 0x579eb0 | (ram, 0xcab9cc, 2) = indirect((ram, 0xcab9cc, 2), (const, 0x4e, 4)) | (ram, 0xcab9cc, 2) | (ram, 0xcab9cc, 2), (const, 0x4e, 4) | inferred |
| 23 | 0x579eb0 | (ram, 0xcab9ce, 2) = indirect((ram, 0xcab9ce, 2), (const, 0x4e, 4)) | (ram, 0xcab9ce, 2) | (ram, 0xcab9ce, 2), (const, 0x4e, 4) | inferred |
| 24 | 0x579eb0 | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0x4e, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0x4e, 4) | inferred |
| 25 | 0x579eb0 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x4e, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x4e, 4) | inferred |
| 26 | 0x579eb0 | (ram, 0xcab9e0, 4) = indirect((ram, 0xcab9e0, 4), (const, 0x4e, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4), (const, 0x4e, 4) | inferred |
| 27 | 0x579eb0 | (ram, 0xcab9e4, 4) = indirect((ram, 0xcab9e4, 4), (const, 0x4e, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4), (const, 0x4e, 4) | inferred |
| 28 | 0x579eb0 | (ram, 0xcab9e8, 2) = indirect((ram, 0xcab9e8, 2), (const, 0x4e, 4)) | (ram, 0xcab9e8, 2) | (ram, 0xcab9e8, 2), (const, 0x4e, 4) | inferred |
| 29 | 0x579eb0 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x4e, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x4e, 4) | inferred |
| 30 | 0x579eb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 31 | 0x579ec0 | (register, 0x4000, 8) = (ram, 0x32d590, 8)((register, 0x4018, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x32d590, 8), (register, 0x4018, 8), (const, 0x1, 1) | inferred |
| 32 | 0x579ec0 | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x53, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x53, 4) | inferred |
| 33 | 0x579ec0 | (ram, 0xcab994, 1) = indirect((ram, 0xcab994, 1), (const, 0x53, 4)) | (ram, 0xcab994, 1) | (ram, 0xcab994, 1), (const, 0x53, 4) | inferred |
| 34 | 0x579ec0 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x53, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x53, 4) | inferred |
| 35 | 0x579ec0 | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x53, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x53, 4) | inferred |
| 36 | 0x579ec0 | (ram, 0xcab9a0, 4) = indirect((ram, 0xcab9a0, 4), (const, 0x53, 4)) | (ram, 0xcab9a0, 4) | (ram, 0xcab9a0, 4), (const, 0x53, 4) | inferred |
| 37 | 0x579ec0 | (ram, 0xcab9a4, 4) = indirect((ram, 0xcab9a4, 4), (const, 0x53, 4)) | (ram, 0xcab9a4, 4) | (ram, 0xcab9a4, 4), (const, 0x53, 4) | inferred |
| 38 | 0x579ec0 | (ram, 0xcab9a8, 4) = indirect((ram, 0xcab9a8, 4), (const, 0x53, 4)) | (ram, 0xcab9a8, 4) | (ram, 0xcab9a8, 4), (const, 0x53, 4) | inferred |
| 39 | 0x579ec0 | (ram, 0xcab9ac, 4) = indirect((ram, 0xcab9ac, 4), (const, 0x53, 4)) | (ram, 0xcab9ac, 4) | (ram, 0xcab9ac, 4), (const, 0x53, 4) | inferred |
| 40 | 0x579ec0 | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0x53, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0x53, 4) | inferred |
| 41 | 0x579ec0 | (ram, 0xcab9b4, 4) = indirect((ram, 0xcab9b4, 4), (const, 0x53, 4)) | (ram, 0xcab9b4, 4) | (ram, 0xcab9b4, 4), (const, 0x53, 4) | inferred |
| 42 | 0x579ec0 | (ram, 0xcab9b8, 4) = indirect((ram, 0xcab9b8, 4), (const, 0x53, 4)) | (ram, 0xcab9b8, 4) | (ram, 0xcab9b8, 4), (const, 0x53, 4) | inferred |
| 43 | 0x579ec0 | (ram, 0xcab9bc, 4) = indirect((ram, 0xcab9bc, 4), (const, 0x53, 4)) | (ram, 0xcab9bc, 4) | (ram, 0xcab9bc, 4), (const, 0x53, 4) | inferred |
| 44 | 0x579ec0 | (ram, 0xcab9c0, 4) = indirect((ram, 0xcab9c0, 4), (const, 0x53, 4)) | (ram, 0xcab9c0, 4) | (ram, 0xcab9c0, 4), (const, 0x53, 4) | inferred |
| 45 | 0x579ec0 | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0x53, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0x53, 4) | inferred |
| 46 | 0x579ec0 | (ram, 0xcab9c8, 2) = indirect((ram, 0xcab9c8, 2), (const, 0x53, 4)) | (ram, 0xcab9c8, 2) | (ram, 0xcab9c8, 2), (const, 0x53, 4) | inferred |
| 47 | 0x579ec0 | (ram, 0xcab9ca, 2) = indirect((ram, 0xcab9ca, 2), (const, 0x53, 4)) | (ram, 0xcab9ca, 2) | (ram, 0xcab9ca, 2), (const, 0x53, 4) | inferred |
| 48 | 0x579ec0 | (ram, 0xcab9cc, 2) = indirect((ram, 0xcab9cc, 2), (const, 0x53, 4)) | (ram, 0xcab9cc, 2) | (ram, 0xcab9cc, 2), (const, 0x53, 4) | inferred |
| 49 | 0x579ec0 | (ram, 0xcab9ce, 2) = indirect((ram, 0xcab9ce, 2), (const, 0x53, 4)) | (ram, 0xcab9ce, 2) | (ram, 0xcab9ce, 2), (const, 0x53, 4) | inferred |
| 50 | 0x579ec0 | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0x53, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0x53, 4) | inferred |
| 51 | 0x579ec0 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x53, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x53, 4) | inferred |
| 52 | 0x579ec0 | (ram, 0xcab9e0, 4) = indirect((ram, 0xcab9e0, 4), (const, 0x53, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4), (const, 0x53, 4) | inferred |
| 53 | 0x579ec0 | (ram, 0xcab9e4, 4) = indirect((ram, 0xcab9e4, 4), (const, 0x53, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4), (const, 0x53, 4) | inferred |
| 54 | 0x579ec0 | (ram, 0xcab9e8, 2) = indirect((ram, 0xcab9e8, 2), (const, 0x53, 4)) | (ram, 0xcab9e8, 2) | (ram, 0xcab9e8, 2), (const, 0x53, 4) | inferred |
| 55 | 0x579ec0 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x53, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x53, 4) | inferred |
| 56 | 0x579ec0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53, 4) | inferred |
| 57 | 0x579ec4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x579ec4 | if ((unique, 0x31600, 1)) goto (ram, 0x57a238, 1) |  | (ram, 0x57a238, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x579ed8 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 60 | 0x579ed8 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 61 | 0x579ed8 | (unique, 0x100001c7, 8) = ptrsub((const, 0x0, 8), (const, 0x84a8dc, 8)) | (unique, 0x100001c7, 8) | (const, 0x0, 8), (const, 0x84a8dc, 8) | inferred |
| 62 | 0x579ed8 | (unique, 0xe300, 8) = ptradd((unique, 0x100001c7, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c7, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 63 | 0x579edc | (unique, 0xab00, 8) = int_zext((register, 0x4010, 4)) | (unique, 0xab00, 8) | (register, 0x4010, 4) | inferred |
| 64 | 0x579edc | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 65 | 0x579edc | (unique, 0x100001cf, 8) = ptrsub((const, 0x0, 8), (const, 0x84a8e2, 8)) | (unique, 0x100001cf, 8) | (const, 0x0, 8), (const, 0x84a8e2, 8) | inferred |
| 66 | 0x579edc | (unique, 0xe300, 8) = ptradd((unique, 0x100001cf, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100001cf, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 67 | 0x579ee0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x579ee0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 69 | 0x579eec | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 70 | 0x579ef4 | (unique, 0x1000033c, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000033c, 8) | (register, 0x4040, 8) | inferred |
| 71 | 0x579ef8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 72 | 0x579ef8 | (register, 0x4040, 8) = phi((unique, 0x1000033c, 8), (unique, 0x10000344, 8)) | (register, 0x4040, 8) | (unique, 0x1000033c, 8), (unique, 0x10000344, 8) | inferred |
| 73 | 0x579ef8 | (unique, 0x100001d7, 8) = ptrsub((const, 0x0, 8), (const, 0x84a910, 8)) | (unique, 0x100001d7, 8) | (const, 0x0, 8), (const, 0x84a910, 8) | inferred |
| 74 | 0x579ef8 | (unique, 0xe300, 8) = ptradd((unique, 0x100001d7, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d7, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 75 | 0x579efc | (register, 0x108, 1) = int_equal((unique, 0x10000360, 8), (register, 0x4060, 8)) | (register, 0x108, 1) | (unique, 0x10000360, 8), (register, 0x4060, 8) | inferred |
| 76 | 0x579efc | (unique, 0x10000360, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000360, 8) | (register, 0x4048, 8) | inferred |
| 77 | 0x579f00 | if ((register, 0x108, 1)) goto (ram, 0x579f0c, 1) |  | (ram, 0x579f0c, 1), (register, 0x108, 1) | inferred |
| 78 | 0x579f04 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 79 | 0x579f04 | (unique, 0x100001df, 8) = ptrsub((const, 0x0, 8), (const, 0x84af20, 8)) | (unique, 0x100001df, 8) | (const, 0x0, 8), (const, 0x84af20, 8) | inferred |
| 80 | 0x579f04 | (unique, 0xe300, 8) = ptradd((unique, 0x100001df, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100001df, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 81 | 0x579f08 | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (unique, 0x10000368, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (unique, 0x10000368, 2) | inferred |
| 82 | 0x579f08 | if ((unique, 0x30c00, 1)) goto (ram, 0x579f1c, 1) |  | (ram, 0x579f1c, 1), (unique, 0x30c00, 1) | inferred |
| 83 | 0x579f08 | (unique, 0x10000368, 2) = cast((unique, 0x4c700, 2)) | (unique, 0x10000368, 2) | (unique, 0x4c700, 2) | inferred |
| 84 | 0x579f10 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 85 | 0x579f14 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (const, 0xc1, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (const, 0xc1, 8) | inferred |
| 86 | 0x579f14 | if ((unique, 0x2400, 1)) goto (ram, 0x579ef8, 1) |  | (ram, 0x579ef8, 1), (unique, 0x2400, 1) | inferred |
| 87 | 0x579f14 | (unique, 0x10000344, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000344, 8) | (unique, 0x23700, 8) | inferred |
| 88 | 0x579f24 | (unique, 0xe300, 8) = ptradd((unique, 0x100001e7, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e7, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 89 | 0x579f24 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 90 | 0x579f24 | (unique, 0x100001e7, 8) = copy((const, 0x84b0a4, 8)) | (unique, 0x100001e7, 8) | (const, 0x84b0a4, 8) | inferred |
| 91 | 0x579f28 | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 92 | 0x579f28 | if ((unique, 0x31500, 1)) goto (ram, 0x579f84, 1) |  | (ram, 0x579f84, 1), (unique, 0x31500, 1) | inferred |
| 93 | 0x579f2c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 94 | 0x579f2c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 95 | 0x579f30 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 96 | 0x579f30 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 97 | 0x579f34 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 98 | 0x579f34 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 99 | 0x579f38 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x579f38 | (unique, 0x1000023f, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 101 | 0x579f38 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023f, 8), (const, 0x4, 8) | inferred |
| 102 | 0x579f40 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 103 | 0x579f40 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 104 | 0x579f40 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 105 | 0x579f44 | (register, 0x5000, 4) = int2float((register, 0x4048, 4)) | (register, 0x5000, 4) | (register, 0x4048, 4) | inferred |
| 106 | 0x579f48 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 107 | 0x579f48 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 108 | 0x579f50 | (register, 0x5060, 4) = int2float((register, 0x4050, 4)) | (register, 0x5060, 4) | (register, 0x4050, 4) | inferred |
| 109 | 0x579f50 | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 110 | 0x579f54 | (register, 0x50c0, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x50c0, 4) | (unique, 0x79a00, 4) | inferred |
| 111 | 0x579f58 | (unique, 0x79a00, 4) = (register, 0x4048, 4) - (register, 0x4050, 4) | (unique, 0x79a00, 4) | (register, 0x4048, 4), (register, 0x4050, 4) | exact |
| 112 | 0x579f58 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 113 | 0x579f5c | (register, 0x5080, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5080, 4) | (unique, 0x79a00, 4) | inferred |
| 114 | 0x579f60 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x3f000000, 4) | inferred |
| 115 | 0x579f60 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 116 | 0x579f64 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x3e800000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3e800000, 4) | inferred |
| 117 | 0x579f68 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (const, 0x3f000000, 4) | inferred |
| 118 | 0x579f68 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 119 | 0x579f6c | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 120 | 0x579f74 | (register, 0x5020, 4) = float_mult((register, 0x50c0, 4), (const, 0x3e800000, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (const, 0x3e800000, 4) | inferred |
| 121 | 0x579f78 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 122 | 0x579f78 | if ((unique, 0x2b00, 1)) goto (ram, 0x579f98, 1) |  | (ram, 0x579f98, 1), (unique, 0x2b00, 1) | inferred |
| 123 | 0x579f7c | (register, 0x40d0, 4) = copy((const, 0x2, 4)) | (register, 0x40d0, 4) | (const, 0x2, 4) | inferred |
| 124 | 0x579f80 | branch((ram, 0x579fa8, 1)) |  | (ram, 0x579fa8, 1) | inferred |
| 125 | 0x579f84 | (register, 0x40d0, 4) = copy((const, 0xffff, 4)) | (register, 0x40d0, 4) | (const, 0xffff, 4) | inferred |
| 126 | 0x579f88 | (register, 0x40e0, 4) = copy((const, 0xffff0000, 4)) | (register, 0x40e0, 4) | (const, 0xffff0000, 4) | inferred |
| 127 | 0x579f8c | (register, 0x40c8, 4) = copy((const, 0xffff, 4)) | (register, 0x40c8, 4) | (const, 0xffff, 4) | inferred |
| 128 | 0x579f90 | (register, 0x40d8, 4) = copy((const, 0xffff, 4)) | (register, 0x40d8, 4) | (const, 0xffff, 4) | inferred |
| 129 | 0x579f94 | branch((ram, 0x57a008, 1)) |  | (ram, 0x57a008, 1) | inferred |
| 130 | 0x579f94 | (unique, 0x10000354, 4) = copy((register, 0x40e0, 4)) | (unique, 0x10000354, 4) | (register, 0x40e0, 4) | inferred |
| 131 | 0x579f98 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 132 | 0x579f9c | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 133 | 0x579fa0 | if ((register, 0x100, 1)) goto (ram, 0x579fb4, 1) |  | (ram, 0x579fb4, 1), (register, 0x100, 1) | inferred |
| 134 | 0x579fa4 | (register, 0x40d0, 4) = copy((const, 0x3, 4)) | (register, 0x40d0, 4) | (const, 0x3, 4) | inferred |
| 135 | 0x579fa8 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (register, 0x40d0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (register, 0x40d0, 4) | inferred |
| 136 | 0x579fa8 | (unique, 0x1000019f, 1) = copy((const, 0x1, 1)) | (unique, 0x1000019f, 1) | (const, 0x1, 1) | inferred |
| 137 | 0x579fac | (register, 0x40c8, 4) = copy((const, 0x95, 4)) | (register, 0x40c8, 4) | (const, 0x95, 4) | inferred |
| 138 | 0x579fb0 | branch((ram, 0x579fc0, 1)) |  | (ram, 0x579fc0, 1) | inferred |
| 139 | 0x579fb4 | (unique, 0x1000019e, 1) = copy((const, 0x0, 1)) | (unique, 0x1000019e, 1) | (const, 0x0, 1) | inferred |
| 140 | 0x579fb8 | (register, 0x40d0, 4) = copy((const, 0xffff, 4)) | (register, 0x40d0, 4) | (const, 0xffff, 4) | inferred |
| 141 | 0x579fbc | (register, 0x40c8, 4) = copy((const, 0xffff, 4)) | (register, 0x40c8, 4) | (const, 0xffff, 4) | inferred |
| 142 | 0x579fc0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002e0, 8) | exact |
| 143 | 0x579fc0 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (register, 0x40d0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (register, 0x40d0, 4) | inferred |
| 144 | 0x579fc0 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4) | inferred |
| 145 | 0x579fc0 | (unique, 0x1000019c, 1) = phi((unique, 0x1000019f, 1), (unique, 0x1000019e, 1)) | (unique, 0x1000019c, 1) | (unique, 0x1000019f, 1), (unique, 0x1000019e, 1) | inferred |
| 146 | 0x579fc0 | (unique, 0x10000257, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 147 | 0x579fc0 | (unique, 0x100002e0, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (unique, 0x10000257, 8), (const, 0x0, 8) | inferred |
| 148 | 0x579fc4 | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 149 | 0x579fcc | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 150 | 0x579fcc | if ((unique, 0x2b00, 1)) goto (ram, 0x579fdc, 1) |  | (ram, 0x579fdc, 1), (unique, 0x2b00, 1) | inferred |
| 151 | 0x579fd0 | (register, 0x40d8, 4) = copy((const, 0x95, 4)) | (register, 0x40d8, 4) | (const, 0x95, 4) | inferred |
| 152 | 0x579fd4 | (register, 0x40e0, 4) = copy((const, 0x10000, 4)) | (register, 0x40e0, 4) | (const, 0x10000, 4) | inferred |
| 153 | 0x579fd8 | branch((ram, 0x57a008, 1)) |  | (ram, 0x57a008, 1) | inferred |
| 154 | 0x579fd8 | (unique, 0x1000034c, 4) = copy((register, 0x40e0, 4)) | (unique, 0x1000034c, 4) | (register, 0x40e0, 4) | inferred |
| 155 | 0x579fdc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 156 | 0x579fe0 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 157 | 0x579fe4 | (register, 0x40d8, 4) = copy((const, 0x95, 4)) | (register, 0x40d8, 4) | (const, 0x95, 4) | inferred |
| 158 | 0x579fe8 | if ((register, 0x100, 1)) goto (ram, 0x579ff4, 1) |  | (ram, 0x579ff4, 1), (register, 0x100, 1) | inferred |
| 159 | 0x579fec | (register, 0x40e0, 4) = copy((const, 0x40000, 4)) | (register, 0x40e0, 4) | (const, 0x40000, 4) | inferred |
| 160 | 0x579ff0 | branch((ram, 0x57a008, 1)) |  | (ram, 0x57a008, 1) | inferred |
| 161 | 0x579ff0 | (unique, 0x10000350, 4) = copy((register, 0x40e0, 4)) | (unique, 0x10000350, 4) | (register, 0x40e0, 4) | inferred |
| 162 | 0x579ffc | (register, 0x4048, 4) = copy((const, 0xffff0000, 4)) | (register, 0x4048, 4) | (const, 0xffff0000, 4) | inferred |
| 163 | 0x57a000 | if ((unique, 0x1000019c, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000019c, 1) | inferred |
| 164 | 0x57a000 | (unique, 0x3b200, 4) = copy((const, 0xffff, 4)) | (unique, 0x3b200, 4) | (const, 0xffff, 4) | inferred |
| 165 | 0x57a000 | (unique, 0x3b200, 4) = phi((register, 0x40d8, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x40d8, 4), (unique, 0x3b200, 4) | inferred |
| 166 | 0x57a004 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 167 | 0x57a004 | if ((unique, 0x1000019c, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000019c, 1) | inferred |
| 168 | 0x57a004 | (unique, 0x10000358, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000358, 4) | (unique, 0x3b200, 4) | inferred |
| 169 | 0x57a004 | (unique, 0x1000035c, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000035c, 4) | (register, 0x4048, 4) | inferred |
| 170 | 0x57a008 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (register, 0x40d0, 4), (register, 0x40d0, 4), (register, 0x40d0, 4), (register, 0x40d0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (register, 0x40d0, 4), (register, 0x40d0, 4)... | inferred |
| 171 | 0x57a008 | (register, 0x40e0, 4) = phi((unique, 0x1000034c, 4), (unique, 0x10000350, 4), (unique, 0x10000354, 4), (unique, 0x10000358, 4), (unique, 0x1000035c, 4)) | (register, 0x40e0, 4) | (unique, 0x1000034c, 4), (unique, 0x10000350, 4), (unique, 0x100003... | inferred |
| 172 | 0x57a008 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4)... | inferred |
| 173 | 0x57a008 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4)... | inferred |
| 174 | 0x57a00c | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0x0, 4) | inferred |
| 175 | 0x57a00c | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x16c, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x16c, 4) | inferred |
| 176 | 0x57a00c | (ram, 0xcab994, 1) = indirect((ram, 0xcab994, 1), (const, 0x16c, 4)) | (ram, 0xcab994, 1) | (ram, 0xcab994, 1), (const, 0x16c, 4) | inferred |
| 177 | 0x57a00c | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x16c, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x16c, 4) | inferred |
| 178 | 0x57a00c | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x16c, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x16c, 4) | inferred |
| 179 | 0x57a00c | (ram, 0xcab9a0, 4) = indirect((ram, 0xcab9a0, 4), (const, 0x16c, 4)) | (ram, 0xcab9a0, 4) | (ram, 0xcab9a0, 4), (const, 0x16c, 4) | inferred |
| 180 | 0x57a00c | (ram, 0xcab9a4, 4) = indirect((ram, 0xcab9a4, 4), (const, 0x16c, 4)) | (ram, 0xcab9a4, 4) | (ram, 0xcab9a4, 4), (const, 0x16c, 4) | inferred |
| 181 | 0x57a00c | (ram, 0xcab9a8, 4) = indirect((ram, 0xcab9a8, 4), (const, 0x16c, 4)) | (ram, 0xcab9a8, 4) | (ram, 0xcab9a8, 4), (const, 0x16c, 4) | inferred |
| 182 | 0x57a00c | (ram, 0xcab9ac, 4) = indirect((ram, 0xcab9ac, 4), (const, 0x16c, 4)) | (ram, 0xcab9ac, 4) | (ram, 0xcab9ac, 4), (const, 0x16c, 4) | inferred |
| 183 | 0x57a00c | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0x16c, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0x16c, 4) | inferred |
| 184 | 0x57a00c | (ram, 0xcab9b4, 4) = indirect((ram, 0xcab9b4, 4), (const, 0x16c, 4)) | (ram, 0xcab9b4, 4) | (ram, 0xcab9b4, 4), (const, 0x16c, 4) | inferred |
| 185 | 0x57a00c | (ram, 0xcab9b8, 4) = indirect((ram, 0xcab9b8, 4), (const, 0x16c, 4)) | (ram, 0xcab9b8, 4) | (ram, 0xcab9b8, 4), (const, 0x16c, 4) | inferred |
| 186 | 0x57a00c | (ram, 0xcab9bc, 4) = indirect((ram, 0xcab9bc, 4), (const, 0x16c, 4)) | (ram, 0xcab9bc, 4) | (ram, 0xcab9bc, 4), (const, 0x16c, 4) | inferred |
| 187 | 0x57a00c | (ram, 0xcab9c0, 4) = indirect((ram, 0xcab9c0, 4), (const, 0x16c, 4)) | (ram, 0xcab9c0, 4) | (ram, 0xcab9c0, 4), (const, 0x16c, 4) | inferred |
| 188 | 0x57a00c | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0x16c, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0x16c, 4) | inferred |
| 189 | 0x57a00c | (ram, 0xcab9c8, 2) = indirect((ram, 0xcab9c8, 2), (const, 0x16c, 4)) | (ram, 0xcab9c8, 2) | (ram, 0xcab9c8, 2), (const, 0x16c, 4) | inferred |
| 190 | 0x57a00c | (ram, 0xcab9ca, 2) = indirect((ram, 0xcab9ca, 2), (const, 0x16c, 4)) | (ram, 0xcab9ca, 2) | (ram, 0xcab9ca, 2), (const, 0x16c, 4) | inferred |
| 191 | 0x57a00c | (ram, 0xcab9cc, 2) = indirect((ram, 0xcab9cc, 2), (const, 0x16c, 4)) | (ram, 0xcab9cc, 2) | (ram, 0xcab9cc, 2), (const, 0x16c, 4) | inferred |
| 192 | 0x57a00c | (ram, 0xcab9ce, 2) = indirect((ram, 0xcab9ce, 2), (const, 0x16c, 4)) | (ram, 0xcab9ce, 2) | (ram, 0xcab9ce, 2), (const, 0x16c, 4) | inferred |
| 193 | 0x57a00c | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0x16c, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0x16c, 4) | inferred |
| 194 | 0x57a00c | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x16c, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x16c, 4) | inferred |
| 195 | 0x57a00c | (ram, 0xcab9e0, 4) = indirect((ram, 0xcab9e0, 4), (const, 0x16c, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4), (const, 0x16c, 4) | inferred |
| 196 | 0x57a00c | (ram, 0xcab9e4, 4) = indirect((ram, 0xcab9e4, 4), (const, 0x16c, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4), (const, 0x16c, 4) | inferred |
| 197 | 0x57a00c | (ram, 0xcab9e8, 2) = indirect((ram, 0xcab9e8, 2), (const, 0x16c, 4)) | (ram, 0xcab9e8, 2) | (ram, 0xcab9e8, 2), (const, 0x16c, 4) | inferred |
| 198 | 0x57a00c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x16c, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x16c, 4) | inferred |
| 199 | 0x57a00c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16c, 4) | inferred |
| 200 | 0x57a010 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x308, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x308, 8) | inferred |
| 201 | 0x57a014 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 202 | 0x57a018 | if ((register, 0x108, 1)) goto (ram, 0x57a024, 1) |  | (ram, 0x57a024, 1), (register, 0x108, 1) | inferred |
| 203 | 0x57a01c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 204 | 0x57a020 | branch((ram, 0x57a030, 1)) |  | (ram, 0x57a030, 1) | inferred |
| 205 | 0x57a028 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x0, 4) | inferred |
| 206 | 0x57a028 | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x434, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x434, 4) | inferred |
| 207 | 0x57a028 | (ram, 0xcab994, 1) = indirect((ram, 0xcab994, 1), (const, 0x434, 4)) | (ram, 0xcab994, 1) | (ram, 0xcab994, 1), (const, 0x434, 4) | inferred |
| 208 | 0x57a028 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x434, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x434, 4) | inferred |
| 209 | 0x57a028 | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x434, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x434, 4) | inferred |
| 210 | 0x57a028 | (ram, 0xcab9a0, 4) = indirect((ram, 0xcab9a0, 4), (const, 0x434, 4)) | (ram, 0xcab9a0, 4) | (ram, 0xcab9a0, 4), (const, 0x434, 4) | inferred |
| 211 | 0x57a028 | (ram, 0xcab9a4, 4) = indirect((ram, 0xcab9a4, 4), (const, 0x434, 4)) | (ram, 0xcab9a4, 4) | (ram, 0xcab9a4, 4), (const, 0x434, 4) | inferred |
| 212 | 0x57a028 | (ram, 0xcab9a8, 4) = indirect((ram, 0xcab9a8, 4), (const, 0x434, 4)) | (ram, 0xcab9a8, 4) | (ram, 0xcab9a8, 4), (const, 0x434, 4) | inferred |
| 213 | 0x57a028 | (ram, 0xcab9ac, 4) = indirect((ram, 0xcab9ac, 4), (const, 0x434, 4)) | (ram, 0xcab9ac, 4) | (ram, 0xcab9ac, 4), (const, 0x434, 4) | inferred |
| 214 | 0x57a028 | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0x434, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0x434, 4) | inferred |
| 215 | 0x57a028 | (ram, 0xcab9b4, 4) = indirect((ram, 0xcab9b4, 4), (const, 0x434, 4)) | (ram, 0xcab9b4, 4) | (ram, 0xcab9b4, 4), (const, 0x434, 4) | inferred |
| 216 | 0x57a028 | (ram, 0xcab9b8, 4) = indirect((ram, 0xcab9b8, 4), (const, 0x434, 4)) | (ram, 0xcab9b8, 4) | (ram, 0xcab9b8, 4), (const, 0x434, 4) | inferred |
| 217 | 0x57a028 | (ram, 0xcab9bc, 4) = indirect((ram, 0xcab9bc, 4), (const, 0x434, 4)) | (ram, 0xcab9bc, 4) | (ram, 0xcab9bc, 4), (const, 0x434, 4) | inferred |
| 218 | 0x57a028 | (ram, 0xcab9c0, 4) = indirect((ram, 0xcab9c0, 4), (const, 0x434, 4)) | (ram, 0xcab9c0, 4) | (ram, 0xcab9c0, 4), (const, 0x434, 4) | inferred |
| 219 | 0x57a028 | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0x434, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0x434, 4) | inferred |
| 220 | 0x57a028 | (ram, 0xcab9c8, 2) = indirect((ram, 0xcab9c8, 2), (const, 0x434, 4)) | (ram, 0xcab9c8, 2) | (ram, 0xcab9c8, 2), (const, 0x434, 4) | inferred |
| 221 | 0x57a028 | (ram, 0xcab9ca, 2) = indirect((ram, 0xcab9ca, 2), (const, 0x434, 4)) | (ram, 0xcab9ca, 2) | (ram, 0xcab9ca, 2), (const, 0x434, 4) | inferred |
| 222 | 0x57a028 | (ram, 0xcab9cc, 2) = indirect((ram, 0xcab9cc, 2), (const, 0x434, 4)) | (ram, 0xcab9cc, 2) | (ram, 0xcab9cc, 2), (const, 0x434, 4) | inferred |
| 223 | 0x57a028 | (ram, 0xcab9ce, 2) = indirect((ram, 0xcab9ce, 2), (const, 0x434, 4)) | (ram, 0xcab9ce, 2) | (ram, 0xcab9ce, 2), (const, 0x434, 4) | inferred |
| 224 | 0x57a028 | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0x434, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0x434, 4) | inferred |
| 225 | 0x57a028 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x434, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x434, 4) | inferred |
| 226 | 0x57a028 | (ram, 0xcab9e0, 4) = indirect((ram, 0xcab9e0, 4), (const, 0x434, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4), (const, 0x434, 4) | inferred |
| 227 | 0x57a028 | (ram, 0xcab9e4, 4) = indirect((ram, 0xcab9e4, 4), (const, 0x434, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4), (const, 0x434, 4) | inferred |
| 228 | 0x57a028 | (ram, 0xcab9e8, 2) = indirect((ram, 0xcab9e8, 2), (const, 0x434, 4)) | (ram, 0xcab9e8, 2) | (ram, 0xcab9e8, 2), (const, 0x434, 4) | inferred |
| 229 | 0x57a028 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x434, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x434, 4) | inferred |
| 230 | 0x57a028 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x434, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x434, 4) | inferred |
| 231 | 0x57a030 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 232 | 0x57a030 | (ram, 0xcab990, 4) = phi((ram, 0xcab990, 4), (ram, 0xcab990, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (ram, 0xcab990, 4) | inferred |
| 233 | 0x57a030 | (ram, 0xcab994, 1) = phi((ram, 0xcab994, 1), (ram, 0xcab994, 1)) | (ram, 0xcab994, 1) | (ram, 0xcab994, 1), (ram, 0xcab994, 1) | inferred |
| 234 | 0x57a030 | (ram, 0xcab996, 2) = phi((ram, 0xcab996, 2), (ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (ram, 0xcab996, 2) | inferred |
| 235 | 0x57a030 | (ram, 0xcab998, 8) = phi((ram, 0xcab998, 8), (ram, 0xcab998, 8)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (ram, 0xcab998, 8) | inferred |
| 236 | 0x57a030 | (ram, 0xcab9a0, 4) = phi((ram, 0xcab9a0, 4), (ram, 0xcab9a0, 4)) | (ram, 0xcab9a0, 4) | (ram, 0xcab9a0, 4), (ram, 0xcab9a0, 4) | inferred |
| 237 | 0x57a030 | (ram, 0xcab9a4, 4) = phi((ram, 0xcab9a4, 4), (ram, 0xcab9a4, 4)) | (ram, 0xcab9a4, 4) | (ram, 0xcab9a4, 4), (ram, 0xcab9a4, 4) | inferred |
| 238 | 0x57a030 | (ram, 0xcab9a8, 4) = phi((ram, 0xcab9a8, 4), (ram, 0xcab9a8, 4)) | (ram, 0xcab9a8, 4) | (ram, 0xcab9a8, 4), (ram, 0xcab9a8, 4) | inferred |
| 239 | 0x57a030 | (ram, 0xcab9ac, 4) = phi((ram, 0xcab9ac, 4), (ram, 0xcab9ac, 4)) | (ram, 0xcab9ac, 4) | (ram, 0xcab9ac, 4), (ram, 0xcab9ac, 4) | inferred |
| 240 | 0x57a030 | (ram, 0xcab9b0, 4) = phi((ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4) | inferred |
| 241 | 0x57a030 | (ram, 0xcab9b4, 4) = phi((ram, 0xcab9b4, 4), (ram, 0xcab9b4, 4)) | (ram, 0xcab9b4, 4) | (ram, 0xcab9b4, 4), (ram, 0xcab9b4, 4) | inferred |
| 242 | 0x57a030 | (ram, 0xcab9b8, 4) = phi((ram, 0xcab9b8, 4), (ram, 0xcab9b8, 4)) | (ram, 0xcab9b8, 4) | (ram, 0xcab9b8, 4), (ram, 0xcab9b8, 4) | inferred |
| 243 | 0x57a030 | (ram, 0xcab9bc, 4) = phi((ram, 0xcab9bc, 4), (ram, 0xcab9bc, 4)) | (ram, 0xcab9bc, 4) | (ram, 0xcab9bc, 4), (ram, 0xcab9bc, 4) | inferred |
| 244 | 0x57a030 | (ram, 0xcab9c0, 4) = phi((ram, 0xcab9c0, 4), (ram, 0xcab9c0, 4)) | (ram, 0xcab9c0, 4) | (ram, 0xcab9c0, 4), (ram, 0xcab9c0, 4) | inferred |
| 245 | 0x57a030 | (ram, 0xcab9c4, 4) = phi((ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4) | inferred |
| 246 | 0x57a030 | (ram, 0xcab9c8, 2) = phi((ram, 0xcab9c8, 2), (ram, 0xcab9c8, 2)) | (ram, 0xcab9c8, 2) | (ram, 0xcab9c8, 2), (ram, 0xcab9c8, 2) | inferred |
| 247 | 0x57a030 | (ram, 0xcab9ca, 2) = phi((ram, 0xcab9ca, 2), (ram, 0xcab9ca, 2)) | (ram, 0xcab9ca, 2) | (ram, 0xcab9ca, 2), (ram, 0xcab9ca, 2) | inferred |
| 248 | 0x57a030 | (ram, 0xcab9cc, 2) = phi((ram, 0xcab9cc, 2), (ram, 0xcab9cc, 2)) | (ram, 0xcab9cc, 2) | (ram, 0xcab9cc, 2), (ram, 0xcab9cc, 2) | inferred |
| 249 | 0x57a030 | (ram, 0xcab9ce, 2) = phi((ram, 0xcab9ce, 2), (ram, 0xcab9ce, 2)) | (ram, 0xcab9ce, 2) | (ram, 0xcab9ce, 2), (ram, 0xcab9ce, 2) | inferred |
| 250 | 0x57a030 | (ram, 0xcab9d0, 2) = phi((ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2) | inferred |
| 251 | 0x57a030 | (ram, 0xcab9d8, 8) = phi((ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8) | inferred |
| 252 | 0x57a030 | (ram, 0xcab9e0, 4) = phi((ram, 0xcab9e0, 4), (ram, 0xcab9e0, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4), (ram, 0xcab9e0, 4) | inferred |
| 253 | 0x57a030 | (ram, 0xcab9e4, 4) = phi((ram, 0xcab9e4, 4), (ram, 0xcab9e4, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4), (ram, 0xcab9e4, 4) | inferred |
| 254 | 0x57a030 | (ram, 0xcab9e8, 2) = phi((ram, 0xcab9e8, 2), (ram, 0xcab9e8, 2)) | (ram, 0xcab9e8, 2) | (ram, 0xcab9e8, 2), (ram, 0xcab9e8, 2) | inferred |
| 255 | 0x57a030 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 256 | 0x57a030 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 257 | 0x57a034 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0x1, 4) | inferred |
| 258 | 0x57a034 | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x182, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x182, 4) | inferred |
| 259 | 0x57a034 | (ram, 0xcab994, 1) = indirect((ram, 0xcab994, 1), (const, 0x182, 4)) | (ram, 0xcab994, 1) | (ram, 0xcab994, 1), (const, 0x182, 4) | inferred |
| 260 | 0x57a034 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x182, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x182, 4) | inferred |
| 261 | 0x57a034 | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x182, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x182, 4) | inferred |
| 262 | 0x57a034 | (ram, 0xcab9a0, 4) = indirect((ram, 0xcab9a0, 4), (const, 0x182, 4)) | (ram, 0xcab9a0, 4) | (ram, 0xcab9a0, 4), (const, 0x182, 4) | inferred |
| 263 | 0x57a034 | (ram, 0xcab9a4, 4) = indirect((ram, 0xcab9a4, 4), (const, 0x182, 4)) | (ram, 0xcab9a4, 4) | (ram, 0xcab9a4, 4), (const, 0x182, 4) | inferred |
| 264 | 0x57a034 | (ram, 0xcab9a8, 4) = indirect((ram, 0xcab9a8, 4), (const, 0x182, 4)) | (ram, 0xcab9a8, 4) | (ram, 0xcab9a8, 4), (const, 0x182, 4) | inferred |
| 265 | 0x57a034 | (ram, 0xcab9ac, 4) = indirect((ram, 0xcab9ac, 4), (const, 0x182, 4)) | (ram, 0xcab9ac, 4) | (ram, 0xcab9ac, 4), (const, 0x182, 4) | inferred |
| 266 | 0x57a034 | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0x182, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0x182, 4) | inferred |
| 267 | 0x57a034 | (ram, 0xcab9b4, 4) = indirect((ram, 0xcab9b4, 4), (const, 0x182, 4)) | (ram, 0xcab9b4, 4) | (ram, 0xcab9b4, 4), (const, 0x182, 4) | inferred |
| 268 | 0x57a034 | (ram, 0xcab9b8, 4) = indirect((ram, 0xcab9b8, 4), (const, 0x182, 4)) | (ram, 0xcab9b8, 4) | (ram, 0xcab9b8, 4), (const, 0x182, 4) | inferred |
| 269 | 0x57a034 | (ram, 0xcab9bc, 4) = indirect((ram, 0xcab9bc, 4), (const, 0x182, 4)) | (ram, 0xcab9bc, 4) | (ram, 0xcab9bc, 4), (const, 0x182, 4) | inferred |
| 270 | 0x57a034 | (ram, 0xcab9c0, 4) = indirect((ram, 0xcab9c0, 4), (const, 0x182, 4)) | (ram, 0xcab9c0, 4) | (ram, 0xcab9c0, 4), (const, 0x182, 4) | inferred |
| 271 | 0x57a034 | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0x182, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0x182, 4) | inferred |
| 272 | 0x57a034 | (ram, 0xcab9c8, 2) = indirect((ram, 0xcab9c8, 2), (const, 0x182, 4)) | (ram, 0xcab9c8, 2) | (ram, 0xcab9c8, 2), (const, 0x182, 4) | inferred |
| 273 | 0x57a034 | (ram, 0xcab9ca, 2) = indirect((ram, 0xcab9ca, 2), (const, 0x182, 4)) | (ram, 0xcab9ca, 2) | (ram, 0xcab9ca, 2), (const, 0x182, 4) | inferred |
| 274 | 0x57a034 | (ram, 0xcab9cc, 2) = indirect((ram, 0xcab9cc, 2), (const, 0x182, 4)) | (ram, 0xcab9cc, 2) | (ram, 0xcab9cc, 2), (const, 0x182, 4) | inferred |
| 275 | 0x57a034 | (ram, 0xcab9ce, 2) = indirect((ram, 0xcab9ce, 2), (const, 0x182, 4)) | (ram, 0xcab9ce, 2) | (ram, 0xcab9ce, 2), (const, 0x182, 4) | inferred |
| 276 | 0x57a034 | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0x182, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0x182, 4) | inferred |
| 277 | 0x57a034 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x182, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x182, 4) | inferred |
| 278 | 0x57a034 | (ram, 0xcab9e0, 4) = indirect((ram, 0xcab9e0, 4), (const, 0x182, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4), (const, 0x182, 4) | inferred |
| 279 | 0x57a034 | (ram, 0xcab9e4, 4) = indirect((ram, 0xcab9e4, 4), (const, 0x182, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4), (const, 0x182, 4) | inferred |
| 280 | 0x57a034 | (ram, 0xcab9e8, 2) = indirect((ram, 0xcab9e8, 2), (const, 0x182, 4)) | (ram, 0xcab9e8, 2) | (ram, 0xcab9e8, 2), (const, 0x182, 4) | inferred |
| 281 | 0x57a034 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x182, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x182, 4) | inferred |
| 282 | 0x57a034 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x182, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x182, 4) | inferred |
| 283 | 0x57a038 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x308, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x308, 8) | inferred |
| 284 | 0x57a03c | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 285 | 0x57a040 | if ((register, 0x108, 1)) goto (ram, 0x57a050, 1) |  | (ram, 0x57a050, 1), (register, 0x108, 1) | inferred |
| 286 | 0x57a048 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 287 | 0x57a048 | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x197, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x197, 4) | inferred |
| 288 | 0x57a048 | (ram, 0xcab994, 1) = indirect((ram, 0xcab994, 1), (const, 0x197, 4)) | (ram, 0xcab994, 1) | (ram, 0xcab994, 1), (const, 0x197, 4) | inferred |
| 289 | 0x57a048 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x197, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x197, 4) | inferred |
| 290 | 0x57a048 | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x197, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x197, 4) | inferred |
| 291 | 0x57a048 | (ram, 0xcab9a0, 4) = indirect((ram, 0xcab9a0, 4), (const, 0x197, 4)) | (ram, 0xcab9a0, 4) | (ram, 0xcab9a0, 4), (const, 0x197, 4) | inferred |
| 292 | 0x57a048 | (ram, 0xcab9a4, 4) = indirect((ram, 0xcab9a4, 4), (const, 0x197, 4)) | (ram, 0xcab9a4, 4) | (ram, 0xcab9a4, 4), (const, 0x197, 4) | inferred |
| 293 | 0x57a048 | (ram, 0xcab9a8, 4) = indirect((ram, 0xcab9a8, 4), (const, 0x197, 4)) | (ram, 0xcab9a8, 4) | (ram, 0xcab9a8, 4), (const, 0x197, 4) | inferred |
| 294 | 0x57a048 | (ram, 0xcab9ac, 4) = indirect((ram, 0xcab9ac, 4), (const, 0x197, 4)) | (ram, 0xcab9ac, 4) | (ram, 0xcab9ac, 4), (const, 0x197, 4) | inferred |
| 295 | 0x57a048 | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0x197, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0x197, 4) | inferred |
| 296 | 0x57a048 | (ram, 0xcab9b4, 4) = indirect((ram, 0xcab9b4, 4), (const, 0x197, 4)) | (ram, 0xcab9b4, 4) | (ram, 0xcab9b4, 4), (const, 0x197, 4) | inferred |
| 297 | 0x57a048 | (ram, 0xcab9b8, 4) = indirect((ram, 0xcab9b8, 4), (const, 0x197, 4)) | (ram, 0xcab9b8, 4) | (ram, 0xcab9b8, 4), (const, 0x197, 4) | inferred |
| 298 | 0x57a048 | (ram, 0xcab9bc, 4) = indirect((ram, 0xcab9bc, 4), (const, 0x197, 4)) | (ram, 0xcab9bc, 4) | (ram, 0xcab9bc, 4), (const, 0x197, 4) | inferred |
| 299 | 0x57a048 | (ram, 0xcab9c0, 4) = indirect((ram, 0xcab9c0, 4), (const, 0x197, 4)) | (ram, 0xcab9c0, 4) | (ram, 0xcab9c0, 4), (const, 0x197, 4) | inferred |
| 300 | 0x57a048 | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0x197, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0x197, 4) | inferred |
| 301 | 0x57a048 | (ram, 0xcab9c8, 2) = indirect((ram, 0xcab9c8, 2), (const, 0x197, 4)) | (ram, 0xcab9c8, 2) | (ram, 0xcab9c8, 2), (const, 0x197, 4) | inferred |
| 302 | 0x57a048 | (ram, 0xcab9ca, 2) = indirect((ram, 0xcab9ca, 2), (const, 0x197, 4)) | (ram, 0xcab9ca, 2) | (ram, 0xcab9ca, 2), (const, 0x197, 4) | inferred |
| 303 | 0x57a048 | (ram, 0xcab9cc, 2) = indirect((ram, 0xcab9cc, 2), (const, 0x197, 4)) | (ram, 0xcab9cc, 2) | (ram, 0xcab9cc, 2), (const, 0x197, 4) | inferred |
| 304 | 0x57a048 | (ram, 0xcab9ce, 2) = indirect((ram, 0xcab9ce, 2), (const, 0x197, 4)) | (ram, 0xcab9ce, 2) | (ram, 0xcab9ce, 2), (const, 0x197, 4) | inferred |
| 305 | 0x57a048 | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0x197, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0x197, 4) | inferred |
| 306 | 0x57a048 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x197, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x197, 4) | inferred |
| 307 | 0x57a048 | (ram, 0xcab9e0, 4) = indirect((ram, 0xcab9e0, 4), (const, 0x197, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4), (const, 0x197, 4) | inferred |
| 308 | 0x57a048 | (ram, 0xcab9e4, 4) = indirect((ram, 0xcab9e4, 4), (const, 0x197, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4), (const, 0x197, 4) | inferred |
| 309 | 0x57a048 | (ram, 0xcab9e8, 2) = indirect((ram, 0xcab9e8, 2), (const, 0x197, 4)) | (ram, 0xcab9e8, 2) | (ram, 0xcab9e8, 2), (const, 0x197, 4) | inferred |
| 310 | 0x57a048 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x197, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x197, 4) | inferred |
| 311 | 0x57a048 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x197, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x197, 4) | inferred |
| 312 | 0x57a050 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 313 | 0x57a050 | (ram, 0xcab990, 4) = phi((ram, 0xcab990, 4), (ram, 0xcab990, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (ram, 0xcab990, 4) | inferred |
| 314 | 0x57a050 | (ram, 0xcab994, 1) = phi((ram, 0xcab994, 1), (ram, 0xcab994, 1)) | (ram, 0xcab994, 1) | (ram, 0xcab994, 1), (ram, 0xcab994, 1) | inferred |
| 315 | 0x57a050 | (ram, 0xcab996, 2) = phi((ram, 0xcab996, 2), (ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (ram, 0xcab996, 2) | inferred |
| 316 | 0x57a050 | (ram, 0xcab998, 8) = phi((ram, 0xcab998, 8), (ram, 0xcab998, 8)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (ram, 0xcab998, 8) | inferred |
| 317 | 0x57a050 | (ram, 0xcab9a0, 4) = phi((ram, 0xcab9a0, 4), (ram, 0xcab9a0, 4)) | (ram, 0xcab9a0, 4) | (ram, 0xcab9a0, 4), (ram, 0xcab9a0, 4) | inferred |
| 318 | 0x57a050 | (ram, 0xcab9a4, 4) = phi((ram, 0xcab9a4, 4), (ram, 0xcab9a4, 4)) | (ram, 0xcab9a4, 4) | (ram, 0xcab9a4, 4), (ram, 0xcab9a4, 4) | inferred |
| 319 | 0x57a050 | (ram, 0xcab9a8, 4) = phi((ram, 0xcab9a8, 4), (ram, 0xcab9a8, 4)) | (ram, 0xcab9a8, 4) | (ram, 0xcab9a8, 4), (ram, 0xcab9a8, 4) | inferred |
| 320 | 0x57a050 | (ram, 0xcab9ac, 4) = phi((ram, 0xcab9ac, 4), (ram, 0xcab9ac, 4)) | (ram, 0xcab9ac, 4) | (ram, 0xcab9ac, 4), (ram, 0xcab9ac, 4) | inferred |
| 321 | 0x57a050 | (ram, 0xcab9b0, 4) = phi((ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4) | inferred |
| 322 | 0x57a050 | (ram, 0xcab9b4, 4) = phi((ram, 0xcab9b4, 4), (ram, 0xcab9b4, 4)) | (ram, 0xcab9b4, 4) | (ram, 0xcab9b4, 4), (ram, 0xcab9b4, 4) | inferred |
| 323 | 0x57a050 | (ram, 0xcab9b8, 4) = phi((ram, 0xcab9b8, 4), (ram, 0xcab9b8, 4)) | (ram, 0xcab9b8, 4) | (ram, 0xcab9b8, 4), (ram, 0xcab9b8, 4) | inferred |
| 324 | 0x57a050 | (ram, 0xcab9bc, 4) = phi((ram, 0xcab9bc, 4), (ram, 0xcab9bc, 4)) | (ram, 0xcab9bc, 4) | (ram, 0xcab9bc, 4), (ram, 0xcab9bc, 4) | inferred |
| 325 | 0x57a050 | (ram, 0xcab9c0, 4) = phi((ram, 0xcab9c0, 4), (ram, 0xcab9c0, 4)) | (ram, 0xcab9c0, 4) | (ram, 0xcab9c0, 4), (ram, 0xcab9c0, 4) | inferred |
| 326 | 0x57a050 | (ram, 0xcab9c4, 4) = phi((ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4) | inferred |
| 327 | 0x57a050 | (ram, 0xcab9c8, 2) = phi((ram, 0xcab9c8, 2), (ram, 0xcab9c8, 2)) | (ram, 0xcab9c8, 2) | (ram, 0xcab9c8, 2), (ram, 0xcab9c8, 2) | inferred |
| 328 | 0x57a050 | (ram, 0xcab9ca, 2) = phi((ram, 0xcab9ca, 2), (ram, 0xcab9ca, 2)) | (ram, 0xcab9ca, 2) | (ram, 0xcab9ca, 2), (ram, 0xcab9ca, 2) | inferred |
| 329 | 0x57a050 | (ram, 0xcab9cc, 2) = phi((ram, 0xcab9cc, 2), (ram, 0xcab9cc, 2)) | (ram, 0xcab9cc, 2) | (ram, 0xcab9cc, 2), (ram, 0xcab9cc, 2) | inferred |
| 330 | 0x57a050 | (ram, 0xcab9ce, 2) = phi((ram, 0xcab9ce, 2), (ram, 0xcab9ce, 2)) | (ram, 0xcab9ce, 2) | (ram, 0xcab9ce, 2), (ram, 0xcab9ce, 2) | inferred |
| 331 | 0x57a050 | (ram, 0xcab9d0, 2) = phi((ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2) | inferred |
| 332 | 0x57a050 | (ram, 0xcab9d8, 8) = phi((ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8) | inferred |
| 333 | 0x57a050 | (ram, 0xcab9e0, 4) = phi((ram, 0xcab9e0, 4), (ram, 0xcab9e0, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4), (ram, 0xcab9e0, 4) | inferred |
| 334 | 0x57a050 | (ram, 0xcab9e4, 4) = phi((ram, 0xcab9e4, 4), (ram, 0xcab9e4, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4), (ram, 0xcab9e4, 4) | inferred |
| 335 | 0x57a050 | (ram, 0xcab9e8, 2) = phi((ram, 0xcab9e8, 2), (ram, 0xcab9e8, 2)) | (ram, 0xcab9e8, 2) | (ram, 0xcab9e8, 2), (ram, 0xcab9e8, 2) | inferred |
| 336 | 0x57a050 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 337 | 0x57a050 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 338 | 0x57a058 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 339 | 0x57a058 | if ((unique, 0x31600, 1)) goto (ram, 0x57a0c8, 1) |  | (ram, 0x57a0c8, 1), (unique, 0x31600, 1) | inferred |
| 340 | 0x57a05c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 341 | 0x57a05c | (unique, 0x1000026f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 342 | 0x57a05c | (unique, 0x100002e8, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x584, 8)) | (unique, 0x100002e8, 8) | (unique, 0x1000026f, 8), (const, 0x584, 8) | inferred |
| 343 | 0x57a05c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002e8, 8), (const, 0x1, 8) | inferred |
| 344 | 0x57a060 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000135, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000135, 1), (const, 0x0, 1) | inferred |
| 345 | 0x57a060 | if ((unique, 0x30c00, 1)) goto (ram, 0x57a0ac, 1) |  | (ram, 0x57a0ac, 1), (unique, 0x30c00, 1) | inferred |
| 346 | 0x57a060 | (unique, 0x10000135, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000135, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 347 | 0x57a064 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 348 | 0x57a064 | (unique, 0x1000027f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 349 | 0x57a064 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027f, 8), (const, 0x538, 8) | inferred |
| 350 | 0x57a06c | (unique, 0x53700, 4) = piece((unique, 0x53702, 2), (unique, 0x53700, 2)) | (unique, 0x53700, 4) | (unique, 0x53702, 2), (unique, 0x53700, 2) | inferred |
| 351 | 0x57a06c | (unique, 0x53700, 2) = copy((const, 0x96, 2)) | (unique, 0x53700, 2) | (const, 0x96, 2) | inferred |
| 352 | 0x57a06c | (unique, 0x53702, 2) = copy((const, 0x2, 2)) | (unique, 0x53702, 2) | (const, 0x2, 2) | inferred |
| 353 | 0x57a070 | (register, 0x4000, 8) = (ram, 0x31c720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c720, 8), (register, 0x4000, 8) | inferred |
| 354 | 0x57a070 | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x1b6, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x1b6, 4) | inferred |
| 355 | 0x57a070 | (ram, 0xcab994, 1) = indirect((ram, 0xcab994, 1), (const, 0x1b6, 4)) | (ram, 0xcab994, 1) | (ram, 0xcab994, 1), (const, 0x1b6, 4) | inferred |
| 356 | 0x57a070 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x1b6, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x1b6, 4) | inferred |
| 357 | 0x57a070 | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x1b6, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x1b6, 4) | inferred |
| 358 | 0x57a070 | (ram, 0xcab9a0, 4) = indirect((ram, 0xcab9a0, 4), (const, 0x1b6, 4)) | (ram, 0xcab9a0, 4) | (ram, 0xcab9a0, 4), (const, 0x1b6, 4) | inferred |
| 359 | 0x57a070 | (ram, 0xcab9a4, 4) = indirect((ram, 0xcab9a4, 4), (const, 0x1b6, 4)) | (ram, 0xcab9a4, 4) | (ram, 0xcab9a4, 4), (const, 0x1b6, 4) | inferred |
| 360 | 0x57a070 | (ram, 0xcab9a8, 4) = indirect((ram, 0xcab9a8, 4), (const, 0x1b6, 4)) | (ram, 0xcab9a8, 4) | (ram, 0xcab9a8, 4), (const, 0x1b6, 4) | inferred |
| 361 | 0x57a070 | (ram, 0xcab9ac, 4) = indirect((ram, 0xcab9ac, 4), (const, 0x1b6, 4)) | (ram, 0xcab9ac, 4) | (ram, 0xcab9ac, 4), (const, 0x1b6, 4) | inferred |
| 362 | 0x57a070 | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0x1b6, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0x1b6, 4) | inferred |
| 363 | 0x57a070 | (ram, 0xcab9b4, 4) = indirect((ram, 0xcab9b4, 4), (const, 0x1b6, 4)) | (ram, 0xcab9b4, 4) | (ram, 0xcab9b4, 4), (const, 0x1b6, 4) | inferred |
| 364 | 0x57a070 | (ram, 0xcab9b8, 4) = indirect((ram, 0xcab9b8, 4), (const, 0x1b6, 4)) | (ram, 0xcab9b8, 4) | (ram, 0xcab9b8, 4), (const, 0x1b6, 4) | inferred |
| 365 | 0x57a070 | (ram, 0xcab9bc, 4) = indirect((ram, 0xcab9bc, 4), (const, 0x1b6, 4)) | (ram, 0xcab9bc, 4) | (ram, 0xcab9bc, 4), (const, 0x1b6, 4) | inferred |
| 366 | 0x57a070 | (ram, 0xcab9c0, 4) = indirect((ram, 0xcab9c0, 4), (const, 0x1b6, 4)) | (ram, 0xcab9c0, 4) | (ram, 0xcab9c0, 4), (const, 0x1b6, 4) | inferred |
| 367 | 0x57a070 | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0x1b6, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0x1b6, 4) | inferred |
| 368 | 0x57a070 | (ram, 0xcab9c8, 2) = indirect((ram, 0xcab9c8, 2), (const, 0x1b6, 4)) | (ram, 0xcab9c8, 2) | (ram, 0xcab9c8, 2), (const, 0x1b6, 4) | inferred |
| 369 | 0x57a070 | (ram, 0xcab9ca, 2) = indirect((ram, 0xcab9ca, 2), (const, 0x1b6, 4)) | (ram, 0xcab9ca, 2) | (ram, 0xcab9ca, 2), (const, 0x1b6, 4) | inferred |
| 370 | 0x57a070 | (ram, 0xcab9cc, 2) = indirect((ram, 0xcab9cc, 2), (const, 0x1b6, 4)) | (ram, 0xcab9cc, 2) | (ram, 0xcab9cc, 2), (const, 0x1b6, 4) | inferred |
| 371 | 0x57a070 | (ram, 0xcab9ce, 2) = indirect((ram, 0xcab9ce, 2), (const, 0x1b6, 4)) | (ram, 0xcab9ce, 2) | (ram, 0xcab9ce, 2), (const, 0x1b6, 4) | inferred |
| 372 | 0x57a070 | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0x1b6, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0x1b6, 4) | inferred |
| 373 | 0x57a070 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x1b6, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x1b6, 4) | inferred |
| 374 | 0x57a070 | (ram, 0xcab9e0, 4) = indirect((ram, 0xcab9e0, 4), (const, 0x1b6, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4), (const, 0x1b6, 4) | inferred |
| 375 | 0x57a070 | (ram, 0xcab9e4, 4) = indirect((ram, 0xcab9e4, 4), (const, 0x1b6, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4), (const, 0x1b6, 4) | inferred |
| 376 | 0x57a070 | (ram, 0xcab9e8, 2) = indirect((ram, 0xcab9e8, 2), (const, 0x1b6, 4)) | (ram, 0xcab9e8, 2) | (ram, 0xcab9e8, 2), (const, 0x1b6, 4) | inferred |
| 377 | 0x57a070 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x1b6, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x1b6, 4) | inferred |
| 378 | 0x57a070 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b6, 4) | inferred |
| 379 | 0x57a07c | (register, 0x40d8, 4) = copy((const, 0x96, 4)) | (register, 0x40d8, 4) | (const, 0x96, 4) | inferred |
| 380 | 0x57a080 | (register, 0x40c0, 4) = copy((const, 0x70000, 4)) | (register, 0x40c0, 4) | (const, 0x70000, 4) | inferred |
| 381 | 0x57a084 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 382 | 0x57a084 | if ((unique, 0x31400, 1)) goto (ram, 0x57a0dc, 1) |  | (ram, 0x57a0dc, 1), (unique, 0x31400, 1) | inferred |
| 383 | 0x57a088 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 384 | 0x57a088 | (unique, 0x1000028f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 385 | 0x57a088 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028f, 8), (const, 0x538, 8) | inferred |
| 386 | 0x57a08c | (register, 0x4000, 8) = (ram, 0x31c7f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c7f0, 8), (register, 0x4000, 8) | inferred |
| 387 | 0x57a08c | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x1c6, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x1c6, 4) | inferred |
| 388 | 0x57a08c | (ram, 0xcab994, 1) = indirect((ram, 0xcab994, 1), (const, 0x1c6, 4)) | (ram, 0xcab994, 1) | (ram, 0xcab994, 1), (const, 0x1c6, 4) | inferred |
| 389 | 0x57a08c | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x1c6, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x1c6, 4) | inferred |
| 390 | 0x57a08c | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x1c6, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x1c6, 4) | inferred |
| 391 | 0x57a08c | (ram, 0xcab9a0, 4) = indirect((ram, 0xcab9a0, 4), (const, 0x1c6, 4)) | (ram, 0xcab9a0, 4) | (ram, 0xcab9a0, 4), (const, 0x1c6, 4) | inferred |
| 392 | 0x57a08c | (ram, 0xcab9a4, 4) = indirect((ram, 0xcab9a4, 4), (const, 0x1c6, 4)) | (ram, 0xcab9a4, 4) | (ram, 0xcab9a4, 4), (const, 0x1c6, 4) | inferred |
| 393 | 0x57a08c | (ram, 0xcab9a8, 4) = indirect((ram, 0xcab9a8, 4), (const, 0x1c6, 4)) | (ram, 0xcab9a8, 4) | (ram, 0xcab9a8, 4), (const, 0x1c6, 4) | inferred |
| 394 | 0x57a08c | (ram, 0xcab9ac, 4) = indirect((ram, 0xcab9ac, 4), (const, 0x1c6, 4)) | (ram, 0xcab9ac, 4) | (ram, 0xcab9ac, 4), (const, 0x1c6, 4) | inferred |
| 395 | 0x57a08c | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0x1c6, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0x1c6, 4) | inferred |
| 396 | 0x57a08c | (ram, 0xcab9b4, 4) = indirect((ram, 0xcab9b4, 4), (const, 0x1c6, 4)) | (ram, 0xcab9b4, 4) | (ram, 0xcab9b4, 4), (const, 0x1c6, 4) | inferred |
| 397 | 0x57a08c | (ram, 0xcab9b8, 4) = indirect((ram, 0xcab9b8, 4), (const, 0x1c6, 4)) | (ram, 0xcab9b8, 4) | (ram, 0xcab9b8, 4), (const, 0x1c6, 4) | inferred |
| 398 | 0x57a08c | (ram, 0xcab9bc, 4) = indirect((ram, 0xcab9bc, 4), (const, 0x1c6, 4)) | (ram, 0xcab9bc, 4) | (ram, 0xcab9bc, 4), (const, 0x1c6, 4) | inferred |
| 399 | 0x57a08c | (ram, 0xcab9c0, 4) = indirect((ram, 0xcab9c0, 4), (const, 0x1c6, 4)) | (ram, 0xcab9c0, 4) | (ram, 0xcab9c0, 4), (const, 0x1c6, 4) | inferred |
| 400 | 0x57a08c | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0x1c6, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0x1c6, 4) | inferred |
| 401 | 0x57a08c | (ram, 0xcab9c8, 2) = indirect((ram, 0xcab9c8, 2), (const, 0x1c6, 4)) | (ram, 0xcab9c8, 2) | (ram, 0xcab9c8, 2), (const, 0x1c6, 4) | inferred |
| 402 | 0x57a08c | (ram, 0xcab9ca, 2) = indirect((ram, 0xcab9ca, 2), (const, 0x1c6, 4)) | (ram, 0xcab9ca, 2) | (ram, 0xcab9ca, 2), (const, 0x1c6, 4) | inferred |
| 403 | 0x57a08c | (ram, 0xcab9cc, 2) = indirect((ram, 0xcab9cc, 2), (const, 0x1c6, 4)) | (ram, 0xcab9cc, 2) | (ram, 0xcab9cc, 2), (const, 0x1c6, 4) | inferred |
| 404 | 0x57a08c | (ram, 0xcab9ce, 2) = indirect((ram, 0xcab9ce, 2), (const, 0x1c6, 4)) | (ram, 0xcab9ce, 2) | (ram, 0xcab9ce, 2), (const, 0x1c6, 4) | inferred |
| 405 | 0x57a08c | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0x1c6, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0x1c6, 4) | inferred |
| 406 | 0x57a08c | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x1c6, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x1c6, 4) | inferred |
| 407 | 0x57a08c | (ram, 0xcab9e0, 4) = indirect((ram, 0xcab9e0, 4), (const, 0x1c6, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4), (const, 0x1c6, 4) | inferred |
| 408 | 0x57a08c | (ram, 0xcab9e4, 4) = indirect((ram, 0xcab9e4, 4), (const, 0x1c6, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4), (const, 0x1c6, 4) | inferred |
| 409 | 0x57a08c | (ram, 0xcab9e8, 2) = indirect((ram, 0xcab9e8, 2), (const, 0x1c6, 4)) | (ram, 0xcab9e8, 2) | (ram, 0xcab9e8, 2), (const, 0x1c6, 4) | inferred |
| 410 | 0x57a08c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x1c6, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x1c6, 4) | inferred |
| 411 | 0x57a08c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c6, 4) | inferred |
| 412 | 0x57a090 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 413 | 0x57a094 | (unique, 0x23300, 4) = piece((unique, 0x23302, 2), (unique, 0x23300, 2)) | (unique, 0x23300, 4) | (unique, 0x23302, 2), (unique, 0x23300, 2) | inferred |
| 414 | 0x57a094 | (unique, 0x23300, 2) = copy((const, 0x96, 2)) | (unique, 0x23300, 2) | (const, 0x96, 2) | inferred |
| 415 | 0x57a094 | (unique, 0x23302, 2) = copy((const, 0x4, 2)) | (unique, 0x23302, 2) | (const, 0x4, 2) | inferred |
| 416 | 0x57a09c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 417 | 0x57a09c | (unique, 0x3b200, 4) = copy((const, 0xffff0000, 4)) | (unique, 0x3b200, 4) | (const, 0xffff0000, 4) | inferred |
| 418 | 0x57a09c | (unique, 0x3b200, 4) = phi((register, 0x40c0, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x40c0, 4), (unique, 0x3b200, 4) | inferred |
| 419 | 0x57a0a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 420 | 0x57a0a0 | (unique, 0x3b200, 4) = copy((const, 0xffff, 4)) | (unique, 0x3b200, 4) | (const, 0xffff, 4) | inferred |
| 421 | 0x57a0a0 | (register, 0x40d8, 4) = copy((const, 0x96, 4)) | (register, 0x40d8, 4) | (const, 0x96, 4) | inferred |
| 422 | 0x57a0a4 | (unique, 0x3cc00, 4) = piece((unique, 0x3cc02, 2), (unique, 0x3cc00, 2)) | (unique, 0x3cc00, 4) | (unique, 0x3cc02, 2), (unique, 0x3cc00, 2) | inferred |
| 423 | 0x57a0a4 | (unique, 0x3cc00, 2) = copy((const, 0xffff, 2)) | (unique, 0x3cc00, 2) | (const, 0xffff, 2) | inferred |
| 424 | 0x57a0a4 | (unique, 0x3cc02, 2) = copy((const, 0xffff, 2)) | (unique, 0x3cc02, 2) | (const, 0xffff, 2) | inferred |
| 425 | 0x57a0ac | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 426 | 0x57a0ac | (unique, 0x1000029f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000029f, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 427 | 0x57a0ac | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029f, 8), (const, 0x708, 8) | inferred |
| 428 | 0x57a0b0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 429 | 0x57a0b0 | if ((unique, 0x31600, 1)) goto (ram, 0x57a0c8, 1) |  | (ram, 0x57a0c8, 1), (unique, 0x31600, 1) | inferred |
| 430 | 0x57a0b4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 431 | 0x57a0b4 | (register, 0x40c0, 8) = int_sext((unique, 0x1000036a, 1)) | (register, 0x40c0, 8) | (unique, 0x1000036a, 1) | inferred |
| 432 | 0x57a0b4 | (unique, 0x100002af, 8) = ptrsub((register, 0x40a0, 8), (const, 0x198, 8)) | (unique, 0x100002af, 8) | (register, 0x40a0, 8), (const, 0x198, 8) | inferred |
| 433 | 0x57a0b4 | (unique, 0x10000310, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x94, 8)) | (unique, 0x10000310, 8) | (unique, 0x100002af, 8), (const, 0x94, 8) | inferred |
| 434 | 0x57a0b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000310, 8), (const, 0x1c, 8) | inferred |
| 435 | 0x57a0b4 | (unique, 0x1000036a, 1) = cast((unique, 0x4b100, 1)) | (unique, 0x1000036a, 1) | (unique, 0x4b100, 1) | inferred |
| 436 | 0x57a0bc | (unique, 0x1d00, 1) = int_less((register, 0x40c0, 8), (const, 0x2e, 8)) | (unique, 0x1d00, 1) | (register, 0x40c0, 8), (const, 0x2e, 8) | inferred |
| 437 | 0x57a0bc | if ((unique, 0x1d00, 1)) goto (ram, 0x57a0c8, 1) |  | (ram, 0x57a0c8, 1), (unique, 0x1d00, 1) | inferred |
| 438 | 0x57a0c0 | (register, 0x108, 1) = int_notequal((unique, 0x4b100, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4b100, 1), (const, 0x5, 1) | inferred |
| 439 | 0x57a0c4 | if ((register, 0x108, 1)) goto (ram, 0x57a258, 1) |  | (ram, 0x57a258, 1), (register, 0x108, 1) | inferred |
| 440 | 0x57a0c8 | (register, 0x40c8, 4) = piece((register, 0x40ca, 2), (register, 0x40c8, 2)) | (register, 0x40c8, 4) | (register, 0x40ca, 2), (register, 0x40c8, 2) | inferred |
| 441 | 0x57a0c8 | (register, 0x40c8, 2) = copy((const, 0xffff, 2)) | (register, 0x40c8, 2) | (const, 0xffff, 2) | inferred |
| 442 | 0x57a0c8 | (register, 0x40ca, 2) = copy((const, 0xffff, 2)) | (register, 0x40ca, 2) | (const, 0xffff, 2) | inferred |
| 443 | 0x57a0cc | (register, 0x40d8, 4) = copy((const, 0xffff, 4)) | (register, 0x40d8, 4) | (const, 0xffff, 4) | inferred |
| 444 | 0x57a0d0 | (register, 0x40c0, 4) = copy((const, 0xffff0000, 4)) | (register, 0x40c0, 4) | (const, 0xffff0000, 4) | inferred |
| 445 | 0x57a0e0 | (register, 0x40c8, 4) = phi((unique, 0x53700, 4), (register, 0x40c8, 4), (unique, 0x23300, 4), (unique, 0x3cc00, 4)) | (register, 0x40c8, 4) | (unique, 0x53700, 4), (register, 0x40c8, 4), (unique, 0x23300, 4), ... | inferred |
| 446 | 0x57a0e0 | (register, 0x40d0, 4) = copy((const, 0xffff, 4)) | (register, 0x40d0, 4) | (const, 0xffff, 4) | inferred |
| 447 | 0x57a0e0 | (register, 0x40e0, 4) = copy((const, 0xffff0000, 4)) | (register, 0x40e0, 4) | (const, 0xffff0000, 4) | inferred |
| 448 | 0x57a0e0 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4), (unique, 0x3b200, 4),... | inferred |
| 449 | 0x57a0e0 | (register, 0x4040, 4) = copy((const, 0xffff, 4)) | (register, 0x4040, 4) | (const, 0xffff, 4) | inferred |
| 450 | 0x57a0e0 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x3b200, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4)... | inferred |
| 451 | 0x57a0e0 | (register, 0x4048, 4) = copy((const, 0xffff, 4)) | (register, 0x4048, 4) | (const, 0xffff, 4) | inferred |
| 452 | 0x57a0e0 | (ram, 0xcab990, 4) = phi((ram, 0xcab990, 4), (ram, 0xcab990, 4), (ram, 0xcab990, 4), (ram, 0xcab990, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (ram, 0xcab990, 4), (ram, 0xcab990, 4), (ram, 0... | inferred |
| 453 | 0x57a0e0 | (ram, 0xcab994, 1) = phi((ram, 0xcab994, 1), (ram, 0xcab994, 1), (ram, 0xcab994, 1), (ram, 0xcab994, 1)) | (ram, 0xcab994, 1) | (ram, 0xcab994, 1), (ram, 0xcab994, 1), (ram, 0xcab994, 1), (ram, 0... | inferred |
| 454 | 0x57a0e0 | (ram, 0xcab996, 2) = phi((ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0... | inferred |
| 455 | 0x57a0e0 | (ram, 0xcab998, 8) = phi((ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xcab998, 8)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0... | inferred |
| 456 | 0x57a0e0 | (ram, 0xcab9a0, 4) = phi((ram, 0xcab9a0, 4), (ram, 0xcab9a0, 4), (ram, 0xcab9a0, 4), (ram, 0xcab9a0, 4)) | (ram, 0xcab9a0, 4) | (ram, 0xcab9a0, 4), (ram, 0xcab9a0, 4), (ram, 0xcab9a0, 4), (ram, 0... | inferred |
| 457 | 0x57a0e0 | (ram, 0xcab9a4, 4) = phi((ram, 0xcab9a4, 4), (ram, 0xcab9a4, 4), (ram, 0xcab9a4, 4), (ram, 0xcab9a4, 4)) | (ram, 0xcab9a4, 4) | (ram, 0xcab9a4, 4), (ram, 0xcab9a4, 4), (ram, 0xcab9a4, 4), (ram, 0... | inferred |
| 458 | 0x57a0e0 | (ram, 0xcab9a8, 4) = phi((ram, 0xcab9a8, 4), (ram, 0xcab9a8, 4), (ram, 0xcab9a8, 4), (ram, 0xcab9a8, 4)) | (ram, 0xcab9a8, 4) | (ram, 0xcab9a8, 4), (ram, 0xcab9a8, 4), (ram, 0xcab9a8, 4), (ram, 0... | inferred |
| 459 | 0x57a0e0 | (ram, 0xcab9ac, 4) = phi((ram, 0xcab9ac, 4), (ram, 0xcab9ac, 4), (ram, 0xcab9ac, 4), (ram, 0xcab9ac, 4)) | (ram, 0xcab9ac, 4) | (ram, 0xcab9ac, 4), (ram, 0xcab9ac, 4), (ram, 0xcab9ac, 4), (ram, 0... | inferred |
| 460 | 0x57a0e0 | (ram, 0xcab9b0, 4) = phi((ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0... | inferred |
| 461 | 0x57a0e0 | (ram, 0xcab9b4, 4) = phi((ram, 0xcab9b4, 4), (ram, 0xcab9b4, 4), (ram, 0xcab9b4, 4), (ram, 0xcab9b4, 4)) | (ram, 0xcab9b4, 4) | (ram, 0xcab9b4, 4), (ram, 0xcab9b4, 4), (ram, 0xcab9b4, 4), (ram, 0... | inferred |
| 462 | 0x57a0e0 | (ram, 0xcab9b8, 4) = phi((ram, 0xcab9b8, 4), (ram, 0xcab9b8, 4), (ram, 0xcab9b8, 4), (ram, 0xcab9b8, 4)) | (ram, 0xcab9b8, 4) | (ram, 0xcab9b8, 4), (ram, 0xcab9b8, 4), (ram, 0xcab9b8, 4), (ram, 0... | inferred |
| 463 | 0x57a0e0 | (ram, 0xcab9bc, 4) = phi((ram, 0xcab9bc, 4), (ram, 0xcab9bc, 4), (ram, 0xcab9bc, 4), (ram, 0xcab9bc, 4)) | (ram, 0xcab9bc, 4) | (ram, 0xcab9bc, 4), (ram, 0xcab9bc, 4), (ram, 0xcab9bc, 4), (ram, 0... | inferred |
| 464 | 0x57a0e0 | (ram, 0xcab9c0, 4) = phi((ram, 0xcab9c0, 4), (ram, 0xcab9c0, 4), (ram, 0xcab9c0, 4), (ram, 0xcab9c0, 4)) | (ram, 0xcab9c0, 4) | (ram, 0xcab9c0, 4), (ram, 0xcab9c0, 4), (ram, 0xcab9c0, 4), (ram, 0... | inferred |
| 465 | 0x57a0e0 | (ram, 0xcab9c4, 4) = phi((ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0... | inferred |
| 466 | 0x57a0e0 | (ram, 0xcab9c8, 2) = phi((ram, 0xcab9c8, 2), (ram, 0xcab9c8, 2), (ram, 0xcab9c8, 2), (ram, 0xcab9c8, 2)) | (ram, 0xcab9c8, 2) | (ram, 0xcab9c8, 2), (ram, 0xcab9c8, 2), (ram, 0xcab9c8, 2), (ram, 0... | inferred |
| 467 | 0x57a0e0 | (ram, 0xcab9ca, 2) = phi((ram, 0xcab9ca, 2), (ram, 0xcab9ca, 2), (ram, 0xcab9ca, 2), (ram, 0xcab9ca, 2)) | (ram, 0xcab9ca, 2) | (ram, 0xcab9ca, 2), (ram, 0xcab9ca, 2), (ram, 0xcab9ca, 2), (ram, 0... | inferred |
| 468 | 0x57a0e0 | (ram, 0xcab9cc, 2) = phi((ram, 0xcab9cc, 2), (ram, 0xcab9cc, 2), (ram, 0xcab9cc, 2), (ram, 0xcab9cc, 2)) | (ram, 0xcab9cc, 2) | (ram, 0xcab9cc, 2), (ram, 0xcab9cc, 2), (ram, 0xcab9cc, 2), (ram, 0... | inferred |
| 469 | 0x57a0e0 | (ram, 0xcab9ce, 2) = phi((ram, 0xcab9ce, 2), (ram, 0xcab9ce, 2), (ram, 0xcab9ce, 2), (ram, 0xcab9ce, 2)) | (ram, 0xcab9ce, 2) | (ram, 0xcab9ce, 2), (ram, 0xcab9ce, 2), (ram, 0xcab9ce, 2), (ram, 0... | inferred |
| 470 | 0x57a0e0 | (ram, 0xcab9d0, 2) = phi((ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0... | inferred |
| 471 | 0x57a0e0 | (ram, 0xcab9d8, 8) = phi((ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0... | inferred |
| 472 | 0x57a0e0 | (ram, 0xcab9e0, 4) = phi((ram, 0xcab9e0, 4), (ram, 0xcab9e0, 4), (ram, 0xcab9e0, 4), (ram, 0xcab9e0, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4), (ram, 0xcab9e0, 4), (ram, 0xcab9e0, 4), (ram, 0... | inferred |
| 473 | 0x57a0e0 | (ram, 0xcab9e4, 4) = phi((ram, 0xcab9e4, 4), (ram, 0xcab9e4, 4), (ram, 0xcab9e4, 4), (ram, 0xcab9e4, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4), (ram, 0xcab9e4, 4), (ram, 0xcab9e4, 4), (ram, 0... | inferred |
| 474 | 0x57a0e0 | (ram, 0xcab9e8, 2) = phi((ram, 0xcab9e8, 2), (ram, 0xcab9e8, 2), (ram, 0xcab9e8, 2), (ram, 0xcab9e8, 2)) | (ram, 0xcab9e8, 2) | (ram, 0xcab9e8, 2), (ram, 0xcab9e8, 2), (ram, 0xcab9e8, 2), (ram, 0... | inferred |
| 475 | 0x57a0e0 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0... | inferred |
| 476 | 0x57a0e0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 477 | 0x57a0e4 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x28400, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x28400, 4) | inferred |
| 478 | 0x57a0e4 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (register, 0x40d0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (register, 0x40d0, 4) | inferred |
| 479 | 0x57a0e4 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (unique, 0x3b200, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (unique, 0x3b200, 4) | inferred |
| 480 | 0x57a0e4 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x59b00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x59b00, 4) | inferred |
| 481 | 0x57a0e4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 482 | 0x57a0e4 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4) | inferred |
| 483 | 0x57a0e4 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 484 | 0x57a0e4 | (ram, 0xcab990, 4) = phi((ram, 0xcab990, 4), (ram, 0xcab990, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (ram, 0xcab990, 4) | inferred |
| 485 | 0x57a0e4 | (ram, 0xcab994, 1) = phi((ram, 0xcab994, 1), (ram, 0xcab994, 1)) | (ram, 0xcab994, 1) | (ram, 0xcab994, 1), (ram, 0xcab994, 1) | inferred |
| 486 | 0x57a0e4 | (ram, 0xcab996, 2) = phi((ram, 0xcab996, 2), (ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (ram, 0xcab996, 2) | inferred |
| 487 | 0x57a0e4 | (ram, 0xcab998, 8) = phi((ram, 0xcab998, 8), (ram, 0xcab998, 8)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (ram, 0xcab998, 8) | inferred |
| 488 | 0x57a0e4 | (ram, 0xcab9a0, 4) = phi((ram, 0xcab9a0, 4), (ram, 0xcab9a0, 4)) | (ram, 0xcab9a0, 4) | (ram, 0xcab9a0, 4), (ram, 0xcab9a0, 4) | inferred |
| 489 | 0x57a0e4 | (ram, 0xcab9a4, 4) = phi((ram, 0xcab9a4, 4), (ram, 0xcab9a4, 4)) | (ram, 0xcab9a4, 4) | (ram, 0xcab9a4, 4), (ram, 0xcab9a4, 4) | inferred |
| 490 | 0x57a0e4 | (ram, 0xcab9a8, 4) = phi((ram, 0xcab9a8, 4), (ram, 0xcab9a8, 4)) | (ram, 0xcab9a8, 4) | (ram, 0xcab9a8, 4), (ram, 0xcab9a8, 4) | inferred |
| 491 | 0x57a0e4 | (ram, 0xcab9ac, 4) = phi((ram, 0xcab9ac, 4), (ram, 0xcab9ac, 4)) | (ram, 0xcab9ac, 4) | (ram, 0xcab9ac, 4), (ram, 0xcab9ac, 4) | inferred |
| 492 | 0x57a0e4 | (ram, 0xcab9b0, 4) = phi((ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4) | inferred |
| 493 | 0x57a0e4 | (ram, 0xcab9b4, 4) = phi((ram, 0xcab9b4, 4), (ram, 0xcab9b4, 4)) | (ram, 0xcab9b4, 4) | (ram, 0xcab9b4, 4), (ram, 0xcab9b4, 4) | inferred |
| 494 | 0x57a0e4 | (ram, 0xcab9b8, 4) = phi((ram, 0xcab9b8, 4), (ram, 0xcab9b8, 4)) | (ram, 0xcab9b8, 4) | (ram, 0xcab9b8, 4), (ram, 0xcab9b8, 4) | inferred |
| 495 | 0x57a0e4 | (ram, 0xcab9bc, 4) = phi((ram, 0xcab9bc, 4), (ram, 0xcab9bc, 4)) | (ram, 0xcab9bc, 4) | (ram, 0xcab9bc, 4), (ram, 0xcab9bc, 4) | inferred |
| 496 | 0x57a0e4 | (ram, 0xcab9c0, 4) = phi((ram, 0xcab9c0, 4), (ram, 0xcab9c0, 4)) | (ram, 0xcab9c0, 4) | (ram, 0xcab9c0, 4), (ram, 0xcab9c0, 4) | inferred |
| 497 | 0x57a0e4 | (ram, 0xcab9c4, 4) = phi((ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4) | inferred |
| 498 | 0x57a0e4 | (ram, 0xcab9c8, 2) = phi((ram, 0xcab9c8, 2), (ram, 0xcab9c8, 2)) | (ram, 0xcab9c8, 2) | (ram, 0xcab9c8, 2), (ram, 0xcab9c8, 2) | inferred |
| 499 | 0x57a0e4 | (ram, 0xcab9ca, 2) = phi((ram, 0xcab9ca, 2), (ram, 0xcab9ca, 2)) | (ram, 0xcab9ca, 2) | (ram, 0xcab9ca, 2), (ram, 0xcab9ca, 2) | inferred |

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

**Basic Blocks:** 62 | **Edges:** 90

```mermaid
flowchart TD
    BB0["Block 0\n0x579e68\n0x579e98"]
    BB1["Block 1\n0x579e9c\n0x579ea4"]
    BB2["Block 2\n0x579ea8\n0x579ec4"]
    BB3["Block 3\n0x579ec8\n0x579ef4"]
    BB4["Block 4\n0x579ef8\n0x579f00"]
    BB5["Block 5\n0x579f04\n0x579f08"]
    BB6["Block 6\n0x579f1c\n0x579f28"]
    BB7["Block 7\n0x579f84\n0x579f94"]
    BB8["Block 8\n0x579f2c\n0x579f78"]
    BB9["Block 9\n0x579f98\n0x579fa0"]
    BB10["Block 10\n0x579fa4\n0x579fa4"]
    BB11["Block 11\n0x579fb4\n0x579fbc"]
    BB12["Block 12\n0x579f7c\n0x579f80"]
    BB13["Block 13\n0x579fa8\n0x579fb0"]
    BB14["Block 14\n0x579fc0\n0x579fcc"]
    BB15["Block 15\n0x579fdc\n0x579fe8"]
    BB16["Block 16\n0x579ff4\n0x57a000"]
    BB17["Block 17\n0x57a000\n0x57a000"]
    BB18["Block 18\n0x57a000\n0x57a004"]
    BB19["Block 19\n0x57a004\n0x57a004"]
    BB20["Block 20\n0x579fec\n0x579ff0"]
    BB21["Block 21\n0x579fd0\n0x579fd8"]
    BB22["Block 22\n0x57a008\n0x57a018"]
    BB23["Block 23\n0x57a024\n0x57a02c"]
    BB24["Block 24\n0x57a01c\n0x57a020"]
    BB25["Block 25\n0x57a030\n0x57a040"]
    BB26["Block 26\n0x57a044\n0x57a04c"]
    BB27["Block 27\n0x57a050\n0x57a058"]
    BB28["Block 28\n0x57a05c\n0x57a060"]
    BB29["Block 29\n0x57a0ac\n0x57a0b0"]
    BB30["Block 30\n0x57a0b4\n0x57a0bc"]
    BB31["Block 31\n0x57a0c0\n0x57a0c4"]
    BB32["Block 32\n0x57a0c8\n0x57a0d8"]
    BB33["Block 33\n0x57a258\n0x57a294"]
    BB34["Block 34\n0x57a294\n0x57a294"]
    BB35["Block 35\n0x57a294\n0x57a298"]
    BB36["Block 36\n0x57a2a8\n0x57a2b4"]
    BB37["Block 37\n0x57a2c4\n0x57a2d0"]
    BB38["Block 38\n0x57a2d4\n0x57a2e4"]
    BB39["Block 39\n0x57a2e8\n0x57a2f4"]
    BB40["Block 40\n0x57a2b8\n0x57a2c0"]
    BB41["Block 41\n0x57a2a0\n0x57a2a4"]
    BB42["Block 42\n0x57a2f8\n0x57a318"]
    BB43["Block 43\n0x57a064\n0x57a084"]
    BB44["Block 44\n0x57a088\n0x57a09c"]
    BB45["Block 45\n0x57a09c\n0x57a09c"]
    BB46["Block 46\n0x57a09c\n0x57a0a0"]
    BB47["Block 47\n0x57a0a0\n0x57a0a4"]
    BB48["Block 48\n0x57a0e0\n0x57a0e0"]
    BB49["Block 49\n0x57a0e4\n0x57a0f0"]
    BB50["Block 50\n0x57a0f4\n0x57a110"]
    BB51["Block 51\n0x57a114\n0x57a134"]
    BB52["Block 52\n0x57a138\n0x57a1f0"]
    BB53["Block 53\n0x57a1f0\n0x57a1f0"]
    BB54["Block 54\n0x57a1f0\n0x57a20c"]
    BB55["Block 55\n0x57a20c\n0x57a20c"]
    BB56["Block 56\n0x57a20c\n0x57a254"]
    BB57["Block 57\n0x57a238\n0x57a254"]
    BB58["Block 58\n0x57a238\n0x57a254"]
    BB59["Block 59\n0x57a238\n0x57a254"]
    BB60["Block 60\n0x579f0c\n0x579f14"]
    BB61["Block 61\n0x57a238\n0x57a254"]
    BB0 -->|"branch false"| BB61
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB61
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB61
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB60
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB60
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB22
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB32
    BB28 -->|"branch false"| BB43
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB48
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB41
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB41
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB42
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB49
    BB43 -->|"branch false"| BB48
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB61
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB61
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB61
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB56
    BB55 -->|"fallthrough"| BB56
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x579e68 | 0x579e98 | 0 | 2 |
| 1 | 0x579e9c | 0x579ea4 | 1 | 2 |
| 2 | 0x579ea8 | 0x579ec4 | 1 | 2 |
| 3 | 0x579ec8 | 0x579ef4 | 1 | 1 |
| 4 | 0x579ef8 | 0x579f00 | 2 | 2 |
| 5 | 0x579f04 | 0x579f08 | 1 | 2 |
| 6 | 0x579f1c | 0x579f28 | 1 | 2 |
| 7 | 0x579f84 | 0x579f94 | 1 | 1 |
| 8 | 0x579f2c | 0x579f78 | 1 | 2 |
| 9 | 0x579f98 | 0x579fa0 | 1 | 2 |
| 10 | 0x579fa4 | 0x579fa4 | 1 | 1 |
| 11 | 0x579fb4 | 0x579fbc | 1 | 1 |
| 12 | 0x579f7c | 0x579f80 | 1 | 1 |
| 13 | 0x579fa8 | 0x579fb0 | 2 | 1 |
| 14 | 0x579fc0 | 0x579fcc | 2 | 2 |
| 15 | 0x579fdc | 0x579fe8 | 1 | 2 |
| 16 | 0x579ff4 | 0x57a000 | 1 | 2 |
| 17 | 0x57a000 | 0x57a000 | 1 | 1 |
| 18 | 0x57a000 | 0x57a004 | 2 | 2 |
| 19 | 0x57a004 | 0x57a004 | 1 | 1 |
| 20 | 0x579fec | 0x579ff0 | 1 | 1 |
| 21 | 0x579fd0 | 0x579fd8 | 1 | 1 |
| 22 | 0x57a008 | 0x57a018 | 5 | 2 |
| 23 | 0x57a024 | 0x57a02c | 1 | 1 |
| 24 | 0x57a01c | 0x57a020 | 1 | 1 |
| 25 | 0x57a030 | 0x57a040 | 2 | 2 |
| 26 | 0x57a044 | 0x57a04c | 1 | 1 |
| 27 | 0x57a050 | 0x57a058 | 2 | 2 |
| 28 | 0x57a05c | 0x57a060 | 1 | 2 |
| 29 | 0x57a0ac | 0x57a0b0 | 1 | 2 |
| 30 | 0x57a0b4 | 0x57a0bc | 1 | 2 |
| 31 | 0x57a0c0 | 0x57a0c4 | 1 | 2 |
| 32 | 0x57a0c8 | 0x57a0d8 | 4 | 1 |
| 33 | 0x57a258 | 0x57a294 | 1 | 2 |
| 34 | 0x57a294 | 0x57a294 | 1 | 1 |
| 35 | 0x57a294 | 0x57a298 | 2 | 2 |
| 36 | 0x57a2a8 | 0x57a2b4 | 1 | 2 |
| 37 | 0x57a2c4 | 0x57a2d0 | 1 | 2 |
| 38 | 0x57a2d4 | 0x57a2e4 | 1 | 2 |
| 39 | 0x57a2e8 | 0x57a2f4 | 1 | 1 |
| 40 | 0x57a2b8 | 0x57a2c0 | 1 | 1 |
| 41 | 0x57a2a0 | 0x57a2a4 | 2 | 1 |
| 42 | 0x57a2f8 | 0x57a318 | 4 | 1 |
| 43 | 0x57a064 | 0x57a084 | 1 | 2 |
| 44 | 0x57a088 | 0x57a09c | 1 | 2 |
| 45 | 0x57a09c | 0x57a09c | 1 | 1 |
| 46 | 0x57a09c | 0x57a0a0 | 2 | 2 |
| 47 | 0x57a0a0 | 0x57a0a4 | 1 | 1 |
| 48 | 0x57a0e0 | 0x57a0e0 | 4 | 1 |
| 49 | 0x57a0e4 | 0x57a0f0 | 2 | 2 |
| 50 | 0x57a0f4 | 0x57a110 | 1 | 2 |
| 51 | 0x57a114 | 0x57a134 | 1 | 2 |
| 52 | 0x57a138 | 0x57a1f0 | 1 | 2 |
| 53 | 0x57a1f0 | 0x57a1f0 | 1 | 1 |
| 54 | 0x57a1f0 | 0x57a20c | 2 | 2 |
| 55 | 0x57a20c | 0x57a20c | 1 | 1 |
| 56 | 0x57a20c | 0x57a254 | 2 | 0 |
| 57 | 0x57a238 | 0x57a254 | 1 | 0 |
| 58 | 0x57a238 | 0x57a254 | 1 | 0 |
| 59 | 0x57a238 | 0x57a254 | 1 | 0 |
| 60 | 0x579f0c | 0x579f14 | 2 | 2 |
| 61 | 0x57a238 | 0x57a254 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 50 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x579e68\n0x579e9b"]
    BB1["Block 1\n0x579e9c\n0x579ea7"]
    BB2["Block 2\n0x579ea8\n0x579ec7"]
    BB3["Block 3\n0x579ec8\n0x579ef7"]
    BB4["Block 4\n0x579ef8\n0x579f03"]
    BB5["Block 5\n0x579f04\n0x579f0b"]
    BB6["Block 6\n0x579f0c\n0x579f17"]
    BB7["Block 7\n0x579f18\n0x579f1b"]
    BB8["Block 8\n0x579f1c\n0x579f2b"]
    BB9["Block 9\n0x579f2c\n0x579f7b"]
    BB10["Block 10\n0x579f7c\n0x579f83"]
    BB11["Block 11\n0x579f84\n0x579f97"]
    BB12["Block 12\n0x579f98\n0x579fa3"]
    BB13["Block 13\n0x579fa4\n0x579fa7"]
    BB14["Block 14\n0x579fa8\n0x579fb3"]
    BB15["Block 15\n0x579fb4\n0x579fbf"]
    BB16["Block 16\n0x579fc0\n0x579fcf"]
    BB17["Block 17\n0x579fd0\n0x579fdb"]
    BB18["Block 18\n0x579fdc\n0x579feb"]
    BB19["Block 19\n0x579fec\n0x579ff3"]
    BB20["Block 20\n0x579ff4\n0x57a007"]
    BB21["Block 21\n0x57a008\n0x57a01b"]
    BB22["Block 22\n0x57a01c\n0x57a023"]
    BB23["Block 23\n0x57a024\n0x57a02f"]
    BB24["Block 24\n0x57a030\n0x57a043"]
    BB25["Block 25\n0x57a044\n0x57a04f"]
    BB26["Block 26\n0x57a050\n0x57a05b"]
    BB27["Block 27\n0x57a05c\n0x57a063"]
    BB28["Block 28\n0x57a064\n0x57a087"]
    BB29["Block 29\n0x57a088\n0x57a0ab"]
    BB30["Block 30\n0x57a0ac\n0x57a0b3"]
    BB31["Block 31\n0x57a0b4\n0x57a0bf"]
    BB32["Block 32\n0x57a0c0\n0x57a0c7"]
    BB33["Block 33\n0x57a0c8\n0x57a0db"]
    BB34["Block 34\n0x57a0dc\n0x57a0df"]
    BB35["Block 35\n0x57a0e0\n0x57a0e3"]
    BB36["Block 36\n0x57a0e4\n0x57a0f3"]
    BB37["Block 37\n0x57a0f4\n0x57a113"]
    BB38["Block 38\n0x57a114\n0x57a137"]
    BB39["Block 39\n0x57a138\n0x57a237"]
    BB40["Block 40\n0x57a238\n0x57a257"]
    BB41["Block 41\n0x57a258\n0x57a29b"]
    BB42["Block 42\n0x57a29c\n0x57a29f"]
    BB43["Block 43\n0x57a2a0\n0x57a2a7"]
    BB44["Block 44\n0x57a2a8\n0x57a2b7"]
    BB45["Block 45\n0x57a2b8\n0x57a2c3"]
    BB46["Block 46\n0x57a2c4\n0x57a2d3"]
    BB47["Block 47\n0x57a2d4\n0x57a2e7"]
    BB48["Block 48\n0x57a2e8\n0x57a2f7"]
    BB49["Block 49\n0x57a2f8\n0x57a31b"]
    BB0 -->|"CONDITIONAL JUMP"| BB40
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB40
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB40
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB40
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"UNCONDITIONAL JUMP"| BB21
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB21
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB33
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB34
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB35
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB41
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB40
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB49
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB49
    BB46 -->|"CONDITIONAL JUMP"| BB43
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB36
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x579e68 | 0x579e9b | 13 |
| 1 | 0x579e9c | 0x579ea7 | 3 |
| 2 | 0x579ea8 | 0x579ec7 | 8 |
| 3 | 0x579ec8 | 0x579ef7 | 12 |
| 4 | 0x579ef8 | 0x579f03 | 3 |
| 5 | 0x579f04 | 0x579f0b | 2 |
| 6 | 0x579f0c | 0x579f17 | 3 |
| 7 | 0x579f18 | 0x579f1b | 1 |
| 8 | 0x579f1c | 0x579f2b | 4 |
| 9 | 0x579f2c | 0x579f7b | 20 |
| 10 | 0x579f7c | 0x579f83 | 2 |
| 11 | 0x579f84 | 0x579f97 | 5 |
| 12 | 0x579f98 | 0x579fa3 | 3 |
| 13 | 0x579fa4 | 0x579fa7 | 1 |
| 14 | 0x579fa8 | 0x579fb3 | 3 |
| 15 | 0x579fb4 | 0x579fbf | 3 |
| 16 | 0x579fc0 | 0x579fcf | 4 |
| 17 | 0x579fd0 | 0x579fdb | 3 |
| 18 | 0x579fdc | 0x579feb | 4 |
| 19 | 0x579fec | 0x579ff3 | 2 |
| 20 | 0x579ff4 | 0x57a007 | 5 |
| 21 | 0x57a008 | 0x57a01b | 5 |
| 22 | 0x57a01c | 0x57a023 | 2 |
| 23 | 0x57a024 | 0x57a02f | 3 |
| 24 | 0x57a030 | 0x57a043 | 5 |
| 25 | 0x57a044 | 0x57a04f | 3 |
| 26 | 0x57a050 | 0x57a05b | 3 |
| 27 | 0x57a05c | 0x57a063 | 2 |
| 28 | 0x57a064 | 0x57a087 | 9 |
| 29 | 0x57a088 | 0x57a0ab | 9 |
| 30 | 0x57a0ac | 0x57a0b3 | 2 |
| 31 | 0x57a0b4 | 0x57a0bf | 3 |
| 32 | 0x57a0c0 | 0x57a0c7 | 2 |
| 33 | 0x57a0c8 | 0x57a0db | 5 |
| 34 | 0x57a0dc | 0x57a0df | 1 |
| 35 | 0x57a0e0 | 0x57a0e3 | 1 |
| 36 | 0x57a0e4 | 0x57a0f3 | 4 |
| 37 | 0x57a0f4 | 0x57a113 | 8 |
| 38 | 0x57a114 | 0x57a137 | 9 |
| 39 | 0x57a138 | 0x57a237 | 64 |
| 40 | 0x57a238 | 0x57a257 | 8 |
| 41 | 0x57a258 | 0x57a29b | 17 |
| 42 | 0x57a29c | 0x57a29f | 1 |
| 43 | 0x57a2a0 | 0x57a2a7 | 2 |
| 44 | 0x57a2a8 | 0x57a2b7 | 4 |
| 45 | 0x57a2b8 | 0x57a2c3 | 3 |
| 46 | 0x57a2c4 | 0x57a2d3 | 4 |
| 47 | 0x57a2d4 | 0x57a2e7 | 5 |
| 48 | 0x57a2e8 | 0x57a2f7 | 4 |
| 49 | 0x57a2f8 | 0x57a31b | 9 |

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
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |
| 8 | 13 |
| 8 | 14 |
| 14 | 15 |
| 15 | 16 |
| 18 | 19 |
| 15 | 20 |
| 14 | 21 |
| 22 | 23 |
| 22 | 24 |
| 22 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 27 | 32 |
| 31 | 33 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 36 | 40 |
| 35 | 41 |
| 35 | 42 |
| 28 | 43 |
| 43 | 44 |
| 46 | 47 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 4 | 60 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | vPosition | CVector * |
| parameter | CrimeType | eCrimeType |
| parameter | this | CAEPoliceScannerAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x32d590, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31c720, 8) |
| call_arg | callee: (ram, 0x31c7f0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31ad50, 8) |

## Call Graph

```mermaid
flowchart LR
    AddAudioEvent["AddAudioEvent"]
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> AddAudioEvent
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    AddAudioEvent -->|"call"| GetRandomNumberInRange_callee
    FindSmallestZoneForPosition_callee["FindSmallestZoneForPosition"]
    AddAudioEvent -->|"call"| FindSmallestZoneForPosition_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    AddAudioEvent -->|"call"| FindPlayerWanted_callee
    FindPlayerPed_callee["FindPlayerPed"]
    AddAudioEvent -->|"call"| FindPlayerPed_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    AddAudioEvent -->|"call"| FindPlayerWanted_callee
    FindPlayerPed_callee["FindPlayerPed"]
    AddAudioEvent -->|"call"| FindPlayerPed_callee
    GetTaskSwim_callee["GetTaskSwim"]
    AddAudioEvent -->|"call"| GetTaskSwim_callee
    GetTaskJetPack_callee["GetTaskJetPack"]
    AddAudioEvent -->|"call"| GetTaskJetPack_callee
    GetRemapIndex_callee["GetRemapIndex"]
    AddAudioEvent -->|"call"| GetRemapIndex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAudioEvent` | `CAEPoliceScannerAudioEntity` | `0x32c9e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x579eb0` | No | Yes | GetRandomNumberInRange |
| `FindSmallestZoneForPosition` | `CTheZones` | `0x32d590` | `0x579ec0` | No | Yes | FindSmallestZoneForPosition |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x57a00c` | No | Yes | FindPlayerWanted |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x57a028` | No | Yes | FindPlayerPed |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x57a034` | No | Yes | FindPlayerWanted |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x57a048` | No | Yes | FindPlayerPed |
| `GetTaskSwim` | `CPedIntelligence` | `0x31c720` | `0x57a070` | No | Yes | GetTaskSwim |
| `GetTaskJetPack` | `CPedIntelligence` | `0x31c7f0` | `0x57a08c` | No | Yes | GetTaskJetPack |
| `GetRemapIndex` | `CVehicle` | `0x31ad50` | `0x57a2ac` | No | Yes | GetRemapIndex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9475a0` | — | — | DATA | No | Yes |
| `0x32c9ec` | CAEPoliceScannerAudioEntity::AddAudioEvent | CAEPoliceScannerAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x8769d0` | — | — | INDIRECTION | No | Yes |
| `0x8c83d0` | — | — | DATA | No | Yes |

## Class Context: `CAEPoliceScannerAudioEntity`

```mermaid
classDiagram
    class CAEPoliceScannerAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ~CAEPoliceScannerAudioEntity()
        Reset()
        StopScanner()
        DisableScanner()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f6e0`
